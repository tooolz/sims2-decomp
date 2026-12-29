// Experiment: which class shapes make cl emit call-form __EH_prolog?
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class BaseV : public cIGZUnknown {
public:
    BaseV();
    ~BaseV();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class BaseV2 : public cIGZUnknown {
public:
    BaseV2();
    ~BaseV2() {
    }
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

// Case 1: virtual base with out-of-line ctor/dtor + POD members
class C1 : public BaseV {
public:
    C1(uint32 id);
    long mRefCount;
    uint32 mField28;
};
C1::C1(uint32 id) : mRefCount(0), mField28(0xdb53383b) {
}

// Case 2: no base + owning member
class C2 {
public:
    C2(uint32 id);
    long mRefCount;
    cRZAutoRefCount<cIGZUnknown> mSel;
};
C2::C2(uint32 id) : mRefCount(0) {
}

// Case 3: virtual base + owning member
class C3 : public BaseV {
public:
    C3(uint32 id);
    long mRefCount;
    cRZAutoRefCount<cIGZUnknown> mSel;
};
C3::C3(uint32 id) : mRefCount(0) {
}

// Case 4: virtual base only, default ctor, no args
class C4 : public BaseV {
public:
    C4();
    long mRefCount;
};
C4::C4() : mRefCount(0) {
}

// Case 5: two virtual bases like the game, template-free
class B1 : public cIGZUnknown {
public:
    virtual bool GetHasEventId();
};
class B2 : public cIGZUnknown {
public:
    virtual void UnknownE05(uint32 value);
};
class C5 : public B1, public B2 {
public:
    C5(uint32 id);
    long mRefCount;
    uint32 mField28;
};
C5::C5(uint32 id) : mRefCount(0), mField28(0xdb53383b) {
}

// Case 6: virtual base + owning member + trailing call to member fn
class C6 : public BaseV {
public:
    C6(uint32 id);
    void SetField(uint32 value);
    long mRefCount;
    cRZAutoRefCount<cIGZUnknown> mSel;
};
C6::C6(uint32 id) : mRefCount(0) {
    SetField(id);
}