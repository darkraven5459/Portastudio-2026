#include "MainComponent.h"
#include <iostream>

MainComponent::MainComponent() {}
MainComponent::~MainComponent() {}

void MainComponent::initialize() {
    std::cout << "MainComponent initialize - hook up to AudioEngine and create widgets\n";
}

void MainComponent::play() {
    std::cout << "Transport: Play\n";
}

void MainComponent::stop() {
    std::cout << "Transport: Stop\n";
}

void MainComponent::record() {
    std::cout << "Transport: Record\n";
}

void MainComponent::toggleMixer() {
    mixerVisible = !mixerVisible;
    std::cout << "Mixer visible: " << (mixerVisible?"yes":"no") << "\n";
}

void MainComponent::showAddChannelDialog() {
    std::cout << "Show Add Channel dialog (Guitar/Bass/Audio)\n";
}
