// Experiment: which shapes make cl emit the call-form __EH_prolog for a ctor?
#include "IGZUnknown.h"

class P3 {  // guess
public:
    P3();
    ~P3();
    virtual void Unknown14();
    uint32 mData[5];
};
class P3T {  // guess: trivial destructor
public:
    P3T();
    virtual void Unknown14();
    uint32 mData[5];
};
class I1 : public cIGZUnknown {
public:
    virtual void EventUnknown05(uint32 value);
};
class I2 : public cIGZUnknown {
public:
    virtual void UnknownE05(uint32 value);
};

// A: control, declared base dtor + call in body
class DA : public I1, public I2, public P3 {
public:
    DA(uint32 id);
    virtual ~DA();
    void SetField(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    void* mSelection;
};
DA::DA(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    SetField(id);
}
DA::~DA() {}
void DA::SetField(uint32 value) { mUnknown2c = value; }

// B: throw() on the constructor
class DB : public I1, public I2, public P3 {
public:
    DB(uint32 id) throw();
    virtual ~DB();
    void SetField(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    void* mSelection;
};
class DA2 {
};
DB::DB(uint32 id) throw() : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    SetField(id);
}
DB::~DB() {}
void DB::SetField(uint32 value) { mUnknown2c = value; }

// C: empty body (no call after the base ctor)
class DC : public I1, public I2, public P3 {
public:
    DC(uint32 id);
    virtual ~DC();
    void SetField(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    void* mSelection;
};
DC::DC(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {}
DC::~DC() {}
void DC::SetField(uint32 value) { mUnknown2c = value; }

// D: trivial base destructor + call in body
class DD : public I1, public I2, public P3T {
public:
    DD(uint32 id);
    virtual ~DD();
    void SetField(uint32 value);
    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    void* mSelection;
};
DD::DD(uint32 id) : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    SetField(id);
}
DD::~DD() {}
void DD::SetField(uint32 value) { mUnknown2c = value; }