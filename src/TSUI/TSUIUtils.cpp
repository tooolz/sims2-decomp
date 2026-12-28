// UI utility functions.
#include "IGZUnknown.h"

// guess: names and types are inferred from behaviour and from the callers.

struct cResourceKey {  // guess
    // Not matching yet
    cResourceKey(uint32 type, uint32 group, uint32 instance)
        : mType(type), mGroup(group), mInstance(instance), mInstanceHigh(0) {}

    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cITSImageResource : public cIGZUnknown {  // guess
public:
    virtual void Image03();
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cResourceKey& key, uint32 iid, void** out, uint32 flags,
                             cIGZUnknown* unknown);  // guess
};

cIGZPersistResourceManager* GetGZResourceManager();  // guess

template <class T>
class cAutoPtr {  // guess
public:
    // Not matching yet
    cAutoPtr() : mPtr(0) {}
    // Not matching yet
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

bool GetUIResource(uint32 instance, uint32 iid, void** out, uint32 group) {
    if (GetGZResourceManager()) {
        cResourceKey key(0x856ddbac, group, instance);
        cAutoPtr<cITSImageResource> resource;
        if (GetGZResourceManager()->GetResource(key, 0x6f1568e, resource.AsPPVoid(), 0, 0))
            return resource->GetImage(iid, out);
    }
    return false;
}

// guess: the catalog owner interface; only the two slots used below are named.
class cITSCatalogOwner {  // guess
public:
    virtual void Owner00();
    virtual void Owner01();
    virtual void Owner02();
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual cITSCatalogOwner* GetParent();  // guess, vtable slot 0x2c
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void Owner18();
    virtual void Owner19();
    virtual void Owner20();
    virtual void Owner21();
    virtual void Owner22();
    virtual void Owner23();
    virtual void Owner24();
    virtual void Owner25();
    virtual void Owner26();
    virtual void Owner27();
    virtual void Owner28();
    virtual void Owner29();
    virtual void Owner30();
    virtual void Owner31();
    virtual void Owner32();
    virtual void Owner33();
    virtual void Owner34();
    virtual void Owner35();
    virtual void Owner36();
    virtual void Owner37();
    virtual void Owner38();
    virtual void Owner39();
    virtual void Owner40();
    virtual void Owner41();
    virtual void Owner42();
    virtual void Owner43();
    virtual void Owner44();
    virtual void Owner45();
    virtual void Owner46();
    virtual void Owner47();
    virtual void Owner48();
    virtual void Owner49();
    virtual void Owner50();
    virtual void Owner51();
    virtual void Owner52();
    virtual void Owner53();
    virtual void Owner54();
    virtual void Owner55();
    virtual void Owner56();
    virtual void Owner57();
    virtual void Owner58();
    virtual void Owner59();
    virtual void Owner60();
    virtual void Owner61();
    virtual void Owner62();
    virtual void Owner63();
    virtual void Owner64();
    virtual void Owner65();
    virtual void Owner66();
    virtual void Owner67();
    virtual void Owner68();
    virtual void Owner69();
    virtual void Owner70();
    virtual void Owner71();
    virtual void Owner72();
    virtual void Owner73();
    virtual void Owner74();
    virtual void Owner75();
    virtual void Owner76();
    virtual void Owner77();
    virtual void Owner78();
    virtual void Owner79();
    virtual void Owner80();
    virtual void Owner81();
    virtual void Owner82();
    virtual void Owner83();
    virtual void Owner84();
    virtual void Owner85();
    virtual bool IsVisible();  // guess, vtable slot 0x158
};

// Walks the owner chain and reports whether every owner in it is visible.
bool CheckOwnerTree(cITSCatalogOwner* owner) {
    while (owner) {
        if (!owner->IsVisible()) return false;
        owner = owner->GetParent();
    }
    return true;
}
