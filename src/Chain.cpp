#include "Chain.h"
#include <algorithm>
#include <cmath>
#include <cstring>

namespace
{
    // same integer hash as the Faust code, so the host side picks the same copies as the DSP would
    inline uint32_t hash24 (uint32_t n)
    {
        const uint32_t m = 0xFFFFFFu;
        uint32_t x0 = (n & m) ^ (((n >> 24) * 40503u) & m);
        uint32_t x1 = (x0 * 127u + 8191u) & m;
        uint32_t x2 = x1 ^ (x1 >> 11);
        uint32_t x3 = (x2 * 125u + 52711u) & m;
        uint32_t x4 = x3 ^ (x3 >> 9);
        uint32_t x5 = (x4 * 121u + 10007u) & m;
        uint32_t x6 = x5 ^ (x5 >> 12);
        uint32_t x7 = (x6 * 113u + 3571u) & m;
        return x7;
    }
}

bool VhsChain::copyIsHifi (int gen, int seed, float mix)
{
    const uint32_t n = (uint32_t) (seed * 104729 + gen * 7919 + 50 * 131 + 17);
    return (double) hash24 (n) / 16777216.0 < (double) mix;
}

VhsChain::VhsChain()
{
    for (int i = 0; i < kGens; ++i) buildUnit (fLin[i], createVhsLin(), i, i == 0);
    for (int i = 0; i < kGens; ++i) buildUnit (fHif[i], createVhsHif(), i, i == 0);
    buildUnit (fOut, createVhsOut(), 0, true);

    for (auto* v : { &fA[0], &fA[1], &fB[0], &fB[1] }) v->assign ((size_t) kMaxBlock, 0.0f);

    fGensIdx = findParam ("Generations");
    fMixIdx  = findParam ("Hi-Fi Copies");
    fSeedIdx = findParam ("History Seed");
}

void VhsChain::buildUnit (Unit& u, dsp* d, int gen, bool registerParams)
{
    u.d.reset (d);
    u.ui = std::make_unique<APIUI>();
    u.gen = gen;
    d->buildUserInterface (u.ui.get());

    for (int p = 0; p < u.ui->getParamsCount(); ++p)
    {
        const std::string label = u.ui->getParamLabel (p);
        if (label == "Gen Index") { u.genIdx = p; continue; }

        const std::string address = u.ui->getParamAddress (p);
        int idx = -1;
        for (size_t k = 0; k < fParams.size(); ++k)
            if (fParams[k].address == address) { idx = (int) k; break; }

        if (idx < 0)
        {
            if (! registerParams) continue;
            ParamInfo info;
            info.address = address;
            info.label = label;
            const char* unit = u.ui->getMetadata (p, "unit");
            const char* style = u.ui->getMetadata (p, "style");
            info.unit = unit != nullptr ? unit : "";
            info.style = style != nullptr ? style : "";
            info.mn = u.ui->getParamMin (p);
            info.mx = u.ui->getParamMax (p);
            info.init = u.ui->getParamInit (p);
            info.step = u.ui->getParamStep (p);
            info.type = (int) u.ui->getParamItemType (p);
            fParams.push_back (info);
            fValues.push_back ((float) info.init);
            idx = (int) fParams.size() - 1;
        }
        u.links.emplace_back (p, idx);
    }
}

int VhsChain::findParam (const std::string& label) const
{
    for (size_t k = 0; k < fParams.size(); ++k)
        if (fParams[k].label == label) return (int) k;
    return -1;
}

void VhsChain::init (int sampleRate)
{
    auto initUnit = [&] (Unit& u)
    {
        u.d->init (sampleRate);
        if (u.genIdx >= 0) u.ui->setParamValue (u.genIdx, (float) u.gen);
    };
    for (auto& u : fLin) initUnit (u);
    for (auto& u : fHif) initUnit (u);
    initUnit (fOut);
}

void VhsChain::apply (Unit& u)
{
    for (auto& l : u.links) u.ui->setParamValue (l.first, fValues[(size_t) l.second]);
}

void VhsChain::process (const float* inL, const float* inR, float* outL, float* outR, int n)
{
    n = std::min (n, kMaxBlock);
    const int gens = fGensIdx >= 0 ? std::clamp ((int) std::lround (fValues[(size_t) fGensIdx]), 0, kGens) : 0;
    const float mix = fMixIdx >= 0 ? fValues[(size_t) fMixIdx] : 0.0f;
    const int seed = fSeedIdx >= 0 ? (int) std::lround (fValues[(size_t) fSeedIdx]) : 0;

    std::memcpy (fA[0].data(), inL, sizeof (float) * (size_t) n);
    std::memcpy (fA[1].data(), inR, sizeof (float) * (size_t) n);
    float* cur[2] = { fA[0].data(), fA[1].data() };
    float* nxt[2] = { fB[0].data(), fB[1].data() };

    for (int i = 0; i < gens; ++i)
    {
        Unit& u = copyIsHifi (i, seed, mix) ? fHif[i] : fLin[i];
        apply (u);
        u.d->compute (n, cur, nxt);
        std::swap (cur[0], nxt[0]);
        std::swap (cur[1], nxt[1]);
    }

    apply (fOut);
    float* out[2] = { outL, outR };
    fOut.d->compute (n, cur, out);
}
