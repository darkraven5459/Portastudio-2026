#pragma once
#include <string>
#include <vector>

struct EffectInstance {
    std::string id; // e.g. "fuzz", "delay", "eq"
    // parameters as key/value pairs will be stored in JSON in runtime
};

class Track {
public:
    Track(int id, const std::string& name, const std::string& type);

    int getId() const;
    const std::string& getName() const;

    void setArm(bool arm);
    bool isArmed() const;

    void setMute(bool mute);
    bool isMuted() const;

    void addEffect(const EffectInstance& fx);
    void removeEffect(size_t index);

    // Serialization helpers
    std::string serializeToJson() const;

private:
    int id;
    std::string name;
    std::string type; // guitar, bass, vocals

    bool armed = false;
    bool muted = false;

    float fader = 0.0f;
    float pan = 0.0f;

    std::vector<EffectInstance> effectsChain;
};
