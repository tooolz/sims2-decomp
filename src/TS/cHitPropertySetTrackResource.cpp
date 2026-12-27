#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    cGZPersistResourceKey() : type(0), group(0), instance(0), instanceHigh(0) {}
    uint32 type;
    uint32 group;
    uint32 instance;
    uint32 instanceHigh;
};

template <class K, int A, int B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {};

typedef cKeyUint32TraitsT<unsigned long, -0x144ef323, 0x6bb22f3c> cHitPropertyTraits;  // guess

class cRZPropertySet : public cIGZPropertySetT<cHitPropertyTraits> {  // guess
public:
    cRZPropertySet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void Set10();
    virtual void Set11();
    virtual void Set12();
    virtual ~cRZPropertySet();

    char mData[0x14];  // guess
};

template <class Traits>
class cGZPropertySetT : public cRZPropertySet {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void Set10();
    virtual void Set11();
    virtual void Set12();
    virtual ~cGZPropertySetT();
};

class cIGZPersistResource : public cIGZUnknown {};

class cIHitResource : public cIGZPersistResource {  // guess
};

class cHitPropertySetTrackResource : public cGZPropertySetT<cHitPropertyTraits>, public cIHitResource {
public:
    cHitPropertySetTrackResource(const cGZPersistResourceKey& key);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cHitPropertySetTrackResource() {}

    cGZPersistResourceKey mKey;  // guess
};

cHitPropertySetTrackResource::cHitPropertySetTrackResource(const cGZPersistResourceKey& key) {
    mKey = key;
}
