#include "Track.h"
#include <sstream>
#include <iostream>

Track::Track(int id_, const std::string& name_, const std::string& type_)
: id(id_), name(name_), type(type_) {}

int Track::getId() const { return id; }
const std::string& Track::getName() const { return name; }

void Track::setArm(bool a) { armed = a; }
bool Track::isArmed() const { return armed; }

void Track::setMute(bool m) { muted = m; }
bool Track::isMuted() const { return muted; }

void Track::addEffect(const EffectInstance& fx) {
    effectsChain.push_back(fx);
}

void Track::removeEffect(size_t index) {
    if (index < effectsChain.size()) effectsChain.erase(effectsChain.begin()+index);
}

std::string Track::serializeToJson() const {
    std::ostringstream ss;
    ss << "{\n";
    ss << "  \"id\": " << id << ",\n";
    ss << "  \"name\": \"" << name << "\",\n";
    ss << "  \"type\": \"" << type << "\",\n";
    ss << "  \"armed\": " << (armed?"true":"false") << ",\n";
    ss << "  \"muted\": " << (muted?"true":"false") << "\n";
    ss << "}";
    return ss.str();
}
