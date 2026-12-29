// diagnostic variants
#include "cTSAudioEvent.h"

// Variant: inits in body, then call.
cTSAudioEvent::cTSAudioEvent(uint32 id) {
    mRefCount = 0;
    mUnknown28 = 0xdb53383b;
    mUnknown2c = 0;
    mSelection = 0;
    EventUnknown05(id);
}