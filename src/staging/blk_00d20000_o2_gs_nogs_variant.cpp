
// src/staging/blk_00d20000_o2_gs_nogs_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/staging/blk_00d20000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00d20000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/Transform.h"
// local form of hkVector4: 0x00d39390 needs original packet construction (shared extent 968 vs 1199).


#if !defined(FNV_FOURFLOATVECTOR_NO_SSE)
#include <xmmintrin.h>
#else
union __m128;
#endif

class SimdReal;
class SimdScalar;
class ScalarValue;
class Transform;
class NiPoint3;

#pragma pack(push, 4)

class hkCapsuleTriangleAgent3_Agent3PacketCallLocal
{
public:
#if defined(FNV_FOURFLOATVECTOR_NO_SSE)
    union Components
    {
        float m128_f32[4];
        unsigned __int64 m128_u64[2];
        signed char m128_i8[16];
        short m128_i16[8];
        int m128_i32[4];
        __int64 m128_i64[2];
        unsigned char m128_u8[16];
        unsigned short m128_u16[8];
        unsigned int m128_u32[4];
    };
#else
    typedef __declspec(align(4)) __m128 Components;
#endif

    union
    {
        struct
        {
            float x;
            float y;
            float z;
            float w;
        };
        Components m_vComponents;
        Components m;
        float f[4];
        Components values;
        Components q;
        Components value;
        Components quad;
        float elements[4];
        float m_fComponents[4];
    };

    hkCapsuleTriangleAgent3_Agent3PacketCallLocal();
    hkCapsuleTriangleAgent3_Agent3PacketCallLocal(float x, float y, float z, float w);
    hkCapsuleTriangleAgent3_Agent3PacketCallLocal(const __m128& vector);

    hkCapsuleTriangleAgent3_Agent3PacketCallLocal* hkVector4_hkVector4(float x, float y, float z, float w);
    void SetValue(hkCapsuleTriangleAgent3_Agent3PacketCallLocal* vector);
    void __thiscall SetQuaternionComponentsFromVector(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal* vector);
    hkCapsuleTriangleAgent3_Agent3PacketCallLocal& AddVector4_00e531a0(int parameter);
    hkCapsuleTriangleAgent3_Agent3PacketCallLocal ComputeVectorSum_00e53260(int parameter);
    void hkQuaternion_normalize();

    void operator=(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    float& operator()(int index);
    const float& operator()(int index) const;
    float& component(int index);
    float& At(int index);
    const float& At(int index) const;

    __m128 length3() const;
    float getW() const;
    ScalarValue Dot(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector) const;
    ScalarValue LengthSq() const;
    ScalarValue Length() const;
    ScalarValue InverseLength() const;
    void Normalize();
    bool NormalizeNonzero();
    void Mul(const ScalarValue& scalar);
    void Add(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void Sub(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void Cross(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& a, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& b);

    void setAbs4(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void setMul4(const SimdReal& scalar, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void addMul4(const SimdReal& scalar, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void setAddMul4(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& a, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& b, const SimdReal& scalar);
    SimdReal getSimdAt3() const;
    SimdReal lengthSquared3() const;
    void setXYZ_W(__m128 xyz, __m128 w);
    void setSqrtInverse4(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void setAddMul(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& a, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& b, const SimdScalar& scalar);
    void addMul(const float& scalar, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void transformed(const Transform& transform, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& vector);
    void addScaled(const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& base, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal& direction, float amount);
    void* AddVector(void*, NiPoint3*, void*, float);
    void* AddVector(void*, void*);
    void* ScaleSwizzled();
};

#pragma pack(pop)

#include "../../include/hkArray.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"
#include <stdio.h>
struct SetFile_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    void* m_8;
    void SetFile(const char* a, const char* b);
};
extern "C" void __stdcall S__Array_Class(int);
extern int hkpMoppAgent_vtable;
struct hkpMoppAgent
{
    int* p;
    int __thiscall hkpMoppAgent_ctor(int mgr);
};
void __cdecl hkpCollectionAgent3_process();
void __cdecl Object_InitializeDispatchFunctionTable(int);
void __cdecl hkpCollectionAgent3_initAgentFunc(int f);
extern "C" void __cdecl hkpListAgent_createListBAgent();
extern "C" void __cdecl GetShapeCollectionPenetrationsFlipped();
extern "C" void __cdecl QueryClosestPoints();
extern "C" void __cdecl LinearCastFlippedShapeCollection();
void __cdecl hkpListAgent_initAgentFuncInverse(void** p);
extern "C" void __cdecl hkpListAgent_createListAAgent();
extern "C" void __cdecl hkpShapeCollectionAgent_staticGetPenetrations();
extern "C" void __cdecl hkpShapeCollectionAgent_staticGetClosestPoints();
extern "C" void __cdecl hkpShapeCollectionAgent_staticLinearCast();
void __cdecl hkpListAgent_initAgentFunc(void* p);
void CreateRetObj();
void hkpSphereTriangleAgent_staticGetPenetrations();
void GetSphereTriangleClosestPoints();
void D41FD0StaticLinearCast_00daf8e0();
void __cdecl InitFuncsB_00d3dbe0(void* p);
void __cdecl hkpSphereTriangleAgent_createTriangleSphereAgent(void);
void __cdecl hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetPenetrations(void);
void __cdecl hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetClosestPoints(void);
void __cdecl CapsuleTriangleLinearCast(void);
void InitFuncsA_00d3dc10(void* p);
struct InitializeEmptyEntries_Class {
    void Init();
};
void* __cdecl InitAndGetOffset(void* a, void* b, void* c);
struct CollisionAgentFunctionTable {
    void* a;
    void* b;
    void* c;
    void* d;
    char e;
    char f;
};
struct Agent {
    void AppendRecordAndRegisterAgents(CollisionAgentFunctionTable*, int, int);
};
void __cdecl hkpBvTreeStreamAgent_createBvTreeShapeAgent();
void __cdecl GetBvTreePenetrationsFlipped();
void __cdecl GetBvTreeClosestPointsFlipped();
void __cdecl LinearCastFlippedMopp();
void __cdecl hkpBvTreeStreamAgent_createShapeBvAgent();
void __cdecl hkpBvTreeAgent_staticGetPenetrations();
void __cdecl hkpBvTreeAgent_staticGetClosestPoints();
void __cdecl hkpMoppAgent_staticLinearCast();
void __cdecl hkpMoppAgent_createBvBvAgent();
void __cdecl hkpMoppBvTreeStreamAgent_registerAgent(Agent* dispatcher);
void ReplaceEntry(int param_1, int param_2, int param_3, unsigned short param_4);
struct hkSmallArray_hkConstraintInternal_insertAt_Class {
    void __thiscall Insert(int a, int b, int c);
    void __thiscall hkSmallArray_hkConstraintInternal_insertAt(int param_1, int param_2);
};
struct LinkedIndexArray { int** entries; int count; void hkUnionFind_collapseTree(); };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct IndexBuffer { int* data; int size; unsigned capacityFlags; };
struct IndexStorage { int* data; };
struct AllocationManager { int unk00; int unk04; int unk08; int unk0C; void* allocator; };
AllocationManager* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void*, IndexBuffer*, int);
struct IndexRemapper { IndexStorage* entries; int length; void hkUnionFind_collapseTree(); void RemapIndices(IndexBuffer*); };
void ArrayReserveImpl(void* mem, void* array, int numElem, int sizeElem);
static __forceinline void IntArrayStub_reserveWith(hkArrayBase<int>& self, void* mem, int n)
{
        int cap = self.m_iCapacityState & 0x3fffffff;
        if (cap < n)
        {
            int cap2 = cap * 2;
            ArrayReserveImpl(mem, (&self), n < cap2 ? cap2 : n, 4);
        }
    }

static __forceinline void IntArrayStub_setSizeWith(hkArrayBase<int>& self, void* mem, int n)
{
        IntArrayStub_reserveWith(self, mem, n);
        self.m_iElementCount = n;
    }
struct KeyArrayStub
{
    hkArrayBase<int>* m_keys;
    int m_iElementCount;

    void BuildKeyOffsets(hkArrayBase<int>* counts, hkArrayBase<int>* out);
};
typedef void (__cdecl *D2F2C0Func)();
struct D2F2C0AgentFuncs {
    D2F2C0Func m_pCreateFunc;
    D2F2C0Func m_pQueryPenetrationsFunc;
    D2F2C0Func m_getClosestPointsFunc;
    D2F2C0Func m_pLinearCastFunc;
    bool m_bIsFlipped;
    bool m_bIsPredictive;
};
class D2F2C0Dispatcher {
public:
    void registerCollisionAgent(D2F2C0AgentFuncs& f, int typeA, int typeB);
};
void __cdecl hkpBvTreeAgent_createBvTreeShapeAgent();
void __cdecl GetBvTreePenetrationsFlipped();
void __cdecl GetBvTreeClosestPointsFlipped();
void __cdecl LinearCastFlippedMopp();
void __cdecl hkpBvTreeAgent_createShapeBvAgent();
void __cdecl hkpBvTreeAgent_staticGetPenetrations();
void __cdecl hkpBvTreeAgent_staticGetClosestPoints();
void __cdecl hkpMoppAgent_staticLinearCast();
void __cdecl hkpMoppAgent_createBvBvAgent();
void __cdecl hkpMoppAgent_registerAgent(D2F2C0Dispatcher* dispatcher);
struct hkpBvTreeAgent_CallTarget { int hkpBvTreeAgent_updateShapeCollectionFilter(int, int, int, int); };
struct SearchObject {
    int updateShapeCollectionFilter(unsigned int arg0, unsigned int arg1, unsigned int arg2, unsigned int arg3);
};
struct hkpCollisionAgent_FnvCpu_FUN_CpuCallData { void* descriptor; float bound; unsigned int value; };
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct hkpCollisionAgent_FnvCpu_FUN_CpuObject {
    void hkpBvTreeAgent_getClosestPoints(void*, void*, unsigned int, hkpCollisionAgent_FnvCpu_FUN_CpuCallData*);
    void getClosestPoints(void*, void*, unsigned int, unsigned int);
};
extern "C" void __cdecl hkAgent1nMachine_Create(void* agentTrack);
extern int hkpListAgent_vtable;
struct hkpListAgent_Class {
    void* unk00;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;

    hkpListAgent_Class* __thiscall hkpListAgent_ctor(int bodyA, int bodyB, int* input, int contactMgr);
};
struct updateShapeCollectionFilter_Class {
    void __thiscall processCollision(int a1, int a2, int a3, int a4);
    void __thiscall updateShapeCollectionFilter(int bodyA, int bodyB, int input, int constraintOwner);
};
struct hkpSymmetricAgentLinearCast_hkpListAgent_FnvCpu_FUN_CpuCallData { void* descriptor; float bound; unsigned int value; };
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct hkpListAgent_FnvCpu_FUN_CpuObject {
    void hkpListAgent_getClosestPoints(void*, void*, unsigned int, hkpSymmetricAgentLinearCast_hkpListAgent_FnvCpu_FUN_CpuCallData*);
    void getClosestPoints(void*, void*, unsigned int, unsigned int);
};
extern float g_D2E9B0MaxDistance_0104da48;
class D37B90Collector {
public:
    D37B90Collector(int iFilter) : m_fEarlyOutDistance(g_D2E9B0MaxDistance_0104da48), m_iFilter(iFilter) {}
    virtual void AddCdPoint(const void* pkEvent);

    float m_fEarlyOutDistance;
    int m_iFilter;
};
class D37B90Agent {
public:
    void hkpMultiRayConvexAgent_getClosestPoints(void* pkA, void* pkB, void* pkInput, D37B90Collector* pkCollector);
    void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_getClosestPoints(void* bodyA, void* bodyB, void* input, int collector);
};
void __cdecl ReleaseHandles(int a1, int a2, int a3, int a4);
void __cdecl Runtime_ReleaseHandles_Thunk(int a1, int a2, int a3, int a4, int a5);
struct hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_FnvCpu_FUN_CpuCallData { void* descriptor; float bound; unsigned int value; };
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct hkpSphereCapsuleAgent_FnvCpu_FUN_CpuObject {
    void hkpSphereCapsuleAgent_getClosestPoints(void*, void*, unsigned int, hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_FnvCpu_FUN_CpuCallData*);
    void hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_getClosestPoints(void*, void*, unsigned int, unsigned int);
};
extern float g_D2E9B0MaxDistance_0104da48;
struct hkpSymmetricAgentFlipCollector {
    virtual void vfn0();
    float unk04;
    int unk08;
    hkpSymmetricAgentFlipCollector(int a) : unk04(g_D2E9B0MaxDistance_0104da48), unk08(a) {}
};
void* __cdecl staticGetClosestPoints(void* a, void* b, void* c, hkpSymmetricAgentFlipCollector* o);
void* __cdecl hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_staticGetClosestPoints(void* bodyA, void* bodyB, void* input, int collector);
void __cdecl hkpSphereSphereAgent_initAgentFunc(CollisionAgentFunctionTable*);
void __cdecl hkpSphereSphereAgent_registerAgent(Agent* agent);
struct RemoveEntryByKey_cls_Entry { unsigned short m_key; unsigned short m_uiFilterValue; };
struct RemoveEntryByKey_Class
{
    unsigned char m_unk00;
    unsigned char m_unk01;
    RemoveEntryByKey_cls_Entry m_entries[7];
    unsigned short m_key7;
    unsigned char m_unk32;
    unsigned char m_uiItemCount;
    void __thiscall RemoveEntry(int index);
};
struct RemoveEntryByKey_cls_Ref
{
    unsigned char m_unk00;
    unsigned char m_unk01;
    unsigned char m_iObjectReferenceCount;
};
void* __cdecl RemoveEntryByKey(RemoveEntryByKey_cls_Ref* ref, RemoveEntryByKey_Class* table, unsigned short key);
struct FindOrClaimEntry_entry {
    unsigned short key00;
    unsigned short val02;
};
struct FindOrClaimEntry_table {
    unsigned short unk00;
    FindOrClaimEntry_entry entries[7];
    unsigned char unk1E;
    unsigned char unk1F;
    unsigned char unk20;
    unsigned char count;
};
int __cdecl FindOrClaimEntry(int unused, FindOrClaimEntry_table* table, unsigned short value);
struct D3FE10Agent {
    unsigned short m_flags;
    unsigned short m_iOwnerObjectOffset;
};
struct D3FE10Entry {
    D3FE10Agent m_pAgents[8];
    unsigned char unk20;
    unsigned char m_numAgents;
    unsigned short unk22;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
};
struct D3FE10Header {
    unsigned short unk00;
    unsigned char m_iNumberOfEntries;
};
class D3FE10Manager {
public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void ResetAgent(unsigned short id, void* pkInfo);
};
D3FE10Entry* __cdecl ResetEntryAgents(D3FE10Header* pkHeader, D3FE10Entry* pkEntry, D3FE10Manager* pkManager, void* pkInfo);
extern int hkpSymmetricAgentFlipBodyCollector_vtable;
struct SpawnedBuf { void* m_iWordAt00; unsigned char m_iWordAt04; int m_8; };
struct Wrapper {
    void ForwardToFunction(int,int,int,SpawnedBuf*);
    void hkpSymmetricAgentLinearCast_hkpMultiRayConvexAgent_getPenetrations(int bodyA,int bodyB,int input,int collector);
};
typedef void (*CallbackD3D)();
void CreateRetObj();
void hkpSphereTriangleAgent_staticGetPenetrations();
void GetSphereTriangleClosestPoints();
void D41FD0StaticLinearCast_00daf8e0();
void hkpSphereTriangleAgent_createTriangleSphereAgent();
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetPenetrations();
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetClosestPoints();
void CapsuleTriangleLinearCast();
struct AgentFuncsD3D {
    AgentFuncsD3D() : m_bA(false), m_bB(false) {}

    CallbackD3D m_pfnA;
    CallbackD3D m_pfnB;
    CallbackD3D m_pfnC;
    CallbackD3D m_pfnD;
    bool m_bA;
    bool m_bB;
};
static __declspec(noinline) void InitFuncsB(AgentFuncsD3D* pkFuncs)
{
    pkFuncs->m_pfnA = CreateRetObj;
    pkFuncs->m_pfnB = hkpSphereTriangleAgent_staticGetPenetrations;
    pkFuncs->m_pfnC = GetSphereTriangleClosestPoints;
    pkFuncs->m_pfnD = D41FD0StaticLinearCast_00daf8e0;
    pkFuncs->m_bA = false;
    pkFuncs->m_bB = false;
}
static __declspec(noinline) void InitFuncsA(AgentFuncsD3D* pkFuncs)
{
    pkFuncs->m_pfnA = hkpSphereTriangleAgent_createTriangleSphereAgent;
    pkFuncs->m_pfnB = hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetPenetrations;
    pkFuncs->m_pfnC = hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetClosestPoints;
    pkFuncs->m_pfnD = CapsuleTriangleLinearCast;
    pkFuncs->m_bA = true;
    pkFuncs->m_bB = false;
}
extern void (*g_apfnInitD3D[2])(AgentFuncsD3D*);
class DispatcherD3D {
public:
    void RegisterAgent(AgentFuncsD3D* f, int typeA, int typeB);
};
void __cdecl RegisterD3DAgents(DispatcherD3D* pkDispatcher);
struct D27690_Atom {
    unsigned short m_type;
};
struct D27690_ConstraintInfo {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct D27690_Modifier {
    unsigned short m_type;
    unsigned short unk02;
    int unk04;
    int unk08;
    int unk0C;
    unsigned short m_usModifierAtomSize;
    unsigned short m_childResult;
    D27690_Atom* m_pChildAtom;

    void addModifierDataToConstraintInfo(D27690_ConstraintInfo* info, unsigned char* flags);
};
struct D27690_Entity {
    int unk000; int unk004; int unk008; int unk00C;
    int unk010; int unk014; int unk018; int unk01C;
    int unk020; int unk024; int unk028; int unk02C;
    int unk030; int unk034; int unk038; int unk03C;
    int unk040; int unk044; int unk048; int unk04C;
    int unk050; int unk054; int unk058; int unk05C;
    int unk060; int unk064; int unk068; int unk06C;
    int unk070; int unk074; int unk078; int unk07C;
    int unk080; int unk084; int unk088; int unk08C;
    int unk090; int unk094; int unk098; int unk09C;
    int unk0A0; int unk0A4; int unk0A8; int unk0AC;
    int unk0B0; int unk0B4; int unk0B8; int unk0BC;
    int unk0C0; int unk0C4; int unk0C8; int unk0CC;
    unsigned short unk0D0;
    unsigned char unkD2;
};
struct D27690_Internal {
    void* m_pHavokConstraint;
    int unk04;
    int unk08;
    D27690_Atom* m_kBridgeAtoms;
    unsigned short m_childResult;
    unsigned short unk12;
    unsigned short m_stats;
};
struct D27690_Instance {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    D27690_Modifier* m_pConstraintModifier;
    D27690_Entity* m_pEntityA;
    D27690_Entity* m_pEntityB;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    D27690_Internal* m_pConstraintInternal;
};
struct D27690_Owner {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void checkReadOnly();

    int unk04;
    int unk08;
    int m_iElementCount;

    void hkpConstraintOwner_subConstraintInfo(void* unk, D27690_ConstraintInfo* info);
};
struct D27690_Allocator {
    virtual void v00();
    virtual void v04();
    virtual void ReleaseBlock(void* p, int size);
};
extern unsigned short g_ausModifierRuntimeSizeTable;
void __cdecl hkpWorldConstraintUtil_removeAndDeleteModifier(D27690_Instance* instance, D27690_Owner* constraintOwner, unsigned int type);
struct Base {
    int unk4;
    char m_8;
    Base(int a, int b);
    virtual void v0();
};
struct hkpThinBoxMotion : Base {
    hkpThinBoxMotion(int a, int b);
    virtual void v0();
};
struct SetLists_node
{
    int unk00;
    int unk04;
    int unk08;
    SetLists_node* unk0C;
};
struct SetLists_Class
{
    int unk00;
    unsigned char unk04;
    SetLists_node* unk08;
    int unk0C;
    SetLists_node* unk10;
    int unk14;
    void __thiscall SetLists(SetLists_node* a, SetLists_node* b);
};
extern int hkpRayHitCollector_vtable;
struct hkpRayHitCollector_vtable_VtblStub { void* m_ppVirtualMethodTable; };
extern "C" void __cdecl TESFile_FreeDecompressedBuffer(hkpRayHitCollector_vtable_VtblStub*);
struct hkpRayHitCollector_View
{
    void* m_ppVirtualMethodTable;
    hkpRayHitCollector_View(char construct);
};
struct PairEntry
{
	void* m_pCollisionAgent;
	unsigned int m_link0;
	unsigned int m_link1;
	int m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c;
};
struct PairNode
{
	int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
	int m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c;
	int m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
	int m_60, m_64, m_68, m_6c, m_70, m_74, m_78, m_7c;
	int m_80, m_84, m_88, m_8c, m_90, m_94, m_98, m_9c;
	int m_a0, m_a4, m_a8;
	PairEntry* m_entries;
	unsigned short m_iNumberOfEntries;
	unsigned short m_pRayCursor;
};
void* __cdecl FindSharedEntryValue(PairNode* a, PairNode* b);
struct hkpWorldConstraintUtil_findLastModifier_node
{
    unsigned short unk00;
    unsigned short unk02;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    hkpWorldConstraintUtil_findLastModifier_node* unk14;
};
struct hkpWorldConstraintUtil_findLastModifier_arg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpWorldConstraintUtil_findLastModifier_node* unk10;
};
hkpWorldConstraintUtil_findLastModifier_node* __cdecl hkpWorldConstraintUtil_findLastModifier(hkpWorldConstraintUtil_findLastModifier_arg* a);
struct hkStringBuf {
    int m_iWordAt00;
    int __thiscall AssignString(int s);
    int __thiscall ReplaceChar(int a, int b, int rtype);
};
int __cdecl CallAndGetId(int a, hkStringBuf* obj);
struct PathHelper {
    char* m_data;

    void __thiscall AssignString(const char* s);
    void __thiscall ReplaceChar(char from, char to, int rtype);
    void __thiscall hkStringBuf_replace(const char* from, const char* to, int all);
    int __thiscall StringBufStartsWith(const char* s);
    void __thiscall RemoveFront(int n);
};
const char* __cdecl hkNativeFileSystem_nativePlatformToHavokConvertPath(const char* pathIn, PathHelper* buffer);
struct cleanupLoadedObjecthkLiquidAction_FnvCpu_FUN_CpuInterface {
    virtual void Invoke(int value);
};
void __cdecl cleanupLoadedObjecthkLiquidAction(cleanupLoadedObjecthkLiquidAction_FnvCpu_FUN_CpuInterface* object);
class ConstructActionWithSubObject_Class {
public:
    virtual ~ConstructActionWithSubObject_Class();
    ConstructActionWithSubObject_Class(int count);
};
class ObjD2C840 : public ConstructActionWithSubObject_Class {
public:
    virtual ~ObjD2C840();
    ObjD2C840(int count) : ConstructActionWithSubObject_Class(count) {}
    static void* operator new(unsigned int, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
};
void __cdecl ConstructObjD2C840(void* storage, int count);
struct hkSemaphore
{
    void __thiscall hkSemaphore_ctor(int a, int maxCount);
};
struct ConstructSemaphoreOwner_Class
{
    int unk00;
    hkSemaphore unk04;

    ConstructSemaphoreOwner_Class* __thiscall ConstructSemaphoreOwner();
};
struct SubA { void hkThread_hkThread(); };
struct SubB { void hkSemaphore_ctor(int a, int maxCount); };
struct ConstructWorkerThreadData_Class {
    int m_iWordAt00;
    int unk04;
    SubA a8;
    int unk0C, unk10, unk14;
    int m_18;
    int unk1C;
    char m_20;
    char pad21[3];
    SubB b24;
    int m_28;
    int m_2c;
    ConstructWorkerThreadData_Class* ConstructWorkerThreadData();
};
struct hkpSymmetricAgentLinearCast_hkpHeightFieldAgent_FnvCpu_FUN_CpuCallData { void* descriptor; float bound; unsigned int value; };
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct hkpSymmetricAgentLinearCast_hkpHeightFieldAgent_FnvCpu_FUN_CpuObject {
    void hkpHeightFieldAgent_getClosestPoints(void*, void*, unsigned int, hkpSymmetricAgentLinearCast_hkpHeightFieldAgent_FnvCpu_FUN_CpuCallData*);
    void DispatchWithBound(void*, void*, unsigned int, unsigned int);
};
int __cdecl GetSecondArgPlus10(int param_1, int param_2);
void* __cdecl GetPointerPlus16(int unused, char* p);
extern int hkpSymmetricAgentFlipBodyCollector_vtable;
void __cdecl hkpConvexListAgent_staticGetPenetrations(int bodyA, int bodyB, int input, SpawnedBuf* collector);
void __cdecl InitSpawnedBuffer(int a, int b, int c, int d);
struct hkpConvexListAgent {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();

    void __thiscall hkpConvexListAgent_updateShapeCollectionFilter(int a, int b, int c, int d);
    virtual void __thiscall HkpConvexListAgent_updateShapeCollectionFilter_Thunk(int bodyA, int bodyB, int input, int constraintOwner);
};
struct hkpSymmetricAgentLinearCast_hkpConvexListAgent_FnvCpu_FUN_CpuCallData { void* descriptor; float bound; unsigned int value; };
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct hkpSymmetricAgentLinearCast_hkpConvexListAgent_FnvCpu_FUN_CpuObject {
    void hkpConvexListAgent_getClosestPoints(void*, void*, unsigned int, hkpSymmetricAgentLinearCast_hkpConvexListAgent_FnvCpu_FUN_CpuCallData*);
    void DispatchCpuCall(void*, void*, unsigned int, unsigned int);
};
void RemoveKeyFromTable(int, unsigned short* table, unsigned short key);
void __cdecl InsertIntoSlotArray(void* unused, unsigned short* slots, unsigned short value);
void nullsub_15();
typedef void (*CallbackD3D)();
void CreateRetObj();
void hkpSphereTriangleAgent_staticGetPenetrations();
void GetSphereTriangleClosestPoints();
void D41FD0StaticLinearCast_00daf8e0();
void hkpSphereTriangleAgent_createTriangleSphereAgent();
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetPenetrations();
void hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_staticGetClosestPoints();
void CapsuleTriangleLinearCast();
struct InitOutputDefaults_Leaf {
    char unk00[0x20];
};
struct InitOutputDefaults_Mid {
    InitOutputDefaults_Leaf* m_pLeafNode;
};
struct InitOutputDefaults_Owner {
    int unk00;
    InitOutputDefaults_Mid* m_mid;
};
struct InitOutputDefaults_Flags {
    char unk00;
    char unk01;
    unsigned char unk02;
};
struct InitOutputDefaults_Out {
    unsigned short unk00;
    unsigned short unk02;
    unsigned short unk04;
    unsigned short unk06;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
void __cdecl ComputeInverseLengths(void* a, void* b);
char* __cdecl InitOutputDefaults(InitOutputDefaults_Owner* owner, InitOutputDefaults_Flags* flags, InitOutputDefaults_Out* out);
struct D390Callback {
    virtual void method00();
    virtual void method04();
    virtual void method08();
    virtual void method0c();
    virtual void method10();
    virtual void method14(unsigned int key, void* context);
};
struct D390HandleTable {
    unsigned short handles[3];
    unsigned short state06;
    unsigned short state08;
    unsigned short state0a;
    unsigned short state0c;
    unsigned short state0e;
    unsigned short state10;
    unsigned short state12;
    unsigned short state14;
    unsigned short state16;
    unsigned short state18;
    unsigned short state1a;
    unsigned short state1c;
    unsigned short state1e;
    unsigned short state20;
};
unsigned short* __cdecl ReleaseHandles(void* unused, D390HandleTable* handles, D390Callback* callback, void* context);
struct D3FD30Funcs {
    D3FD30Funcs() : m_bA(false), m_bB(false) {}
    CallbackD3D m_pfnA;
    CallbackD3D m_pfnB;
    CallbackD3D m_pfnC;
    CallbackD3D m_pfnD;
    bool m_bA;
    bool m_bB;
};
void __cdecl hkpSphereSphereAgent_initAgentFunc(D3FD30Funcs* pkFuncs);
class D3FD30Dispatcher {
public:
    void hkpCollisionDispatcher_registerCollisionAgent2(D3FD30Funcs* f, int typeA, int typeB);
};
void __cdecl DispatchFuncs(D3FD30Dispatcher* pkDispatcher);
void nullsub_16();
extern int hkBaseObject_vtable;
struct DestroyBaseObject_Foo {
    void DestroyBaseObject();
};
// Shared router for the allocator context returned by 0x00c85750.
class hkBaseObject_View {
public:
    virtual void V0() throw();
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    void DestroyBaseObject() throw();

    static void operator delete(void* p) throw()
    {
        hkMemoryRouter::getInstance().heap().blockFree(p, static_cast<hkBaseObject_View*>(p)->m_usMemSizeAndFlags);
    }

    hkBaseObject_View* ScalarDeletingDestructor(unsigned int uiFlags) throw();
};
void InvalidateAgentSeparationCaches(void*, void*);
void ForwardToSectorEntries(int, void* b, void* c);
extern unsigned char g_bSharedByteFlag;
void __cdecl ReadGlobalFlagByte(unsigned char* p);
extern unsigned char g_bSharedByteFlag;
void __cdecl Object_Setg_bSharedByteFlag_00d2f540(unsigned char value);
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
extern "C" void __cdecl hkpShapeCollectionAgent_staticGetClosestPoints();
struct D347D0Query {
    const unsigned char* descriptor;
    float bound;
    unsigned int filter;
};
void __cdecl QueryClosestPoints(void* a, void* b, void* c, unsigned int filter);
extern float g_D2E9B0MaxDistance_0104da48;
extern unsigned char hkpSymmetricAgentFlipCollector_vtable;
struct D34970Context {
    void* pointer;
    float maxDistance;
    int option;
};
extern "C" void __cdecl hkpConvexListAgent_QueryClosestPointsAfterHullTest(int first, int second, int third, D34970Context* context);
void __cdecl GetClosestPointsFlipped(int arg0, int arg1, int arg2, int arg3);
extern int hkpSymmetricAgentFlipBodyCollector_vtable;
struct D34ac0Struct {
    void* e;
    unsigned char f;
    void* g;
};
struct hkpSymmetricAgentLinearCast_hkpConvexListAgent {
    void hkpConvexListAgent_getPenetrations(void* a, void* b, void* c, void* d);
    void getPenetrations(void* bodyA, void* bodyB, void* input, void* collector);
};
struct D3C380_Allocator {
    virtual void v0();
    virtual void* alloc(int size);
};
struct D3C380_Obj {
    void** vt;
    unsigned short w4;
    unsigned short w6;
    int i8;
    unsigned short wC;
};
extern unsigned int hkpSphereBoxAgent_vtable;
D3C380_Obj* __cdecl CreateD3C380Obj(int a1, int a2, int a3, int a4);
// CreateRetObj: builds a 0x20-byte record from the audio allocation pool.
struct IAlloc
{
    virtual void* unk00();
    virtual void* Alloc(int size);
};
struct SubBlock
{
    int d0, d1, d2, d3;
};
struct RetObj
{
    void* vtbl;             // 0x00
    unsigned short f04;     // 0x20
    unsigned short f06;     // 1
    int f08;                // param 4
    unsigned short f0c;     // 0xffff
    unsigned short f0e;
    SubBlock m10;
};
struct AllocMgr
{
    int unk00, unk04, unk08, unk0c;
    IAlloc* allocator;
};
extern int hkpSphereTriangleAgent_vtable;
extern void __cdecl hkpCollideTriangleUtil_setupClosestPointTriangleCache(void* src, void* dst);
void* __cdecl CreateRetObj(int a1, char** a2, int a3, int a4);
extern int hkpSphereCapsuleAgent_vtable;
struct D3E270_obj;
struct D3E270_alloc {
    virtual void v00();
    virtual D3E270_obj* alloc(int size);
};
struct D3E270_obj {
    D3E270_alloc* vt;
    unsigned short f04;
    unsigned short f06;
    int f08;
    unsigned short f0c;
};
struct D3E270_mgr {
    int r00;
    int r04;
    int r08;
    int r0c;
    D3E270_alloc* r10;
};
D3E270_obj* __cdecl hkMemoryRouter_getInstance_AllocateAndInitializeObject16(int a1, int a2, int a3, int a4);
struct D3FE70Info {
    void* pkInfo;
};
D3FE10Entry* __cdecl Runtime_ResetEntryAgents_Thunk(D3FE10Header* pkHeader, D3FE10Entry* pkEntry, D3FE10Manager* pkManager, D3FE70Info kInfo);

#include <xmmintrin.h>
struct EvaluateSquaredLengthAtTime_Class {
    float unk00[52];
    __m128 m_kFirstVector;   // +0xd0
    __m128 m_kTrailingVector;   // +0xe0
};

// @fnv 0x00d284f0
// src: GUESS 0x00d284f0 (confidence: medium)
static __declspec(noinline) float EvaluateSquaredLengthAtTime_00d284f0_4(float t, EvaluateSquaredLengthAtTime_Class* obj)
{
    __m128 sqA = _mm_mul_ps(obj->m_kFirstVector, obj->m_kFirstVector);
    float a;
    _mm_store_ss(&a, _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0xAA), _mm_add_ss(_mm_shuffle_ps(sqA, sqA, 0x55), sqA)));
    __m128 sqB = _mm_mul_ps(obj->m_kTrailingVector, obj->m_kTrailingVector);
    float b;
    _mm_store_ss(&b, _mm_add_ss(_mm_shuffle_ps(sqB, sqB, 0xAA), _mm_add_ss(_mm_shuffle_ps(sqB, sqB, 0x55), sqB)));
    return t * t * b + a;
}

volatile int EvaluateSquaredLengthAtTime_00d284f0;
volatile float EvaluateSquaredLengthAtTime;
volatile float EvaluateSquaredLengthAtTime_00d284f0_2;
void EvaluateSquaredLengthAtTime_00d284f0_3()
{
    EvaluateSquaredLengthAtTime_00d284f0_2 = EvaluateSquaredLengthAtTime_00d284f0_4(EvaluateSquaredLengthAtTime, (EvaluateSquaredLengthAtTime_Class*)EvaluateSquaredLengthAtTime_00d284f0);
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct Contact { hkCapsuleTriangleAgent3_Agent3PacketCallLocal position,normal; unsigned int id,unk24,unk28,unk2c; };
struct Shape;
struct Body { Shape* shape; void* unk04; Transform* transform; __forceinline Shape* GetShape() const {return shape;} __forceinline const Transform& GetTransform() const {return *transform;} };
struct Header { unsigned short flags; unsigned char count; };
struct Context;
struct Threshold;
struct ContactPair;
struct Manager {
 virtual void slot0(); virtual void slot1(); virtual void slot2();
 virtual unsigned short Add(const Body&,const Body&,const Threshold&,Context&,void*,const ContactPair&);
 virtual int Reserve(int);
 virtual void Remove(unsigned short,void*);
};
struct ShapeBase {
 virtual void slot0();virtual void slot1();virtual void slot2();virtual void slot3();
 virtual void slot4();virtual void slot5();virtual void slot6();virtual void slot7();
 virtual void slot8();virtual void slot9();virtual void slot10();virtual void slot11();
 virtual void slot12();virtual void slot13();virtual void slot14();virtual void slot15();
 virtual int Process(unsigned short*,unsigned char&,hkCapsuleTriangleAgent3_Agent3PacketCallLocal&,const Transform&,const Shape*,const Transform&,hkCapsuleTriangleAgent3_Agent3PacketCallLocal&);
 unsigned int unk04,unk08,unk0c; float radius; unsigned int unk14,unk18,unk1c;
};
struct Shape : ShapeBase {
 hkCapsuleTriangleAgent3_Agent3PacketCallLocal vertices[3];
};
struct Threshold {float unk00,unk04,distance;};
// hkpAgent3ProcessInput (Havok hkpAgent3.h): bodyA, bodyB, overrideBodyA, input, contactMgr
struct Agent3ProcessInput {Body* a;Body* b;void* unk08;Threshold* threshold;Manager* manager;};
struct DeferredEntry {Contact* contact; Header* header;unsigned short* ids;};
struct Deferred { DeferredEntry* next; Contact** references; DeferredEntry* begin;DeferredEntry* end;};
struct Context {
 Contact* next; void* owner;
 unsigned int unk08,unk0c;
 Contact storage[256];
 unsigned int unk3010;
 unsigned int unk3014;
 unsigned int unk3018;
 unsigned int unk301c;
 unsigned int unk3020;
 unsigned int unk3024;
 unsigned int unk3028;
 unsigned int unk302c;
 unsigned int unk3030;
 unsigned int unk3034;
 unsigned int unk3038;
 unsigned int unk303c;
 unsigned int unk3040;
 unsigned int unk3044;
 unsigned int unk3048;
 unsigned int unk304c;
 unsigned int unk3050;
 unsigned int unk3054;
 unsigned int unk3058;
 unsigned int unk305c;
 unsigned int unk3060;
 unsigned int unk3064;
 unsigned int unk3068;
 unsigned int unk306c;
 unsigned int unk3070;
 unsigned int unk3074;
 unsigned int unk3078;
 unsigned int unk307c;
 Deferred* deferred;
};
struct ProfileSample { const char* name;unsigned int ticks,unk08;};
struct ProfileState {ProfileSample* begin;ProfileSample* next;ProfileSample* unk08;ProfileSample* end;};
extern unsigned int g_pMonitorStream_0126835c;
extern char str_TtCapsTri3[];
extern char g_CFFCF0TimerEnd_010c41f8[];
extern float g_D2E9B0MaxDistance_0104da48;
struct ContactTag {unsigned char count,unk01,metadata,unk03;unsigned int unk04;};
struct ContactPair {hkCapsuleTriangleAgent3_Agent3PacketCallLocal position,normal;};
void hkCollideCapsuleUtilCapsVsTri(hkCapsuleTriangleAgent3_Agent3PacketCallLocal*,float,hkCapsuleTriangleAgent3_Agent3PacketCallLocal*,float,void*,float,int,ContactPair*,ContactTag*);
__forceinline void TransformPoints(const Transform& matrix, const hkCapsuleTriangleAgent3_Agent3PacketCallLocal* in, int n, hkCapsuleTriangleAgent3_Agent3PacketCallLocal* out) {
 hkCapsuleTriangleAgent3_Agent3PacketCallLocal c0=*reinterpret_cast<const hkCapsuleTriangleAgent3_Agent3PacketCallLocal*>(&matrix.r[0]), c1=*reinterpret_cast<const hkCapsuleTriangleAgent3_Agent3PacketCallLocal*>(&matrix.r[1]), c2=*reinterpret_cast<const hkCapsuleTriangleAgent3_Agent3PacketCallLocal*>(&matrix.r[2]), c3=*reinterpret_cast<const hkCapsuleTriangleAgent3_Agent3PacketCallLocal*>(&matrix.r[3]);
 for(int i=n-1;i>=0;--i) {
  __m128 v=in[i].value;
  __m128 sy=_mm_shuffle_ps(v,v,0x55);
  __m128 sx=_mm_shuffle_ps(v,v,0);
  __m128 sz=_mm_shuffle_ps(v,v,0xaa);
  out[i].value=_mm_add_ps(_mm_add_ps(_mm_mul_ps(sy,c1.value),_mm_mul_ps(sx,c0.value)),_mm_add_ps(_mm_mul_ps(sz,c2.value),c3.value));
 }
}
__forceinline unsigned short AddContact(Manager* m,Body* a,Body* b,Threshold* in,Context* out,ContactPair* cp){return m->Add(*a,*b,*in,*out,0,*cp);}
struct ContactWorkspace {hkCapsuleTriangleAgent3_Agent3PacketCallLocal pointsA[2];hkCapsuleTriangleAgent3_Agent3PacketCallLocal pointsB[3];ContactPair contacts[3];};
// @fnv 0x00d39390
// src: XBOX_RETAIL_PDB 0x00d39390
// pdb: hkCapsuleTriangleAgent3::process | hkpCapsuleTriangleAgent3.obj | retail, string-set bridge, high
// pdb params: input, entry, agentData, separatingNormal, output
// pdb locals: triB, endPoints, points, capsuleA, featuresOut, triVertices, numContacts, numFeaturePoints, weldedNormal
unsigned short* hkCapsuleTriangleAgent3_process(Agent3ProcessInput* input,Header* header,unsigned short* agentData,hkCapsuleTriangleAgent3_Agent3PacketCallLocal* separatingNormal,Context* output) {
 unsigned int count;
 ProfileState* profile=(ProfileState*)TlsGetValue(g_pMonitorStream_0126835c);
 ProfileSample* event=profile->next;
 if(event<profile->end) {
  event->name=str_TtCapsTri3;
  unsigned int ticks;
  __asm {
   rdtsc
   mov dword ptr[ticks], eax
  }
  event->ticks=ticks;
  profile->next=event+1;
 }
 count=0;
 Shape* shapeA=input->a->GetShape();
 Shape* shapeB=input->b->GetShape();
 // These output buffers are filled before use; reserve storage without constructing vectors.
 __m128 endPointStorage[2];
 __m128 triVertexStorage[3];
 __m128 contactStorage[6];
 hkCapsuleTriangleAgent3_Agent3PacketCallLocal (&endPoints)[2]=reinterpret_cast<hkCapsuleTriangleAgent3_Agent3PacketCallLocal (&)[2]>(endPointStorage);
 hkCapsuleTriangleAgent3_Agent3PacketCallLocal (&triVertices)[3]=reinterpret_cast<hkCapsuleTriangleAgent3_Agent3PacketCallLocal (&)[3]>(triVertexStorage);
 ContactPair (&points)[3]=reinterpret_cast<ContactPair (&)[3]>(contactStorage);
 TransformPoints(input->a->GetTransform(),shapeA->vertices,2,endPoints);
 
 TransformPoints(input->b->GetTransform(),shapeB->vertices,3,triVertices);
 
 ContactTag tags[3];
 hkCollideCapsuleUtilCapsVsTri(endPoints,shapeA->radius,triVertices,shapeB->radius,agentData+4,3.40282e+38f,1,points,tags);
 int closest=points[0].normal.value.m128_f32[3] < points[1].normal.value.m128_f32[3] ? 0 : 1;
 int k=0; hkCapsuleTriangleAgent3_Agent3PacketCallLocal* cp=&points[0].normal;
 for(;k<3;++k, cp+=2) {
   unsigned short id=agentData[k];
   if((*cp).value.m128_f32[3] < input->threshold->distance) {
     if(id==0xffff) {
       if(output->deferred) {
         if(input->manager->Reserve(1)) goto store_id;
         DeferredEntry* entry=output->deferred->next++;
         entry->contact=output->next; entry->ids=agentData; entry->header=header;
       } else {
         id=AddContact(input->manager,input->a,input->b,input->threshold,output,(ContactPair*)(cp-1));
         if(id==0xffff) goto store_id;
       }
     }
     unsigned char quality=tags[k].count;
     if(quality>0) {
       hkCapsuleTriangleAgent3_Agent3PacketCallLocal scratch=(*cp);
       int result=shapeB->Process((unsigned short*)&tags[k].metadata,quality,*(cp-1),input->b->GetTransform(),shapeA,input->a->GetTransform(),scratch);
       if(!result) {
         if(id!=0xffff) {
           input->manager->Remove(id,output->owner);
           agentData[k]=0xffff;
         }
         continue;
       }
       if(result==1) {
         (*cp).value=_mm_shuffle_ps(scratch.value,_mm_unpackhi_ps(scratch.value,(*cp).value),0xc4);
       }
     }
     Contact* contact=output->next++;
     ++count;
     contact->position.value=(*(cp-1)).value;
     contact->normal.value=(*cp).value;
     contact->id=id;
     if(k==closest && output->deferred) {
       Deferred* deferred=output->deferred;
       *deferred->references=contact;
       ++deferred->references;
     }
   } else if(id!=0xffff) {
      input->manager->Remove(id,output->owner);
      id=0xffff;
   }
   store_id:
   agentData[k]=id;
 }
 separatingNormal->value=points[closest].normal.value;
 header->count=(unsigned char)count;
 profile=(ProfileState*)TlsGetValue(g_pMonitorStream_0126835c);
 event=profile->next;
 if(event<profile->end) {
   event->name=g_CFFCF0TimerEnd_010c41f8;
   unsigned int ticks;
   __asm {
    rdtsc
    mov dword ptr[ticks], eax
   }
  event->ticks=ticks;
   profile->next=event+1;
 }
 return agentData+16;
}
