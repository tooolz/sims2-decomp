// Experiment: real bases, member fn declared but not defined in this TU.
#include "cTSAudioEvent.h"

class EA : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    EA(uint32 id);
    virtual ~EA();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
EA::EA(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}
EA::~EA() {}

class EB : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    EB(uint32 id) throw();
    virtual ~EB();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
EB::EB(uint32 id) throw() : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}
EB::~EB() {}

class EC : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    EC(uint32 id);
    virtual ~EC() throw();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
EC::EC(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}
EC::~EC() throw() {}