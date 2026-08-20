# Portastudio-2026

Recording software inspired by an 80's/90's Tascam or Fostex multitrack cassette recorder. This project aims to provide a high-quality, low-latency desktop DAW focused on a simple analog-style workflow for home use and small bands.

Short version (recommendation):
- Target: Native desktop using JUCE (C++) for reliable low-latency audio, plugin hosting, and cross-platform support.
- MVP: multitrack recording, input selector, toggleable analog-style mixer with per-channel faders/pan/EQ, effect chains (fuzz/overdrive/dist/chorus/delay/pitch-shift/EQ/amp/cab), save/load presets, audio meters.

What I added now:
- README.md (this file)
- docs/design.md — high-level architecture, data formats, and design decisions
- native/ — initial native scaffold (CMake + source placeholders and headers describing interfaces)
- presets/ — folder to store effect/chain presets
- .gitignore, LICENSE (MIT)

How to proceed (dev workflow):
1. Install JUCE (https://juce.com) and set up CMake integration or Projucer.
2. Open native/ with your chosen IDE (CLion, Visual Studio, Xcode) and implement the AudioEngine using JUCE's AudioDeviceManager and AudioProcessorGraph.
3. Implement Track and Mixer UI using JUCE Sliders (rotary) and custom LookAndFeel for analog style.

If you want, I can now:
- Create issues for the roadmap and start implementing the audio engine and one effect (fuzz) with working code.
- Or produce a Web/Electron prototype instead (slower audio, faster UI).

License: MIT — see LICENSE file.
