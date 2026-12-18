/* ------------------------------------------------------------
name: "VHS Linear Track + Generation Loss"
version: "0.4.1"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsHif -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __VhsHif_H__
#define  __VhsHif_H__

#include "faust/gui/meta.h"
#include "faust/gui/UI.h"
#include "faust/dsp/dsp.h"
#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>

#ifndef FAUSTCLASS 
#define FAUSTCLASS VhsHif
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

class VhsHifSIG0 {
	
  private:
	
	int iVec1[2];
	int iRec9[2];
	
  public:
	
	int getNumInputsVhsHifSIG0() {
		return 0;
	}
	int getNumOutputsVhsHifSIG0() {
		return 1;
	}
	
	void instanceInitVhsHifSIG0(int sample_rate) {
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			iVec1[l5] = 0;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			iRec9[l6] = 0;
		}
	}
	
	void fillVhsHifSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = i1 + 1) {
			iVec1[0] = 1;
			iRec9[0] = (iVec1[1] + iRec9[1]) % 65536;
			table[i1] = std::sin(9.58738e-05f * float(iRec9[0]));
			iVec1[1] = iVec1[0];
			iRec9[1] = iRec9[0];
		}
	}

};

static VhsHifSIG0* newVhsHifSIG0() { return (VhsHifSIG0*)new VhsHifSIG0(); }
static void deleteVhsHifSIG0(VhsHifSIG0* dsp) { delete dsp; }

static float VhsHif_faustpower2_f(float value) {
	return value * value;
}
static float ftbl0VhsHifSIG0[65536];
static float VhsHif_faustpower3_f(float value) {
	return value * value * value;
}

class VhsHif : public dsp {
	
 private:
	
	int iVec0[2];
	int fSampleRate;
	float fConst0;
	float fConst1;
	float fConst3;
	float fConst5;
	float fConst7;
	FAUSTFLOAT fHslider0;
	FAUSTFLOAT fHslider1;
	FAUSTFLOAT fHslider2;
	FAUSTFLOAT fHslider3;
	float fConst9;
	float fConst11;
	float fConst13;
	int iRec6[2];
	float fRec5[3];
	float fConst14;
	float fConst15;
	FAUSTFLOAT fHslider4;
	float fRec7[2];
	float fConst16;
	FAUSTFLOAT fHslider5;
	float fRec8[2];
	FAUSTFLOAT fEntry0;
	float fConst17;
	float fRec10[2];
	float fConst18;
	float fRec11[2];
	FAUSTFLOAT fHslider6;
	float fRec12[2];
	int iRec13[2];
	float fRec15[2];
	float fConst19;
	float fRec14[2];
	FAUSTFLOAT fHslider7;
	FAUSTFLOAT fHslider8;
	float fConst20;
	int iRec18[2];
	float fConst21;
	float fConst22;
	float fRec17[2];
	float fRec16[2];
	float fConst23;
	FAUSTFLOAT fHslider9;
	float fConst24;
	int iRec21[2];
	float fConst25;
	float fConst26;
	float fRec20[2];
	float fRec19[2];
	float fConst27;
	FAUSTFLOAT fHslider10;
	float fConst28;
	int iRec22[2];
	int iRec23[2];
	FAUSTFLOAT fHslider11;
	float fRec24[2];
	int iRec26[2];
	float fVec2[2];
	FAUSTFLOAT fHslider12;
	float fConst29;
	int iRec28[2];
	int iRec29[2];
	int iRec30[2];
	int iRec31[2];
	float fRec27[2];
	float fConst30;
	float fConst31;
	float fRec32[2];
	int iRec33[2];
	float fVec3[2];
	float fConst32;
	float fConst33;
	float fConst34;
	float fRec38[2];
	FAUSTFLOAT fHslider13;
	FAUSTFLOAT fHslider14;
	FAUSTFLOAT fHslider15;
	float fRec37[2];
	float fVec4[2];
	float fConst36;
	float fConst37;
	float fConst39;
	float fConst40;
	float fConst41;
	float fConst42;
	float fRec36[2];
	float fRec35[2];
	float fRec34[2];
	float fConst43;
	float fConst44;
	float fRec39[2];
	float fVec5[2];
	float fConst45;
	float fConst46;
	float fRec4[2];
	float fRec3[2];
	float fRec2[2];
	float fVec6[2];
	float fConst47;
	float fConst48;
	float fConst49;
	float fRec1[2];
	float fRec0[3];
	float fConst50;
	float fVec7[2];
	float fRec49[2];
	float fRec48[2];
	float fVec8[2];
	float fRec47[2];
	float fRec46[2];
	float fRec45[2];
	int iRec51[2];
	float fVec9[2];
	int iRec52[2];
	int iRec53[2];
	int iRec54[2];
	float fVec10[2];
	float fRec44[2];
	float fRec43[2];
	float fRec42[2];
	float fVec11[2];
	float fRec41[2];
	float fRec40[3];
	
 public:
	VhsHif() {}

	void metadata(Meta* m) { 
		m->declare("analyzers.lib/amp_follower_ar:author", "Jonatan Liljedahl, revised by Romain Michon");
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.2.0");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/sAndH:author", "Romain Michon");
		m->declare("basics.lib/tabulateNd", "Copyright (C) 2023 Bart Brouns <bart@magnetophon.nl>");
		m->declare("basics.lib/version", "1.12.0");
		m->declare("compile_options", "-a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsHif -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("description", "Cascade of up to 8 VHS copies (linear track or Hi-Fi FM), each with its own deck, tape wear and damage history");
		m->declare("filename", "VhsHif.dsp");
		m->declare("filters.lib/fir:author", "Julius O. Smith III");
		m->declare("filters.lib/fir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/fir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:author", "Julius O. Smith III");
		m->declare("filters.lib/iir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/tf1:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/version", "1.3.0");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LGPL with exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.7.0");
		m->declare("name", "VHS Linear Track + Generation Loss");
		m->declare("noises.lib/name", "Faust Noise Generator Library");
		m->declare("noises.lib/version", "1.4.0");
		m->declare("oscillators.lib/lf_sawpos:author", "Bart Brouns, revised by Stéphane Letz");
		m->declare("oscillators.lib/lf_sawpos:licence", "STK-4.3");
		m->declare("oscillators.lib/name", "Faust Oscillator Library");
		m->declare("oscillators.lib/version", "1.5.0");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.0");
		m->declare("signals.lib/name", "Faust Signal Routing Library");
		m->declare("signals.lib/onePoleSwitching:author", "Jonatan Liljedahl, revised by Dario Sanfilippo");
		m->declare("signals.lib/onePoleSwitching:licence", "STK-4.3");
		m->declare("signals.lib/version", "1.5.0");
		m->declare("version", "0.4.1");
	}

	virtual int getNumInputs() {
		return 2;
	}
	virtual int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
		VhsHifSIG0* sig0 = newVhsHifSIG0();
		sig0->instanceInitVhsHifSIG0(sample_rate);
		sig0->fillVhsHifSIG0(65536, ftbl0VhsHifSIG0);
		deleteVhsHifSIG0(sig0);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
		fConst1 = 0.45f * fConst0;
		float fConst2 = std::tan(3.1415927f * (std::min<float>(1.9e+04f, fConst1) / fConst0));
		fConst3 = 2.0f * (1.0f - 1.0f / VhsHif_faustpower2_f(fConst2));
		float fConst4 = 1.0f / fConst2;
		fConst5 = (fConst4 + -1.4142135f) / fConst2 + 1.0f;
		float fConst6 = (fConst4 + 1.4142135f) / fConst2 + 1.0f;
		fConst7 = 1.0f / fConst6;
		float fConst8 = std::tan(18.849556f / fConst0);
		fConst9 = 2.0f * (1.0f - 1.0f / VhsHif_faustpower2_f(fConst8));
		float fConst10 = 1.0f / fConst8;
		fConst11 = (fConst10 + -1.4142135f) / fConst8 + 1.0f;
		float fConst12 = (fConst10 + 1.4142135f) / fConst8 + 1.0f;
		fConst13 = 1.0f / fConst12;
		fConst14 = 44.1f / fConst0;
		fConst15 = 1.0f - fConst14;
		fConst16 = 0.06f / fConst12;
		fConst17 = 2.0f / fConst0;
		fConst18 = 1.0f / fConst0;
		fConst19 = std::exp(-(2e+03f / fConst0));
		fConst20 = std::exp(-(0.6666667f / fConst0));
		fConst21 = 1.0f - fConst20;
		fConst22 = 4.656613e-10f * fConst21;
		fConst23 = 1.0f / std::sqrt(0.33333334f * (fConst21 * (VhsHif_faustpower2_f(fConst20) + 1.0f) / VhsHif_faustpower3_f(fConst20 + 1.0f)));
		fConst24 = std::exp(-(0.4f / fConst0));
		fConst25 = 1.0f - fConst24;
		fConst26 = 4.656613e-10f * fConst25;
		fConst27 = 0.9f / std::sqrt(0.33333334f * (fConst25 * (VhsHif_faustpower2_f(fConst24) + 1.0f) / VhsHif_faustpower3_f(fConst24 + 1.0f)));
		fConst28 = 1.5e+03f / fConst0;
		fConst29 = 0.016666668f / fConst0;
		fConst30 = 0.3f * fConst0;
		fConst31 = 0.7f * fConst0;
		fConst32 = 1.0f / std::tan(6283.1855f / fConst0);
		fConst33 = 1.0f - fConst32;
		fConst34 = 1.0f / (fConst32 + 1.0f);
		float fConst35 = std::tan(10053.097f / fConst0);
		fConst36 = fConst35 + -1.0f;
		fConst37 = fConst35 + 1.0f;
		float fConst38 = std::tan(3.1415927f * (std::min<float>(1.4e+04f, fConst1) / fConst0));
		fConst39 = fConst38 / fConst35;
		fConst40 = fConst38 + -1.0f;
		fConst41 = fConst38 + 1.0f;
		fConst42 = 1.0f / fConst41;
		fConst43 = 0.004f * fConst0;
		fConst44 = 1.0f - fConst19;
		fConst45 = fConst35 / fConst38;
		fConst46 = 1.0f / fConst37;
		fConst47 = 1.0f / std::tan(62.831852f / fConst0);
		fConst48 = 1.0f - fConst47;
		fConst49 = 1.0f / (fConst47 + 1.0f);
		fConst50 = 0.7853982f / fConst6;
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = FAUSTFLOAT(0.0f);
		fHslider1 = FAUSTFLOAT(7.0f);
		fHslider2 = FAUSTFLOAT(0.5f);
		fHslider3 = FAUSTFLOAT(-2e+01f);
		fHslider4 = FAUSTFLOAT(0.3f);
		fHslider5 = FAUSTFLOAT(0.0f);
		fEntry0 = FAUSTFLOAT(1.0f);
		fHslider6 = FAUSTFLOAT(-48.0f);
		fHslider7 = FAUSTFLOAT(0.7f);
		fHslider8 = FAUSTFLOAT(0.15f);
		fHslider9 = FAUSTFLOAT(0.6f);
		fHslider10 = FAUSTFLOAT(0.25f);
		fHslider11 = FAUSTFLOAT(-5e+01f);
		fHslider12 = FAUSTFLOAT(2e+01f);
		fHslider13 = FAUSTFLOAT(0.6f);
		fHslider14 = FAUSTFLOAT(9e+01f);
		fHslider15 = FAUSTFLOAT(3.0f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iVec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			iRec6[l1] = 0;
		}
		for (int l2 = 0; l2 < 3; l2 = l2 + 1) {
			fRec5[l2] = 0.0f;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			fRec7[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 2; l4 = l4 + 1) {
			fRec8[l4] = 0.0f;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec10[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 2; l8 = l8 + 1) {
			fRec11[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			fRec12[l9] = 0.0f;
		}
		for (int l10 = 0; l10 < 2; l10 = l10 + 1) {
			iRec13[l10] = 0;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fRec15[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 2; l12 = l12 + 1) {
			fRec14[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 2; l13 = l13 + 1) {
			iRec18[l13] = 0;
		}
		for (int l14 = 0; l14 < 2; l14 = l14 + 1) {
			fRec17[l14] = 0.0f;
		}
		for (int l15 = 0; l15 < 2; l15 = l15 + 1) {
			fRec16[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 2; l16 = l16 + 1) {
			iRec21[l16] = 0;
		}
		for (int l17 = 0; l17 < 2; l17 = l17 + 1) {
			fRec20[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 2; l18 = l18 + 1) {
			fRec19[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 2; l19 = l19 + 1) {
			iRec22[l19] = 0;
		}
		for (int l20 = 0; l20 < 2; l20 = l20 + 1) {
			iRec23[l20] = 0;
		}
		for (int l21 = 0; l21 < 2; l21 = l21 + 1) {
			fRec24[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 2; l22 = l22 + 1) {
			iRec26[l22] = 0;
		}
		for (int l23 = 0; l23 < 2; l23 = l23 + 1) {
			fVec2[l23] = 0.0f;
		}
		for (int l24 = 0; l24 < 2; l24 = l24 + 1) {
			iRec28[l24] = 0;
		}
		for (int l25 = 0; l25 < 2; l25 = l25 + 1) {
			iRec29[l25] = 0;
		}
		for (int l26 = 0; l26 < 2; l26 = l26 + 1) {
			iRec30[l26] = 0;
		}
		for (int l27 = 0; l27 < 2; l27 = l27 + 1) {
			iRec31[l27] = 0;
		}
		for (int l28 = 0; l28 < 2; l28 = l28 + 1) {
			fRec27[l28] = 0.0f;
		}
		for (int l29 = 0; l29 < 2; l29 = l29 + 1) {
			fRec32[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 2; l30 = l30 + 1) {
			iRec33[l30] = 0;
		}
		for (int l31 = 0; l31 < 2; l31 = l31 + 1) {
			fVec3[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 2; l32 = l32 + 1) {
			fRec38[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 2; l33 = l33 + 1) {
			fRec37[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 2; l34 = l34 + 1) {
			fVec4[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 2; l35 = l35 + 1) {
			fRec36[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 2; l36 = l36 + 1) {
			fRec35[l36] = 0.0f;
		}
		for (int l37 = 0; l37 < 2; l37 = l37 + 1) {
			fRec34[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 2; l38 = l38 + 1) {
			fRec39[l38] = 0.0f;
		}
		for (int l39 = 0; l39 < 2; l39 = l39 + 1) {
			fVec5[l39] = 0.0f;
		}
		for (int l40 = 0; l40 < 2; l40 = l40 + 1) {
			fRec4[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 2; l41 = l41 + 1) {
			fRec3[l41] = 0.0f;
		}
		for (int l42 = 0; l42 < 2; l42 = l42 + 1) {
			fRec2[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 2; l43 = l43 + 1) {
			fVec6[l43] = 0.0f;
		}
		for (int l44 = 0; l44 < 2; l44 = l44 + 1) {
			fRec1[l44] = 0.0f;
		}
		for (int l45 = 0; l45 < 3; l45 = l45 + 1) {
			fRec0[l45] = 0.0f;
		}
		for (int l46 = 0; l46 < 2; l46 = l46 + 1) {
			fVec7[l46] = 0.0f;
		}
		for (int l47 = 0; l47 < 2; l47 = l47 + 1) {
			fRec49[l47] = 0.0f;
		}
		for (int l48 = 0; l48 < 2; l48 = l48 + 1) {
			fRec48[l48] = 0.0f;
		}
		for (int l49 = 0; l49 < 2; l49 = l49 + 1) {
			fVec8[l49] = 0.0f;
		}
		for (int l50 = 0; l50 < 2; l50 = l50 + 1) {
			fRec47[l50] = 0.0f;
		}
		for (int l51 = 0; l51 < 2; l51 = l51 + 1) {
			fRec46[l51] = 0.0f;
		}
		for (int l52 = 0; l52 < 2; l52 = l52 + 1) {
			fRec45[l52] = 0.0f;
		}
		for (int l53 = 0; l53 < 2; l53 = l53 + 1) {
			iRec51[l53] = 0;
		}
		for (int l54 = 0; l54 < 2; l54 = l54 + 1) {
			fVec9[l54] = 0.0f;
		}
		for (int l55 = 0; l55 < 2; l55 = l55 + 1) {
			iRec52[l55] = 0;
		}
		for (int l56 = 0; l56 < 2; l56 = l56 + 1) {
			iRec53[l56] = 0;
		}
		for (int l57 = 0; l57 < 2; l57 = l57 + 1) {
			iRec54[l57] = 0;
		}
		for (int l58 = 0; l58 < 2; l58 = l58 + 1) {
			fVec10[l58] = 0.0f;
		}
		for (int l59 = 0; l59 < 2; l59 = l59 + 1) {
			fRec44[l59] = 0.0f;
		}
		for (int l60 = 0; l60 < 2; l60 = l60 + 1) {
			fRec43[l60] = 0.0f;
		}
		for (int l61 = 0; l61 < 2; l61 = l61 + 1) {
			fRec42[l61] = 0.0f;
		}
		for (int l62 = 0; l62 < 2; l62 = l62 + 1) {
			fVec11[l62] = 0.0f;
		}
		for (int l63 = 0; l63 < 2; l63 = l63 + 1) {
			fRec41[l63] = 0.0f;
		}
		for (int l64 = 0; l64 < 3; l64 = l64 + 1) {
			fRec40[l64] = 0.0f;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual VhsHif* clone() {
		return new VhsHif();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("VHS Linear Track + Generation Loss");
		ui_interface->openVerticalBox("Buzz");
		ui_interface->declare(&fHslider5, "unit", "cents");
		ui_interface->addHorizontalSlider("Whine Detune", &fHslider5, FAUSTFLOAT(0.0f), FAUSTFLOAT(-2.4e+03f), FAUSTFLOAT(2e+02f), FAUSTFLOAT(1.0f));
		ui_interface->addHorizontalSlider("Whine Wander", &fHslider4, FAUSTFLOAT(0.3f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Deck");
		ui_interface->declare(&fEntry0, "style", "menu{'PAL':0;'NTSC':1}");
		ui_interface->addNumEntry("Standard", &fEntry0, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->addHorizontalSlider("Gen Index", &fHslider0, FAUSTFLOAT(0.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(7.0f), FAUSTFLOAT(1.0f));
		ui_interface->openVerticalBox("Generation History");
		ui_interface->addHorizontalSlider("History Seed", &fHslider1, FAUSTFLOAT(7.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(999.0f), FAUSTFLOAT(1.0f));
		ui_interface->addHorizontalSlider("Variability", &fHslider7, FAUSTFLOAT(0.7f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Wear Over Time", &fHslider9, FAUSTFLOAT(0.6f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Hi-Fi Path");
		ui_interface->declare(&fHslider15, "unit", "ms");
		ui_interface->addHorizontalSlider("Compander Attack", &fHslider15, FAUSTFLOAT(3.0f), FAUSTFLOAT(0.5f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->addHorizontalSlider("Compander Mismatch", &fHslider2, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider3, "unit", "dBFS");
		ui_interface->addHorizontalSlider("Compander Reference", &fHslider3, FAUSTFLOAT(-2e+01f), FAUSTFLOAT(-4e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.5f));
		ui_interface->declare(&fHslider14, "unit", "ms");
		ui_interface->addHorizontalSlider("Compander Release", &fHslider14, FAUSTFLOAT(9e+01f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(4e+02f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fHslider11, "unit", "dB");
		ui_interface->addHorizontalSlider("FM Noise", &fHslider11, FAUSTFLOAT(-5e+01f), FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->addHorizontalSlider("Head-Switch Residue", &fHslider8, FAUSTFLOAT(0.15f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider12, "unit", "/min");
		ui_interface->addHorizontalSlider("Hi-Fi Dropouts", &fHslider12, FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(6e+02f), FAUSTFLOAT(1.0f));
		ui_interface->addHorizontalSlider("Sidechain HF Tilt", &fHslider13, FAUSTFLOAT(0.6f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Tracking Error", &fHslider10, FAUSTFLOAT(0.25f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider6, "unit", "dB");
		ui_interface->addHorizontalSlider("Whine in FM Channel", &fHslider6, FAUSTFLOAT(-48.0f), FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-1e+01f), FAUSTFLOAT(0.1f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		int iSlow0 = int(float(fHslider0));
		int iSlow1 = 104729 * int(float(fHslider1)) + 7919 * iSlow0;
		int iSlow2 = iSlow1 + 9711;
		int iSlow3 = (127 * ((iSlow2 & 16777215) ^ ((40503 * (iSlow2 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow4 = (125 * (iSlow3 ^ (iSlow3 >> 11)) + 52711) & 16777215;
		int iSlow5 = (121 * (iSlow4 ^ (iSlow4 >> 9)) + 10007) & 16777215;
		int iSlow6 = iSlow1 + 9580;
		int iSlow7 = (127 * ((iSlow6 & 16777215) ^ ((40503 * (iSlow6 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow8 = (125 * (iSlow7 ^ (iSlow7 >> 11)) + 52711) & 16777215;
		int iSlow9 = (121 * (iSlow8 ^ (iSlow8 >> 9)) + 10007) & 16777215;
		int iSlow10 = iSlow1 + 9449;
		int iSlow11 = (127 * ((iSlow10 & 16777215) ^ ((40503 * (iSlow10 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow12 = (125 * (iSlow11 ^ (iSlow11 >> 11)) + 52711) & 16777215;
		int iSlow13 = (121 * (iSlow12 ^ (iSlow12 >> 9)) + 10007) & 16777215;
		float fSlow14 = float(fHslider2);
		float fSlow15 = float(fHslider3);
		float fSlow16 = fSlow15 + 4.0f * fSlow14 * (5.9604645e-08f * (float((113 * (iSlow13 ^ (iSlow13 >> 12)) + 3571) & 16777215) + float((113 * (iSlow9 ^ (iSlow9 >> 12)) + 3571) & 16777215) + float((113 * (iSlow5 ^ (iSlow5 >> 12)) + 3571) & 16777215)) + -1.5f);
		float fSlow17 = fConst14 * float(fHslider4);
		float fSlow18 = fConst14 * float(fHslider5);
		int iSlow19 = int(float(fEntry0));
		float fSlow20 = ((iSlow19) ? 15734.27f : 15625.0f);
		float fSlow21 = fConst14 * std::pow(1e+01f, 0.05f * float(fHslider6));
		int iSlow22 = 10 * iSlow0;
		int iSlow23 = 2 * (iSlow22 + 9600);
		float fSlow24 = ((iSlow19) ? 59.94f : 5e+01f);
		float fSlow25 = fConst18 * fSlow24;
		int iSlow26 = iSlow1 + 8532;
		int iSlow27 = (127 * ((iSlow26 & 16777215) ^ ((40503 * (iSlow26 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow28 = (125 * (iSlow27 ^ (iSlow27 >> 11)) + 52711) & 16777215;
		int iSlow29 = (121 * (iSlow28 ^ (iSlow28 >> 9)) + 10007) & 16777215;
		int iSlow30 = iSlow1 + 8401;
		int iSlow31 = (127 * ((iSlow30 & 16777215) ^ ((40503 * (iSlow30 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow32 = (125 * (iSlow31 ^ (iSlow31 >> 11)) + 52711) & 16777215;
		int iSlow33 = (121 * (iSlow32 ^ (iSlow32 >> 9)) + 10007) & 16777215;
		int iSlow34 = iSlow1 + 8270;
		int iSlow35 = (127 * ((iSlow34 & 16777215) ^ ((40503 * (iSlow34 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow36 = (125 * (iSlow35 ^ (iSlow35 >> 11)) + 52711) & 16777215;
		int iSlow37 = (121 * (iSlow36 ^ (iSlow36 >> 9)) + 10007) & 16777215;
		float fSlow38 = float(fHslider7);
		float fSlow39 = 1.1641532e-10f * float(fHslider8) * std::exp(1.4f * fSlow38 * (5.9604645e-08f * (float((113 * (iSlow37 ^ (iSlow37 >> 12)) + 3571) & 16777215) + float((113 * (iSlow33 ^ (iSlow33 >> 12)) + 3571) & 16777215) + float((113 * (iSlow29 ^ (iSlow29 >> 12)) + 3571) & 16777215)) + -1.5f));
		int iSlow40 = 2 * (iSlow0 + 9500);
		float fSlow41 = float(fHslider9);
		float fSlow42 = 0.405f * fSlow41;
		int iSlow43 = 2 * (iSlow0 + 5000);
		int iSlow44 = iSlow1 + 8139;
		int iSlow45 = (127 * ((iSlow44 & 16777215) ^ ((40503 * (iSlow44 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow46 = (125 * (iSlow45 ^ (iSlow45 >> 11)) + 52711) & 16777215;
		int iSlow47 = (121 * (iSlow46 ^ (iSlow46 >> 9)) + 10007) & 16777215;
		int iSlow48 = iSlow1 + 8008;
		int iSlow49 = (127 * ((iSlow48 & 16777215) ^ ((40503 * (iSlow48 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow50 = (125 * (iSlow49 ^ (iSlow49 >> 11)) + 52711) & 16777215;
		int iSlow51 = (121 * (iSlow50 ^ (iSlow50 >> 9)) + 10007) & 16777215;
		int iSlow52 = iSlow1 + 7877;
		int iSlow53 = (127 * ((iSlow52 & 16777215) ^ ((40503 * (iSlow52 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow54 = (125 * (iSlow53 ^ (iSlow53 >> 11)) + 52711) & 16777215;
		int iSlow55 = (121 * (iSlow54 ^ (iSlow54 >> 9)) + 10007) & 16777215;
		float fSlow56 = 0.9f * float(fHslider10) * std::exp(1.6f * fSlow38 * (5.9604645e-08f * (float((113 * (iSlow55 ^ (iSlow55 >> 12)) + 3571) & 16777215) + float((113 * (iSlow51 ^ (iSlow51 >> 12)) + 3571) & 16777215) + float((113 * (iSlow47 ^ (iSlow47 >> 12)) + 3571) & 16777215)) + -1.5f));
		int iSlow57 = 2 * (iSlow22 + 9400);
		int iSlow58 = 2 * (iSlow22 + 9450);
		float fSlow59 = fConst14 * std::pow(1e+01f, 0.05f * float(fHslider11));
		int iSlow60 = 2 * (iSlow22 + 9300);
		int iSlow61 = iSlow1 + 9318;
		int iSlow62 = (127 * ((iSlow61 & 16777215) ^ ((40503 * (iSlow61 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow63 = (125 * (iSlow62 ^ (iSlow62 >> 11)) + 52711) & 16777215;
		int iSlow64 = (121 * (iSlow63 ^ (iSlow63 >> 9)) + 10007) & 16777215;
		int iSlow65 = iSlow1 + 9187;
		int iSlow66 = (127 * ((iSlow65 & 16777215) ^ ((40503 * (iSlow65 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow67 = (125 * (iSlow66 ^ (iSlow66 >> 11)) + 52711) & 16777215;
		int iSlow68 = (121 * (iSlow67 ^ (iSlow67 >> 9)) + 10007) & 16777215;
		int iSlow69 = iSlow1 + 9056;
		int iSlow70 = (127 * ((iSlow69 & 16777215) ^ ((40503 * (iSlow69 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow71 = (125 * (iSlow70 ^ (iSlow70 >> 11)) + 52711) & 16777215;
		int iSlow72 = (121 * (iSlow71 ^ (iSlow71 >> 9)) + 10007) & 16777215;
		float fSlow73 = 0.5f * std::exp(0.8f * fSlow38 * (5.9604645e-08f * (float((113 * (iSlow72 ^ (iSlow72 >> 12)) + 3571) & 16777215) + float((113 * (iSlow68 ^ (iSlow68 >> 12)) + 3571) & 16777215) + float((113 * (iSlow64 ^ (iSlow64 >> 12)) + 3571) & 16777215)) + -1.5f));
		int iSlow74 = iSlow1 + 8925;
		int iSlow75 = (127 * ((iSlow74 & 16777215) ^ ((40503 * (iSlow74 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow76 = (125 * (iSlow75 ^ (iSlow75 >> 11)) + 52711) & 16777215;
		int iSlow77 = (121 * (iSlow76 ^ (iSlow76 >> 9)) + 10007) & 16777215;
		int iSlow78 = iSlow1 + 8794;
		int iSlow79 = (127 * ((iSlow78 & 16777215) ^ ((40503 * (iSlow78 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow80 = (125 * (iSlow79 ^ (iSlow79 >> 11)) + 52711) & 16777215;
		int iSlow81 = (121 * (iSlow80 ^ (iSlow80 >> 9)) + 10007) & 16777215;
		int iSlow82 = iSlow1 + 8663;
		int iSlow83 = (127 * ((iSlow82 & 16777215) ^ ((40503 * (iSlow82 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow84 = (125 * (iSlow83 ^ (iSlow83 >> 11)) + 52711) & 16777215;
		int iSlow85 = (121 * (iSlow84 ^ (iSlow84 >> 9)) + 10007) & 16777215;
		float fSlow86 = fConst29 * float(fHslider12) * std::exp(1.8f * fSlow38 * (5.9604645e-08f * (float((113 * (iSlow85 ^ (iSlow85 >> 12)) + 3571) & 16777215) + float((113 * (iSlow81 ^ (iSlow81 >> 12)) + 3571) & 16777215) + float((113 * (iSlow77 ^ (iSlow77 >> 12)) + 3571) & 16777215)) + -1.5f));
		int iSlow87 = 2 * (iSlow0 + 9000);
		int iSlow88 = 3 * iSlow0;
		int iSlow89 = 2 * (iSlow88 + 9100);
		int iSlow90 = 2 * (iSlow88 + 9101);
		int iSlow91 = 2 * (iSlow88 + 9102);
		float fSlow92 = 0.0006f * fSlow24;
		float fSlow93 = float(fHslider13);
		float fSlow94 = 2.0f * fSlow93;
		float fSlow95 = 1.0f - 0.6f * fSlow93;
		float fSlow96 = float(fHslider14);
		float fSlow97 = 0.001f * fSlow96;
		int iSlow98 = std::fabs(fSlow97) < 1.1920929e-07f;
		float fSlow99 = ((iSlow98) ? 0.0f : std::exp(-(fConst18 / ((iSlow98) ? 1.0f : fSlow97))));
		float fSlow100 = float(fHslider15);
		float fSlow101 = 0.001f * fSlow100;
		int iSlow102 = std::fabs(fSlow101) < 1.1920929e-07f;
		float fSlow103 = ((iSlow102) ? 0.0f : std::exp(-(fConst18 / ((iSlow102) ? 1.0f : fSlow101))));
		int iSlow104 = iSlow1 + 10104;
		int iSlow105 = (127 * ((iSlow104 & 16777215) ^ ((40503 * (iSlow104 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow106 = (125 * (iSlow105 ^ (iSlow105 >> 11)) + 52711) & 16777215;
		int iSlow107 = (121 * (iSlow106 ^ (iSlow106 >> 9)) + 10007) & 16777215;
		int iSlow108 = iSlow1 + 9973;
		int iSlow109 = (127 * ((iSlow108 & 16777215) ^ ((40503 * (iSlow108 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow110 = (125 * (iSlow109 ^ (iSlow109 >> 11)) + 52711) & 16777215;
		int iSlow111 = (121 * (iSlow110 ^ (iSlow110 >> 9)) + 10007) & 16777215;
		int iSlow112 = iSlow1 + 9842;
		int iSlow113 = (127 * ((iSlow112 & 16777215) ^ ((40503 * (iSlow112 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow114 = (125 * (iSlow113 ^ (iSlow113 >> 11)) + 52711) & 16777215;
		int iSlow115 = (121 * (iSlow114 ^ (iSlow114 >> 9)) + 10007) & 16777215;
		float fSlow116 = std::exp(fSlow14 * (5.9604645e-08f * (float((113 * (iSlow115 ^ (iSlow115 >> 12)) + 3571) & 16777215) + float((113 * (iSlow111 ^ (iSlow111 >> 12)) + 3571) & 16777215) + float((113 * (iSlow107 ^ (iSlow107 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow117 = 0.001f * fSlow96 * fSlow116;
		int iSlow118 = std::fabs(fSlow117) < 1.1920929e-07f;
		float fSlow119 = ((iSlow118) ? 0.0f : std::exp(-(fConst18 / ((iSlow118) ? 1.0f : fSlow117))));
		float fSlow120 = 0.001f * fSlow100 * fSlow116;
		int iSlow121 = std::fabs(fSlow120) < 1.1920929e-07f;
		float fSlow122 = ((iSlow121) ? 0.0f : std::exp(-(fConst18 / ((iSlow121) ? 1.0f : fSlow120))));
		int iSlow123 = 2 * (iSlow22 + 9301);
		int iSlow124 = 2 * (iSlow22 + 9401);
		int iSlow125 = 2 * (iSlow22 + 9451);
		int iSlow126 = 2 * (iSlow22 + 9601);
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			iVec0[0] = 1;
			iRec6[0] = 1103515245 * iRec6[1] + 12345;
			fRec5[0] = 4.656613e-10f * float(iRec6[0]) - fConst13 * (fConst11 * fRec5[2] + fConst9 * fRec5[1]);
			fRec7[0] = fSlow17 + fConst15 * fRec7[1];
			fRec8[0] = fSlow18 + fConst15 * fRec8[1];
			float fTemp0 = std::min<float>(fConst1, fSlow20 * std::pow(2.0f, 0.00083333335f * fRec8[0]) * (fConst16 * fRec7[0] * (fRec5[2] + fRec5[0] + 2.0f * fRec5[1]) + 1.0f));
			int iTemp1 = 1 - iVec0[1];
			float fTemp2 = ((iTemp1) ? 0.0f : fRec10[1] + fConst17 * fTemp0);
			fRec10[0] = fTemp2 - std::floor(fTemp2);
			float fTemp3 = ((iTemp1) ? 0.0f : fRec11[1] + fConst18 * fTemp0);
			fRec11[0] = fTemp3 - std::floor(fTemp3);
			fRec12[0] = fSlow21 + fConst15 * fRec12[1];
			float fTemp4 = fRec12[0] * (ftbl0VhsHifSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec11[0]), 65535))] + 0.35f * ftbl0VhsHifSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec10[0]), 65535))] * float((2.0f * fTemp0) < fConst1));
			iRec13[0] = iSlow23 + 1103515245 * iRec13[1] + 12345;
			float fTemp5 = ((iTemp1) ? 0.0f : fRec15[1] + fSlow25);
			fRec15[0] = fTemp5 - std::floor(fTemp5);
			fRec14[0] = fConst19 * fRec14[1] + float((fRec15[0] - fRec15[1]) < 0.0f);
			iRec18[0] = iSlow40 + 1103515245 * iRec18[1] + 12345;
			fRec17[0] = fConst22 * float(iRec18[0]) + fConst20 * fRec17[1];
			fRec16[0] = fConst21 * fRec17[0] + fConst20 * fRec16[1];
			iRec21[0] = iSlow43 + 1103515245 * iRec21[1] + 12345;
			fRec20[0] = fConst26 * float(iRec21[0]) + fConst24 * fRec20[1];
			fRec19[0] = fConst25 * fRec20[0] + fConst24 * fRec19[1];
			float fTemp6 = std::exp(fSlow41 * (fConst27 * fRec19[0] - fSlow42));
			float fTemp7 = std::max<float>(0.05f, std::min<float>(1.0f, 1.0f - fSlow56 * fTemp6 * (std::fabs(fConst23 * fRec16[0]) + 0.3f) * VhsHif_faustpower3_f(std::fabs(2.0f * fRec15[0] + -1.0f))));
			float fTemp8 = fConst28 * VhsHif_faustpower2_f(2.857143f * std::max<float>(0.0f, 0.35f - fTemp7));
			iRec22[0] = iSlow57 + 1103515245 * iRec22[1] + 12345;
			iRec23[0] = iSlow58 + 1103515245 * iRec23[1] + 12345;
			float fTemp9 = std::max<float>(fTemp7, 0.2f);
			fRec24[0] = fSlow59 + fConst15 * fRec24[1];
			iRec26[0] = iSlow60 + 1103515245 * iRec26[1] + 12345;
			float fTemp10 = float(iRec26[0]);
			fVec2[0] = fTemp10;
			float fRec25 = 4.656613e-10f * (fTemp10 - fVec2[1]);
			iRec28[0] = iSlow87 + 1103515245 * iRec28[1] + 12345;
			int iTemp11 = std::fabs(4.656613e-10f * float(iRec28[0])) < (fSlow86 * fTemp6);
			iRec29[0] = iSlow89 + 1103515245 * iRec29[1] + 12345;
			iRec30[0] = iSlow90 + 1103515245 * iRec30[1] + 12345;
			iRec31[0] = iSlow91 + 1103515245 * iRec31[1] + 12345;
			fRec27[0] = ((iTemp11) ? 0.0006f * std::exp(6.0535965e-10f * (float(iRec31[0]) + float(iRec30[0]) + float(iRec29[0]))) : fRec27[1]);
			fRec32[0] = (fRec32[1] + 1.0f) * (1.0f - float(iTemp11));
			int iTemp12 = fRec32[0] < (fConst0 * fRec27[0]);
			iRec33[0] = std::max<int>(iRec33[1], iTemp11);
			float fTemp13 = float(iRec33[0] * iTemp12);
			float fTemp14 = 1.0f - fTemp13 * (1.0f - std::min<float>(1.0f, std::max<float>(0.0f, (fRec32[0] - fConst31 * fRec27[0]) / (fConst30 * fRec27[0] + 1.0f))));
			int iTemp15 = int(1.0f - fTemp13);
			float fTemp16 = float(fRec15[0] < fSlow92);
			float fTemp17 = 1.0f - fTemp16 * (1.0f - std::min<float>(1.0f, std::max<float>(0.0f, 2777.7778f * (fRec15[0] / fSlow24 + -0.00024f))));
			int iTemp18 = int(1.0f - fTemp16);
			float fTemp19 = float(input0[i0]);
			fVec3[0] = fTemp19;
			fRec38[0] = -(fConst34 * (fConst33 * fRec38[1] - fConst32 * (fTemp19 - fVec3[1])));
			float fTemp20 = std::fabs(fSlow95 * fTemp19 + fSlow94 * fRec38[0]);
			float fTemp21 = ((fTemp20 > fRec37[1]) ? fSlow103 : fSlow99);
			fRec37[0] = fTemp20 * (1.0f - fTemp21) + fRec37[1] * fTemp21;
			float fTemp22 = std::max<float>(-7e+01f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(1e-06f, fRec37[0]))) - fSlow15);
			float fTemp23 = fTemp19 * std::pow(1e+01f, 0.05f * (((fTemp22 > 0.0f) ? 0.5f * fTemp22 : 0.714f * fTemp22) - fTemp22));
			fVec4[0] = fTemp23;
			fRec36[0] = -(fConst42 * (fConst40 * fRec36[1] - fConst39 * (fConst37 * fTemp23 + fConst36 * fVec4[1])));
			float fTemp24 = 0.63661975f * std::atan(1.5707964f * fRec36[0]);
			fRec35[0] = ((iTemp18) ? fTemp24 : fRec35[1]);
			float fTemp25 = fRec35[0] + (fTemp24 - fRec35[0]) * fTemp17;
			fRec34[0] = ((iTemp15) ? fTemp25 : fRec34[1]);
			fRec39[0] = fConst44 * float(iRec33[0] * (fRec32[0] > fConst43) * iTemp12) + fConst19 * fRec39[1];
			float fTemp26 = 1.0f - fRec39[0];
			float fTemp27 = fTemp26 * (fRec34[0] + (fTemp25 - fRec34[0]) * fTemp14) + fSlow73 * (fRec25 * fRec24[0] / fTemp9) + 3.259629e-10f * float(iRec23[0]) * float(std::fabs(4.656613e-10f * float(iRec22[0])) < fTemp8) + fSlow39 * fRec14[0] * float(iRec13[0]) + fTemp4;
			fVec5[0] = fTemp27;
			fRec4[0] = -(fConst46 * (fConst36 * fRec4[1] - fConst45 * (fConst41 * fTemp27 + fConst40 * fVec5[1])));
			fRec3[0] = -(fConst34 * (fConst33 * fRec3[1] - fConst32 * (fRec4[0] - fRec4[1])));
			float fTemp28 = std::fabs(fSlow95 * fRec4[0] + fSlow94 * fRec3[0]);
			float fTemp29 = ((fTemp28 > fRec2[1]) ? fSlow122 : fSlow119);
			fRec2[0] = fTemp28 * (1.0f - fTemp29) + fRec2[1] * fTemp29;
			float fTemp30 = std::min<float>(25.0f, std::max<float>(-5e+01f, std::max<float>(-7e+01f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(1e-06f, fRec2[0]))) - fSlow16)));
			float fTemp31 = fRec4[0] * std::pow(1e+01f, 0.05f * (((fTemp30 > 0.0f) ? 2.0f * fTemp30 : 1.4005603f * fTemp30) - fTemp30));
			fVec6[0] = fTemp31;
			fRec1[0] = -(fConst49 * (fConst48 * fRec1[1] - fConst47 * (fTemp31 - fVec6[1])));
			fRec0[0] = fRec1[0] - fConst7 * (fConst5 * fRec0[2] + fConst3 * fRec0[1]);
			output0[i0] = FAUSTFLOAT(1.2732395f * std::atan(fConst50 * (fRec0[2] + fRec0[0] + 2.0f * fRec0[1])));
			float fTemp32 = float(input1[i0]);
			fVec7[0] = fTemp32;
			fRec49[0] = -(fConst34 * (fConst33 * fRec49[1] - fConst32 * (fTemp32 - fVec7[1])));
			float fTemp33 = std::fabs(fSlow95 * fTemp32 + fSlow94 * fRec49[0]);
			float fTemp34 = ((fTemp33 > fRec48[1]) ? fSlow103 : fSlow99);
			fRec48[0] = fTemp33 * (1.0f - fTemp34) + fRec48[1] * fTemp34;
			float fTemp35 = std::max<float>(-7e+01f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(1e-06f, fRec48[0]))) - fSlow15);
			float fTemp36 = fTemp32 * std::pow(1e+01f, 0.05f * (((fTemp35 > 0.0f) ? 0.5f * fTemp35 : 0.714f * fTemp35) - fTemp35));
			fVec8[0] = fTemp36;
			fRec47[0] = -(fConst42 * (fConst40 * fRec47[1] - fConst39 * (fConst37 * fTemp36 + fConst36 * fVec8[1])));
			float fTemp37 = 0.63661975f * std::atan(1.5707964f * fRec47[0]);
			fRec46[0] = ((iTemp18) ? fTemp37 : fRec46[1]);
			float fTemp38 = fRec46[0] + fTemp17 * (fTemp37 - fRec46[0]);
			fRec45[0] = ((iTemp15) ? fTemp38 : fRec45[1]);
			iRec51[0] = iSlow123 + 1103515245 * iRec51[1] + 12345;
			float fTemp39 = float(iRec51[0]);
			fVec9[0] = fTemp39;
			float fRec50 = 4.656613e-10f * (fTemp39 - fVec9[1]);
			iRec52[0] = iSlow124 + 1103515245 * iRec52[1] + 12345;
			iRec53[0] = iSlow125 + 1103515245 * iRec53[1] + 12345;
			iRec54[0] = iSlow126 + 1103515245 * iRec54[1] + 12345;
			float fTemp40 = fSlow39 * fRec14[0] * float(iRec54[0]) + 3.259629e-10f * float(iRec53[0]) * float(std::fabs(4.656613e-10f * float(iRec52[0])) < fTemp8) + fSlow73 * (fRec24[0] * fRec50 / fTemp9) + fTemp4 + fTemp26 * (fRec45[0] + fTemp14 * (fTemp38 - fRec45[0]));
			fVec10[0] = fTemp40;
			fRec44[0] = -(fConst46 * (fConst36 * fRec44[1] - fConst45 * (fConst41 * fTemp40 + fConst40 * fVec10[1])));
			fRec43[0] = -(fConst34 * (fConst33 * fRec43[1] - fConst32 * (fRec44[0] - fRec44[1])));
			float fTemp41 = std::fabs(fSlow95 * fRec44[0] + fSlow94 * fRec43[0]);
			float fTemp42 = ((fTemp41 > fRec42[1]) ? fSlow122 : fSlow119);
			fRec42[0] = fTemp41 * (1.0f - fTemp42) + fRec42[1] * fTemp42;
			float fTemp43 = std::min<float>(25.0f, std::max<float>(-5e+01f, std::max<float>(-7e+01f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(1e-06f, fRec42[0]))) - fSlow16)));
			float fTemp44 = fRec44[0] * std::pow(1e+01f, 0.05f * (((fTemp43 > 0.0f) ? 2.0f * fTemp43 : 1.4005603f * fTemp43) - fTemp43));
			fVec11[0] = fTemp44;
			fRec41[0] = -(fConst49 * (fConst48 * fRec41[1] - fConst47 * (fTemp44 - fVec11[1])));
			fRec40[0] = fRec41[0] - fConst7 * (fConst5 * fRec40[2] + fConst3 * fRec40[1]);
			output1[i0] = FAUSTFLOAT(1.2732395f * std::atan(fConst50 * (fRec40[2] + fRec40[0] + 2.0f * fRec40[1])));
			iVec0[1] = iVec0[0];
			iRec6[1] = iRec6[0];
			fRec5[2] = fRec5[1];
			fRec5[1] = fRec5[0];
			fRec7[1] = fRec7[0];
			fRec8[1] = fRec8[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fRec12[1] = fRec12[0];
			iRec13[1] = iRec13[0];
			fRec15[1] = fRec15[0];
			fRec14[1] = fRec14[0];
			iRec18[1] = iRec18[0];
			fRec17[1] = fRec17[0];
			fRec16[1] = fRec16[0];
			iRec21[1] = iRec21[0];
			fRec20[1] = fRec20[0];
			fRec19[1] = fRec19[0];
			iRec22[1] = iRec22[0];
			iRec23[1] = iRec23[0];
			fRec24[1] = fRec24[0];
			iRec26[1] = iRec26[0];
			fVec2[1] = fVec2[0];
			iRec28[1] = iRec28[0];
			iRec29[1] = iRec29[0];
			iRec30[1] = iRec30[0];
			iRec31[1] = iRec31[0];
			fRec27[1] = fRec27[0];
			fRec32[1] = fRec32[0];
			iRec33[1] = iRec33[0];
			fVec3[1] = fVec3[0];
			fRec38[1] = fRec38[0];
			fRec37[1] = fRec37[0];
			fVec4[1] = fVec4[0];
			fRec36[1] = fRec36[0];
			fRec35[1] = fRec35[0];
			fRec34[1] = fRec34[0];
			fRec39[1] = fRec39[0];
			fVec5[1] = fVec5[0];
			fRec4[1] = fRec4[0];
			fRec3[1] = fRec3[0];
			fRec2[1] = fRec2[0];
			fVec6[1] = fVec6[0];
			fRec1[1] = fRec1[0];
			fRec0[2] = fRec0[1];
			fRec0[1] = fRec0[0];
			fVec7[1] = fVec7[0];
			fRec49[1] = fRec49[0];
			fRec48[1] = fRec48[0];
			fVec8[1] = fVec8[0];
			fRec47[1] = fRec47[0];
			fRec46[1] = fRec46[0];
			fRec45[1] = fRec45[0];
			iRec51[1] = iRec51[0];
			fVec9[1] = fVec9[0];
			iRec52[1] = iRec52[0];
			iRec53[1] = iRec53[0];
			iRec54[1] = iRec54[0];
			fVec10[1] = fVec10[0];
			fRec44[1] = fRec44[0];
			fRec43[1] = fRec43[0];
			fRec42[1] = fRec42[0];
			fVec11[1] = fVec11[0];
			fRec41[1] = fRec41[0];
			fRec40[2] = fRec40[1];
			fRec40[1] = fRec40[0];
		}
	}

};

#endif
