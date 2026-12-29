// cTSWinProcSelectGrid: the grid of selectable objects used by the fridge and juicer dialogs.
#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

class cTSInventory {  // guess
public:
    short AddObject(int id);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual void Proc03();
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void Refresh() = 0;  // guess
};

// Three polymorphic bases put the cITSWinProcGrid subobject at offset 8.
class cTSWinProcGrid : public cRZWinProc4, public cIGZMessageTarget, public cITSWinProcGrid {  // guess
public:
    char mData[0x160 - 12];  // guess

    int GetSelectedIndex();      // guess
    void ClearSelection();        // guess
    void Select(int index, bool select, bool keep, bool notify);  // guess
};

class cTSWinProcSelectGrid : public cTSWinProcGrid {  // guess
public:
    void Restore(int id, bool refresh);  // guess
    void AddItem(short id, bool refresh);  // guess
    void RemoveSelected(bool unused);  // guess

    short GetSelectedToken();  // guess

    cTSInventory* mInventory;    // 0x160  guess
    std::vector<short> mTokens;  // 0x164  guess
};

void cTSWinProcSelectGrid::Restore(int id, bool refresh) {
    short token = mInventory->AddObject(id);
    AddItem(token, refresh);
}

void cTSWinProcSelectGrid::RemoveSelected(bool unused) {
    int index = GetSelectedIndex();
    short token = GetSelectedToken();
    if (token < 0)
        return;  // The game doesn't check this either.
    mTokens.erase(std::find(mTokens.begin(), mTokens.end(), token));
    if (mTokens.empty())
        ClearSelection();
    else if (index == (int)mTokens.size())
        Select(index - 1, true, false, true);
    Refresh();
}

// Not matching yet
void cTSWinProcSelectGrid::AddItem(short id, bool refresh) {
    if (std::find(mTokens.begin(), mTokens.end(), id) == mTokens.end())
        mTokens.push_back(id);
    if (refresh) Refresh();
}
