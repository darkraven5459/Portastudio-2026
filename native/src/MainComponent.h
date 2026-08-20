# MainComponent.h - UI skeleton (JUCE integration placeholder)

#pragma once

#include <string>
#include <vector>

class MainComponent {
public:
    MainComponent();
    ~MainComponent();

    // Initialize UI components and hook them to the audio engine
    void initialize();

    // Transport controls
    void play();
    void stop();
    void record();

    // Mixer visibility
    void toggleMixer();

    // Add channel
    void showAddChannelDialog();

private:
    bool mixerVisible = false;
    // TODO: store UI widgets (JUCE Components) when integrating
};
