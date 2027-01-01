// Deleting destructors of the effect script parsers (cTSEffectsParser, cTSLightingParserState).
// The complete-object destructor of cTSEffectsParser is compiler-generated; the source below only
// describes the class so that the compiler emits the same destruction sequence as the game.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

#include <map>
#include <vector>

// guess: member names and some sizes here are inferred from the game's behaviour.

// The game's cGZPersistResourceKey is four uint32 fields.
struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mResource;
};

// An effect component's placement is a transform plus a translation.
struct fxVector3 {  // guess
    float x;
    float y;
    float z;
};

struct fxEffectsTransform {  // guess
    unsigned char mFlags;
    unsigned char mPad[3];
    float m[3][3];
    float mScale;
    fxVector3 mTranslation;
};

struct fxEffectPlacement : public fxEffectsTransform {  // guess
};

struct fxEffectComponent {  // guess
    std::string mName;
    int mType;
    uint32 mComponentFlags;
    fxEffectPlacement mPlacement;
    unsigned char mMinDetail;
    unsigned char mMaxDetail;
    float mBlend[6];
    uint32 mDebugValue;
    uint32 mDebugMask;
    uint16 mChoiceGroup;
    uint16 mChoiceWeight;
    float mWeight;
    int mIndex;
};

struct fxEffectEntry {  // guess
    uint32 mFlags;
    uint16 mVariant;
    uint16 mPad;
    uint32 mParams[5];
    std::vector<fxEffectComponent> mComponents;
};

struct fxEffectRemap {  // guess: 0x20 bytes so the map node is 0x48
    int mPriority;
    std::string mNewName;
    bool mUsed;  // guess: fills the struct out to 0x20 bytes
};

namespace nGZCommandParser {

class cState {  // guess: non-polymorphic, 4 bytes
public:
    char mUnknown[0x4];
};

class cParserIsState : public cState {};

class cIBaseParser : public virtual cIGZUnknown {  // guess: 51 vtable slots in the game
public:
    virtual void BaseParserMethod();
};

class cBaseParser : public cParserIsState, public virtual cIBaseParser {
public:
    cBaseParser();
    virtual ~cBaseParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void BaseParserMethod();

    char mUnknown[0x1a0];  // guess: sized so the derived members start at +0x1ac
};

}  // namespace nGZCommandParser

class cITSEffectsParser : public virtual nGZCommandParser::cIBaseParser {  // guess: 7 vtable slots
public:
    virtual void TSEffectsParser00();
    virtual void TSEffectsParser01();
    virtual void TSEffectsParser02();
    virtual void TSEffectsParser03();
    virtual void TSEffectsParser04();
    virtual void TSEffectsParser05();
    virtual void TSEffectsParser06();
};

class cTSEffectsParser : public nGZCommandParser::cBaseParser, public virtual cITSEffectsParser {
public:
    cTSEffectsParser();
    virtual ~cTSEffectsParser();

    // The game's cTSEffectsParser overrides the cITSEffectsParser interface; these
    // overrides make the compiler lay out the virtual-base faces the same way.
    virtual void TSEffectsParser00();  // guess: SetManager
    virtual void TSEffectsParser01();  // guess: SetDescriptions
    virtual void TSEffectsParser02();  // guess: SetResourceManager
    virtual void TSEffectsParser03();  // guess: SetTargetSegment
    virtual void TSEffectsParser04();  // guess: SetFlag1d0
    virtual void TSEffectsParser05();  // guess: FindLocation
    virtual void TSEffectsParser06();  // guess: Apply

    cRZAutoRefCount<cIGZUnknown> mManager;          // +0x1ac  // guess
    cRZAutoRefCount<cIGZUnknown> mDescriptions;     // +0x1b0  // guess
    cRZAutoRefCount<cIGZUnknown> mResourceManager;  // +0x1b4  // guess
    cRZAutoRefCount<cIGZUnknown> mOpenResource;     // +0x1b8  // guess
    cRZAutoRefCount<cIGZUnknown> mTargetSegment;    // +0x1bc  // guess
    cGZPersistResourceKey mResourceKey;              // +0x1c0
    unsigned char mTrackLocations;                   // +0x1d0
    unsigned char mPad0[0x3];
    std::map<std::string, uint32> mTextureIds;      // +0x1d4
    std::map<std::string, uint32> mModelIds;        // +0x1dc
    std::map<std::string, uint32> mSoundIds;        // +0x1e4
    std::map<std::string, uint32> mBrushIds;        // +0x1ec
    cRZString mEffectName;                           // +0x1f4
    fxEffectEntry mEffect;                           // +0x214
    cRZString mEffectLocation;                       // +0x23c
    uint32 mSelectGroup;                             // +0x25c  // guess
    uint32 mSelectCount;                             // +0x260  // guess
    uint32 mSelectStart;                             // +0x264  // guess
    uint32 mPad1;                                    // +0x268  // guess
    uint32 mPad2;                                    // +0x26c  // guess
    uint32 mPad3;                                    // +0x270  // guess
    unsigned char mPad4[0x4];                        // +0x274  // guess
    std::map<std::string, fxEffectRemap> mRemaps;   // +0x278
    std::map<std::string, std::string> mLocations;  // +0x280
    std::vector<cRZAutoRefCount<cIGZUnknown> > mTestEffects;  // +0x288  // guess
    std::vector<uint32> mTestEffectStarts;          // +0x294
};

class cTSLightingParserState : public nGZCommandParser::cBaseParser {
public:
    cTSLightingParserState();
    // guess: declared but not defined here, so ??_G references it the way the game does.
    virtual ~cTSLightingParserState();

    unsigned char mUnknown[0x258];  // guess: keeps sizeof at 0x418
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSEffectsParser::cTSEffectsParser() {}
cTSLightingParserState::cTSLightingParserState() {}

// The game's cBaseParser overrides the cIBaseParser interface; an empty body just
// gives the vtable a target so the compiler emits the same thunk layout.
void nGZCommandParser::cBaseParser::BaseParserMethod() {}

// The game's cTSEffectsParser overrides the cITSEffectsParser interface; empty bodies
// give the vtable targets so the compiler emits the same destruction sequence.
void cTSEffectsParser::TSEffectsParser00() {}  // guess
void cTSEffectsParser::TSEffectsParser01() {}  // guess
void cTSEffectsParser::TSEffectsParser02() {}  // guess
void cTSEffectsParser::TSEffectsParser03() {}  // guess
void cTSEffectsParser::TSEffectsParser04() {}  // guess
void cTSEffectsParser::TSEffectsParser05() {}  // guess
void cTSEffectsParser::TSEffectsParser06() {}  // guess

// The game's complete-object destructor; the compiler generates the member/base
// destruction around this empty body.
cTSEffectsParser::~cTSEffectsParser() throw() {}