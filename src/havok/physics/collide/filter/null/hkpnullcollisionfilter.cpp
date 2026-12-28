
// src/havok/physics/collide/filter/null/hkpnullcollisionfilter.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/filter/null/hkpnullcollisionfilter.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "havok/hkpNullCollisionFilter.h"

extern int hkBaseObject_vtable;
extern int hkListenerACBFB_vtable;
extern int hkpRayCollidableFilter_vtable;
extern int hkpShapeCollectionFilter_vtable;
extern int hkpRayShapeCollectionFilter_vtable;

struct DestroyNullCollisionFilter_Class
{
    int a;
    int b;
    int c;
    int d;
    int e;
    ~DestroyNullCollisionFilter_Class();
};

// @fnv 0x00cfa860
// src: GUESS 0x00cfa860 (confidence: high)
DestroyNullCollisionFilter_Class::~DestroyNullCollisionFilter_Class()
{
    *(void**)((char*)this + 0x14) = &hkpRayCollidableFilter_vtable;
    *(void**)((char*)this + 0x10) = &hkpRayShapeCollectionFilter_vtable;
    *(void**)((char*)this + 0x0c) = &hkpShapeCollectionFilter_vtable;
    *(void**)((char*)this + 0x08) = &hkListenerACBFB_vtable;
    *(void**)((char*)this + 0x00) = &hkBaseObject_vtable;
}

extern "C" unsigned __int64 __rdtsc(void);
#include <xmmintrin.h>
struct __declspec(align(16)) hkpSimpleWorldRayCaster_vec
{
    union
    {
        __m128 v;
        float f[4];
    };
};

struct hkpSimpleWorldRayCaster_arg
{
    hkpSimpleWorldRayCaster_vec vec;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    char unk20;
};

struct __declspec(align(16)) hkpSimpleWorldRayCaster_local
{
    hkpSimpleWorldRayCaster_vec vec;
    int unk10;
    void* unk14;
    int unk18;
    void* unk1c;
};

struct hkpSimpleWorldRayCaster_record
{
    const char* name;
    unsigned int timestamp;
    unsigned int reserved;
};

struct hkpSimpleWorldRayCaster_allocator
{
    int unk00;
    hkpSimpleWorldRayCaster_record* next;
    int unk08;
    hkpSimpleWorldRayCaster_record* end;
};

struct hkpSimpleWorldRayCaster;

struct hkpSimpleWorldRayCaster_View
{
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    virtual void v0e() = 0;
    virtual void v0f() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void target_call(hkpSimpleWorldRayCaster_local*, hkpSimpleWorldRayCaster*, int) = 0;
};

struct hkpSimpleWorldRayCaster
{
    void** vtable;
    void* unk04;
    void* unk08;
    void* unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    void* unk34;

    void __thiscall hkpSimpleWorldRayCaster_castRay(hkpSimpleWorldRayCaster_View*, hkpSimpleWorldRayCaster_arg*, void*, void*, void*);
};

extern int g_pMonitorStream_0126835c;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void _ReadWriteBarrier(void);
extern const char str_TtRayCstCchSim[];
extern const char g_CFFCF0TimerEnd_010c41f8_2[];

// Records a start timestamp, stores arguments into fields, invokes target_call on arg08 with a local struct, then records an end timestamp.
// @fnv 0x00cfab30
// src: XBOX_RETAIL_PDB 0x00cfab30
// pdb: hkpSimpleWorldRayCaster::castRay | hkpSimpleWorldRayCaster.obj | retail, string-set bridge, high
// pdb params: broadphase, input, filter, output
// pdb locals: rayInput, assertBuf, ostr
void __thiscall hkpSimpleWorldRayCaster::hkpSimpleWorldRayCaster_castRay(hkpSimpleWorldRayCaster_View* broadphase, hkpSimpleWorldRayCaster_arg* input, void* filter,
                                                   void* cache, void* output)
{
    hkpSimpleWorldRayCaster_allocator* allocator;
    hkpSimpleWorldRayCaster_record* record;
    volatile unsigned int timestamp;
    hkpSimpleWorldRayCaster_local local;

    allocator = (hkpSimpleWorldRayCaster_allocator*)TlsGetValue(g_pMonitorStream_0126835c);
    record = allocator->next;

    if (record < allocator->end)
    {
        record->name = str_TtRayCstCchSim;
        _ReadWriteBarrier();
        timestamp = __rdtsc();
        record->timestamp = timestamp;
        allocator->next = record + 1;
    }

    void* context = filter;
    unk04 = input;
    unk0c = output;

    unk08 = context ? (char*)context + 0x14 : 0;
    _ReadWriteBarrier();

    if (input->unk20)
    {
        void* pContextOffset10 = context ? (char*)context + 0x10 : 0;
        (void* volatile&)unk34 = pContextOffset10;
    }
    else
        unk34 = 0;
    local.unk10 = 1;
    local.unk18 = 0x10;
    local.vec.v = input->vec.v;
    local.unk14 = &input->unk10;
    local.unk1c = cache;

    broadphase->target_call(&local, this, 0);

    allocator = (hkpSimpleWorldRayCaster_allocator*)TlsGetValue(g_pMonitorStream_0126835c);
    record = allocator->next;

    if (record < allocator->end)
    {
        record->name = g_CFFCF0TimerEnd_010c41f8_2;
        _ReadWriteBarrier();
        timestamp = __rdtsc();
        record->timestamp = timestamp;
        allocator->next = record + 1;
    }
}
