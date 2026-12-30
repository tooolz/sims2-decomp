// Probe5: cTSAudioEvent id ctor but mSelection is a raw pointer.
#include "IGZUnknown.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

class cTSObjectSelection : public cIGZUnknown {  // guess
};

struct Vector3 {
    float x, y, z;
};

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual void EventUnknown04();
    virtual void EventUnknown05(uint32 value);
    virtual void EventUnknown06();
};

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
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool GetValue(const uint32& key, ITSProperty& value);
    virtual bool RemoveValue(const uint32& key);
    virtual bool HasValue(const uint32& key);
};

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void UnknownE03();
    virtual uint32 GetEventId();
    virtual void UnknownE05(uint32 value);
    virtual bool IsEqual(cIGZMessage2* other);
    virtual bool IsLess(cIGZMessage2* other);
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual bool GetHasEventId();
    virtual void UnknownE09();
    virtual void UnknownE10();
    virtual void UnknownE11(uint32 value);
    virtual void UnknownE12(uint32 value);
    virtual bool GetHasData1();
    virtual void UnknownE14();
    virtual void UnknownE15();
    virtual void UnknownE16();
    virtual void UnknownE17();
    virtual void UnknownE18();
    virtual void UnknownE19();
    virtual void UnknownE20();
    virtual void UnknownE21();
    virtual void UnknownE22();
    virtual bool GetHasData2();
    virtual uint32 UnknownE24();
    virtual uint32 UnknownE25();
    virtual void UnknownE26();
    virtual void UnknownE27();
    virtual bool GetHasString();
    virtual bool GetString(uint32 iid, void** out);
    virtual void SetString(cIGZString* value);
    virtual bool UnknownE31();
    virtual void UnknownE32();
    virtual void* UnknownE33(void* selection);
    virtual bool GetHasExtra();
    virtual bool GetExtra(uint32 iid, void** out);
    virtual void SetExtra(cIGZUnknown* extra);
};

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
    cGZPropertySetT();
    virtual bool SetValue(const uint32& key, const ITSProperty& value);
    virtual bool FirstKeyAndValue(uint32* key, const void** value);
    virtual bool NextKeyAndValue(uint32* key, const void** value);
    virtual bool RemoveValue(const uint32& key);
    virtual ~cGZPropertySetT();
    virtual void SetUnknown14();
    bool GetValue(const uint32& key, ITSProperty& value);
    bool HasValue(const uint32& key);

    uint32 mData[5];
};

typedef cGZPropertySetT<cKeyUint32TraitsT<unsigned long, (long)0xebb10cdd, 0x6bb22f3c> > cGZPropertySetUint32;

class cProbe5 : public cITSAudioEvent,
                public cIGZMessage2Standard,
                public cGZPropertySetUint32 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void EventUnknown05(uint32 value);

    cProbe5(uint32 id);

    long mRefCount;
    int mUnknown24;
    uint32 mUnknown28;
    uint32 mUnknown2c;
    cTSObjectSelection* mSelection;  // raw pointer
};

cProbe5::cProbe5(uint32 id)
    : mRefCount(0), mUnknown28(0xdb53383b), mUnknown2c(0), mSelection(0) {
    EventUnknown05(id);
}