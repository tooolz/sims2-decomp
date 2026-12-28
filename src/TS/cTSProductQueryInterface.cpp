// cTSProduct::QueryInterface and the small forwarding accessors of cTSProduct.
// Own file: the class layout this needs (virtual base at +0x100 of the
// most-derived object) differs from the layout guessed in src/TS/cTSProduct.cpp.
#include "IGZUnknown.h"

// guess: names inferred from behaviour.

class cITSProduct : public virtual cIGZUnknown {
public:
    virtual void Product00();
    virtual void Product01();
    virtual void Product02();
    virtual void Product03();
    virtual void Product04();
    virtual void Product05();
    virtual void Product06();
    virtual void Product07();
    virtual void Product08();
    virtual void Product09();
    virtual void Product10();
    virtual void Product11();
    virtual void Product12();
    virtual void Product13();
    virtual void Product14();
    virtual void Product15();
    virtual void Product16();
    virtual void Product17();
    virtual void Product18();
    virtual void Product19();
    virtual void Product20();
    virtual void Product21();
    virtual void Product22();
    virtual void Product23();
    virtual void Product24();
    virtual void Product25();
    virtual void Product26();
    virtual void Product27();
    virtual void Product28();
    virtual void Product29();
    virtual void Product30();
    virtual void Product31();
    virtual void Product32();
    virtual void Product33();
    virtual void Product34();
};

// The virtual base subobject the QueryInterface below hands out.
class cITSCatalogProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void CatalogProduct00();
    virtual void CatalogProduct01();
};

class cTSProduct : public virtual cITSProduct,
                   public virtual cITSCatalogProduct {
public:
    cTSProduct();
    virtual ~cTSProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown08[0xf4];  // guess
};

cTSProduct::cTSProduct() {}
cTSProduct::~cTSProduct() {}

bool cTSProduct::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1) {
        // guess: id 1 is the IID of the virtual base interface
        *out = static_cast<cIGZUnknown*>(static_cast<cITSCatalogProduct*>(this));
    } else if (id == 0x5adba5e3) {
        *out = static_cast<cITSCatalogProduct*>(this);
    } else {
        return false;
    }
    AddRef();
    return true;
}