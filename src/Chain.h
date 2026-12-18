#pragma once
#include <algorithm>
#include <cmath>
#include <cstring>
#include <map>
#include <memory>
#include <string>
#include <utility>
#include <vector>
#include <cstdint>
#include "faust/dsp/dsp.h"
#include "faust/gui/APIUI.h"

// Factories for the three generated Faust blocks (each lives in its own .cpp so their code cannot clash)
dsp* createVhsLin();   // one linear-track copy, generation chosen by the "Gen Index" control
dsp* createVhsHif();   // one Hi-Fi FM copy
dsp* createVhsOut();   // line whine, head-switch rasp and output level

// The whole effect: up to 8 generations in series, then the output block.
// Only the generations that are switched on are computed, and only the Linear or the Hi-Fi
// version of each, so the CPU cost follows the Generations control.
class VhsChain
{
public:
    static constexpr int kGens = 8;
    static constexpr int kMaxBlock = 2048;

    struct ParamInfo
    {
        std::string address, label, unit, style;
        double mn = 0, mx = 1, init = 0, step = 0;
        int type = 0;            // APIUI::ItemType
    };

    VhsChain();
    void init (int sampleRate);

    const std::vector<ParamInfo>& params() const { return fParams; }
    int  findParam (const std::string& label) const;
    void setParam (int index, float value) { fValues[(size_t) index] = value; }

    // n <= kMaxBlock. Input and output may be the same buffers.
    void process (const float* inL, const float* inR, float* outL, float* outR, int n);

    static bool copyIsHifi (int gen, int seed, float mix);

private:
    struct Unit
    {
        std::unique_ptr<dsp> d;
        std::unique_ptr<APIUI> ui;
        std::vector<std::pair<int, int>> links;   // (index in this unit's control list, index in fParams)
        int genIdx = -1;
        int gen = 0;
    };

    void buildUnit (Unit& u, dsp* d, int gen, bool registerParams);
    void apply (Unit& u);

    Unit fLin[kGens], fHif[kGens], fOut;
    std::vector<ParamInfo> fParams;
    std::vector<float> fValues;
    std::vector<float> fA[2], fB[2];
    int fGensIdx = -1, fMixIdx = -1, fSeedIdx = -1;
};
