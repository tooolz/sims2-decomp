// cScriptValue: a value passed to and from SimAntics scripts.

#include "IGZUnknown.h"

class cITSStringPool : public cIGZUnknown {  // guess
public:
    virtual bool IsConfigFlagSet(int flag) = 0;  // guess
    virtual void SetConfigFlag(int flag) = 0;    // guess
    virtual void GarbageCollect() = 0;           // guess
    virtual const char* GetSharedString(const char* text) = 0;  // guess
};

cITSStringPool* GetStringPool();  // guess

class cScriptValue {  // guess
public:
    int ToInt() const;
    void SetString(const char* text);
    void ReleaseString();  // guess

    unsigned char mType;  // guess
    union {       // guess
        int mInt;
        float mFloat;
        const char* mString;
    } mValue;
};

int cScriptValue::ToInt() const {
    switch (mType) {
    case 0: {
        union {
            float f;
            int i;
        } bits;
        bits.f = mValue.mFloat + 12582912.0f;
        return bits.i - 0x4b400000;
    }
    case 1:
    case 2:
        return mValue.mInt;
    default:
        return 0;
    }
}

void cScriptValue::SetString(const char* text) {
    ReleaseString();
    mType = 4;
    mValue.mString = GetStringPool()->GetSharedString(text);
}
