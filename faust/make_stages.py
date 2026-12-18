#!/usr/bin/env python3
"""Split faust/vhs_linear_cascade.dsp into the three DSP blocks the plugin chains together
and generate their C++ (needs the Faust compiler, 2.70 or newer).

    python faust/make_stages.py [path-to-faust]

The plugin only runs the generations that are switched on, and only the Linear or Hi-Fi
version of each, so CPU use follows the Generations setting instead of always paying for 8.
"""
import os, re, subprocess, sys

here = os.path.dirname(os.path.abspath(__file__))
root = os.path.dirname(here)
faust = sys.argv[1] if len(sys.argv) > 1 else "faust"
src = open(os.path.join(here, "vhs_linear_cascade.dsp")).read()

m = re.search(r"^process\s*=.*$", src, re.M)
assert m, "no process line found"
base = src[:m.start()]

variants = {
    "VhsLin": "gi = int(hslider(\"Gen Index\", 0, 0, 7, 1));\nprocess = stageL(gi);\n",
    "VhsHif": "gi = int(hslider(\"Gen Index\", 0, 0, 7, 1));\nprocess = stageH(gi);\n",
    # attach() keeps the two global sliders in this block's control list without changing the audio
    "VhsOut": "process = buzzStage : par(k, 2, *(outTrim)) : par(k, 2, attach(attach(_, gens), hifiMix));\n",
}
os.makedirs(os.path.join(root, "build_faust"), exist_ok=True)
for cls, proc in variants.items():
    dsp_path = os.path.join(root, "build_faust", cls + ".dsp")
    open(dsp_path, "w").write(base + proc)
    out = os.path.join(root, "src", cls + ".hpp")
    subprocess.run([faust, "-lang", "cpp", "-cn", cls, "-a", os.path.join(here, "arch_min.cpp"), dsp_path, "-o", out], check=True)
    print("generated", out)
