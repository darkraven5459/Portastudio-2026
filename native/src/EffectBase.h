#pragma once
#include <string>

// EffectBase: simple abstract effect interface for the audio thread.
// Concrete effects must implement prepare(), processBlock(), and parameter handling.

class EffectBase {
public:
    virtual ~EffectBase() = default;

    // Configure sample rate and block size
    virtual void prepare(double sampleRate, int maximumBlockSize) = 0;

    // Process in-place interleaved audio data (numChannels channels)
    virtual void processBlock(float* data, int numSamples, int numChannels) = 0;

    // Set parameter by name
    virtual void setParameter(const std::string& name, float value) = 0;

    // Get parameter
    virtual float getParameter(const std::string& name) const = 0;
};
