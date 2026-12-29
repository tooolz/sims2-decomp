// diagnostic probe - minimal reproduction
#include "IGZUnknown.h"

class BaseWithDtor {  // guess
public:
    BaseWithDtor();
    ~BaseWithDtor();
private:
    int mPad[5];
};

class Simple : public BaseWithDtor {  // guess
public:
    Simple(unsigned int id);
    void Helper(unsigned int id);
    int mVal;
};

Simple::Simple(unsigned int id) : mVal(0) {
    Helper(id);
}