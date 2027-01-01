#pragma once

// nPathPlanner path-planning classes. The declarations are shared by the units that define
// cPathPlanner's methods; only the method bodies live in the source files.
#include <deque>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
namespace nPathPlanner {

struct cPathPoint {  // guess
    float x, y;
};

struct cPathLocation {  // guess
    float x, y;
    int level;
};

class cPath : public cIGZUnknown {  // guess
public:
    virtual void Path03();
    virtual void Update(int first, int second);  // guess

    bool FindStep(int first, int second);  // guess
    cIGZUnknown* FindRoute(int first, int second);  // guess
    void Refresh();                           // guess
    void ClearObstacles();                    // guess
    void ClearRoutes();                       // guess
    void Path04();                            // guess: the game calls this per path when rebuilding rooms
    void AddSegment(void* key, float fromY, float fromX, float toY, float toX, float cost);  // guess
};

class cIPathPlanner : public cIGZUnknown {};  // guess
class cIPathPlannerEx : public cIPathPlanner {};  // guess

class cPathPlanner : public cIPathPlannerEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetPoints(float startX, float startY, float goalX, float goalY, int first, int second, float startAngle,
                           float goalAngle);  // guess
    virtual void Planner04();
    virtual void Planner05();
    virtual void Plan(int first, int second);  // guess
    virtual void Planner07();
    virtual void Planner08();
    virtual bool FindStep(int first, int second);    // guess
    virtual bool HasRoute(int first, int second);    // guess
    virtual void Planner11(); virtual void Planner12(); virtual void Planner13(); virtual void Planner14();
    virtual void Planner15();
    virtual bool AddRequest(void* request);  // guess
    virtual void Refresh();                  // guess
    virtual void Planner18();
    virtual bool IsValidLevel(int level);  // guess
    virtual void Planner20();
    virtual void Planner21();
    virtual void Update(int first, int second);  // guess
    virtual ~cPathPlanner();
    virtual void Reset();  // guess
    virtual void SegmentBlocked(void* key, const cPathLocation& from, const cPathPoint& to, float cost);  // guess
    virtual cPath* GetPath(int level);                                                                  // guess

    void ClearSettings();           // guess
    void ProcessRequest(void* request);  // guess
    void RebuildLinks();            // guess
    void RebuildRooms();            // guess

    cPathPlanner();  // Not matching yet

    int GetLevelCount() { return mPaths.size(); }

    std::deque<cPath*> mPaths;     // guess
    char mUnknown18[0x18];         // guess
    std::vector<void*> mRequests;  // guess
    char mUnknown3c[0x18];         // guess
    float mStartX, mStartY;        // guess
    float mGoalX, mGoalY;          // guess
    float mStartAngle, mGoalAngle;  // guess
    int mDeferRequests;            // guess
    int mFirstLevel;               // guess
    char mUnknown74[0x24];         // guess
};

}  // namespace nPathPlanner