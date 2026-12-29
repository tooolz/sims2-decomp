// scratch EH-prolog experiments (not registered; deleted later)
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cXWin : public cIGZUnknown {  // guess
};

// exact clone of cRZWinProc4
class cXWinProc : public cIGZUnknown {  // guess
public:
    cXWinProc();
    virtual ~cXWinProc();
    uint32 mRefCount;
};

// exact clone of cTSUIMultiButton (concrete base of the slices)
class cXMultiButton {  // guess
public:
    cXMultiButton();
    virtual ~cXMultiButton();
    uint32 mField04;
    uint32 mField08;
    uint32 mField0c;
};

// exact clone of cTSSeasonButtons (2-level, derives from cXMultiButton)
class cXButtons : public cXMultiButton {  // guess
public:
    cXButtons();
    virtual ~cXButtons();
};

// V5: exact structural clone of cTSSeasonDial (2-level array element)
class cVD5 : public cXWinProc {  // guess
public:
    cVD5();
    virtual ~cVD5();
    cRZAutoRefCount<cXWin> mWindow;
    cXButtons mSlices[4];
    uint32 mField4c;
    unsigned char mField50;
    cRZAutoRefCount<cXWin> mRefs[4];
};
cVD5::cVD5() : mField4c(0), mField50(0) {}