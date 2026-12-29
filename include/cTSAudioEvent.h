#pragma once

#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cTSObjectSelection : public cIGZUnknown {  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder& operator=(T* other);  // guess
    ~cRefHolder() {  // guess
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

struct Vector3 {
    float x, y, z;
};

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32() : mValue(0) {}
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cPropertySint32 : public ITSProperty {  // guess
public:
    cPropertySint32() : mValue(0) {}
    cPropertySint32(long value) : mValue(value) {}
    ~cPropertySint32() {}
    virtual void Unknown00();
    long mValue;
};

class cPropertyFloat32 : public ITSProperty {  // guess
public:
    cPropertyFloat32() : mValue(0) {}
    cPropertyFloat32(float value) : mValue(value) {}
    ~cPropertyFloat32() {}
    virtual void Unknown00();
    float mValue;
};

class cPropertyVector3 : public ITSProperty {  // guess
public:
    cPropertyVector3() {}
    cPropertyVector3(const Vector3& value) : mValue(value) {}
    ~cPropertyVector3() {}
    virtual void Unknown00();
    cPropertyVector3* Clone() const;
    uint32 GetTypeId() const;
    const char* GetTypeName() const;
    Vector3 mValue;
};

class cPropertyString : public ITSProperty {  // guess
public:
    cPropertyString() {}
    cPropertyString(const cIGZString& value);
    virtual void Unknown00();
    cRZAutoRefCount<cIGZString> mValue;
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual void EventUnknown04();
    virtual void EventUnknown05(uint32 value);
    virtual void EventUnknown06();
};

// Primary interface: keyed values.
class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual bool UnknownV07(uint32 key);
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual bool UnknownV10(uint32 key);
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual bool UnknownV13(uint32 key);
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool UnknownV16(uint32 key);
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
    virtual bool UnknownV19(uint32 key);
    virtual bool GetString(uint32 key, cIGZString& value);
    virtual void SetString(uint32 key, const cIGZString& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);  // guess
    virtual bool NextKeyAndValue(uint32* key, const void** value);   // guess
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool GetValue(const uint32& key, ITSProperty& value);
    virtual bool RemoveValue(const uint32& key);  // guess
    virtual bool HasValue(const uint32& key);
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void UnknownE03();
    virtual uint32 GetEventId();
    virtual void UnknownE05(uint32 value);
    virtual bool IsEqual(cIGZMessage2* other);  // guess
    virtual bool IsLess(cIGZMessage2* other);   // guess
};

// Second interface, at offset 4.
class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual bool GetHasEventId();                // guess
    virtual void UnknownE09();
    virtual void UnknownE10();
    virtual void UnknownE11(uint32 value);
    virtual void UnknownE12(uint32 value);
    virtual bool GetHasData1();  // guess
    virtual void UnknownE14();
    virtual void UnknownE15();
    virtual void UnknownE16();
    virtual void UnknownE17();
    virtual void UnknownE18();
    virtual void UnknownE19();
    virtual void UnknownE20();
    virtual void UnknownE21();
    virtual void UnknownE22();
    virtual bool GetHasData2();  // guess
    virtual uint32 UnknownE24();
    virtual uint32 UnknownE25();
    virtual void UnknownE26();
    virtual void UnknownE27();
    virtual bool GetHasString();  // guess
    virtual bool GetString(uint32 iid, void** out);
    virtual void SetString(cIGZString* value);
    virtual bool UnknownE31();
    virtual void UnknownE32();
    virtual cRefHolder<cTSObjectSelection>& UnknownE33(cTSObjectSelection* selection);
    virtual bool GetHasExtra();  // guess
    virtual bool GetExtra(uint32 iid, void** out);
    virtual void SetExtra(cIGZUnknown* extra);
};

// Base at offset 8: the value store.
template <class T, long A, long B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {
public:
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual void SetUnknown04();
    virtual void SetUnknown05();
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool RemoveValue(const uint32& key);
    virtual bool GetValue(const uint32& key, ITSProperty& value) const;
    virtual bool HasValue(const uint32& key);
    virtual void SetUnknown11();
    virtual void SetUnknown12();
};

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    cGZPropertySetT();  // guess
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool RemoveValue(const uint32& key);
    ~cGZPropertySetT();  // guess: a user-declared (non-virtual) destructor makes
                         // this base non-trivial so the cTSAudioEvent ctor carries
                         // an EH frame; the game's cTSAudioEvent dtor calls the
                         // out-of-line cGZPropertySetT dtor at 0xa01bed39.
    virtual void SetUnknown14();
    bool GetValue(const uint32& key, ITSProperty& value);
    bool HasValue(const uint32& key);

    uint32 mData[5];
};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cTSAudioEvent : public cITSAudioEvent,
                      public cIGZMessage2Standard,
                      public cGZPropertySetUint32 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void EventUnknown05(uint32 value);
    virtual void UnknownE05(uint32 value);
    virtual void UnknownE11(uint32 value);
    virtual void UnknownE12(uint32 value);
    virtual uint32 UnknownE24();
    virtual uint32 UnknownE25();
    virtual bool UnknownE31();
    virtual cRefHolder<cTSObjectSelection>& UnknownE33(cTSObjectSelection* selection);

    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
    virtual bool GetString(uint32 key, cIGZString& value);
    virtual void SetString(uint32 key, const cIGZString& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool GetValue(const uint32& key, ITSProperty& value);
    virtual bool RemoveValue(const uint32& key);
    virtual bool HasValue(const uint32& key);

    virtual bool IsEqual(cIGZMessage2* other);
    virtual bool IsLess(cIGZMessage2* other);
    virtual bool GetHasEventId();
    virtual bool GetHasData1();
    virtual bool GetHasData2();
    virtual bool GetHasString();
    virtual bool GetString(uint32 iid, void** out);
    virtual void SetString(cIGZString* value);
    virtual bool GetHasExtra();
    virtual bool GetExtra(uint32 iid, void** out);
    virtual void SetExtra(cIGZUnknown* extra);

    cTSAudioEvent();
    cTSAudioEvent(uint32 id);
    virtual ~cTSAudioEvent();
    static void* operator new(size_t size);
    static void operator delete(void* ptr, size_t size);

    long mRefCount;  // 0x20
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    // The game's ctor sets mSelection to 0 with no EH phase variable, so it is a
    // plain pointer; ~cTSAudioEvent releases it manually.
    cTSObjectSelection* mSelection;  // guess
};