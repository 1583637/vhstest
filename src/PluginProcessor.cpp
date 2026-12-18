#include "PluginProcessor.h"

namespace
{
    // stable, host-safe parameter ID from a Faust path such as "/VHS .../Deck/Standard"
    juce::String makeId (const std::string& address)
    {
        juce::String id;
        for (auto c : juce::String (address))
            id << (juce::CharacterFunctions::isLetterOrDigit (c) ? c : (juce::juce_wchar) '_');
        while (id.contains ("__")) id = id.replace ("__", "_");
        id = id.trimCharactersAtStart ("_").trimCharactersAtEnd ("_");
        return id.isEmpty() ? juce::String ("param") : id;
    }

    // "menu{'PAL':0;'NTSC':1}" -> { "PAL", "NTSC" }
    juce::StringArray parseMenu (const std::string& style)
    {
        juce::StringArray names;
        juce::String s (style);
        if (! s.startsWith ("menu")) return names;
        auto body = s.fromFirstOccurrenceOf ("{", false, false).upToLastOccurrenceOf ("}", false, false);
        for (auto& item : juce::StringArray::fromTokens (body, ";", ""))
            names.add (item.fromFirstOccurrenceOf ("'", false, false).upToFirstOccurrenceOf ("'", false, false));
        return names;
    }
}

juce::AudioProcessorValueTreeState::ParameterLayout VhsProcessor::createLayout()
{
    VhsChain tmp;                                   // only used to enumerate the controls
    juce::AudioProcessorValueTreeState::ParameterLayout layout;
    std::vector<std::unique_ptr<juce::AudioProcessorParameterGroup>> groups;
    juce::StringArray groupNames;

    for (const auto& info : tmp.params())
    {
        const juce::String label (info.label);
        const auto tokens = juce::StringArray::fromTokens (juce::String (info.address), "/", "");
        // tokens: [root, group, (subgroups...), name]
        const juce::String group = tokens.size() >= 3 ? tokens[1] : juce::String ("Main");
        const juce::String unit (info.unit);
        const auto menu = parseMenu (info.style);
        const juce::ParameterID pid (makeId (info.address), 1);

        std::unique_ptr<juce::RangedAudioParameter> p;
        if (info.type == (int) APIUI::kCheckButton || info.type == (int) APIUI::kButton)
            p = std::make_unique<juce::AudioParameterBool> (pid, label, info.init > 0.5);
        else if (menu.size() >= 2)
            p = std::make_unique<juce::AudioParameterChoice> (pid, label, menu, juce::jlimit (0, menu.size() - 1, (int) info.init));
        else if (info.step >= 1.0 && std::floor (info.mn) == info.mn && std::floor (info.mx) == info.mx)
            p = std::make_unique<juce::AudioParameterInt> (pid, label, (int) info.mn, (int) info.mx, (int) info.init,
                                                           juce::AudioParameterIntAttributes().withLabel (unit));
        else
            p = std::make_unique<juce::AudioParameterFloat> (pid, label,
                    juce::NormalisableRange<float> ((float) info.mn, (float) info.mx, (float) info.step), (float) info.init,
                    juce::AudioParameterFloatAttributes().withLabel (unit));

        int gi = groupNames.indexOf (group);
        if (gi < 0)
        {
            groupNames.add (group);
            groups.push_back (std::make_unique<juce::AudioProcessorParameterGroup> ("grp" + juce::String ((int) groups.size()), group, " | "));
            gi = (int) groups.size() - 1;
        }
        groups[(size_t) gi]->addChild (std::move (p));
    }

    for (auto& g : groups) layout.add (std::move (g));
    return layout;
}

VhsProcessor::VhsProcessor()
    : AudioProcessor (BusesProperties().withInput  ("Input",  juce::AudioChannelSet::stereo(), true)
                                       .withOutput ("Output", juce::AudioChannelSet::stereo(), true)),
      fChain (std::make_unique<VhsChain>()),
      apvts (*this, nullptr, "STATE", createLayout())
{
    for (const auto& info : fChain->params())
    {
        auto* raw = apvts.getRawParameterValue (makeId (info.address));
        jassert (raw != nullptr);
        fRaw.push_back (raw);
    }
}

bool VhsProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    return layouts.getMainInputChannelSet()  == juce::AudioChannelSet::stereo()
        && layouts.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
}

void VhsProcessor::prepareToPlay (double sampleRate, int)
{
    fChain->init ((int) sampleRate);
}

void VhsProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;

    for (size_t i = 0; i < fRaw.size(); ++i)
        fChain->setParam ((int) i, fRaw[i]->load());

    const int numCh = juce::jmin (2, buffer.getNumChannels());
    const int total = buffer.getNumSamples();
    float* const left  = buffer.getWritePointer (0);
    float* const right = buffer.getWritePointer (numCh > 1 ? 1 : 0);

    for (int start = 0; start < total; start += VhsChain::kMaxBlock)
    {
        const int n = juce::jmin (VhsChain::kMaxBlock, total - start);
        fChain->process (left + start, right + start, left + start, right + start, n);
    }
}

juce::AudioProcessorEditor* VhsProcessor::createEditor()
{
    return new juce::GenericAudioProcessorEditor (*this);
}

void VhsProcessor::getStateInformation (juce::MemoryBlock& destData)
{
    if (auto xml = apvts.copyState().createXml())
        copyXmlToBinary (*xml, destData);
}

void VhsProcessor::setStateInformation (const void* data, int sizeInBytes)
{
    if (auto xml = getXmlFromBinary (data, sizeInBytes))
        if (xml->hasTagName (apvts.state.getType()))
            apvts.replaceState (juce::ValueTree::fromXml (*xml));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new VhsProcessor();
}
