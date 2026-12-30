// Probe: which class shape reproduces the game's call-form __EH_prolog ctor?
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cTSObjectSelection : public cIGZUnknown {  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual void EventUnknown04();
    virtual void EventUnknown05(uint32 value);
    virtual void EventUnknown06();
};
class cITSAudioEvent : public cIGZSndEventStd {
public:
    virtual bool HasValue(const uint32& key);
};
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual uint32 GetEventId();
    virtual void UnknownE05(uint32 value);
};
class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual bool GetHasEventId();
    virtual void UnknownE11(uint32 value);
};

template <class T, long A, long B>
struct cKeyUint32TraitsT {};
template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {
public:
    virtual bool HasValue(const uint32& key);
};
template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    cGZPropertySetT();            // external ctor (declared, not defined here)
    virtual ~cGZPropertySetT();   // VIRTUAL dtor (CareerThumb shape)
    virtual void SetUnknown14();
    uint32 mData[5];
};
typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, 0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

// V1: CareerThumb shape: external base ctor + virtual base dtor +
// owning-pointer member (non-trivial ctor/dtor), EMPTY body.
class V1 : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    V1(uint32 id);
    virtual ~V1();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
V1::V1(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0) {}
V1::~V1() {}

// V2: same + body calls a declared-only (external) virtual EventUnknown05.
class V2 : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    V2(uint32 id);
    virtual ~V2();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
V2::V2(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0) {
    EventUnknown05(id);
}
V2::~V2() {}

// V3: POD members only (no non-trivial member dtor), empty body.
class V3 : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    V3(uint32 id);
    virtual ~V3();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
V3::V3(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {}
V3::~V3() {}