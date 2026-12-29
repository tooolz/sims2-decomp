// cTSWinProcBaseUIDialog: the base of the dialogs that have their own UI script.
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cRZWinProc4;
class cIGZMessageSink;

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

// The global message sink the dialogs hand their windows to.
cIGZMessageSink* GetGZMessageSink();  // guess

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void* GetQueue();  // guess: slot 3, the queue Display hands to the dialog
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void Sink38();
    virtual void Sink39();
    virtual void Sink40();
    virtual void Sink41();
    virtual uint32 RunModal(cIGZWin* dialog);  // guess: slot 42, runs the dialog's modal loop
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual void ZWin07();
    virtual cIGZWin* ZWin08(uint32 value);  // guess: the window the UI script controls
    virtual void ZWin09();
    virtual void ZWin10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual bool ChildRemove(cIGZWin* child);  // guess
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual void ZWin43();
    virtual void ZWin44();
    virtual void ZWin45();
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual void ZWin49();
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void SetMessageQueue(void* queue, uint32 placement, int a, int b);  // guess: slot 70
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void lSet03();
    virtual void lSet04();
    virtual void lSet05();
    virtual void lSet06();
    virtual void lSet07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetVisible(int visible);  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void stom03();
    virtual void stom04();
    virtual void stom05();
    virtual void stom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

bool LoadWindow(uint32 id, int a, cIGZUnknown* parent, cIGZUnknown** out, int b);  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    // The constructor is defined out of line in the game (cRZWinProc4.cpp).
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual ~cTSWinProcBaseDialog();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess

    cWinPtr<cIGZWin> mDialog;  // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {
public:
    cTSWinProcBaseUIDialog();
    virtual ~cTSWinProcBaseUIDialog();
    virtual void Proc29();  // guess: slot 29; the game's entry is a bare ret (a0140fe0)
    virtual void Proc30();  // guess: slot 30; the game's entry is a bare ret (a0140fe0)

    long Display(uint32 placement);
    // The game's code returns a bool in al even though the symbol says void.
    bool Load();  // guess

    cWinPtr<cIGZWin> mWindow;  // guess
    bool mShown;                // guess
};

// The empty body still initializes the owning pointers, the flag and the
// vtable; the game's constructor calls __EH_prolog because the out-of-line
// cRZWinProc4 constructor and the cWinPtr members can throw.
cTSWinProcBaseUIDialog::cTSWinProcBaseUIDialog() : mShown(false) {}  // guess

// The empty body releases the window pointer and calls the out-of-line
// cTSWinProcBaseDialog destructor, like the game's destructor.
cTSWinProcBaseUIDialog::~cTSWinProcBaseUIDialog() {}

void cTSWinProcBaseUIDialog::Proc29() {}  // guess
void cTSWinProcBaseUIDialog::Proc30() {}  // guess

long cTSWinProcBaseUIDialog::Display(uint32 placement) {
    long result = 0;
    if (mDialog && !mShown) {
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            mShown = true;
            if (placement) {
                void* queue = sink->GetQueue();  // guess
                mDialog->SetMessageQueue(queue, placement, 0, 0);  // guess
            }
            Proc29();
            Proc30();
            result = sink->RunModal(mDialog);  // guess
        }
    }
    mShown = false;
    return result;
}

bool cTSWinProcBaseUIDialog::Load() {
    if (!LoadWindow(GetUIScriptID(), 0, 0, reinterpret_cast<cIGZUnknown**>(mWindow.AsPPVoid()), 1))
        return false;
    cIGZWin* window = mWindow->ZWin08(0);  // guess
    if (!window) return false;
    if (window->GetParentWin()) window->GetParentWin()->ChildRemove(window);  // guess
    cWinPtr<cIGZWinCustom> custom;  // guess
    if (window->QueryInterface(0x5386d516, custom.AsPPVoid()))
        return custom->SetWinProc(this);  // guess
    return false;
}