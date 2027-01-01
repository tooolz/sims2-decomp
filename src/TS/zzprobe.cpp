#include "cRZString.h"
#include <cstddef>

uint32 ProbeLayout() {
    return (uint32)(sizeof(cRZString) | (offsetof(cRZString, mRefCount) << 8));
}

uint32 ProbeQueueEntry() {
    struct E {
        cRZString a;
        int b;
        int c;
        cRZString d;
        void* e;
    };
    return (uint32)(sizeof(E) | (offsetof(E, d) << 8) | (offsetof(E, e) << 16));
}