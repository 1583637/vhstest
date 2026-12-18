/* ------------------------------------------------------------
name: "VHS Linear Track + Generation Loss"
version: "0.4.1"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsLin -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __VhsLin_H__
#define  __VhsLin_H__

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
#define FAUSTCLASS VhsLin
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

class VhsLinSIG0 {
	
  private:
	
	int iVec4[2];
	int iRec50[2];
	
  public:
	
	int getNumInputsVhsLinSIG0() {
		return 0;
	}
	int getNumOutputsVhsLinSIG0() {
		return 1;
	}
	
	void instanceInitVhsLinSIG0(int sample_rate) {
		for (int l46 = 0; l46 < 2; l46 = l46 + 1) {
			iVec4[l46] = 0;
		}
		for (int l47 = 0; l47 < 2; l47 = l47 + 1) {
			iRec50[l47] = 0;
		}
	}
	
	void fillVhsLinSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = i1 + 1) {
			iVec4[0] = 1;
			iRec50[0] = (iVec4[1] + iRec50[1]) % 65536;
			table[i1] = std::cos(9.58738e-05f * float(iRec50[0]));
			iVec4[1] = iVec4[0];
			iRec50[1] = iRec50[0];
		}
	}

};

static VhsLinSIG0* newVhsLinSIG0() { return (VhsLinSIG0*)new VhsLinSIG0(); }
static void deleteVhsLinSIG0(VhsLinSIG0* dsp) { delete dsp; }

class VhsLinSIG1 {
	
  private:
	
	int iVec5[2];
	int iRec52[2];
	
  public:
	
	int getNumInputsVhsLinSIG1() {
		return 0;
	}
	int getNumOutputsVhsLinSIG1() {
		return 1;
	}
	
	void instanceInitVhsLinSIG1(int sample_rate) {
		for (int l49 = 0; l49 < 2; l49 = l49 + 1) {
			iVec5[l49] = 0;
		}
		for (int l50 = 0; l50 < 2; l50 = l50 + 1) {
			iRec52[l50] = 0;
		}
	}
	
	void fillVhsLinSIG1(int count, float* table) {
		for (int i2 = 0; i2 < count; i2 = i2 + 1) {
			iVec5[0] = 1;
			iRec52[0] = (iVec5[1] + iRec52[1]) % 65536;
			table[i2] = std::sin(9.58738e-05f * float(iRec52[0]));
			iVec5[1] = iVec5[0];
			iRec52[1] = iRec52[0];
		}
	}

};

static VhsLinSIG1* newVhsLinSIG1() { return (VhsLinSIG1*)new VhsLinSIG1(); }
static void deleteVhsLinSIG1(VhsLinSIG1* dsp) { delete dsp; }

static float VhsLin_faustpower2_f(float value) {
	return value * value;
}
static float VhsLin_faustpower3_f(float value) {
	return value * value * value;
}
static float ftbl0VhsLinSIG0[65536];
static float ftbl1VhsLinSIG1[65536];

class VhsLin : public dsp {
	
 private:
	
	int fSampleRate;
	float fConst0;
	float fConst1;
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fHslider0;
	FAUSTFLOAT fHslider1;
	FAUSTFLOAT fHslider2;
	FAUSTFLOAT fEntry1;
	FAUSTFLOAT fHslider3;
	FAUSTFLOAT fHslider4;
	float fConst2;
	int iVec0[2];
	float fConst5;
	float fConst7;
	float fConst9;
	float fConst10;
	float fConst11;
	FAUSTFLOAT fHslider5;
	float fRec4[2];
	FAUSTFLOAT fHslider6;
	float fRec6[2];
	int iRec7[2];
	float fVec1[2];
	float fRec5[2];
	float fConst12;
	float fConst13;
	float fConst14;
	float fConst15;
	float fConst16;
	float fConst17;
	FAUSTFLOAT fHslider7;
	float fConst18;
	int iRec14[2];
	float fConst19;
	float fConst20;
	float fRec13[2];
	float fRec12[2];
	float fConst21;
	FAUSTFLOAT fHslider8;
	float fConst22;
	int iRec15[2];
	int iRec17[2];
	float fRec16[2];
	float fRec11[2];
	float fConst23;
	float fRec10[2];
	float fConst24;
	FAUSTFLOAT fHslider9;
	float fConst25;
	float fConst26;
	int iRec23[2];
	float fConst27;
	float fConst28;
	float fRec22[2];
	float fRec21[2];
	float fConst29;
	FAUSTFLOAT fHslider10;
	int iRec24[2];
	int iRec26[2];
	float fRec25[2];
	float fRec20[2];
	float fConst30;
	float fRec19[2];
	float fConst31;
	int iRec29[2];
	int iRec31[2];
	float fRec30[2];
	float fRec28[2];
	float fRec27[2];
	FAUSTFLOAT fHslider11;
	float fConst32;
	float fConst33;
	float fConst34;
	int iRec35[2];
	float fConst35;
	float fConst36;
	float fRec34[2];
	float fRec33[2];
	float fConst37;
	FAUSTFLOAT fHslider12;
	FAUSTFLOAT fHslider13;
	float fRec36[2];
	FAUSTFLOAT fHslider14;
	float fRec40[2];
	FAUSTFLOAT fHslider15;
	float fRec41[2];
	FAUSTFLOAT fCheckbox0;
	FAUSTFLOAT fHslider16;
	float fConst38;
	float fConst39;
	float fRec39[2];
	FAUSTFLOAT fHslider17;
	FAUSTFLOAT fHslider18;
	float fRec42[2];
	float fRec38[2];
	float fConst40;
	float fRec37[2];
	int IOTA0;
	float fVec2[2048];
	float fVec3[8192];
	int iRec44[2];
	float fRec43[2];
	float fConst41;
	int iRec49[2];
	float fConst42;
	float fConst43;
	float fRec48[2];
	float fRec47[2];
	float fRec46[2];
	float fRec45[2];
	float fConst44;
	float fConst45;
	float fRec51[2];
	float fConst46;
	float fRec53[2];
	float fConst47;
	float fRec54[2];
	FAUSTFLOAT fHslider19;
	float fRec32[2];
	float fRec18[2];
	float fRec9[3];
	float fRec8[3];
	float fRec3[3];
	float fConst48;
	float fRec2[3];
	float fRec1[3];
	float fRec0[3];
	int iRec60[2];
	float fVec6[2];
	float fRec59[2];
	int iRec66[2];
	int iRec68[2];
	float fRec67[2];
	float fRec65[2];
	float fRec64[2];
	float fRec72[2];
	float fRec73[2];
	float fRec71[2];
	float fRec70[2];
	float fVec7[2048];
	float fVec8[8192];
	float fRec69[2];
	float fRec63[2];
	float fRec62[3];
	float fRec61[3];
	float fRec58[3];
	float fRec57[3];
	float fRec56[3];
	float fRec55[3];
	
 public:
	VhsLin() {}

	void metadata(Meta* m) { 
		m->declare("analyzers.lib/amp_follower_ar:author", "Jonatan Liljedahl, revised by Romain Michon");
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.2.0");
		m->declare("basics.lib/bypass2:author", "Julius Smith");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/sAndH:author", "Romain Michon");
		m->declare("basics.lib/tabulateNd", "Copyright (C) 2023 Bart Brouns <bart@magnetophon.nl>");
		m->declare("basics.lib/version", "1.12.0");
		m->declare("compile_options", "-a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsLin -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("delays.lib/fdelay4:author", "Julius O. Smith III");
		m->declare("delays.lib/fdelayltv:author", "Julius O. Smith III");
		m->declare("delays.lib/name", "Faust Delay Library");
		m->declare("delays.lib/version", "1.1.0");
		m->declare("description", "Cascade of up to 8 VHS copies (linear track or Hi-Fi FM), each with its own deck, tape wear and damage history");
		m->declare("filename", "VhsLin.dsp");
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
		m->declare("filters.lib/peak_eq:author", "Julius O. Smith III");
		m->declare("filters.lib/peak_eq:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/peak_eq:license", "MIT-style STK-4.3 license");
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
		m->declare("oscillators.lib/name", "Faust Oscillator Library");
		m->declare("oscillators.lib/version", "1.5.0");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.0");
		m->declare("routes.lib/name", "Faust Signal Routing Library");
		m->declare("routes.lib/version", "1.2.0");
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
		VhsLinSIG0* sig0 = newVhsLinSIG0();
		sig0->instanceInitVhsLinSIG0(sample_rate);
		sig0->fillVhsLinSIG0(65536, ftbl0VhsLinSIG0);
		VhsLinSIG1* sig1 = newVhsLinSIG1();
		sig1->instanceInitVhsLinSIG1(sample_rate);
		sig1->fillVhsLinSIG1(65536, ftbl1VhsLinSIG1);
		deleteVhsLinSIG0(sig0);
		deleteVhsLinSIG1(sig1);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
		fConst1 = 0.45f * fConst0;
		fConst2 = 3.1415927f / fConst0;
		float fConst3 = std::tan(282.74335f / fConst0);
		float fConst4 = VhsLin_faustpower2_f(fConst3);
		fConst5 = 2.0f * (1.0f - 1.0f / fConst4);
		float fConst6 = 1.0f / fConst3;
		fConst7 = (fConst6 + -1.4142135f) / fConst3 + 1.0f;
		float fConst8 = (fConst6 + 1.4142135f) / fConst3 + 1.0f;
		fConst9 = 1.0f / fConst8;
		fConst10 = 44.1f / fConst0;
		fConst11 = 1.0f - fConst10;
		fConst12 = 4398.2295f / fConst0;
		fConst13 = 1979.2034f / fConst0;
		fConst14 = 2199.1147f / fConst0;
		fConst15 = 1539.3804f / fConst0;
		fConst16 = std::exp(-(5e+01f / fConst0));
		fConst17 = std::exp(-(2.2222223f / fConst0));
		fConst18 = std::exp(-(0.4f / fConst0));
		fConst19 = 1.0f - fConst18;
		fConst20 = 4.656613e-10f * fConst19;
		fConst21 = 0.9f / std::sqrt(0.33333334f * (fConst19 * (VhsLin_faustpower2_f(fConst18) + 1.0f) / VhsLin_faustpower3_f(fConst18 + 1.0f)));
		fConst22 = 0.016666668f / fConst0;
		fConst23 = 1.0f - fConst16;
		fConst24 = std::exp(-(1666.6666f / fConst0));
		fConst25 = 1e+03f / fConst0;
		fConst26 = std::exp(-(5.0f / fConst0));
		fConst27 = 1.0f - fConst26;
		fConst28 = 4.656613e-10f * fConst27;
		fConst29 = 1.2f / std::sqrt(0.33333334f * (fConst27 * (VhsLin_faustpower2_f(fConst26) + 1.0f) / VhsLin_faustpower3_f(fConst26 + 1.0f)));
		fConst30 = 1.0f - fConst24;
		fConst31 = 0.008333334f / fConst0;
		fConst32 = 6.2831855f / fConst0;
		fConst33 = 0.009f * fConst0;
		fConst34 = std::exp(-(0.33333334f / fConst0));
		fConst35 = 1.0f - fConst34;
		fConst36 = 4.656613e-10f * fConst35;
		fConst37 = 0.5f / std::sqrt(0.33333334f * (fConst35 * (VhsLin_faustpower2_f(fConst34) + 1.0f) / VhsLin_faustpower3_f(fConst34 + 1.0f)));
		fConst38 = 1.0f / fConst0;
		fConst39 = std::exp(-(2.5e+02f / fConst0));
		fConst40 = std::exp(-fConst25);
		fConst41 = std::exp(-(6.25f / fConst0));
		fConst42 = 1.0f - fConst41;
		fConst43 = 4.656613e-10f * fConst42;
		fConst44 = 65.412186f * std::sqrt(2.2675737e-05f * fConst0);
		fConst45 = 0.5f / fConst0;
		fConst46 = 7.3f / fConst0;
		fConst47 = 0.43f / fConst0;
		fConst48 = 1.0f / (fConst4 * fConst8);
	}
	
	virtual void instanceResetUserInterface() {
		fEntry0 = FAUSTFLOAT(1.0f);
		fHslider0 = FAUSTFLOAT(0.25f);
		fHslider1 = FAUSTFLOAT(0.0f);
		fHslider2 = FAUSTFLOAT(7.0f);
		fEntry1 = FAUSTFLOAT(0.0f);
		fHslider3 = FAUSTFLOAT(0.7f);
		fHslider4 = FAUSTFLOAT(1.0f);
		fHslider5 = FAUSTFLOAT(-34.0f);
		fHslider6 = FAUSTFLOAT(3e+02f);
		fHslider7 = FAUSTFLOAT(0.6f);
		fHslider8 = FAUSTFLOAT(1.5f);
		fHslider9 = FAUSTFLOAT(8.0f);
		fHslider10 = FAUSTFLOAT(6.0f);
		fHslider11 = FAUSTFLOAT(0.4f);
		fHslider12 = FAUSTFLOAT(0.12f);
		fHslider13 = FAUSTFLOAT(0.4f);
		fHslider14 = FAUSTFLOAT(3.0f);
		fHslider15 = FAUSTFLOAT(0.1f);
		fCheckbox0 = FAUSTFLOAT(0.0f);
		fHslider16 = FAUSTFLOAT(1.5e+02f);
		fHslider17 = FAUSTFLOAT(0.25f);
		fHslider18 = FAUSTFLOAT(9e+03f);
		fHslider19 = FAUSTFLOAT(0.15f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iVec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec4[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			fRec6[l2] = 0.0f;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			iRec7[l3] = 0;
		}
		for (int l4 = 0; l4 < 2; l4 = l4 + 1) {
			fVec1[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			fRec5[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			iRec14[l6] = 0;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec13[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 2; l8 = l8 + 1) {
			fRec12[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			iRec15[l9] = 0;
		}
		for (int l10 = 0; l10 < 2; l10 = l10 + 1) {
			iRec17[l10] = 0;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fRec16[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 2; l12 = l12 + 1) {
			fRec11[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 2; l13 = l13 + 1) {
			fRec10[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 2; l14 = l14 + 1) {
			iRec23[l14] = 0;
		}
		for (int l15 = 0; l15 < 2; l15 = l15 + 1) {
			fRec22[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 2; l16 = l16 + 1) {
			fRec21[l16] = 0.0f;
		}
		for (int l17 = 0; l17 < 2; l17 = l17 + 1) {
			iRec24[l17] = 0;
		}
		for (int l18 = 0; l18 < 2; l18 = l18 + 1) {
			iRec26[l18] = 0;
		}
		for (int l19 = 0; l19 < 2; l19 = l19 + 1) {
			fRec25[l19] = 0.0f;
		}
		for (int l20 = 0; l20 < 2; l20 = l20 + 1) {
			fRec20[l20] = 0.0f;
		}
		for (int l21 = 0; l21 < 2; l21 = l21 + 1) {
			fRec19[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 2; l22 = l22 + 1) {
			iRec29[l22] = 0;
		}
		for (int l23 = 0; l23 < 2; l23 = l23 + 1) {
			iRec31[l23] = 0;
		}
		for (int l24 = 0; l24 < 2; l24 = l24 + 1) {
			fRec30[l24] = 0.0f;
		}
		for (int l25 = 0; l25 < 2; l25 = l25 + 1) {
			fRec28[l25] = 0.0f;
		}
		for (int l26 = 0; l26 < 2; l26 = l26 + 1) {
			fRec27[l26] = 0.0f;
		}
		for (int l27 = 0; l27 < 2; l27 = l27 + 1) {
			iRec35[l27] = 0;
		}
		for (int l28 = 0; l28 < 2; l28 = l28 + 1) {
			fRec34[l28] = 0.0f;
		}
		for (int l29 = 0; l29 < 2; l29 = l29 + 1) {
			fRec33[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 2; l30 = l30 + 1) {
			fRec36[l30] = 0.0f;
		}
		for (int l31 = 0; l31 < 2; l31 = l31 + 1) {
			fRec40[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 2; l32 = l32 + 1) {
			fRec41[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 2; l33 = l33 + 1) {
			fRec39[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 2; l34 = l34 + 1) {
			fRec42[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 2; l35 = l35 + 1) {
			fRec38[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 2; l36 = l36 + 1) {
			fRec37[l36] = 0.0f;
		}
		IOTA0 = 0;
		for (int l37 = 0; l37 < 2048; l37 = l37 + 1) {
			fVec2[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 8192; l38 = l38 + 1) {
			fVec3[l38] = 0.0f;
		}
		for (int l39 = 0; l39 < 2; l39 = l39 + 1) {
			iRec44[l39] = 0;
		}
		for (int l40 = 0; l40 < 2; l40 = l40 + 1) {
			fRec43[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 2; l41 = l41 + 1) {
			iRec49[l41] = 0;
		}
		for (int l42 = 0; l42 < 2; l42 = l42 + 1) {
			fRec48[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 2; l43 = l43 + 1) {
			fRec47[l43] = 0.0f;
		}
		for (int l44 = 0; l44 < 2; l44 = l44 + 1) {
			fRec46[l44] = 0.0f;
		}
		for (int l45 = 0; l45 < 2; l45 = l45 + 1) {
			fRec45[l45] = 0.0f;
		}
		for (int l48 = 0; l48 < 2; l48 = l48 + 1) {
			fRec51[l48] = 0.0f;
		}
		for (int l51 = 0; l51 < 2; l51 = l51 + 1) {
			fRec53[l51] = 0.0f;
		}
		for (int l52 = 0; l52 < 2; l52 = l52 + 1) {
			fRec54[l52] = 0.0f;
		}
		for (int l53 = 0; l53 < 2; l53 = l53 + 1) {
			fRec32[l53] = 0.0f;
		}
		for (int l54 = 0; l54 < 2; l54 = l54 + 1) {
			fRec18[l54] = 0.0f;
		}
		for (int l55 = 0; l55 < 3; l55 = l55 + 1) {
			fRec9[l55] = 0.0f;
		}
		for (int l56 = 0; l56 < 3; l56 = l56 + 1) {
			fRec8[l56] = 0.0f;
		}
		for (int l57 = 0; l57 < 3; l57 = l57 + 1) {
			fRec3[l57] = 0.0f;
		}
		for (int l58 = 0; l58 < 3; l58 = l58 + 1) {
			fRec2[l58] = 0.0f;
		}
		for (int l59 = 0; l59 < 3; l59 = l59 + 1) {
			fRec1[l59] = 0.0f;
		}
		for (int l60 = 0; l60 < 3; l60 = l60 + 1) {
			fRec0[l60] = 0.0f;
		}
		for (int l61 = 0; l61 < 2; l61 = l61 + 1) {
			iRec60[l61] = 0;
		}
		for (int l62 = 0; l62 < 2; l62 = l62 + 1) {
			fVec6[l62] = 0.0f;
		}
		for (int l63 = 0; l63 < 2; l63 = l63 + 1) {
			fRec59[l63] = 0.0f;
		}
		for (int l64 = 0; l64 < 2; l64 = l64 + 1) {
			iRec66[l64] = 0;
		}
		for (int l65 = 0; l65 < 2; l65 = l65 + 1) {
			iRec68[l65] = 0;
		}
		for (int l66 = 0; l66 < 2; l66 = l66 + 1) {
			fRec67[l66] = 0.0f;
		}
		for (int l67 = 0; l67 < 2; l67 = l67 + 1) {
			fRec65[l67] = 0.0f;
		}
		for (int l68 = 0; l68 < 2; l68 = l68 + 1) {
			fRec64[l68] = 0.0f;
		}
		for (int l69 = 0; l69 < 2; l69 = l69 + 1) {
			fRec72[l69] = 0.0f;
		}
		for (int l70 = 0; l70 < 2; l70 = l70 + 1) {
			fRec73[l70] = 0.0f;
		}
		for (int l71 = 0; l71 < 2; l71 = l71 + 1) {
			fRec71[l71] = 0.0f;
		}
		for (int l72 = 0; l72 < 2; l72 = l72 + 1) {
			fRec70[l72] = 0.0f;
		}
		for (int l73 = 0; l73 < 2048; l73 = l73 + 1) {
			fVec7[l73] = 0.0f;
		}
		for (int l74 = 0; l74 < 8192; l74 = l74 + 1) {
			fVec8[l74] = 0.0f;
		}
		for (int l75 = 0; l75 < 2; l75 = l75 + 1) {
			fRec69[l75] = 0.0f;
		}
		for (int l76 = 0; l76 < 2; l76 = l76 + 1) {
			fRec63[l76] = 0.0f;
		}
		for (int l77 = 0; l77 < 3; l77 = l77 + 1) {
			fRec62[l77] = 0.0f;
		}
		for (int l78 = 0; l78 < 3; l78 = l78 + 1) {
			fRec61[l78] = 0.0f;
		}
		for (int l79 = 0; l79 < 3; l79 = l79 + 1) {
			fRec58[l79] = 0.0f;
		}
		for (int l80 = 0; l80 < 3; l80 = l80 + 1) {
			fRec57[l80] = 0.0f;
		}
		for (int l81 = 0; l81 < 3; l81 = l81 + 1) {
			fRec56[l81] = 0.0f;
		}
		for (int l82 = 0; l82 < 3; l82 = l82 + 1) {
			fRec55[l82] = 0.0f;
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
	
	virtual VhsLin* clone() {
		return new VhsLin();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("VHS Linear Track + Generation Loss");
		ui_interface->openVerticalBox("Deck");
		ui_interface->addHorizontalSlider("Bias (asymmetry)", &fHslider15, FAUSTFLOAT(0.1f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.8f), FAUSTFLOAT(0.01f));
		ui_interface->addCheckButton("Mono Linear Track", &fCheckbox0);
		ui_interface->declare(&fHslider14, "unit", "dB");
		ui_interface->addHorizontalSlider("Record Drive", &fHslider14, FAUSTFLOAT(3.0f), FAUSTFLOAT(-12.0f), FAUSTFLOAT(24.0f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fEntry0, "style", "menu{'PAL':0;'NTSC':1}");
		ui_interface->addNumEntry("Standard", &fEntry0, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fEntry1, "style", "menu{'SP':0;'LP':1;'EP':2}");
		ui_interface->addNumEntry("Tape Speed", &fEntry1, FAUSTFLOAT(0.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(2.0f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->addHorizontalSlider("Gen Index", &fHslider1, FAUSTFLOAT(0.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(7.0f), FAUSTFLOAT(1.0f));
		ui_interface->openVerticalBox("Generation History");
		ui_interface->addHorizontalSlider("History Seed", &fHslider2, FAUSTFLOAT(7.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(999.0f), FAUSTFLOAT(1.0f));
		ui_interface->addHorizontalSlider("Speed Mix", &fHslider0, FAUSTFLOAT(0.25f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider8, "unit", "/min");
		ui_interface->addHorizontalSlider("Tape Damage", &fHslider8, FAUSTFLOAT(1.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+01f), FAUSTFLOAT(0.1f));
		ui_interface->addHorizontalSlider("Variability", &fHslider3, FAUSTFLOAT(0.7f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Wear Over Time", &fHslider7, FAUSTFLOAT(0.6f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("HF Compression");
		ui_interface->addHorizontalSlider("Amount", &fHslider17, FAUSTFLOAT(0.25f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("HF Squash", &fHslider13, FAUSTFLOAT(0.4f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider18, "unit", "Hz");
		ui_interface->addHorizontalSlider("Open Cutoff", &fHslider18, FAUSTFLOAT(9e+03f), FAUSTFLOAT(1e+03f), FAUSTFLOAT(1.6e+04f), FAUSTFLOAT(1e+01f));
		ui_interface->declare(&fHslider16, "unit", "ms");
		ui_interface->addHorizontalSlider("Recovery", &fHslider16, FAUSTFLOAT(1.5e+02f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(8e+02f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Hiss");
		ui_interface->declare(&fHslider5, "unit", "dB");
		ui_interface->addHorizontalSlider("Hiss Level", &fHslider5, FAUSTFLOAT(-34.0f), FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fHslider6, "unit", "Hz");
		ui_interface->addHorizontalSlider("Hiss Low Cut", &fHslider6, FAUSTFLOAT(3e+02f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(4e+03f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Tape (per generation, scaled by history)");
		ui_interface->declare(&fHslider12, "unit", "deg");
		ui_interface->addHorizontalSlider("Azimuth Error", &fHslider12, FAUSTFLOAT(0.12f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Bandwidth Trim", &fHslider4, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.5f), FAUSTFLOAT(1.5f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Dropout Depth", &fHslider11, FAUSTFLOAT(0.4f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider9, "unit", "ms");
		ui_interface->addHorizontalSlider("Dropout Length", &fHslider9, FAUSTFLOAT(8.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(4e+01f), FAUSTFLOAT(0.5f));
		ui_interface->declare(&fHslider10, "unit", "/min");
		ui_interface->addHorizontalSlider("Dropouts", &fHslider10, FAUSTFLOAT(6.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(6e+01f), FAUSTFLOAT(0.5f));
		ui_interface->declare(&fHslider19, "unit", "%");
		ui_interface->addHorizontalSlider("Wow and Flutter", &fHslider19, FAUSTFLOAT(0.15f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.6f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		int iSlow0 = int(float(fEntry0));
		float fSlow1 = ((iSlow0) ? 33.34f : 23.39f);
		float fSlow2 = float(fHslider0);
		int iSlow3 = int(float(fHslider1));
		int iSlow4 = 104729 * int(float(fHslider2)) + 7919 * iSlow3;
		int iSlow5 = iSlow4 + 5519;
		int iSlow6 = (127 * ((iSlow5 & 16777215) ^ ((40503 * (iSlow5 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow7 = (125 * (iSlow6 ^ (iSlow6 >> 11)) + 52711) & 16777215;
		int iSlow8 = (121 * (iSlow7 ^ (iSlow7 >> 9)) + 10007) & 16777215;
		float fSlow9 = 5.9604645e-08f * float((113 * (iSlow8 ^ (iSlow8 >> 12)) + 3571) & 16777215);
		float fSlow10 = 0.2f * fSlow2;
		float fSlow11 = float(fEntry1);
		float fSlow12 = std::min<float>(2.0f, fSlow11 + float(2 * (fSlow9 < fSlow10) + ((fSlow9 >= fSlow10) & (fSlow9 < (0.55f * fSlow2)))));
		float fSlow13 = fSlow12 + 1.0f;
		float fSlow14 = std::pow(0.029994002f / fSlow13 * fSlow1, 0.8f);
		int iSlow15 = iSlow4 + 672;
		int iSlow16 = (127 * ((iSlow15 & 16777215) ^ ((40503 * (iSlow15 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow17 = (125 * (iSlow16 ^ (iSlow16 >> 11)) + 52711) & 16777215;
		int iSlow18 = (121 * (iSlow17 ^ (iSlow17 >> 9)) + 10007) & 16777215;
		int iSlow19 = iSlow4 + 541;
		int iSlow20 = (127 * ((iSlow19 & 16777215) ^ ((40503 * (iSlow19 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow21 = (125 * (iSlow20 ^ (iSlow20 >> 11)) + 52711) & 16777215;
		int iSlow22 = (121 * (iSlow21 ^ (iSlow21 >> 9)) + 10007) & 16777215;
		int iSlow23 = iSlow4 + 410;
		int iSlow24 = (127 * ((iSlow23 & 16777215) ^ ((40503 * (iSlow23 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow25 = (125 * (iSlow24 ^ (iSlow24 >> 11)) + 52711) & 16777215;
		int iSlow26 = (121 * (iSlow25 ^ (iSlow25 >> 9)) + 10007) & 16777215;
		float fSlow27 = float(fHslider3);
		float fSlow28 = fSlow27 * std::fabs(2.0f * (5.9604645e-08f * (float((113 * (iSlow26 ^ (iSlow26 >> 12)) + 3571) & 16777215) + float((113 * (iSlow22 ^ (iSlow22 >> 12)) + 3571) & 16777215) + float((113 * (iSlow18 ^ (iSlow18 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow29 = float(fHslider4);
		float fSlow30 = std::tan(fConst2 * std::min<float>(fConst1, 1e+04f * fSlow29 * std::exp(-0.3f * fSlow28) * fSlow14));
		float fSlow31 = (1.0f / fSlow30 + 0.5176381f) / fSlow30 + 1.0f;
		float fSlow32 = std::tan(fConst2 * std::min<float>(fConst1, 1e+04f * fSlow29 * std::exp(-(0.3f * fSlow28)) * fSlow14));
		float fSlow33 = 1.0f / fSlow32;
		float fSlow34 = (fSlow33 + 0.5176381f) / fSlow32 + 1.0f;
		float fSlow35 = 1.0f - 1.0f / VhsLin_faustpower2_f(fSlow32);
		float fSlow36 = (fSlow33 + -0.5176381f) / fSlow32 + 1.0f;
		float fSlow37 = (fSlow33 + 1.4142135f) / fSlow32 + 1.0f;
		float fSlow38 = (fSlow33 + -1.4142135f) / fSlow32 + 1.0f;
		float fSlow39 = (fSlow33 + 1.9318516f) / fSlow32 + 1.0f;
		float fSlow40 = (fSlow33 + -1.9318516f) / fSlow32 + 1.0f;
		float fSlow41 = fConst10 * std::pow(1e+01f, 0.05f * float(fHslider5));
		float fSlow42 = fConst10 * float(fHslider6);
		int iSlow43 = 10 * iSlow3;
		int iSlow44 = 2 * (iSlow43 + 1000);
		int iSlow45 = iSlow4 + 1065;
		int iSlow46 = (127 * ((iSlow45 & 16777215) ^ ((40503 * (iSlow45 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow47 = (125 * (iSlow46 ^ (iSlow46 >> 11)) + 52711) & 16777215;
		int iSlow48 = (121 * (iSlow47 ^ (iSlow47 >> 9)) + 10007) & 16777215;
		int iSlow49 = iSlow4 + 934;
		int iSlow50 = (127 * ((iSlow49 & 16777215) ^ ((40503 * (iSlow49 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow51 = (125 * (iSlow50 ^ (iSlow50 >> 11)) + 52711) & 16777215;
		int iSlow52 = (121 * (iSlow51 ^ (iSlow51 >> 9)) + 10007) & 16777215;
		int iSlow53 = iSlow4 + 803;
		int iSlow54 = (127 * ((iSlow53 & 16777215) ^ ((40503 * (iSlow53 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow55 = (125 * (iSlow54 ^ (iSlow54 >> 11)) + 52711) & 16777215;
		int iSlow56 = (121 * (iSlow55 ^ (iSlow55 >> 9)) + 10007) & 16777215;
		float fSlow57 = std::exp(fSlow27 * (5.9604645e-08f * (float((113 * (iSlow56 ^ (iSlow56 >> 12)) + 3571) & 16777215) + float((113 * (iSlow52 ^ (iSlow52 >> 12)) + 3571) & 16777215) + float((113 * (iSlow48 ^ (iSlow48 >> 12)) + 3571) & 16777215)) + -1.5f)) * std::pow(1.41f, fSlow12 - fSlow11);
		int iSlow58 = iSlow4 + 3816;
		int iSlow59 = (127 * ((iSlow58 & 16777215) ^ ((40503 * (iSlow58 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow60 = (125 * (iSlow59 ^ (iSlow59 >> 11)) + 52711) & 16777215;
		int iSlow61 = (121 * (iSlow60 ^ (iSlow60 >> 9)) + 10007) & 16777215;
		int iSlow62 = iSlow4 + 3685;
		int iSlow63 = (127 * ((iSlow62 & 16777215) ^ ((40503 * (iSlow62 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow64 = (125 * (iSlow63 ^ (iSlow63 >> 11)) + 52711) & 16777215;
		int iSlow65 = (121 * (iSlow64 ^ (iSlow64 >> 9)) + 10007) & 16777215;
		int iSlow66 = iSlow4 + 3554;
		int iSlow67 = (127 * ((iSlow66 & 16777215) ^ ((40503 * (iSlow66 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow68 = (125 * (iSlow67 ^ (iSlow67 >> 11)) + 52711) & 16777215;
		int iSlow69 = (121 * (iSlow68 ^ (iSlow68 >> 9)) + 10007) & 16777215;
		float fSlow70 = 4.4f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow69 ^ (iSlow69 >> 12)) + 3571) & 16777215) + float((113 * (iSlow65 ^ (iSlow65 >> 12)) + 3571) & 16777215) + float((113 * (iSlow61 ^ (iSlow61 >> 12)) + 3571) & 16777215)) + -1.5f);
		int iSlow71 = fSlow70 > 0.0f;
		int iSlow72 = iSlow4 + 5388;
		int iSlow73 = (127 * ((iSlow72 & 16777215) ^ ((40503 * (iSlow72 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow74 = (125 * (iSlow73 ^ (iSlow73 >> 11)) + 52711) & 16777215;
		int iSlow75 = (121 * (iSlow74 ^ (iSlow74 >> 9)) + 10007) & 16777215;
		float fSlow76 = std::pow(2.0f, 1.9669532e-07f * float((113 * (iSlow75 ^ (iSlow75 >> 12)) + 3571) & 16777215));
		float fSlow77 = std::sin(fConst12 * fSlow76);
		float fSlow78 = fConst13 * (fSlow76 * std::pow(1e+01f, 0.05f * std::fabs(fSlow70)) / fSlow77);
		float fSlow79 = fConst13 * (fSlow76 / fSlow77);
		float fSlow80 = ((iSlow71) ? fSlow79 : fSlow78);
		float fSlow81 = std::tan(fConst14 * fSlow76);
		float fSlow82 = 1.0f / fSlow81;
		float fSlow83 = fSlow82 * (fSlow82 + fSlow80) + 1.0f;
		float fSlow84 = ((iSlow71) ? fSlow78 : fSlow79);
		float fSlow85 = fSlow82 * (fSlow82 - fSlow84) + 1.0f;
		float fSlow86 = 2.0f * (1.0f - 1.0f / VhsLin_faustpower2_f(fSlow81));
		float fSlow87 = fSlow82 * (fSlow82 - fSlow80) + 1.0f;
		int iSlow88 = iSlow4 + 3423;
		int iSlow89 = (127 * ((iSlow88 & 16777215) ^ ((40503 * (iSlow88 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow90 = (125 * (iSlow89 ^ (iSlow89 >> 11)) + 52711) & 16777215;
		int iSlow91 = (121 * (iSlow90 ^ (iSlow90 >> 9)) + 10007) & 16777215;
		int iSlow92 = iSlow4 + 3292;
		int iSlow93 = (127 * ((iSlow92 & 16777215) ^ ((40503 * (iSlow92 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow94 = (125 * (iSlow93 ^ (iSlow93 >> 11)) + 52711) & 16777215;
		int iSlow95 = (121 * (iSlow94 ^ (iSlow94 >> 9)) + 10007) & 16777215;
		int iSlow96 = iSlow4 + 3161;
		int iSlow97 = (127 * ((iSlow96 & 16777215) ^ ((40503 * (iSlow96 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow98 = (125 * (iSlow97 ^ (iSlow97 >> 11)) + 52711) & 16777215;
		int iSlow99 = (121 * (iSlow98 ^ (iSlow98 >> 9)) + 10007) & 16777215;
		float fSlow100 = 4.4f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow99 ^ (iSlow99 >> 12)) + 3571) & 16777215) + float((113 * (iSlow95 ^ (iSlow95 >> 12)) + 3571) & 16777215) + float((113 * (iSlow91 ^ (iSlow91 >> 12)) + 3571) & 16777215)) + -1.5f);
		int iSlow101 = fSlow100 > 0.0f;
		int iSlow102 = iSlow4 + 5257;
		int iSlow103 = (127 * ((iSlow102 & 16777215) ^ ((40503 * (iSlow102 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow104 = (125 * (iSlow103 ^ (iSlow103 >> 11)) + 52711) & 16777215;
		int iSlow105 = (121 * (iSlow104 ^ (iSlow104 >> 9)) + 10007) & 16777215;
		float fSlow106 = std::pow(2.0f, 1.9669532e-07f * float((113 * (iSlow105 ^ (iSlow105 >> 12)) + 3571) & 16777215));
		float fSlow107 = std::sin(fConst12 * fSlow106);
		float fSlow108 = fConst15 * (fSlow106 * std::pow(1e+01f, 0.05f * std::fabs(fSlow100)) / fSlow107);
		float fSlow109 = fConst15 * (fSlow106 / fSlow107);
		float fSlow110 = ((iSlow101) ? fSlow109 : fSlow108);
		float fSlow111 = std::tan(fConst14 * fSlow106);
		float fSlow112 = 1.0f / fSlow111;
		float fSlow113 = fSlow112 * (fSlow112 + fSlow110) + 1.0f;
		float fSlow114 = ((iSlow101) ? fSlow108 : fSlow109);
		float fSlow115 = fSlow112 * (fSlow112 - fSlow114) + 1.0f;
		float fSlow116 = 2.0f * (1.0f - 1.0f / VhsLin_faustpower2_f(fSlow111));
		float fSlow117 = fSlow112 * (fSlow112 - fSlow110) + 1.0f;
		float fSlow118 = float(fHslider7);
		float fSlow119 = 0.405f * fSlow118;
		int iSlow120 = 2 * (iSlow3 + 5000);
		int iSlow121 = iSlow4 + 1851;
		int iSlow122 = (127 * ((iSlow121 & 16777215) ^ ((40503 * (iSlow121 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow123 = (125 * (iSlow122 ^ (iSlow122 >> 11)) + 52711) & 16777215;
		int iSlow124 = (121 * (iSlow123 ^ (iSlow123 >> 9)) + 10007) & 16777215;
		int iSlow125 = iSlow4 + 1720;
		int iSlow126 = (127 * ((iSlow125 & 16777215) ^ ((40503 * (iSlow125 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow127 = (125 * (iSlow126 ^ (iSlow126 >> 11)) + 52711) & 16777215;
		int iSlow128 = (121 * (iSlow127 ^ (iSlow127 >> 9)) + 10007) & 16777215;
		int iSlow129 = iSlow4 + 1589;
		int iSlow130 = (127 * ((iSlow129 & 16777215) ^ ((40503 * (iSlow129 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow131 = (125 * (iSlow130 ^ (iSlow130 >> 11)) + 52711) & 16777215;
		int iSlow132 = (121 * (iSlow131 ^ (iSlow131 >> 9)) + 10007) & 16777215;
		float fSlow133 = std::exp(2.0f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow132 ^ (iSlow132 >> 12)) + 3571) & 16777215) + float((113 * (iSlow128 ^ (iSlow128 >> 12)) + 3571) & 16777215) + float((113 * (iSlow124 ^ (iSlow124 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow134 = fConst22 * float(fHslider8) * fSlow133;
		int iSlow135 = 2 * (iSlow3 + 7000);
		int iSlow136 = 2 * (iSlow3 + 7100);
		float fSlow137 = std::exp(-(fConst25 / float(fHslider9)));
		float fSlow138 = 0.72f * fSlow118;
		int iSlow139 = 2 * (iSlow3 + 6000);
		float fSlow140 = float(fHslider10) * fSlow133;
		float fSlow141 = fConst22 * fSlow140;
		int iSlow142 = 2 * (iSlow3 + 3000);
		int iSlow143 = 2 * (iSlow3 + 4000);
		float fSlow144 = fConst31 * fSlow140;
		int iSlow145 = 2 * (iSlow43 + 3100);
		int iSlow146 = 2 * (iSlow43 + 4100);
		int iSlow147 = iSlow4 + 2244;
		int iSlow148 = (127 * ((iSlow147 & 16777215) ^ ((40503 * (iSlow147 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow149 = (125 * (iSlow148 ^ (iSlow148 >> 11)) + 52711) & 16777215;
		int iSlow150 = (121 * (iSlow149 ^ (iSlow149 >> 9)) + 10007) & 16777215;
		int iSlow151 = iSlow4 + 2113;
		int iSlow152 = (127 * ((iSlow151 & 16777215) ^ ((40503 * (iSlow151 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow153 = (125 * (iSlow152 ^ (iSlow152 >> 11)) + 52711) & 16777215;
		int iSlow154 = (121 * (iSlow153 ^ (iSlow153 >> 9)) + 10007) & 16777215;
		int iSlow155 = iSlow4 + 1982;
		int iSlow156 = (127 * ((iSlow155 & 16777215) ^ ((40503 * (iSlow155 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow157 = (125 * (iSlow156 ^ (iSlow156 >> 11)) + 52711) & 16777215;
		int iSlow158 = (121 * (iSlow157 ^ (iSlow157 >> 9)) + 10007) & 16777215;
		float fSlow159 = 0.006f * float(fHslider11) * std::exp(fSlow27 * (5.9604645e-08f * (float((113 * (iSlow158 ^ (iSlow158 >> 12)) + 3571) & 16777215) + float((113 * (iSlow154 ^ (iSlow154 >> 12)) + 3571) & 16777215) + float((113 * (iSlow150 ^ (iSlow150 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow160 = 0.121492326f / fSlow13;
		int iSlow161 = 2 * (iSlow3 + 5500);
		float fSlow162 = fConst37 * fSlow118;
		int iSlow163 = iSlow4 + 279;
		int iSlow164 = (127 * ((iSlow163 & 16777215) ^ ((40503 * (iSlow163 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow165 = (125 * (iSlow164 ^ (iSlow164 >> 11)) + 52711) & 16777215;
		int iSlow166 = (121 * (iSlow165 ^ (iSlow165 >> 9)) + 10007) & 16777215;
		int iSlow167 = iSlow4 + 148;
		int iSlow168 = (127 * ((iSlow167 & 16777215) ^ ((40503 * (iSlow167 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow169 = (125 * (iSlow168 ^ (iSlow168 >> 11)) + 52711) & 16777215;
		int iSlow170 = (121 * (iSlow169 ^ (iSlow169 >> 9)) + 10007) & 16777215;
		int iSlow171 = iSlow4 + 17;
		int iSlow172 = (127 * ((iSlow171 & 16777215) ^ ((40503 * (iSlow171 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow173 = (125 * (iSlow172 ^ (iSlow172 >> 11)) + 52711) & 16777215;
		int iSlow174 = (121 * (iSlow173 ^ (iSlow173 >> 9)) + 10007) & 16777215;
		float fSlow175 = float(fHslider12) * std::exp(1.8f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow174 ^ (iSlow174 >> 12)) + 3571) & 16777215) + float((113 * (iSlow170 ^ (iSlow170 >> 12)) + 3571) & 16777215) + float((113 * (iSlow166 ^ (iSlow166 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow176 = fConst0 * fSlow13;
		float fSlow177 = fConst10 * float(fHslider13);
		float fSlow178 = fConst10 * std::pow(1e+01f, 0.05f * float(fHslider14));
		float fSlow179 = fConst10 * float(fHslider15);
		int iSlow180 = iSlow4 + 3030;
		int iSlow181 = (127 * ((iSlow180 & 16777215) ^ ((40503 * (iSlow180 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow182 = (125 * (iSlow181 ^ (iSlow181 >> 11)) + 52711) & 16777215;
		int iSlow183 = (121 * (iSlow182 ^ (iSlow182 >> 9)) + 10007) & 16777215;
		int iSlow184 = iSlow4 + 2899;
		int iSlow185 = (127 * ((iSlow184 & 16777215) ^ ((40503 * (iSlow184 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow186 = (125 * (iSlow185 ^ (iSlow185 >> 11)) + 52711) & 16777215;
		int iSlow187 = (121 * (iSlow186 ^ (iSlow186 >> 9)) + 10007) & 16777215;
		int iSlow188 = iSlow4 + 2768;
		int iSlow189 = (127 * ((iSlow188 & 16777215) ^ ((40503 * (iSlow188 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow190 = (125 * (iSlow189 ^ (iSlow189 >> 11)) + 52711) & 16777215;
		int iSlow191 = (121 * (iSlow190 ^ (iSlow190 >> 9)) + 10007) & 16777215;
		float fSlow192 = std::exp(1.2f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow191 ^ (iSlow191 >> 12)) + 3571) & 16777215) + float((113 * (iSlow187 ^ (iSlow187 >> 12)) + 3571) & 16777215) + float((113 * (iSlow183 ^ (iSlow183 >> 12)) + 3571) & 16777215)) + -1.5f));
		int iSlow193 = float(fCheckbox0) < 0.5f;
		int iSlow194 = iSlow4 + 2637;
		int iSlow195 = (127 * ((iSlow194 & 16777215) ^ ((40503 * (iSlow194 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow196 = (125 * (iSlow195 ^ (iSlow195 >> 11)) + 52711) & 16777215;
		int iSlow197 = (121 * (iSlow196 ^ (iSlow196 >> 9)) + 10007) & 16777215;
		int iSlow198 = iSlow4 + 2506;
		int iSlow199 = (127 * ((iSlow198 & 16777215) ^ ((40503 * (iSlow198 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow200 = (125 * (iSlow199 ^ (iSlow199 >> 11)) + 52711) & 16777215;
		int iSlow201 = (121 * (iSlow200 ^ (iSlow200 >> 9)) + 10007) & 16777215;
		int iSlow202 = iSlow4 + 2375;
		int iSlow203 = (127 * ((iSlow202 & 16777215) ^ ((40503 * (iSlow202 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow204 = (125 * (iSlow203 ^ (iSlow203 >> 11)) + 52711) & 16777215;
		int iSlow205 = (121 * (iSlow204 ^ (iSlow204 >> 9)) + 10007) & 16777215;
		float fSlow206 = std::pow(1e+01f, 0.25f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow205 ^ (iSlow205 >> 12)) + 3571) & 16777215) + float((113 * (iSlow201 ^ (iSlow201 >> 12)) + 3571) & 16777215) + float((113 * (iSlow197 ^ (iSlow197 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow207 = 0.63661975f / fSlow206;
		float fSlow208 = float(fHslider16);
		float fSlow209 = 0.001f * fSlow208;
		int iSlow210 = std::fabs(fSlow209) < 1.1920929e-07f;
		float fSlow211 = ((iSlow210) ? 0.0f : std::exp(-(fConst38 / ((iSlow210) ? 1.0f : fSlow209))));
		int iSlow212 = iSlow4 + 4209;
		int iSlow213 = (127 * ((iSlow212 & 16777215) ^ ((40503 * (iSlow212 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow214 = (125 * (iSlow213 ^ (iSlow213 >> 11)) + 52711) & 16777215;
		int iSlow215 = (121 * (iSlow214 ^ (iSlow214 >> 9)) + 10007) & 16777215;
		int iSlow216 = iSlow4 + 4078;
		int iSlow217 = (127 * ((iSlow216 & 16777215) ^ ((40503 * (iSlow216 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow218 = (125 * (iSlow217 ^ (iSlow217 >> 11)) + 52711) & 16777215;
		int iSlow219 = (121 * (iSlow218 ^ (iSlow218 >> 9)) + 10007) & 16777215;
		int iSlow220 = iSlow4 + 3947;
		int iSlow221 = (127 * ((iSlow220 & 16777215) ^ ((40503 * (iSlow220 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow222 = (125 * (iSlow221 ^ (iSlow221 >> 11)) + 52711) & 16777215;
		int iSlow223 = (121 * (iSlow222 ^ (iSlow222 >> 9)) + 10007) & 16777215;
		float fSlow224 = std::min<float>(1.0f, float(fHslider17) * std::exp(fSlow27 * (5.9604645e-08f * (float((113 * (iSlow223 ^ (iSlow223 >> 12)) + 3571) & 16777215) + float((113 * (iSlow219 ^ (iSlow219 >> 12)) + 3571) & 16777215) + float((113 * (iSlow215 ^ (iSlow215 >> 12)) + 3571) & 16777215)) + -1.5f)));
		float fSlow225 = 4.0f * fSlow224;
		int iSlow226 = iSlow4 + 4602;
		int iSlow227 = (127 * ((iSlow226 & 16777215) ^ ((40503 * (iSlow226 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow228 = (125 * (iSlow227 ^ (iSlow227 >> 11)) + 52711) & 16777215;
		int iSlow229 = (121 * (iSlow228 ^ (iSlow228 >> 9)) + 10007) & 16777215;
		int iSlow230 = iSlow4 + 4471;
		int iSlow231 = (127 * ((iSlow230 & 16777215) ^ ((40503 * (iSlow230 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow232 = (125 * (iSlow231 ^ (iSlow231 >> 11)) + 52711) & 16777215;
		int iSlow233 = (121 * (iSlow232 ^ (iSlow232 >> 9)) + 10007) & 16777215;
		int iSlow234 = iSlow4 + 4340;
		int iSlow235 = (127 * ((iSlow234 & 16777215) ^ ((40503 * (iSlow234 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow236 = (125 * (iSlow235 ^ (iSlow235 >> 11)) + 52711) & 16777215;
		int iSlow237 = (121 * (iSlow236 ^ (iSlow236 >> 9)) + 10007) & 16777215;
		float fSlow238 = float(fHslider18) * std::exp(-(0.3f * fSlow27 * std::fabs(2.0f * (5.9604645e-08f * (float((113 * (iSlow237 ^ (iSlow237 >> 12)) + 3571) & 16777215) + float((113 * (iSlow233 ^ (iSlow233 >> 12)) + 3571) & 16777215) + float((113 * (iSlow229 ^ (iSlow229 >> 12)) + 3571) & 16777215)) + -1.5f))));
		float fSlow239 = 0.0005f * fSlow208;
		int iSlow240 = std::fabs(fSlow239) < 1.1920929e-07f;
		float fSlow241 = ((iSlow240) ? 0.0f : std::exp(-(fConst38 / ((iSlow240) ? 1.0f : fSlow239))));
		float fSlow242 = 4e+01f * fSlow224;
		int iSlow243 = 2 * (iSlow3 + 7200);
		int iSlow244 = 2 * (iSlow3 + 2000);
		float fSlow245 = ((iSlow0) ? 59.94f : 5e+01f);
		float fSlow246 = fConst45 * fSlow245;
		int iSlow247 = iSlow4 + 5650;
		int iSlow248 = (127 * ((iSlow247 & 16777215) ^ ((40503 * (iSlow247 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow249 = (125 * (iSlow248 ^ (iSlow248 >> 11)) + 52711) & 16777215;
		int iSlow250 = (121 * (iSlow249 ^ (iSlow249 >> 9)) + 10007) & 16777215;
		float fSlow251 = float((113 * (iSlow250 ^ (iSlow250 >> 12)) + 3571) & 16777215);
		float fSlow252 = 8.613662e-07f * fSlow251;
		float fSlow253 = std::sin(fSlow252);
		float fSlow254 = std::cos(fSlow252);
		int iSlow255 = iSlow4 + 5912;
		int iSlow256 = (127 * ((iSlow255 & 16777215) ^ ((40503 * (iSlow255 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow257 = (125 * (iSlow256 ^ (iSlow256 >> 11)) + 52711) & 16777215;
		int iSlow258 = (121 * (iSlow257 ^ (iSlow257 >> 9)) + 10007) & 16777215;
		float fSlow259 = 2.3841858e-08f * float((113 * (iSlow258 ^ (iSlow258 >> 12)) + 3571) & 16777215) + 0.8f;
		float fSlow260 = fConst46 * fSlow259;
		float fSlow261 = 6.366619e-07f * fSlow251;
		float fSlow262 = std::sin(fSlow261);
		float fSlow263 = std::cos(fSlow261);
		float fSlow264 = 0.013081228f / fSlow259;
		int iSlow265 = iSlow4 + 5781;
		int iSlow266 = (127 * ((iSlow265 & 16777215) ^ ((40503 * (iSlow265 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow267 = (125 * (iSlow266 ^ (iSlow266 >> 11)) + 52711) & 16777215;
		int iSlow268 = (121 * (iSlow267 ^ (iSlow267 >> 9)) + 10007) & 16777215;
		float fSlow269 = 2.3841858e-08f * float((113 * (iSlow268 ^ (iSlow268 >> 12)) + 3571) & 16777215) + 0.8f;
		float fSlow270 = fConst47 * fSlow269;
		float fSlow271 = 3.7450704e-07f * fSlow251;
		float fSlow272 = std::sin(fSlow271);
		float fSlow273 = std::cos(fSlow271);
		float fSlow274 = 0.18506388f / fSlow269;
		int iSlow275 = iSlow4 + 1458;
		int iSlow276 = (127 * ((iSlow275 & 16777215) ^ ((40503 * (iSlow275 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow277 = (125 * (iSlow276 ^ (iSlow276 >> 11)) + 52711) & 16777215;
		int iSlow278 = (121 * (iSlow277 ^ (iSlow277 >> 9)) + 10007) & 16777215;
		int iSlow279 = iSlow4 + 1327;
		int iSlow280 = (127 * ((iSlow279 & 16777215) ^ ((40503 * (iSlow279 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow281 = (125 * (iSlow280 ^ (iSlow280 >> 11)) + 52711) & 16777215;
		int iSlow282 = (121 * (iSlow281 ^ (iSlow281 >> 9)) + 10007) & 16777215;
		int iSlow283 = iSlow4 + 1196;
		int iSlow284 = (127 * ((iSlow283 & 16777215) ^ ((40503 * (iSlow283 >> 24)) & 16777215)) + 8191) & 16777215;
		int iSlow285 = (125 * (iSlow284 ^ (iSlow284 >> 11)) + 52711) & 16777215;
		int iSlow286 = (121 * (iSlow285 ^ (iSlow285 >> 9)) + 10007) & 16777215;
		float fSlow287 = 0.01f * float(fHslider19) * std::exp(1.6f * fSlow27 * (5.9604645e-08f * (float((113 * (iSlow286 ^ (iSlow286 >> 12)) + 3571) & 16777215) + float((113 * (iSlow282 ^ (iSlow282 >> 12)) + 3571) & 16777215) + float((113 * (iSlow278 ^ (iSlow278 >> 12)) + 3571) & 16777215)) + -1.5f));
		float fSlow288 = fSlow112 * (fSlow112 + fSlow114) + 1.0f;
		float fSlow289 = fSlow82 * (fSlow82 + fSlow84) + 1.0f;
		int iSlow290 = 2 * (iSlow43 + 1001);
		int iSlow291 = 2 * (iSlow43 + 3101);
		int iSlow292 = 2 * (iSlow43 + 4101);
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			iVec0[0] = 1;
			fRec4[0] = fSlow41 + fConst11 * fRec4[1];
			fRec6[0] = fSlow42 + fConst11 * fRec6[1];
			float fTemp0 = std::tan(fConst2 * fRec6[0]);
			float fTemp1 = 1.0f / fTemp0;
			float fTemp2 = fTemp1 + 1.0f;
			float fTemp3 = 1.0f - fTemp1;
			iRec7[0] = iSlow44 + 1103515245 * iRec7[1] + 12345;
			float fTemp4 = float(iRec7[0]);
			fVec1[0] = fTemp4;
			fRec5[0] = (4.656613e-10f * ((fTemp4 - fVec1[1]) / fTemp0) - fRec5[1] * fTemp3) / fTemp2;
			float fTemp5 = fSlow86 * fRec8[1];
			float fTemp6 = fSlow116 * fRec9[1];
			iRec14[0] = iSlow120 + 1103515245 * iRec14[1] + 12345;
			fRec13[0] = fConst20 * float(iRec14[0]) + fConst18 * fRec13[1];
			fRec12[0] = fConst19 * fRec13[0] + fConst18 * fRec12[1];
			float fTemp7 = std::exp(fSlow118 * (fConst21 * fRec12[0] - fSlow119));
			iRec15[0] = iSlow135 + 1103515245 * iRec15[1] + 12345;
			int iTemp8 = std::fabs(4.656613e-10f * float(iRec15[0])) < (fSlow134 * fTemp7);
			iRec17[0] = iSlow136 + 1103515245 * iRec17[1] + 12345;
			fRec16[0] = ((iTemp8) ? 0.7f * std::fabs(4.656613e-10f * float(iRec17[0])) + 0.3f : fRec16[1]);
			fRec11[0] = std::max<float>(fConst17 * fRec11[1], fRec16[0] * float(iTemp8));
			fRec10[0] = fConst23 * fRec11[0] + fConst16 * fRec10[1];
			float fTemp9 = 1.0f - 0.35f * fRec10[0];
			float fTemp10 = 1.5f * fRec10[0] + 1.0f;
			iRec23[0] = iSlow139 + 1103515245 * iRec23[1] + 12345;
			fRec22[0] = fConst28 * float(iRec23[0]) + fConst26 * fRec22[1];
			fRec21[0] = fConst27 * fRec22[0] + fConst26 * fRec21[1];
			float fTemp11 = fTemp7 * std::exp(fSlow118 * (fConst29 * fRec21[0] - fSlow138)) * (25.0f * fRec10[0] + 1.0f);
			iRec24[0] = iSlow142 + 1103515245 * iRec24[1] + 12345;
			int iTemp12 = std::fabs(4.656613e-10f * float(iRec24[0])) < (fSlow141 * fTemp11);
			iRec26[0] = iSlow143 + 1103515245 * iRec26[1] + 12345;
			fRec25[0] = ((iTemp12) ? 0.75f * std::fabs(4.656613e-10f * float(iRec26[0])) + 0.25f : fRec25[1]);
			fRec20[0] = std::max<float>(fSlow137 * fRec20[1], fRec25[0] * float(iTemp12));
			fRec19[0] = fConst30 * fRec20[0] + fConst24 * fRec19[1];
			float fTemp13 = fSlow144 * fTemp11;
			iRec29[0] = iSlow145 + 1103515245 * iRec29[1] + 12345;
			int iTemp14 = std::fabs(4.656613e-10f * float(iRec29[0])) < fTemp13;
			iRec31[0] = iSlow146 + 1103515245 * iRec31[1] + 12345;
			fRec30[0] = ((iTemp14) ? 0.75f * std::fabs(4.656613e-10f * float(iRec31[0])) + 0.25f : fRec30[1]);
			fRec28[0] = std::max<float>(fSlow137 * fRec28[1], fRec30[0] * float(iTemp14));
			fRec27[0] = fConst30 * fRec28[0] + fConst24 * fRec27[1];
			float fTemp15 = std::exp(-(fConst32 * std::min<float>(2e+05f, std::max<float>(2e+02f, fSlow160 * (fSlow1 / (fSlow159 * std::max<float>(fRec19[0], 0.7f * fRec27[0]) * fTemp10 + 1e-07f))))));
			float fTemp16 = 1.0f - fTemp15;
			iRec35[0] = iSlow161 + 1103515245 * iRec35[1] + 12345;
			fRec34[0] = fConst36 * float(iRec35[0]) + fConst34 * fRec34[1];
			fRec33[0] = fConst35 * fRec34[0] + fConst34 * fRec33[1];
			float fTemp17 = std::min<float>(fConst33, fSlow176 * (std::tan(0.017453292f * std::min<float>(6.0f, fSlow175 * std::fabs(fSlow162 * fRec33[0] + 1.0f) * (6.0f * fRec10[0] + 1.0f))) / fSlow1));
			float fTemp18 = 0.875f * fTemp17;
			float fTemp19 = std::floor(fTemp18);
			float fTemp20 = fTemp19 + (1.0f - fTemp18);
			fRec36[0] = fSlow177 + fConst11 * fRec36[1];
			fRec40[0] = fSlow178 + fConst11 * fRec40[1];
			fRec41[0] = fSlow179 + fConst11 * fRec41[1];
			float fTemp21 = std::min<float>(0.8f, fSlow192 * fRec41[0]);
			float fTemp22 = 1.5707964f * fTemp21;
			float fTemp23 = VhsLin_faustpower2_f(fTemp22) + 1.0f;
			float fTemp24 = std::atan(fTemp22);
			float fTemp25 = float(input0[i0]);
			float fTemp26 = float(input1[i0]);
			float fTemp27 = 0.5f * (((iSlow193) ? 0.0f : fTemp26) + ((iSlow193) ? 0.0f : fTemp25));
			float fTemp28 = (std::atan(1.5707964f * (fSlow206 * fRec40[0] * ((iSlow193) ? fTemp25 : fTemp27) + fTemp21)) - fTemp24) * fTemp23;
			float fTemp29 = fSlow207 * (fTemp28 / fRec40[0]);
			float fTemp30 = std::fabs(fTemp29);
			float fTemp31 = ((fTemp30 > fRec39[1]) ? fConst39 : fSlow211);
			fRec39[0] = fTemp30 * (1.0f - fTemp31) + fRec39[1] * fTemp31;
			float fTemp32 = std::exp(-(fConst32 * std::min<float>(fConst1, std::max<float>(3e+02f, fSlow238 * std::exp(-(fSlow225 * fRec39[0]))))));
			float fTemp33 = 1.0f - fTemp32;
			fRec42[0] = fTemp32 * fRec42[1] + fSlow207 * (fTemp28 * fTemp33 / fRec40[0]);
			fRec38[0] = fRec38[1] * fTemp32 + fRec42[0] * fTemp33;
			float fTemp34 = fTemp29 - fRec38[0];
			float fTemp35 = std::fabs(fTemp34);
			float fTemp36 = ((fTemp35 > fRec37[1]) ? fConst40 : fSlow241);
			fRec37[0] = fTemp35 * (1.0f - fTemp36) + fRec37[1] * fTemp36;
			float fTemp37 = fRec38[0] + fTemp34 / (fSlow242 * fRec37[0] * fRec36[0] + 1.0f);
			fVec2[IOTA0 & 2047] = fTemp37;
			int iTemp38 = int(fTemp18);
			int iTemp39 = std::min<int>(2049, std::max<int>(0, iTemp38));
			float fTemp40 = 0.75f * fTemp17;
			float fTemp41 = std::floor(fTemp40);
			float fTemp42 = fTemp41 + (1.0f - fTemp40);
			int iTemp43 = int(fTemp40);
			int iTemp44 = std::min<int>(2049, std::max<int>(0, iTemp43));
			float fTemp45 = 0.625f * fTemp17;
			float fTemp46 = std::floor(fTemp45);
			float fTemp47 = fTemp46 + (1.0f - fTemp45);
			int iTemp48 = int(fTemp45);
			int iTemp49 = std::min<int>(2049, std::max<int>(0, iTemp48));
			float fTemp50 = 0.5f * fTemp17;
			float fTemp51 = std::floor(fTemp50);
			float fTemp52 = fTemp51 + (1.0f - fTemp50);
			int iTemp53 = int(fTemp50);
			int iTemp54 = std::min<int>(2049, std::max<int>(0, iTemp53));
			float fTemp55 = 0.375f * fTemp17;
			float fTemp56 = std::floor(fTemp55);
			float fTemp57 = fTemp56 + (1.0f - fTemp55);
			int iTemp58 = int(fTemp55);
			int iTemp59 = std::min<int>(2049, std::max<int>(0, iTemp58));
			float fTemp60 = 0.25f * fTemp17;
			float fTemp61 = std::floor(fTemp60);
			float fTemp62 = fTemp61 + (1.0f - fTemp60);
			int iTemp63 = int(fTemp60);
			int iTemp64 = std::min<int>(2049, std::max<int>(0, iTemp63));
			float fTemp65 = 0.125f * fTemp17;
			float fTemp66 = std::floor(fTemp65);
			float fTemp67 = fTemp66 + (1.0f - fTemp65);
			int iTemp68 = int(fTemp65);
			int iTemp69 = std::min<int>(2049, std::max<int>(0, iTemp68));
			int iTemp70 = std::min<int>(2049, std::max<int>(0, iTemp68 + 1));
			float fTemp71 = fTemp65 - fTemp66;
			int iTemp72 = std::min<int>(2049, std::max<int>(0, iTemp63 + 1));
			float fTemp73 = fTemp60 - fTemp61;
			int iTemp74 = std::min<int>(2049, std::max<int>(0, iTemp58 + 1));
			float fTemp75 = fTemp55 - fTemp56;
			int iTemp76 = std::min<int>(2049, std::max<int>(0, iTemp53 + 1));
			float fTemp77 = fTemp50 - fTemp51;
			int iTemp78 = std::min<int>(2049, std::max<int>(0, iTemp48 + 1));
			float fTemp79 = fTemp45 - fTemp46;
			int iTemp80 = std::min<int>(2049, std::max<int>(0, iTemp43 + 1));
			float fTemp81 = fTemp40 - fTemp41;
			int iTemp82 = std::min<int>(2049, std::max<int>(0, iTemp38 + 1));
			float fTemp83 = fTemp18 - fTemp19;
			float fTemp84 = fTemp83 * fVec2[(IOTA0 - iTemp82) & 2047] + fTemp81 * fVec2[(IOTA0 - iTemp80) & 2047] + fTemp79 * fVec2[(IOTA0 - iTemp78) & 2047] + fTemp77 * fVec2[(IOTA0 - iTemp76) & 2047] + fTemp75 * fVec2[(IOTA0 - iTemp74) & 2047] + fTemp73 * fVec2[(IOTA0 - iTemp72) & 2047] + fTemp71 * fVec2[(IOTA0 - iTemp70) & 2047] + fTemp37 + fVec2[(IOTA0 - iTemp69) & 2047] * fTemp67 + fVec2[(IOTA0 - iTemp64) & 2047] * fTemp62 + fVec2[(IOTA0 - iTemp59) & 2047] * fTemp57 + fVec2[(IOTA0 - iTemp54) & 2047] * fTemp52 + fVec2[(IOTA0 - iTemp49) & 2047] * fTemp47 + fVec2[(IOTA0 - iTemp44) & 2047] * fTemp42 + fVec2[(IOTA0 - iTemp39) & 2047] * fTemp20;
			fVec3[IOTA0 & 8191] = fTemp84;
			iRec44[0] = iSlow243 + 1103515245 * iRec44[1] + 12345;
			fRec43[0] = ((iTemp8) ? (((4.656613e-10f * float(iRec44[0])) > 0.0f) ? 1.0f : -1.0f) : fRec43[1]);
			iRec49[0] = iSlow244 + 1103515245 * iRec49[1] + 12345;
			fRec48[0] = fConst43 * float(iRec49[0]) + fConst41 * fRec48[1];
			fRec47[0] = fConst42 * fRec48[0] + fConst41 * fRec47[1];
			fRec46[0] = fConst42 * fRec47[0] + fConst41 * fRec46[1];
			fRec45[0] = fConst42 * fRec46[0] + fConst41 * fRec45[1];
			int iTemp85 = 1 - iVec0[1];
			float fTemp86 = ((iTemp85) ? 0.0f : fRec51[1] + fSlow246);
			fRec51[0] = fTemp86 - std::floor(fTemp86);
			int iTemp87 = std::max<int>(0, std::min<int>(int(65536.0f * fRec51[0]), 65535));
			float fTemp88 = ((iTemp85) ? 0.0f : fSlow260 + fRec53[1]);
			fRec53[0] = fTemp88 - std::floor(fTemp88);
			int iTemp89 = std::max<int>(0, std::min<int>(int(65536.0f * fRec53[0]), 65535));
			float fTemp90 = ((iTemp85) ? 0.0f : fSlow270 + fRec54[1]);
			fRec54[0] = fTemp90 - std::floor(fTemp90);
			int iTemp91 = std::max<int>(0, std::min<int>(int(65536.0f * fRec54[0]), 65535));
			float fTemp92 = std::min<float>(8e+03f, std::max<float>(8.0f, fConst0 * (std::min<float>(0.02f, fSlow287 * fTemp7 * (8.0f * fRec10[0] + 1.0f)) * (fSlow274 * (fSlow273 * ftbl1VhsLinSIG1[iTemp91] + fSlow272 * ftbl0VhsLinSIG0[iTemp91]) + fSlow264 * (fSlow263 * ftbl1VhsLinSIG1[iTemp89] + fSlow262 * ftbl0VhsLinSIG0[iTemp89]) + 0.07957747f * ((fSlow254 * ftbl1VhsLinSIG1[iTemp87] + fSlow253 * ftbl0VhsLinSIG0[iTemp87]) / fSlow245) + fConst44 * fRec45[0]) + 0.0058f + 0.0006802721f * fRec10[0] * fRec43[0])));
			float fTemp93 = fTemp92 + -1.499995f;
			int iTemp94 = int(fTemp93);
			int iTemp95 = std::min<int>(8192, std::max<int>(0, iTemp94 + 4));
			float fTemp96 = std::floor(fTemp93);
			float fTemp97 = fTemp92 + (-3.0f - fTemp96);
			float fTemp98 = fTemp92 + (-2.0f - fTemp96);
			float fTemp99 = fTemp92 + (-1.0f - fTemp96);
			float fTemp100 = fTemp92 - fTemp96;
			float fTemp101 = fTemp100 * fTemp99;
			float fTemp102 = fTemp101 * fTemp98;
			float fTemp103 = fTemp102 * fTemp97;
			int iTemp104 = std::min<int>(8192, std::max<int>(0, iTemp94 + 3));
			int iTemp105 = std::min<int>(8192, std::max<int>(0, iTemp94 + 2));
			int iTemp106 = std::min<int>(8192, std::max<int>(0, iTemp94 + 1));
			int iTemp107 = std::min<int>(8192, std::max<int>(0, iTemp94));
			float fTemp108 = fTemp92 + (-4.0f - fTemp96);
			fRec32[0] = fTemp15 * fRec32[1] + fTemp16 * (fTemp108 * (fTemp97 * (fTemp98 * (0.0052083335f * fVec3[(IOTA0 - iTemp107) & 8191] * fTemp99 - 0.020833334f * fTemp100 * fVec3[(IOTA0 - iTemp106) & 8191]) + 0.03125f * fTemp101 * fVec3[(IOTA0 - iTemp105) & 8191]) - 0.020833334f * fTemp102 * fVec3[(IOTA0 - iTemp104) & 8191]) + 0.0052083335f * fTemp103 * fVec3[(IOTA0 - iTemp95) & 8191]);
			fRec18[0] = fRec18[1] * fTemp15 + fRec32[0] * fTemp16;
			fRec9[0] = fRec18[0] * fTemp9 - (fRec9[2] * fSlow117 + fTemp6) / fSlow113;
			fRec8[0] = (fTemp6 + fRec9[0] * fSlow288 + fRec9[2] * fSlow115) / fSlow113 - (fRec8[2] * fSlow87 + fTemp5) / fSlow83;
			fRec3[0] = (fTemp5 + fRec8[0] * fSlow289 + fRec8[2] * fSlow85) / fSlow83 + fSlow57 * fRec5[0] * fRec4[0] - fConst9 * (fConst7 * fRec3[2] + fConst5 * fRec3[1]);
			fRec2[0] = fConst48 * (fRec3[2] + (fRec3[0] - 2.0f * fRec3[1])) - (fRec2[2] * fSlow40 + 2.0f * fRec2[1] * fSlow35) / fSlow39;
			fRec1[0] = (fRec2[2] + fRec2[0] + 2.0f * fRec2[1]) / fSlow39 - (fRec1[2] * fSlow38 + 2.0f * fSlow35 * fRec1[1]) / fSlow37;
			fRec0[0] = (fRec1[2] + fRec1[0] + 2.0f * fRec1[1]) / fSlow37 - (fRec0[2] * fSlow36 + 2.0f * fSlow35 * fRec0[1]) / fSlow34;
			output0[i0] = FAUSTFLOAT((fRec0[2] + fRec0[0] + 2.0f * fRec0[1]) / fSlow31);
			iRec60[0] = iSlow290 + 1103515245 * iRec60[1] + 12345;
			float fTemp109 = float(iRec60[0]);
			fVec6[0] = fTemp109;
			fRec59[0] = (4.656613e-10f * ((fTemp109 - fVec6[1]) / fTemp0) - fTemp3 * fRec59[1]) / fTemp2;
			float fTemp110 = fSlow86 * fRec61[1];
			float fTemp111 = fSlow116 * fRec62[1];
			iRec66[0] = iSlow291 + 1103515245 * iRec66[1] + 12345;
			int iTemp112 = std::fabs(4.656613e-10f * float(iRec66[0])) < fTemp13;
			iRec68[0] = iSlow292 + 1103515245 * iRec68[1] + 12345;
			fRec67[0] = ((iTemp112) ? 0.75f * std::fabs(4.656613e-10f * float(iRec68[0])) + 0.25f : fRec67[1]);
			fRec65[0] = std::max<float>(fSlow137 * fRec65[1], fRec67[0] * float(iTemp112));
			fRec64[0] = fConst30 * fRec65[0] + fConst24 * fRec64[1];
			float fTemp113 = std::exp(-(fConst32 * std::min<float>(2e+05f, std::max<float>(2e+02f, fSlow160 * (fSlow1 / (fSlow159 * std::max<float>(fRec19[0], 0.7f * fRec64[0]) * fTemp10 + 1e-07f))))));
			float fTemp114 = 1.0f - fTemp113;
			float fTemp115 = fTemp23 * (fTemp24 - std::atan(1.5707964f * (fTemp21 + fSlow206 * fRec40[0] * ((iSlow193) ? fTemp26 : fTemp27))));
			float fTemp116 = fSlow207 * (fTemp115 / fRec40[0]);
			float fTemp117 = std::fabs(-fTemp116);
			float fTemp118 = ((fTemp117 > fRec72[1]) ? fConst39 : fSlow211);
			fRec72[0] = fTemp117 * (1.0f - fTemp118) + fRec72[1] * fTemp118;
			float fTemp119 = std::exp(-(fConst32 * std::min<float>(fConst1, std::max<float>(3e+02f, fSlow238 * std::exp(-(fSlow225 * fRec72[0]))))));
			float fTemp120 = 1.0f - fTemp119;
			fRec73[0] = fTemp119 * fRec73[1] - fSlow207 * (fTemp115 * fTemp120 / fRec40[0]);
			fRec71[0] = fRec71[1] * fTemp119 + fRec73[0] * fTemp120;
			float fTemp121 = fRec71[0] + fTemp116;
			float fTemp122 = std::fabs(-fTemp121);
			float fTemp123 = ((fTemp122 > fRec70[1]) ? fConst40 : fSlow241);
			fRec70[0] = fTemp122 * (1.0f - fTemp123) + fRec70[1] * fTemp123;
			float fTemp124 = fTemp121 / (fSlow242 * fRec36[0] * fRec70[0] + 1.0f);
			float fTemp125 = fRec71[0] - fTemp124;
			fVec7[IOTA0 & 2047] = fTemp125;
			float fTemp126 = fTemp83 * fVec7[(IOTA0 - iTemp82) & 2047] + fTemp81 * fVec7[(IOTA0 - iTemp80) & 2047] + fTemp42 * fVec7[(IOTA0 - iTemp44) & 2047] + fTemp79 * fVec7[(IOTA0 - iTemp78) & 2047] + fTemp77 * fVec7[(IOTA0 - iTemp76) & 2047] + fTemp75 * fVec7[(IOTA0 - iTemp74) & 2047] + fTemp73 * fVec7[(IOTA0 - iTemp72) & 2047] + fTemp71 * fVec7[(IOTA0 - iTemp70) & 2047] + fRec71[0] + fTemp67 * fVec7[(IOTA0 - iTemp69) & 2047] + fTemp62 * fVec7[(IOTA0 - iTemp64) & 2047] + fTemp57 * fVec7[(IOTA0 - iTemp59) & 2047] + fTemp52 * fVec7[(IOTA0 - iTemp54) & 2047] + fTemp47 * fVec7[(IOTA0 - iTemp49) & 2047] + fTemp20 * fVec7[(IOTA0 - iTemp39) & 2047] - fTemp124;
			fVec8[IOTA0 & 8191] = fTemp126;
			fRec69[0] = fTemp113 * fRec69[1] + fTemp114 * (fTemp108 * (fTemp97 * (fTemp98 * (0.0052083335f * fTemp99 * fVec8[(IOTA0 - iTemp107) & 8191] - 0.020833334f * fTemp100 * fVec8[(IOTA0 - iTemp106) & 8191]) + 0.03125f * fTemp101 * fVec8[(IOTA0 - iTemp105) & 8191]) - 0.020833334f * fTemp102 * fVec8[(IOTA0 - iTemp104) & 8191]) + 0.0052083335f * fTemp103 * fVec8[(IOTA0 - iTemp95) & 8191]);
			fRec63[0] = fRec63[1] * fTemp113 + fRec69[0] * fTemp114;
			fRec62[0] = fTemp9 * fRec63[0] - (fSlow117 * fRec62[2] + fTemp111) / fSlow113;
			fRec61[0] = (fTemp111 + fRec62[0] * fSlow288 + fSlow115 * fRec62[2]) / fSlow113 - (fSlow87 * fRec61[2] + fTemp110) / fSlow83;
			fRec58[0] = (fTemp110 + fRec61[0] * fSlow289 + fSlow85 * fRec61[2]) / fSlow83 + fSlow57 * fRec4[0] * fRec59[0] - fConst9 * (fConst7 * fRec58[2] + fConst5 * fRec58[1]);
			fRec57[0] = fConst48 * (fRec58[2] + (fRec58[0] - 2.0f * fRec58[1])) - (fSlow40 * fRec57[2] + 2.0f * fSlow35 * fRec57[1]) / fSlow39;
			fRec56[0] = (fRec57[2] + fRec57[0] + 2.0f * fRec57[1]) / fSlow39 - (fSlow38 * fRec56[2] + 2.0f * fSlow35 * fRec56[1]) / fSlow37;
			fRec55[0] = (fRec56[2] + fRec56[0] + 2.0f * fRec56[1]) / fSlow37 - (fSlow36 * fRec55[2] + 2.0f * fSlow35 * fRec55[1]) / fSlow34;
			output1[i0] = FAUSTFLOAT((fRec55[2] + fRec55[0] + 2.0f * fRec55[1]) / fSlow31);
			iVec0[1] = iVec0[0];
			fRec4[1] = fRec4[0];
			fRec6[1] = fRec6[0];
			iRec7[1] = iRec7[0];
			fVec1[1] = fVec1[0];
			fRec5[1] = fRec5[0];
			iRec14[1] = iRec14[0];
			fRec13[1] = fRec13[0];
			fRec12[1] = fRec12[0];
			iRec15[1] = iRec15[0];
			iRec17[1] = iRec17[0];
			fRec16[1] = fRec16[0];
			fRec11[1] = fRec11[0];
			fRec10[1] = fRec10[0];
			iRec23[1] = iRec23[0];
			fRec22[1] = fRec22[0];
			fRec21[1] = fRec21[0];
			iRec24[1] = iRec24[0];
			iRec26[1] = iRec26[0];
			fRec25[1] = fRec25[0];
			fRec20[1] = fRec20[0];
			fRec19[1] = fRec19[0];
			iRec29[1] = iRec29[0];
			iRec31[1] = iRec31[0];
			fRec30[1] = fRec30[0];
			fRec28[1] = fRec28[0];
			fRec27[1] = fRec27[0];
			iRec35[1] = iRec35[0];
			fRec34[1] = fRec34[0];
			fRec33[1] = fRec33[0];
			fRec36[1] = fRec36[0];
			fRec40[1] = fRec40[0];
			fRec41[1] = fRec41[0];
			fRec39[1] = fRec39[0];
			fRec42[1] = fRec42[0];
			fRec38[1] = fRec38[0];
			fRec37[1] = fRec37[0];
			IOTA0 = IOTA0 + 1;
			iRec44[1] = iRec44[0];
			fRec43[1] = fRec43[0];
			iRec49[1] = iRec49[0];
			fRec48[1] = fRec48[0];
			fRec47[1] = fRec47[0];
			fRec46[1] = fRec46[0];
			fRec45[1] = fRec45[0];
			fRec51[1] = fRec51[0];
			fRec53[1] = fRec53[0];
			fRec54[1] = fRec54[0];
			fRec32[1] = fRec32[0];
			fRec18[1] = fRec18[0];
			fRec9[2] = fRec9[1];
			fRec9[1] = fRec9[0];
			fRec8[2] = fRec8[1];
			fRec8[1] = fRec8[0];
			fRec3[2] = fRec3[1];
			fRec3[1] = fRec3[0];
			fRec2[2] = fRec2[1];
			fRec2[1] = fRec2[0];
			fRec1[2] = fRec1[1];
			fRec1[1] = fRec1[0];
			fRec0[2] = fRec0[1];
			fRec0[1] = fRec0[0];
			iRec60[1] = iRec60[0];
			fVec6[1] = fVec6[0];
			fRec59[1] = fRec59[0];
			iRec66[1] = iRec66[0];
			iRec68[1] = iRec68[0];
			fRec67[1] = fRec67[0];
			fRec65[1] = fRec65[0];
			fRec64[1] = fRec64[0];
			fRec72[1] = fRec72[0];
			fRec73[1] = fRec73[0];
			fRec71[1] = fRec71[0];
			fRec70[1] = fRec70[0];
			fRec69[1] = fRec69[0];
			fRec63[1] = fRec63[0];
			fRec62[2] = fRec62[1];
			fRec62[1] = fRec62[0];
			fRec61[2] = fRec61[1];
			fRec61[1] = fRec61[0];
			fRec58[2] = fRec58[1];
			fRec58[1] = fRec58[0];
			fRec57[2] = fRec57[1];
			fRec57[1] = fRec57[0];
			fRec56[2] = fRec56[1];
			fRec56[1] = fRec56[0];
			fRec55[2] = fRec55[1];
			fRec55[1] = fRec55[0];
		}
	}

};

#endif
