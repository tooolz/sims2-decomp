// cTSAudioEvent constructors.
#include "cTSAudioEvent.h"

cTSAudioEvent::cTSAudioEvent()
    : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {}

cTSAudioEvent::cTSAudioEvent(uint32 id)
    : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}