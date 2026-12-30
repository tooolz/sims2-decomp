// Probe3: exact CareerThumb structure + id ctor with body call.
#include "IGZUnknown.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* mPtr;
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZWinProc4();
    uint32 mRefCount;  // guess
};

class cITSThumb : public cIGZUnknown {  // guess
public:
    virtual void Reward03() = 0;
};

class cProbe3 : public cRZWinProc4, public cITSThumb {
public:
    cProbe3(uint32 id);
    virtual ~cProbe3();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Reward03();
    virtual void Event05(uint32 value);

    cWinPtr<cIGZWin> mWindow;
    cWinPtr<cIGZWin> mButton;
    cWinPtr<cIGZWin> mImage;
    cWinPtr<cIGZWin> mMask;
    cWinPtr<cIGZWin> mGrayMask;
    cWinPtr<cIGZWin> mLevelImage;
    uint32 mRewardIndex;
    uint32 mThumbnailIndex;
};

cProbe3::cProbe3(uint32 id) : mRewardIndex(id), mThumbnailIndex(0) {
    Event05(id);
}

cProbe3::~cProbe3() {}