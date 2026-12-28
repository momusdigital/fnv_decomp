
// src/havok/physics/utilities/visualdebugger/viewer/collide/hkptoicontactpointviewer.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/collide/hkptoicontactpointviewer.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

extern int currentState;
// @fnv 0x00d68260
// src: GUESS 0x00d68260 (confidence: high)
int __cdecl Object_GetCurrentState() {
    return currentState;
}

struct Built { int field00; short field04; int field08; int __thiscall hkpToiContactPointViewer_hkpToiContactPointViewer(int); };
extern "C" hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
// Allocates a 0x2c-byte Built via the global allocator, sets its field04 to 0x2c, calls hkpToiContactPointViewer::hkpToiContactPointViewer(arg), and returns result+8 or 0.
// @fnv 0x00d686b0
// src: XBOX_RETAIL_PDB 0x00d686b0
// pdb: hkpToiContactPointViewer::create | hkpToiContactPointViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
int __cdecl hkpToiContactPointViewer_create(int contexts)
{
    hkMemoryRouter* global = hkMemoryRouter_getInstance();
    hkMemoryAllocator* allocator = reinterpret_cast<hkMemoryAllocator*>(global->m_heap);
    typedef void* (__thiscall* AllocateFunction)(hkMemoryAllocator*, int);
    Built* pBuilt = (Built*)(*reinterpret_cast<AllocateFunction**>(allocator))[1](allocator, 0x2c);
    pBuilt->field04 = 0x2c;
    int result = pBuilt->hkpToiContactPointViewer_hkpToiContactPointViewer(contexts);
    if (result) return result + 8;
    return 0;
}

struct SpawnedChild {
    int unk00;
    int unk04;
    int m_i08;
    void Dispatch(int mousePositionInWorld);
};

struct DispatchToChild_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    SpawnedChild* m_pChildObject;

    void DispatchToChild(int arg);
};

// @fnv 0x00d66bf0
void DispatchToChild_Class::DispatchToChild(int arg)
{
    SpawnedChild* child = m_pChildObject;
    if (child != 0 && child->m_i08 != 0) {
        child->Dispatch(arg);
    }
}

struct Target {
    void hkpWorld_removeContactListener(void* collisionListener);
};

struct InvokeTargetWithSelfOffset_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;

    void InvokeTargetWithSelfOffset(Target* apTarget);
};

// Calls apTarget->removeContactListener with a pointer to this+8, or null if this-0x20 is null.
// @fnv 0x00d682a0
// pdb: hkpToiContactPointViewer::operator new | hkpToiContactPointViewer.obj | debug, object-file run extension, low
// pdb params: nbytes
void InvokeTargetWithSelfOffset_Class::InvokeTargetWithSelfOffset(Target* apTarget)
{
    apTarget->hkpWorld_removeContactListener(((char*)this - 0x20) != 0 ? (char*)this + 8 : 0);
}

extern char hkpContactListener_vtable[];
extern char hkpToiContactPointViewer_vtable_010d1f0c[];
extern char Part1_t_vtable[];
extern char hkpToiContactPointViewer_vtable_010d1edc[];
extern char hkpToiContactPointViewer_vtable[];

void __stdcall hkpWorldViewerBase_Class(int contexts);

struct hkpToiContactPointViewer {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    void* m_vtbl28;

    void* hkpToiContactPointViewer_hkpToiContactPointViewer(int contexts);
};

// Calls hkpWorldViewerBase_Class with a1, then stores five DAT_ pointers into this at offsets 0x28, 0x00, 0x08, 0x20 and 0x28, and returns this.
// @fnv 0x00d682d0
// src: XBOX_RETAIL_PDB 0x00d682d0
// pdb: hkpToiContactPointViewer::hkpToiContactPointViewer | hkpToiContactPointViewer.obj | retail, upstream name already matches, high
// pdb params: contexts
void* hkpToiContactPointViewer::hkpToiContactPointViewer_hkpToiContactPointViewer(int contexts)
{
    hkpWorldViewerBase_Class(contexts);
    *(void* volatile*)((char*)this + 0x28) = (void*)&hkpContactListener_vtable;
    *(void* volatile*)((char*)this + 0x00) = (void*)&hkpToiContactPointViewer_vtable_010d1f0c;
    *(void* volatile*)((char*)this + 0x08) = (void*)&Part1_t_vtable;
    *(void* volatile*)((char*)this + 0x20) = (void*)&hkpToiContactPointViewer_vtable_010d1edc;
    *(void* volatile*)((char*)this + 0x28) = (void*)&hkpToiContactPointViewer_vtable;
    return this;
}

struct ItemList {
    int unk00; int unk04; int unk08; int unk0c;
    int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c;
    int unk30; int unk34; int unk38; int unk3c;
    int unk40; int unk44; int unk48; int unk4c;
    int unk50; int unk54; int unk58; int unk5c;
    int unk60; int unk64; int unk68;
    void** items;   // +0x6c
    int count;      // +0x70
};

struct Sub {
    virtual void v0();
    virtual void v1(void* item);
};

class hkpToiContactPointViewer_View {
public:
    int unk00; int unk04; int unk08; int unk0c;
    int unk10; int unk14;
    Sub m_sub;          // +0x18
    ItemList* m_kNode;   // +0x1c
    void hkpToiContactPointViewer_init();
};

// Iterates the item list and calls m_sub.v1 on each item until the list ends or the count is reached.
// @fnv 0x00d68310
// src: XBOX_RETAIL_PDB 0x00d68310
// pdb: hkpToiContactPointViewer::init | hkpToiContactPointViewer.obj | retail, vtable slot, high
void hkpToiContactPointViewer_View::hkpToiContactPointViewer_init() {
    int i = 0;
    while (m_kNode != 0) {
        if (i >= m_kNode->count) break;
        m_sub.v1(m_kNode->items[i]);
        i++;
    }
}

struct Part0_t
{
    virtual ~Part0_t() {}
    int m_i04;
};

struct Part1_t
{
    virtual ~Part1_t() {}
};

struct Part2_t
{
    virtual ~Part2_t() {}
};

struct Part3_t
{
    virtual ~Part3_t() {}
};

struct SubObj_t
{
    virtual ~SubObj_t() {}
    void Add(int aiItem);
};

struct ListBlob_t
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int* m_items;
    int m_uiItemCount;
};

struct ParentBase_t
{
    void Init();
};

class hkpToiContactPointViewer_Class : public Part0_t, public Part1_t
{
public:
    int m_u0c;
    int m_u10;
    int m_u14;
    int m_u18;
    int m_u1c;
    SubObj_t m_sub;
    ListBlob_t* m_pEntries;
    Part2_t m_pTail;

    void hkpToiContactPointViewer_dtor();
};

// @fnv 0x00d68350
// src: XBOX_RETAIL_PDB 0x00d68350
// pdb: hkpToiContactPointViewer::~hkpToiContactPointViewer | hkpToiContactPointViewer.obj | retail, object-file gap fill, high
void hkpToiContactPointViewer_Class::hkpToiContactPointViewer_dtor()
{
    int i = 0;
    this->Part0_t::~Part0_t();
    this->Part1_t::~Part1_t();
    m_sub.SubObj_t::~SubObj_t();
    m_pTail.Part2_t::~Part2_t();
    while (m_pEntries != 0)
    {
        ListBlob_t* p = m_pEntries;
        if (i >= p->m_uiItemCount)
        {
            break;
        }
        m_sub.Add(p->m_items[i]);
        i++;
    }
    ((Part3_t*)&m_pTail)->Part3_t::~Part3_t();
    ((ParentBase_t*)this)->Init();
}

struct StateTarget {
    int __thiscall Dispatch(const char* viewerName, int (__cdecl* creationFunction)(int));
};

extern StateTarget* g_stateTarget;
extern int g_stateResult;
extern const char str_ContactPointsTOI[];

// @fnv 0x00d686f0
// src: XBOX_RETAIL_PDB 0x00d686f0
// pdb: hkpToiContactPointViewer::registerViewer | hkpToiContactPointViewer.obj | retail, string-set bridge, high
void hkpToiContactPointViewer_registerViewer()
{
    g_stateResult = g_stateTarget->Dispatch(str_ContactPointsTOI, hkpToiContactPointViewer_create);
}

struct hkpPhysicsContextWorldListener_Base0 {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct hkpPhysicsContextWorldListener_Base1 {
    int unk00;
    int unk04;
    void worldAddedCallback(struct hkpWorld_Arg* arg);
};
struct hkpPhysicsContextWorldListener_Base2 {
    int unk00;
};
struct hkpPhysicsContextWorldListener_Derived : public hkpPhysicsContextWorldListener_Base0, public hkpPhysicsContextWorldListener_Base1, public hkpPhysicsContextWorldListener_Base2 {
};
struct hkpWorld_Arg {
    void hkpWorld_addContactListener(hkpPhysicsContextWorldListener_Base2* collisionListener);
};
// Calls arg->addContactListener with the address 8 bytes past this, treated as the Base2 part of the enclosing Derived object.
// @fnv 0x00d68270
// src: XBOX_RETAIL_PDB 0x00d68270
void hkpPhysicsContextWorldListener_Base1::worldAddedCallback(hkpWorld_Arg* arg)
{
    arg->hkpWorld_addContactListener(reinterpret_cast<hkpPhysicsContextWorldListener_Derived*>(reinterpret_cast<char*>(this) - sizeof(hkpPhysicsContextWorldListener_Base0)));
}

// sub ecx,0x20; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x20).
struct PrimaryBase
{
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};

struct SecondaryBase
{
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d68710
// src: EXE 0x00d68710
    virtual void hkpPhysicsContextWorldListener_ScalarDeletingDestructor();
};

Derived::Derived()
{
}

// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x08 ; jmp <impl>)
struct hkProcess_A1 {
    hkProcess_A1();
    virtual void hkProcess_ScalarDeletingDestructor();
    char pad[0x04];
};
struct hkProcess_A2 {
    hkProcess_A2();
    virtual void hkProcess_ScalarDeletingDestructor();
};
struct hkBaseObject_Own : hkProcess_A1, hkProcess_A2 {
    hkBaseObject_Own();
    virtual void key_fn();
// @fnv 0x00d68720
// src: EXE 0x00d68720
    void hkProcess_ScalarDeletingDestructor();
};
hkBaseObject_Own::hkBaseObject_Own() { }
void hkBaseObject_Own::key_fn() { }
hkBaseObject_Own* ScalarDeletingDestructor() { static hkBaseObject_Own o; return &o; }

namespace fnv_ScalarDeletingDestructor {
// sub ecx,0x28; jmp target  ==  MSVC adjustor thunk: Derived overrides a virtual that both of its bases
// declare, so the second base's vtable gets a thunk that moves `this` back by the first base's size (0x28).
struct PrimaryBase
{
    virtual void hkpContactListener_ScalarDeletingDestructor();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
};

struct SecondaryBase
{
    virtual void hkpContactListener_ScalarDeletingDestructor();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00d68730
// src: EXE 0x00d68730
    virtual void hkpContactListener_ScalarDeletingDestructor();
};

Derived::Derived()
{
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_00d68740 {
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct hkBaseObject {
    unsigned short m_u04;
    unsigned short m_u06;
    hkBaseObject();
    virtual ~hkBaseObject();
    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        unsigned int uiSize = ((hkBaseObject*)apMemory)->m_u04;
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        // This allocator frees through vtable slot 2; the shared Free declaration is nonvirtual.
        typedef void (__thiscall* FreeFunction)(hkMemoryAllocator*, void*, unsigned int);
        (*reinterpret_cast<FreeFunction**>(pAllocator))[2](pAllocator, apMemory, uiSize);
    }
};

// Constructor that zero-initializes m_u04 and m_u06.
// @fnv 0x00d68740
// src: EXE 0x00d68740
// pdb: hkpToiContactPointViewer::`scalar deleting destructor' | hkpToiContactPointViewer.obj | retail, vtable slot, high
hkBaseObject::hkBaseObject()
{
    m_u04 = 0;
    m_u06 = 0;
}
}  // namespace fnv_ScalarDeletingDestructor_00d68740

#include <math.h>

// Exe 0x00d683b0 hkToiContactPointViewer_displayArrow: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    struct { float lane0, lane1, lane2, lane3; };
} __m128, LocalM128;

extern "C" LocalM128 _mm_set_ss(float);
extern "C" float _mm_cvtss_f32(LocalM128);
extern "C" LocalM128 _mm_add_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sub_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_mul_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_mul_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_add_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_sub_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128 a, LocalM128 b, int imm);
extern "C" LocalM128 _mm_load_ps(const float* p);
extern "C" LocalM128 _mm_load_ss(const float* p);
extern "C" void _mm_store_ss(float* p, LocalM128 a);
extern "C" LocalM128 _mm_rsqrt_ss(LocalM128 a);
extern "C" LocalM128 _mm_sqrt_ss(LocalM128 a);
extern "C" LocalM128 _mm_cmpeq_ss(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_andnot_ps(LocalM128 a, LocalM128 b);
extern "C" LocalM128 _mm_setzero_ps(void);


extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern float LC_EPS;
extern float g_fZeroE36120_01011d78;
extern float kFloat_3_01017718;
extern float kFloat_0p5_01016248;
extern float kFloat_0p85_01019de0;
extern float kFloat_0p15;
__declspec(selectany) extern const float kFloat_m0p15=(0.85f-1.0f);
extern float ones_010ec7f0;
extern unsigned long g_pMonitorStream_0126835c;

// The unit keeps its own __m128 (float lanes only, so /GS adds no cookie); hkVector4.h uses it.
#include "../../../../../../../include/hkVector4.h"

struct Handler {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void DisplayLine(const hkVector4& a, const hkVector4& b, int color, int id, int tag);
};

struct TimerCmd {
    const char* m_pCommandName;
    unsigned int m_uiStartTicks;
    unsigned int m_uiEndTicks;
};

struct MonStream {
    int unk00;
    TimerCmd* m_kRayEnd;
    int unk08;
    TimerCmd* m_cap;
};

__forceinline LocalM128 lengthSquared3(LocalM128 v) {
    LocalM128 sq = _mm_mul_ps(v, v);
    LocalM128 y = _mm_shuffle_ps(sq, sq, 0x55);
    LocalM128 xy = _mm_add_ss(y, sq);
    LocalM128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    return _mm_add_ss(z, xy);
}

__forceinline LocalM128 sqrtInverse(LocalM128 len2) {
    LocalM128 y0 = _mm_rsqrt_ss(len2);
    LocalM128 zero = _mm_set_ss(g_fZeroE36120_01011d78);
    LocalM128 three = _mm_set_ss(kFloat_3_01017718);
    LocalM128 half = _mm_set_ss(kFloat_0p5_01016248);
    LocalM128 r2 = _mm_mul_ss(_mm_mul_ss(len2, y0), y0);
    LocalM128 eq = _mm_cmpeq_ss(len2, zero);
    LocalM128 inv = _mm_mul_ss(_mm_mul_ss(half, y0), _mm_sub_ss(three, r2));
    return _mm_andnot_ps(eq, inv);
}

__forceinline LocalM128 splat(float s) {
    LocalM128 a = _mm_load_ss(&s);
    return _mm_shuffle_ps(a, a, 0);
}

// @fnv 0x00d683b0
// src: XBOX_RETAIL_PDB 0x00d683b0
// pdb: hkToiContactPointViewer_displayArrow | hkpToiContactPointViewer.obj | retail, upstream name already matches, high
// pdb params: handler, from, dir, color, id, tag
// pdb locals: p1, p0, to, ort
static __declspec(noinline) void hkToiContactPointViewer_displayArrow(Handler* handler, hkVector4* from, hkVector4* dir, int color, int id, int tag) {
    float lenSq;

    _mm_store_ss(&lenSq, lengthSquared3(dir->v));
    if (lenSq > 1.1920928955078125e-07f) {
        { MonStream* s = (MonStream*)TlsGetValue(g_pMonitorStream_0126835c);
        if (s->m_kRayEnd < s->m_cap) {
            TimerCmd* h = s->m_kRayEnd;
            h->m_pCommandName = "TtToiDisplayArrow";
            unsigned t1;
            __asm {
                rdtsc
                mov dword ptr[t1], eax
            }
            h->m_uiStartTicks = t1;
            s->m_kRayEnd = h + 1;
        } }
        struct Endpoints { hkVector4 head1; hkVector4 perp; };
        Endpoints endpoints;
        hkVector4 to;
        hkVector4 head2;
        to.v = _mm_add_ps(from->v, dir->v);
        int iAlt = 0;
        float cur = fabsf(dir->x);
        int i0 = 1;
        float ay = fabsf(dir->y);
        int i2 = i0 + 1;
        float az = fabsf(dir->z);
        if (ay < cur) {
            cur = ay;
            i0 = 0;
            iAlt = 1;
        }
        if (az < cur) i2 = iAlt;
        endpoints.perp.v = _mm_setzero_ps();
        (&endpoints.perp.x)[i0] = (&dir->x)[i2];
        (&endpoints.perp.x)[i2] = -(&dir->x)[i0];
        LocalM128 inv = sqrtInverse(lengthSquared3(endpoints.perp.v));
        LocalM128 len = _mm_sqrt_ss(lengthSquared3(dir->v));
        LocalM128 perpS = _mm_mul_ps(_mm_mul_ps(endpoints.perp.v, _mm_shuffle_ps(inv, inv, 0)), _mm_shuffle_ps(len, len, 0));
        float coeff = kFloat_0p85_01019de0;
        LocalM128 cb = splat(coeff);
        LocalM128 one = _mm_load_ps(&ones_010ec7f0);
        LocalM128 base = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, cb), from->v), _mm_mul_ps(cb, to.v));
        float scalePos = kFloat_0p15;
        endpoints.head1.v = _mm_add_ps(base, _mm_mul_ps(splat(scalePos), perpS));
        float scaleNeg = kFloat_m0p15;
        head2.v = _mm_add_ps(base, _mm_mul_ps(splat(scaleNeg), perpS));
        handler->DisplayLine(*from, to, color, id, tag);
        handler->DisplayLine(to, endpoints.head1, color, id, tag);
        handler->DisplayLine(to, head2, color, id, tag);
        { MonStream* s = (MonStream*)TlsGetValue(g_pMonitorStream_0126835c);
        if (s->m_kRayEnd < s->m_cap) {
            TimerCmd* h = s->m_kRayEnd;
            h->m_pCommandName = "Et";
            unsigned t2;
            __asm {
                rdtsc
                mov dword ptr[t2], eax
            }
            h->m_uiStartTicks = t2;
            s->m_kRayEnd = h + 1;
        } }
    }
}

void RenderLine(Handler* handler, hkVector4* direction, hkVector4* origin, int color, int id, int tag) {
    hkToiContactPointViewer_displayArrow(handler, origin, direction, color, id, tag);
}

extern int currentState_01269004;

class hkpToiContactPointViewer_contactPointCallback_hkBool {
public:
    hkpToiContactPointViewer_contactPointCallback_hkBool(bool b) { m_cBooleanValue = (char)b; }
    operator bool() const { return m_cBooleanValue != 0; }
    char m_cBooleanValue;
};

struct hkpToiContactPointViewer_contactPointCallback_ContactPoint {
    hkVector4 m_vContactPosition;
    hkVector4 m_vSeparatingNormal;
    const hkVector4& getPosition() { return m_vContactPosition; }
    const hkVector4& getNormal() const { return m_vSeparatingNormal; }
};

struct hkpToiContactPointViewer_contactPointCallback_Collidable {
    int unk00;
};

struct hkpToiContactPointViewer_contactPointCallback_Entity {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpToiContactPointViewer_contactPointCallback_Collidable m_kCollidable;
    const hkpToiContactPointViewer_contactPointCallback_Collidable* getCollidable() const { return &m_kCollidable; }
};

struct hkpToiContactPointViewer_contactPointCallback_ContactPointEvent {
    void* m_pObservedSource;
    hkpToiContactPointViewer_contactPointCallback_Entity* m_apEntities[2];
    void* m_pContactManager;
    int m_type;
    hkpToiContactPointViewer_contactPointCallback_ContactPoint* m_vContactPoint;
    hkpToiContactPointViewer_contactPointCallback_hkBool isToi() const { return m_type <= 0; }
};

struct hkpToiContactPointViewer_contactPointCallback_WorldViewerBase {
    virtual void v00();
    int unk04;
    int unk08;
    Handler* m_pDisplayHandler;
    int unk10;
    int unk14;
    int unk18;
};

struct hkpToiContactPointViewer_contactPointCallback_ContactListener {
    virtual void hkpToiContactPointViewer_contactPointCallback(const hkpToiContactPointViewer_contactPointCallback_ContactPointEvent& event);
};

struct hkpToiContactPointViewer_contactPointCallback_ToiContactPointViewer : hkpToiContactPointViewer_contactPointCallback_WorldViewerBase, hkpToiContactPointViewer_contactPointCallback_ContactListener {
    virtual void hkpToiContactPointViewer_contactPointCallback(const hkpToiContactPointViewer_contactPointCallback_ContactPointEvent& event);
};

// @fnv 0x00d68670
// src: XBOX_PDB 0x00d68670
void hkpToiContactPointViewer_contactPointCallback_ToiContactPointViewer::hkpToiContactPointViewer_contactPointCallback(const hkpToiContactPointViewer_contactPointCallback_ContactPointEvent& event)
{
    if (event.isToi())
    {
        const hkpToiContactPointViewer_contactPointCallback_Collidable* collidable = event.m_apEntities[0]->getCollidable();
        hkToiContactPointViewer_displayArrow(m_pDisplayHandler, (hkVector4*)&event.m_vContactPoint->getPosition(), (hkVector4*)&event.m_vContactPoint->getNormal(), 0xffff0000, (int)collidable, currentState_01269004);
    }
}
