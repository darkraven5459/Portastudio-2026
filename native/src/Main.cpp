// Updated Main.cpp to show how the components tie together (placeholder)

#include <iostream>
#include "AudioEngine.h"
#include "MainComponent.h"
#include "Fuzz.h"

int main() {
    std::cout << "Portastudio-2026 - starting placeholder app\n";

    AudioEngine engine;
    if (!engine.initialize()) {
        std::cerr << "Failed to initialize audio engine\n";
        return 1;
    }

    MainComponent ui;
    ui.initialize();

    // Create a track and add a fuzz effect (demonstration of APIs)
    int trackId = engine.createTrack("Guitar 1", "guitar");
    Fuzz fuzz;
    fuzz.prepare(44100.0, 512);
    fuzz.setParameter("drive", 0.7f);
    fuzz.setParameter("tone", 0.4f);

    std::cout << "Created track id: " << trackId << " with fuzz preset\n";

    // Placeholder run loop
    std::cout << "Exiting placeholder main. Integrate JUCE Application to run GUI and audio callbacks.\n";

    engine.shutdown();
    return 0;
}
