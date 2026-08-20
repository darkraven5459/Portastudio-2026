#include "Fuzz.h"
#include <algorithm>

Fuzz::Fuzz() {}

void Fuzz::prepare(double sampleRate, int maximumBlockSize) {
    sr = sampleRate;
}

void Fuzz::processBlock(float* data, int numSamples, int numChannels) {
    // Simple per-sample waveshaping using tanh, with drive controlling input gain
    const float driveGain = 1.0f + drive * 30.0f; // rough scaling
    for (int i = 0; i < numSamples * numChannels; ++i) {
        float x = data[i] * driveGain;
        // soft clipping via tanh
        float y = std::tanh(x);
        // apply simple tone: low-pass mixing with original (cheap emulation)
        float out = (1.0f - tone) * y + tone * data[i];
        // prevent denormals
        if (std::abs(out) < 1e-12f) out = 0.0f;
        data[i] = out;
    }
}

void Fuzz::setParameter(const std::string& name, float value) {
    if (name == "drive") {
        drive = std::clamp(value, 0.0f, 1.0f);
    } else if (name == "tone") {
        tone = std::clamp(value, 0.0f, 1.0f);
    }
}

float Fuzz::getParameter(const std::string& name) const {
    if (name == "drive") return drive;
    if (name == "tone") return tone;
    return 0.0f;
}
