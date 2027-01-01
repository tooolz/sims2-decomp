// nPathPlanner::cPathPlanner: owns one path per level and passes requests on to them.
#include <deque>
#include <vector>

#include "IGZUnknown.h"
#include "cPathPlanner.h"

namespace nPathPlanner {

// Not matching yet
cPathPlanner::cPathPlanner() {}

void cPathPlanner::SetPoints(float startX, float startY, float goalX, float goalY, int first, int second, float startAngle,
                             float goalAngle) {
    ClearSettings();
    mStartX = startX;
    mStartY = startY;
    mGoalX = goalX;
    mGoalY = goalY;
    mStartAngle = startAngle;
    mGoalAngle = goalAngle;
    Plan(first, second);
}

bool cPathPlanner::FindStep(int first, int second) {
    bool result = false;
    for (int level = mFirstLevel; level < GetLevelCount() + mFirstLevel; level++)
        result |= GetPath(level)->FindStep(first, second);
    return result;
}

bool cPathPlanner::HasRoute(int first, int second) {
    for (int level = mFirstLevel; level < GetLevelCount() + mFirstLevel; level++) {
        if (GetPath(level)->FindRoute(first, second))
            return true;
    }
    return false;
}

bool cPathPlanner::AddRequest(void* request) {
    if (mDeferRequests)
        mRequests.push_back(request);
    else
        ProcessRequest(request);
    return false;
}

void cPathPlanner::Refresh() {
    Reset();
    for (unsigned int i = 0; i < mPaths.size(); i++) {
        if (mPaths[i])
            mPaths[i]->Refresh();
    }
}

// Not matching yet
void cPathPlanner::Update(int first, int second) {
    for (unsigned int i = 0; i < mPaths.size(); i++)
        mPaths[i]->Update(first, second);
}

void cPathPlanner::SegmentBlocked(void* key, const cPathLocation& from, const cPathPoint& to, float cost) {
    float fromY = from.y;
    float fromX = from.x;
    float toY = to.y;
    float toX = to.x;
    GetPath(from.level)->AddSegment(key, fromY, fromX, toY, toX, cost);
}

void cPathPlanner::Reset() {
    for (unsigned int i = 0; i < mPaths.size(); i++) {
        mPaths[i]->ClearObstacles();
        mPaths[i]->ClearRoutes();
    }
    RebuildLinks();
    RebuildRooms();
}

}  // namespace nPathPlanner
