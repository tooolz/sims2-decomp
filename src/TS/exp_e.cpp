// Experiment E: does a member with a user-provided constructor trigger the
// call-form __EH_prolog for the derived constructor?
#include "cTSAudioEvent.h"

// YA: real bases + a cRefHolder member (user-provided ctor + dtor), empty body.
class YA : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    YA(uint32 id);
    virtual ~YA();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cRefHolder<cTSObjectSelection> mFoo;  // guess
};
YA::YA(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0) {}
YA::~YA() {}

// YB: same member + a call to a declared-only virtual in the body.
class YB : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    YB(uint32 id);
    virtual ~YB();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cRefHolder<cTSObjectSelection> mFoo;  // guess
};
YB::YB(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0) {
    EventUnknown05(id);
}
YB::~YB() {}

// YC: member with a user-provided ctor but a trivial destructor.
struct TrivialDtor {  // guess
    TrivialDtor() : mValue(0) {}
    uint32 mValue;
};
class YC : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    YC(uint32 id);
    virtual ~YC();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    TrivialDtor mFoo;  // guess
};
YC::YC(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0) {}
YC::~YC() {}