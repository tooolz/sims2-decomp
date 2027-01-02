// nGZSceneGraph::cGeometryBuilder: the shared base of the scene graph's geometry builders.
// (profile cpp differs from the cpp_ob1 sibling builder units, hence its own file)
// Own file: the claim's profile (cpp) differs from the cpp_ob1 profile of the sibling
// builder units, so the constructor lives here on its own.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGStream.h"

// guess: member and method names are inferred from the code.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
};

namespace nGZSceneGraph {

class cIGeometryBuilder : public nGZEvent::cIAbstractBehaviorType {};

class cIGeometryBuilderV : public virtual cIGeometryBuilder {};

class cGeometryBuilder :
    public nGZEvent::cAbstractBehaviorTypeT<cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>,
    public cIGZPersistSerializable2 {
public:
    cGeometryBuilder();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    int mUnknown10;  // guess
};

cGeometryBuilder::cGeometryBuilder() : mUnknown10(0) {}

}  // namespace nGZSceneGraph