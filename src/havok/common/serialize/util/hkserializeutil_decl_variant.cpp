
// src/havok/common/serialize/util/hkserializeutil_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x00d485a0: the skeleton of src/havok/common/serialize/util/hkserializeutil.cpp
// with declarations corrected to what the original code does (unit: extern "C" void __cdecl saveTagfile(int, int, int, int, int -> extern "C" int __cdecl saveTagfile(int, int, int, int, int)). Move the function to its real unit once
// that unit declares it this way.

// src/havok/common/serialize/util/hkserializeutil.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/serialize/util/hkserializeutil.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/Pair.h"

void __cdecl SaveTagfileWithDefaults(int a, int b, int c);
void __cdecl ForwardWithOptionEnabled(int a, int b);
extern "C" int __cdecl hkSerializeUtil_saveTagfile(int, int, int, int, int);
void __cdecl SaveTagfileWithDefaults_00d48660(int a, int b, int c);
extern int hkBaseObject_vtable;
extern int hkIstream_vtable;
struct hkIstream
{
    void* vtbl;
    int a;
    hkReferencedObject* b;
    void hkIstream_Destruct();
};
struct hkBinaryPackfileWriter_storage
{
    void* vtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
};
struct hkBinaryPackfileWriter_View
{
    void hkBinaryPackfileWriter();
    void hkPackfileWriter_setContents(int, int, int);
    int ProcessPoly(int, int);
    void DestroyBinaryPackfileWriter();
};
struct GlobalDispatch
{
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int Dispatch(int, int, int, int, int);
};
extern GlobalDispatch* g_pSerializeLoader;
int __cdecl hkSerializeUtil_savePackfile(int object, int klass, int writer, int options, int binary, int userListener);
extern void* hkSerializeUtil_load(void* streamIn, int errorOut, int classReg);
struct CtorBox
{
    CtorBox* hkIstream_ctor(void* fname);
    void hkIstream_Destruct();

    void* f0;
    int f4;
    void* b;
};
void* __cdecl load_00d48ec0(void* filename, int resultOut, int classReg);
struct detectFormat_Lock
{
    int unk0;
    int unk4;
    detectFormat_Lock() throw();
    ~detectFormat_Lock() throw();
};
struct detectFormat_Result
{
    int m_uiFilterValue;
    detectFormat_Result(int v) : m_uiFilterValue(v)
    {}
};
void hkSerializeUtil_detectFormat(void* reader, int* details) throw();
detectFormat_Result detectFormat(void* reader);
int hkString_strCmp(const char* a, const char* b);
static inline int Equals_Compare(const char* a, const char* b)
{
    if (a)
    {
        if (b)
            return hkString_strCmp(a, b);
        return 1;
    }
    return b ? -1 : 0;
}
struct Equals_Class
{
    unsigned int m_pcText;

    const char* cString() const
    {
        return (const char*)(m_pcText & ~1u);
    }
    int Equals(const char* s) const;
};
struct hkVersionPatchManager
{
    char m_00;
    char m_01;
    char m_02;
    char m_03;
    bool* MatchesTag(bool* out, const char* tag);
};
struct D493E0Object;
struct D493E0Ref
{
    D493E0Ref(D493E0Object* p);

    D493E0Object* m_pRetainedObject;
};
struct D493E0Registry
{
    D493E0Object* find(const void* object, int klass) const;
};
struct D493E0Loader
{
    int unk00;
    int unk04;
    int unk08;
    D493E0Registry* m_registry;

    D493E0Ref FindObject(const void* key, int flags) const;
};
struct Vt4Obj
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual void* unk10(void* apArg);
};
struct GlobalObj
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c();
    virtual Vt4Obj* unk10();
};
struct Obj5
{
    void* hkDataClass_getName();
    void DoNothingDataObjectStub();
};
struct Obj2
{
    void GetObjectValue(Obj5* apOut);
    int hkDataObject_isNull();
    void DoNothingDataObjectStub();
    void GetSourcePair(Pair* apOut);
};
struct Obj1
{
    void hkDataObject_ctor(Obj2* o);
};
struct PairVt
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0c(void** apFirst, void** apSecond);
};
extern int g_pkBuiltinTypeRegistryN;
struct ProcessPair_Class
{
    int unk00;
    int unk04;
    PairVt* m_08;

    Obj1* ProcessPair(Obj1* apArg1, Obj2* apArg2);
    void unk20(Obj1* apA, void* apB, void* apC);
};

extern int ForwardingPackfileListerer_vtable;
struct Lister
{
    const int* vtbl;
    unsigned char f04;
    short f06;
    int f08;
    void* f0c;
};
struct World
{
    void* vtbl;
    unsigned char f04;
    short f06;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    void hkDataWorldNative_ctor();
    void hkDataWorldNative_setContents(int, int);
    int* method2(int*);
    void dtor();
};
struct RefHolder
{
    void release();
};
struct Proxy
{
    void* vtbl;
    short refs;
};
extern int hkBinaryTagfileWriter_vtable;
int __cdecl dispatch(Proxy*, int*, int, void*);
static __declspec(noinline) int _saveTagfile(int a, void* b, int* c) // src: XBOX_RETAIL_PDB 0x00d48560
{
    if (!a)
        return 1;
    Proxy p;
    p.vtbl = &hkBinaryTagfileWriter_vtable;
    p.refs = 1;
    return dispatch(&p, c, a, b);
}
// @fnv 0x00d485a0
// src: XBOX_RETAIL_PDB 0x00d485a0
// pdb: hkSerializeUtil::saveTagfile | hkSerializeUtil.obj | retail, call graph, high
// pdb params: object, klass, writer, binary, userListener
// pdb locals: forwardingListener, world
extern "C" int __cdecl hkSerializeUtil_saveTagfile(int object, int klass, int writer, int binary, int userListener)
{
    Lister lister;
    World world;
    world.hkDataWorldNative_ctor();
    world.hkDataWorldNative_setContents(object, klass);
    lister.f06 = 1;
    lister.vtbl = &ForwardingPackfileListerer_vtable;
    lister.f08 = userListener;
    lister.f0c = &world;
    int* obj = world.method2(&userListener);
    int r = _saveTagfile(writer, &lister, obj);
    ((RefHolder*)&userListener)->release();
    lister.vtbl = &hkBaseObject_vtable;
    world.dtor();
    return r;
}
