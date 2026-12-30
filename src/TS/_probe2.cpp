// Probe2: isolate the trigger for the call-form __EH_prolog ctor frame.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cTSObjectSelection : public cIGZUnknown {  // guess
};

// Base with external ctor + virtual dtor (like cRZWinProc4 / cRZPropertySet).
class PBase {
public:
    PBase();              // external ctor (declared, not defined)
    virtual ~PBase();     // virtual dtor
    uint32 mData[5];
};

// W1: single external-ctor base + owning-ptr member, EMPTY body.
class W1 : public PBase {
public:
    W1(uint32 id);
    virtual ~W1();
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
W1::W1(uint32 id) {}
W1::~W1() {}

// W2: same + body calls declared-only external virtual.
class W2 : public PBase {
public:
    W2(uint32 id);
    virtual ~W2();
    virtual void EventUnknown05(uint32 value);
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
W2::W2(uint32 id) { EventUnknown05(id); }
W2::~W2() {}

// W3: external-ctor base + RAW pointer member, EMPTY body.
class W3 : public PBase {
public:
    W3(uint32 id);
    virtual ~W3();
    cTSObjectSelection* mSelection;
};
W3::W3(uint32 id) : mSelection(0) {}
W3::~W3() {}

// W4: external-ctor base + owning-ptr member, EMPTY body, NON-virtual base dtor.
class PBase2 {
public:
    PBase2();
    ~PBase2();            // non-virtual dtor
    uint32 mData[5];
};
class W4 : public PBase2 {
public:
    W4(uint32 id);
    virtual ~W4();
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
W4::W4(uint32 id) {}
W4::~W4() {}

// W5: NO base, owning-ptr member, EMPTY body (control).
class W5 {
public:
    W5(uint32 id);
    virtual ~W5();
    cRZAutoRefCount<cTSObjectSelection> mSelection;
};
W5::W5(uint32 id) {}
W5::~W5() {}