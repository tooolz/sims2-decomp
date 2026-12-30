// Experiment D: which body/base shapes give the call-form __EH_prolog?
#include "cTSAudioEvent.h"

void FreeHelper(uint32 value);  // declared, not defined

// VA control: virtual call in the body (known: inline form).
class VA : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    VA(uint32 id);
    virtual ~VA();
    virtual void EventUnknown05(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
VA::VA(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}
VA::~VA() {}

// VB: non-virtual member function call in the body.
class VB : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    VB(uint32 id);
    virtual ~VB();
    void Helper(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
VB::VB(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    Helper(id);
}
VB::~VB() {}

// VC: no call in the body at all.
class VC : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    VC(uint32 id);
    virtual ~VC();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
VC::VC(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {}
VC::~VC() {}

// VD: free function call in the body.
class VD : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    VD(uint32 id);
    virtual ~VD();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
};
VD::VD(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    FreeHelper(id);
}
VD::~VD() {}

// VE: member with a non-trivial destructor, no call in the body.
struct HasDtor {  // guess
    ~HasDtor() {}
};
class VE : public cITSAudioEvent, public cIGZMessage2Standard, public cGZPropertySetUint32 {
public:
    VE(uint32 id);
    virtual ~VE();
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;
    HasDtor mFoo;  // guess
};
VE::VE(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {}
VE::~VE() {}