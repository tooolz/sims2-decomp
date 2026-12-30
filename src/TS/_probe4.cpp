// Probe4: CareerThumb shape but everything trivially destructible.
#include "IGZUnknown.h"

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();              // external ctor
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cRZWinProc4();             // NON-virtual dtor
    uint32 mRefCount;  // guess
};

class cProbe4 : public cRZWinProc4 {
public:
    cProbe4(uint32 id);
    virtual ~cProbe4();
    virtual void Event05(uint32 value);

    long mRefCount2;      // +0xc-ish (after base)
    uint32 mMagic;
    uint32 mId;
    void* mSel;           // raw pointer, trivial dtor
};

cProbe4::cProbe4(uint32 id)
    : mRefCount2(0), mMagic(0xdb53383b), mId(0), mSel(0) {
    Event05(id);
}

cProbe4::~cProbe4() {}