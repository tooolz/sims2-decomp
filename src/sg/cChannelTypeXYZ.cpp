#include "IGZUnknown.h"

// The static InstanceUnknown accessor for cChannelTypeXYZ (returns the
// cIGZUnknown view of the singleton channel-type object).
//
// This lives in its own source file on purpose: the matching Instance()
// definition is in src/sg/cChannelTypes.cpp, and InstanceUnknown only sees the
// declaration of Instance(). Keeping the definition out of this translation unit
// makes the compiler emit a real call to Instance() instead of inlining it,
// which is what the game's code does (a call plus a short virtual-base
// adjustment tail, about 20 bytes).

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Serializable03();  // guess
};

namespace nGZSceneDBAnim {

class cIChannelType : public virtual cIGZPersistSerializable2 {
public:
    virtual void ChannelType00();  // guess
};

class cIChannelTypeF3 : public virtual cIChannelType {};

class cIChannelTypeXYZ : public virtual cIChannelTypeF3 {};

class cChannelTypeXYZ {
public:
    static cIChannelTypeXYZ* Instance();  // guess
    static cIGZUnknown* InstanceUnknown();  // guess
};

cIGZUnknown* cChannelTypeXYZ::InstanceUnknown() {
    cIChannelTypeXYZ* instance = Instance();
    if (!instance) return 0;
    return static_cast<cIGZUnknown*>(instance);
}

}  // namespace nGZSceneDBAnim