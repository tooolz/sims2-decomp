// cTSUISimEditorBase::ClearChanged lives in its own translation unit.
// The game's cTSUISimEditor::ClearChanged (src/TSUI/cTSUISimEditor.cpp) calls it
// out of line; if the body were visible in that file the compiler would inline it
// and the match would be lost, so the definition is kept here. This file repeats
// the minimal class declaration the method needs, following the per-TU class
// declarations already used in the pet-dialog units.
#include "IGZUnknown.h"

class cTSUISimEditorBase : public cIGZUnknown {  // guess: minimal declaration, layout must match the real class
public:
    unsigned char mPad04[0x10 - 0x04];  // guess
    uint32 mField10;  // guess: +0x10, the changed-flags mask
    virtual void ClearChanged();  // guess
};

void cTSUISimEditorBase::ClearChanged() {
    // The game emits an AND against memory here (old-MSVC idiom); /O1 in the
    // cpp_size profile reproduces it, /O2 folds it to a MOV store instead.
    mField10 &= 0;
}