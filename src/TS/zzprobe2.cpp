#include "cRZString.h"
#include <cstddef>

struct ProbeQ {
    cRZString a;
    int b;
    int c;
    cRZString d;
    void* e;
};

uint32 ProbeSizes() {
    return (uint32)(sizeof(cRZString) | (sizeof(ProbeQ) << 8));
}

// constructor to observe vftable store offsets
ProbeQ* ProbeCtor() {
    return new ProbeQ();
}