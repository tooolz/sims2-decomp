// cPathPlanner::RebuildRooms lives in its own unit on purpose: the class declaration is shared
// through cPathPlanner.h, but defining the body next to cPathPlanner::Reset (recorded in
// src/TS/cPathPlanner.cpp) would let the optimizer inline it into Reset's tail call and change
// Reset's recorded code. Keeping the bodies apart preserves both.
#include "cPathPlanner.h"

namespace nPathPlanner {

void cPathPlanner::RebuildRooms() {
    for (unsigned int i = 0; i < mPaths.size(); i++)
        mPaths[i]->Path04();
}

}  // namespace nPathPlanner