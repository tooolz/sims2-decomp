// cTSEffectsManager::UpdateParticleDensity. It lives in its own unit because the
// definitions of ProcessDeferredEffects and ActivateEffect in
// src/TS/cTSEffectsManager.cpp would be inlined here, while the game calls them.
#include <vector>
#include "IGZUnknown.h"

class cTSVisualEffect;  // guess

template <class T>
class cAutoPtr {  // guess
public:
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSEffectsManager : public cIGZUnknown {};  // guess
class cIGZMessageTarget2 : public cIGZUnknown {};  // guess
class cITSEffectsCollection : public cIGZUnknown {};  // guess

class cTSEffectsManager : public cITSEffectsManager, public cIGZMessageTarget2, public cITSEffectsCollection {
public:
    void UpdateParticleDensity();
    void ProcessDeferredEffects();
    void ActivateEffect(cTSVisualEffect* effect, int a, int b);

    char mUnknown00[0xa59 - 12];
    bool mUnknownA59;                                 // guess
    char mUnknownA5A[0xa74 - 0xa5a];
    std::vector<cAutoPtr<cTSVisualEffect>> mEffects;  // 0xa74
    std::vector<int> mUnknownA80;                     // 0xa80
    std::vector<int> mActiveEffects;                  // 0xa8c
    char mUnknownA98[0xc1c - 0xa98];
    cAutoPtr<cTSVisualEffect> mViewer;                // 0xc1c
};

void cTSEffectsManager::UpdateParticleDensity() {
    if (mViewer) {
        for (std::vector<int>::iterator it = mActiveEffects.begin(); it != mActiveEffects.end(); ++it) {
            ActivateEffect(mEffects[*it], 0, 0);
        }
        ProcessDeferredEffects();
    }
}
