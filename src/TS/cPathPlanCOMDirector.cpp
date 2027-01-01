// nPathPlanner::cPathPlanCOMDirector: the COM director of the path planner library.
// guess: class, member and method names here are inferred from behaviour.
#include "IGZUnknown.h"

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
};

class cIGZCOMDirector : public cIGZUnknown {  // guess
public:
    virtual void Director3();
    virtual bool OnStart(cIGZCOM* com);  // guess
    virtual void Director5();
    virtual void Director6();
    virtual void Director7();
};

class cIGZFrameWorkHooks : public cIGZUnknown {  // guess
public:
    virtual bool PreFrameWorkInit();  // guess
};

class cRZCOMDllDirector : public cIGZCOMDirector, public cIGZFrameWorkHooks {  // guess
public:
    cRZCOMDllDirector();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Dll08();
    virtual void Dll09();
    virtual void Dll10();
    virtual void Dll11();
    virtual cIGZCOM* GetCOM();  // guess
    virtual ~cRZCOMDllDirector();
    void RegisterClassObject(uint32 classID, void (*factory)());  // guess
};

namespace nPathPlanner {

cIGZUnknown* CreatePathPlannerClassA();  // guess
cIGZUnknown* CreatePathPlannerClassB();  // guess
cIGZUnknown* CreatePathPlannerClassC();  // guess

uint32 GetPathPlannerClassID1();  // guess: the game calls a CLSID accessor per registration
uint32 GetPathPlannerClassID2();  // guess
uint32 GetPathPlannerClassID3();  // guess

class cPathPlanCOMDirector : public cRZCOMDllDirector {
public:
    cPathPlanCOMDirector();
    ~cPathPlanCOMDirector();
};

cPathPlanCOMDirector::cPathPlanCOMDirector() {
    RegisterClassObject(GetPathPlannerClassID1(), reinterpret_cast<void (*)()>(CreatePathPlannerClassA));
    RegisterClassObject(GetPathPlannerClassID2(), reinterpret_cast<void (*)()>(CreatePathPlannerClassB));
    RegisterClassObject(GetPathPlannerClassID3(), reinterpret_cast<void (*)()>(CreatePathPlannerClassC));
}

cPathPlanCOMDirector::~cPathPlanCOMDirector() {
}

}  // namespace nPathPlanner