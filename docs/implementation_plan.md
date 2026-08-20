# Implementation plan - next steps

This file lists concrete implementation tasks I've started and will complete incrementally. Each task will be split into small commits and issues where applicable.

Immediate tasks (in-progress)
- AudioEngine: initialize JUCE AudioDeviceManager, create AudioProcessorGraph, implement per-track nodes and routing.
- Disk streaming: per-track writers (WAV) with safe, lock-free buffering.
- UI: MainComponent with Transport, Add Channel dialog and Mixer toggle button. Mixer panel will be hidden by default.
- Effects framework: EffectBase interface and Fuzz effect implementation (simple waveshaper). Add API for parameter serialization.

Next tasks
- Implement Delay and EQ effects
- Preset manager (JSON import/export)
- Add Channel modal default chains
- Implement meters and lock-free meter transport to UI
- Add unit tests for DSP components

I'll push incremental, compileable code where possible and keep each change small so you can review.
