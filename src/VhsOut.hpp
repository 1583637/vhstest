/* ------------------------------------------------------------
name: "VHS Linear Track + Generation Loss"
version: "0.4.1"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsOut -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __VhsOut_H__
#define  __VhsOut_H__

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
#define FAUSTCLASS VhsOut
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

class VhsOutSIG0 {
	
  private:
	
	int iVec1[2];
	int iRec1[2];
	
  public:
	
	int getNumInputsVhsOutSIG0() {
		return 0;
	}
	int getNumOutputsVhsOutSIG0() {
		return 1;
	}
	
	void instanceInitVhsOutSIG0(int sample_rate) {
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			iVec1[l2] = 0;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			iRec1[l3] = 0;
		}
	}
	
	void fillVhsOutSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = i1 + 1) {
			iVec1[0] = 1;
			iRec1[0] = (iVec1[1] + iRec1[1]) % 65536;
			table[i1] = std::sin(9.58738e-05f * float(iRec1[0]));
			iVec1[1] = iVec1[0];
			iRec1[1] = iRec1[0];
		}
	}

};

static VhsOutSIG0* newVhsOutSIG0() { return (VhsOutSIG0*)new VhsOutSIG0(); }
static void deleteVhsOutSIG0(VhsOutSIG0* dsp) { delete dsp; }

static float ftbl0VhsOutSIG0[65536];
static float VhsOut_faustpower2_f(float value) {
	return value * value;
}

class VhsOut : public dsp {
	
 private:
	
	FAUSTFLOAT fHslider0;
	FAUSTFLOAT fHslider1;
	int iVec0[2];
	int fSampleRate;
	float fConst1;
	float fConst2;
	FAUSTFLOAT fHslider2;
	float fRec0[2];
	FAUSTFLOAT fEntry0;
	float fConst3;
	float fRec2[2];
	FAUSTFLOAT fHslider3;
	float fRec3[2];
	FAUSTFLOAT fHslider4;
	float fRec4[2];
	float fConst4;
	float fConst5;
	float fRec5[2];
	FAUSTFLOAT fHslider5;
	float fRec6[2];
	float fConst6;
	float fConst8;
	float fConst10;
	float fConst12;
	int iRec8[2];
	float fRec7[3];
	FAUSTFLOAT fHslider6;
	float fRec9[2];
	float fConst13;
	FAUSTFLOAT fHslider7;
	float fRec10[2];
	float fConst14;
	float fRec11[2];
	float fRec12[2];
	FAUSTFLOAT fHslider8;
	float fRec13[2];
	float fConst15;
	float fConst16;
	float fRec15[2];
	float fRec14[3];
	FAUSTFLOAT fHslider9;
	float fRec16[2];
	FAUSTFLOAT fHslider10;
	float fRec17[2];
	
 public:
	VhsOut() {}

	void metadata(Meta* m) { 
		m->declare("analyzers.lib/amp_follower_ar:author", "Jonatan Liljedahl, revised by Romain Michon");
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.2.0");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/tabulateNd", "Copyright (C) 2023 Bart Brouns <bart@magnetophon.nl>");
		m->declare("basics.lib/version", "1.12.0");
		m->declare("compile_options", "-a /mnt/user-data/outputs/_vst_work/proj/faust/arch_min.cpp -lang cpp -ct 1 -cn VhsOut -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("description", "Cascade of up to 8 VHS copies (linear track or Hi-Fi FM), each with its own deck, tape wear and damage history");
		m->declare("filename", "VhsOut.dsp");
		m->declare("filters.lib/fir:author", "Julius O. Smith III");
		m->declare("filters.lib/fir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/fir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/iir:author", "Julius O. Smith III");
		m->declare("filters.lib/iir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/name", "Faust Filters Library");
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
		VhsOutSIG0* sig0 = newVhsOutSIG0();
		sig0->instanceInitVhsOutSIG0(sample_rate);
		sig0->fillVhsOutSIG0(65536, ftbl0VhsOutSIG0);
		deleteVhsOutSIG0(sig0);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		float fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
		fConst1 = 44.1f / fConst0;
		fConst2 = 1.0f - fConst1;
		fConst3 = 1.0f / fConst0;
		fConst4 = std::exp(-(4.0f / fConst0));
		fConst5 = std::exp(-(1e+02f / fConst0));
		fConst6 = 0.45f * fConst0;
		float fConst7 = std::tan(18.849556f / fConst0);
		fConst8 = 2.0f * (1.0f - 1.0f / VhsOut_faustpower2_f(fConst7));
		float fConst9 = 1.0f / fConst7;
		fConst10 = (fConst9 + -1.4142135f) / fConst7 + 1.0f;
		float fConst11 = (fConst9 + 1.4142135f) / fConst7 + 1.0f;
		fConst12 = 1.0f / fConst11;
		fConst13 = 0.06f / fConst11;
		fConst14 = 2.0f / fConst0;
		fConst15 = 3.1415927f / fConst0;
		fConst16 = std::exp(-(1428.5714f / fConst0));
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = FAUSTFLOAT(0.5f);
		fHslider1 = FAUSTFLOAT(4.0f);
		fHslider2 = FAUSTFLOAT(0.03f);
		fEntry0 = FAUSTFLOAT(1.0f);
		fHslider3 = FAUSTFLOAT(0.5f);
		fHslider4 = FAUSTFLOAT(0.5f);
		fHslider5 = FAUSTFLOAT(-52.0f);
		fHslider6 = FAUSTFLOAT(0.3f);
		fHslider7 = FAUSTFLOAT(0.0f);
		fHslider8 = FAUSTFLOAT(4e+03f);
		fHslider9 = FAUSTFLOAT(-9e+01f);
		fHslider10 = FAUSTFLOAT(0.0f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iVec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec0[l1] = 0.0f;
		}
		for (int l4 = 0; l4 < 2; l4 = l4 + 1) {
			fRec2[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			fRec3[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			fRec4[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec5[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 2; l8 = l8 + 1) {
			fRec6[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			iRec8[l9] = 0;
		}
		for (int l10 = 0; l10 < 3; l10 = l10 + 1) {
			fRec7[l10] = 0.0f;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fRec9[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 2; l12 = l12 + 1) {
			fRec10[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 2; l13 = l13 + 1) {
			fRec11[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 2; l14 = l14 + 1) {
			fRec12[l14] = 0.0f;
		}
		for (int l15 = 0; l15 < 2; l15 = l15 + 1) {
			fRec13[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 2; l16 = l16 + 1) {
			fRec15[l16] = 0.0f;
		}
		for (int l17 = 0; l17 < 3; l17 = l17 + 1) {
			fRec14[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 2; l18 = l18 + 1) {
			fRec16[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 2; l19 = l19 + 1) {
			fRec17[l19] = 0.0f;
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
	
	virtual VhsOut* clone() {
		return new VhsOut();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("VHS Linear Track + Generation Loss");
		ui_interface->openVerticalBox("Buzz");
		ui_interface->addHorizontalSlider("Field-rate AM", &fHslider3, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("Follows Signal", &fHslider4, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider9, "unit", "dB");
		ui_interface->addHorizontalSlider("Head-Switch Rasp, Hi-Fi", &fHslider9, FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fHslider8, "unit", "Hz");
		ui_interface->addHorizontalSlider("Rasp Tone", &fHslider8, FAUSTFLOAT(4e+03f), FAUSTFLOAT(5e+02f), FAUSTFLOAT(1.2e+04f), FAUSTFLOAT(1e+01f));
		ui_interface->addHorizontalSlider("Signal Bleed (ring)", &fHslider2, FAUSTFLOAT(0.03f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.3f), FAUSTFLOAT(0.001f));
		ui_interface->declare(&fHslider7, "unit", "cents");
		ui_interface->addHorizontalSlider("Whine Detune", &fHslider7, FAUSTFLOAT(0.0f), FAUSTFLOAT(-2.4e+03f), FAUSTFLOAT(2e+02f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fHslider5, "unit", "dB");
		ui_interface->addHorizontalSlider("Whine Level", &fHslider5, FAUSTFLOAT(-52.0f), FAUSTFLOAT(-9e+01f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->addHorizontalSlider("Whine Wander", &fHslider6, FAUSTFLOAT(0.3f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Deck");
		ui_interface->declare(&fHslider10, "unit", "dB");
		ui_interface->addHorizontalSlider("Output", &fHslider10, FAUSTFLOAT(0.0f), FAUSTFLOAT(-24.0f), FAUSTFLOAT(12.0f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fEntry0, "style", "menu{'PAL':0;'NTSC':1}");
		ui_interface->addNumEntry("Standard", &fEntry0, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("Generation History");
		ui_interface->addHorizontalSlider("Generations", &fHslider1, FAUSTFLOAT(4.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(8.0f), FAUSTFLOAT(1.0f));
		ui_interface->addHorizontalSlider("Hi-Fi Copies", &fHslider0, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		float fSlow0 = float(fHslider0);
		float fSlow1 = float(fHslider1);
		float fSlow2 = fConst1 * float(fHslider2);
		int iSlow3 = int(float(fEntry0));
		float fSlow4 = fConst3 * ((iSlow3) ? 59.94f : 5e+01f);
		float fSlow5 = fConst1 * float(fHslider3);
		float fSlow6 = fConst1 * float(fHslider4);
		float fSlow7 = fConst1 * std::pow(1e+01f, 0.05f * float(fHslider5));
		float fSlow8 = fConst1 * float(fHslider6);
		float fSlow9 = fConst1 * float(fHslider7);
		float fSlow10 = ((iSlow3) ? 15734.27f : 15625.0f);
		float fSlow11 = fConst1 * float(fHslider8);
		float fSlow12 = fConst1 * std::pow(1e+01f, 0.05f * float(fHslider9));
		float fSlow13 = fConst1 * std::pow(1e+01f, 0.05f * float(fHslider10));
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			iVec0[0] = 1;
			fRec0[0] = fSlow2 + fConst2 * fRec0[1];
			float fTemp0 = float(input1[i0]);
			float fTemp1 = float(input0[i0]);
			float fTemp2 = fTemp1 + fTemp0;
			int iTemp3 = 1 - iVec0[1];
			float fTemp4 = ((iTemp3) ? 0.0f : fRec2[1] + fSlow4);
			fRec2[0] = fTemp4 - std::floor(fTemp4);
			fRec3[0] = fSlow5 + fConst2 * fRec3[1];
			fRec4[0] = fSlow6 + fConst2 * fRec4[1];
			float fTemp5 = std::fabs(0.5f * fTemp2);
			float fTemp6 = ((fTemp5 > fRec5[1]) ? fConst5 : fConst4);
			fRec5[0] = fTemp5 * (1.0f - fTemp6) + fRec5[1] * fTemp6;
			fRec6[0] = fSlow7 + fConst2 * fRec6[1];
			iRec8[0] = 1103515245 * iRec8[1] + 12345;
			float fTemp7 = float(iRec8[0]);
			fRec7[0] = 4.656613e-10f * fTemp7 - fConst12 * (fConst10 * fRec7[2] + fConst8 * fRec7[1]);
			fRec9[0] = fSlow8 + fConst2 * fRec9[1];
			fRec10[0] = fSlow9 + fConst2 * fRec10[1];
			float fTemp8 = std::min<float>(fConst6, fSlow10 * std::pow(2.0f, 0.00083333335f * fRec10[0]) * (fConst13 * fRec9[0] * (fRec7[2] + fRec7[0] + 2.0f * fRec7[1]) + 1.0f));
			float fTemp9 = ((iTemp3) ? 0.0f : fRec11[1] + fConst14 * fTemp8);
			fRec11[0] = fTemp9 - std::floor(fTemp9);
			float fTemp10 = ((iTemp3) ? 0.0f : fRec12[1] + fConst3 * fTemp8);
			fRec12[0] = fTemp10 - std::floor(fTemp10);
			float fTemp11 = (ftbl0VhsOutSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec12[0]), 65535))] + 0.35f * ftbl0VhsOutSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec11[0]), 65535))] * float((2.0f * fTemp8) < fConst6)) * (fRec6[0] * (4.0f * fRec5[0] * fRec4[0] + 1.0f) * (0.6f * fRec3[0] * ftbl0VhsOutSIG0[std::max<int>(0, std::min<int>(int(65536.0f * fRec2[0]), 65535))] + 1.0f) + 0.5f * fTemp2 * fRec0[0]);
			fRec13[0] = fSlow11 + fConst2 * fRec13[1];
			float fTemp12 = std::tan(fConst15 * fRec13[0]);
			float fTemp13 = 1.0f / fTemp12;
			float fTemp14 = (fTemp13 + 1.4142135f) / fTemp12 + 1.0f;
			fRec15[0] = fConst16 * fRec15[1] + float((fRec2[0] - fRec2[1]) < 0.0f);
			fRec14[0] = 4.656613e-10f * fRec15[0] * fTemp7 - (fRec14[2] * ((fTemp13 + -1.4142135f) / fTemp12 + 1.0f) + 2.0f * fRec14[1] * (1.0f - 1.0f / VhsOut_faustpower2_f(fTemp12))) / fTemp14;
			fRec16[0] = fSlow12 + fConst2 * fRec16[1];
			float fTemp15 = fRec16[0] * (fRec14[2] + fRec14[0] + 2.0f * fRec14[1]) / fTemp14;
			fRec17[0] = fSlow13 + fConst2 * fRec17[1];
			output0[i0] = FAUSTFLOAT(fRec17[0] * (fTemp15 + fTemp1 + fTemp11));
			output1[i0] = FAUSTFLOAT(fRec17[0] * (fTemp15 + fTemp0 + fTemp11));
			iVec0[1] = iVec0[0];
			fRec0[1] = fRec0[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec4[1] = fRec4[0];
			fRec5[1] = fRec5[0];
			fRec6[1] = fRec6[0];
			iRec8[1] = iRec8[0];
			fRec7[2] = fRec7[1];
			fRec7[1] = fRec7[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fRec12[1] = fRec12[0];
			fRec13[1] = fRec13[0];
			fRec15[1] = fRec15[0];
			fRec14[2] = fRec14[1];
			fRec14[1] = fRec14[0];
			fRec16[1] = fRec16[0];
			fRec17[1] = fRec17[0];
		}
	}

};

#endif
