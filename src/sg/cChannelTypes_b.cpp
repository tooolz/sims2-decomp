// InstanceUnknown for cChannelTypeF1. It lives in its own unit because the Instance definition in
// src/sg/cChannelTypes.cpp gets inlined into it when the definition is visible there, while the game
// keeps a call to Instance (see the cGZSndEa_b.cpp precedent for the same problem).
#include "IGZUnknown.h"

namespace nGZSceneDBAnim {

class cIChannelTypeF1;

class cChannelTypeF1 {  // guess: minimal redeclaration, the real class is in src/sg/cChannelTypes.cpp
public:
    static cIChannelTypeF1* Instance();
    static cIGZUnknown* InstanceUnknown();
};

cIGZUnknown* cChannelTypeF1::InstanceUnknown() {
    cIChannelTypeF1* p = Instance();
    if (!p) return 0;
    // The game returns the object plus the value stored at offset 4 of the pointer in its first
    // field (the secondary vtable offset), so cast through that adjustment.
    int* header = *reinterpret_cast<int**>(p);
    return reinterpret_cast<cIGZUnknown*>(reinterpret_cast<char*>(p) + header[1]);
}

}  // namespace nGZSceneDBAnim