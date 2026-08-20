# Design and architecture

This document describes the high-level design for Portastudio-2026. The goal is to keep each part high-quality, well-documented, and testable.

1) Overall approach
- Platform: Native desktop using JUCE (C++). JUCE provides cross-platform audio device APIs, plugin hosting, DSP helpers, and GUI components.
- Build: CMake (recommended), with an option to use Projucer for older workflows.

2) Main components
- AudioEngine
  - Manages audio devices and global audio callbacks.
  - Maintains the audio graph (AudioProcessorGraph) with per-track effect chains.
  - Responsible for sample-rate and buffer-size negotiation, thread-safety, and lock-free message passing for meter updates.
- Track model
  - Per-track buffers/regions, armed state, input selection, mute/solo/record-enable flags.
  - Properties: name, type (guitar/bass/vocals), gain, pan, fader level, effectsChain (ordered list), preset reference.
- Mixer
  - Hidden by default. Toggled with a Mixer button. When opened, shows all channels with faders, pan, mute/solo, EQ, FX chain UI and meters.
- Effects framework
  - Each effect is an AudioProcessor-like object exposing a parameter list and a lightweight UI component (knobs).
  - Effects included: fuzz, overdrive, distortion (wave-shapers), chorus (LFO+delay), delay (tap/delay-time/feedback), pitch shifter (delay/fft/granular), parametric EQ, amp models (non-linear models + tone stacks), cab models (convolution with IRs).
  - Effects are serially connected in order.
- Presets
  - Chain presets (list of effect instances + parameter values) and single-effect presets.
  - Stored as JSON, with metadata and relative paths for IR files.

3) Data formats
- Project file: JSON containing project metadata, tracks, regions, file references, and active presets.
- Preset JSON example:
  {
    "name": "Guitar Crunch Chain",
    "type": "chain",
    "created_by": "user",
    "effects": [
      {"id": "fuzz", "params": {"drive":0.8, "tone":0.6}},
      {"id": "amp_small", "params": {"gain":0.7}},
      {"id": "cab_ir", "params": {"ir":"resources/irs/4x12.wav"}}
    ]
  }

4) UI behavior
- Main screen: transport (record/play/stop), timeline with regions, Add Channel button.
- Add Channel: modal with options Guitar, Bass, Audio/Vocals. Each type loads a default chain and sensible fader/pan defaults.
- Mixer: toggleable panel showing channels; each channel has name, add-fx button under the name, fader, pan, mute/solo, record-arm, level meter, and small effect-chain indicator.
- Add FX flow: clicking add-fx shows a library; selecting an effect appends it to the chain. Each effect opens a small panel with rotary knobs.

5) Performance considerations
- Use lock-free FIFOs for meter and UI updates; perform DSP in real-time audio thread.
- Avoid heap allocations in audio thread; pre-allocate necessary buffers.
- Provide CPU/latency meters and an option to freeze tracks or render to disk.

6) Testing and quality
- Unit tests for DSP building blocks (filters, waveshapers, LFOs).
- Integration tests for recording/playback loops and file I/O.
- Continuous integration: add workflows for building on Linux/Windows/macOS.

7) Roadmap
- MVP: audio engine, multitrack recording, mixer UI, at least 3 effects (fuzz, delay, EQ), presets.
- Phase 2: chorus, pitch shifter, amp/cab models, advanced EQ, plugin hosting (VST/AU).
- Phase 3: automation, non-destructive editing, advanced sample-editor, MIDI support.

