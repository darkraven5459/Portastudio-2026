#pragma once
#include "EffectBase.h"
#include <vector>
#include <string>
#include <cmath>

// Fuzz effect: simple waveshaping fuzz using tanh non-linearity with drive and tone.
class Fuzz : public EffectBase {
public:
    Fuzz();
    ~Fuzz() override = default;

    void prepare(double sampleRate, int maximumBlockSize) override;
    void processBlock(float* data, int numSamples, int numChannels) override;

    void setParameter(const std::string& name, float value) override;
    float getParameter(const std::string& name) const override;

private:
    double sr = 44100.0;
    float drive = 0.5f; // 0..1
    float tone = 0.5f;  // simple tone control placeholder
};
