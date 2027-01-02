// nGZSceneDBAnim::cChannelTypeQ::InstanceUnknown. It lives in its own unit because
// cChannelTypeQ::Instance() in src/sg/cChannelTypes.cpp is inlined into it whenever
// that definition is visible here. The class declaration below repeats the one in
// src/sg/cChannelTypes.cpp; only the two static members matter for this function.
#include "IGZUnknown.h"

namespace nGZSceneDBAnim {

class cIChannelTypeQ;  // guess

class cChannelTypeQ {  // guess
public:
    static cIChannelTypeQ* Instance();
    static cIGZUnknown* InstanceUnknown();  // guess
};

cIGZUnknown* cChannelTypeQ::InstanceUnknown() {  // guess
    cIChannelTypeQ* instance = Instance();
    if (!instance) return 0;
    // The game reads the sub-object offset dynamically from the per-object table in
    // the first member of the instance instead of encoding a constant; the value is
    // negative for this class, so the returned pointer lies before the instance.
    return (cIGZUnknown*)((char*)instance + *(int*)(*(char**)instance + 4));
}

}  // namespace nGZSceneDBAnim
