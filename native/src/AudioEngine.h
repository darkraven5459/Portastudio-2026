#pragma once

#include <string>
#include <vector>
#include <memory>

// AudioEngine: high-level interface for audio device management, audio graph, and recording
// Implementation should use JUCE's AudioDeviceManager and AudioProcessorGraph.

class AudioEngine {
public:
    AudioEngine();
    ~AudioEngine();

    // Initialize audio device and engine; must be called from main thread
    bool initialize();

    // Shut down audio engine and release devices
    void shutdown();

    // Create a new track and return its id
    int createTrack(const std::string& name, const std::string& type);

    // Start/stop recording for the entire session (multitrack to disk)
    bool startRecording(const std::string& projectPath);
    void stopRecording();

    // Poll meters (lock-free patterns preferred)
    void pollMeters();

    // TODO: expose methods for adding/removing FX, serializing state, etc.

private:
    struct Impl;
    std::unique_ptr<Impl> impl;
};
