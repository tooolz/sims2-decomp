#include "IGZUnknown.h"
class cProbe {
public:
    void M6(uint32 a);
    void M7(int a, int b);
    void M8(uint32 a, uint32 b);
    long M9(uint32 a);
};
void cProbe::M6(uint32 a) { (void)a; }
void cProbe::M7(int a, int b) { (void)a; (void)b; }
void cProbe::M8(uint32 a, uint32 b) { (void)a; (void)b; }
long cProbe::M9(uint32 a) { (void)a; return 0; }