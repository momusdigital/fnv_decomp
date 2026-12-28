
// src/havok/common/base/memory/system/hkmemorysystem_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /GS /EHsc /Gy /Oy- (unit src/havok/common/base/memory/system/hkmemorysystem.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

int __stdcall hkMemorySystem_debugTagAddress(int a, int b);
extern int g_CBBFD0Value_01268418;
int hkMemorySystem_getInstance();
extern int g_CBBFD0Value;
int __cdecl hkMemorySystem_GetCBBFD0Value();
extern int hkMemorySystem_vtable;
struct ConstructMemorySystem_Class
{
    int unk00;
    void __thiscall ConstructMemorySystem();
};
// DeleteMemorySystem - 10 bytes
//   call 0xcbbfe0
//   mov eax, ecx
//   ret 4
//
// The callee ConstructMemorySystem is DEFINED here (stand-in) because MSVC must be able
// to see that it leaves ECX untouched: the original returns `this` in EAX right
// after the call, so `this` has to stay live in ECX across it.  Declaring the
// helper only would make MSVC spill `this` to a callee-saved register.
//
// The stand-in body is behaviourally equivalent to the original callee
// (0x00cbbfe0 = "mov dword ptr [ecx], 0x010c8efc ; ret"): it stores the class
// vtable pointer into the object and returns, never touching ECX.
struct VTable
{
    void* entries[4];
};
extern void ConstructMemorySystem_dummy();
static const VTable g_vtbl = {
    {(void*)&ConstructMemorySystem_dummy, (void*)&ConstructMemorySystem_dummy, (void*)&ConstructMemorySystem_dummy, (void*)&ConstructMemorySystem_dummy}};
struct MyCls
{
    const VTable* m_vtbl;
    __declspec(noinline) void ConstructMemorySystem();
    MyCls* DeleteMemorySystem(int arg);
};
// src: GUESS 0x00cbbfe0 (confidence: low)
void MyCls::ConstructMemorySystem()
{
    m_vtbl = &g_vtbl;
}

struct Quantity
{
    unsigned int m_quantity;
    void SetQuantity(unsigned int q);
};
unsigned int __cdecl hkAddByteOffset(void* p, int v);
struct QuantitySet
{
    Quantity m_kPointA;
    Quantity m_kPointB;
    Quantity m_iThirdValue;
    void hkStackMemory_initMemory(unsigned int p, int size);
};
// @fnv 0x008c70c0
// src: XBOX_DEBUG_PDB 0x008c70c0
// pdb: hkStackMemory::initMemory | AILinearTaskThread.obj | debug, upstream name already matches, high
// pdb params: p, size
void QuantitySet::hkStackMemory_initMemory(unsigned int p, int size)
{
    m_kPointB.SetQuantity(p);
    m_kPointA.SetQuantity(p);
    m_iThirdValue.SetQuantity(hkAddByteOffset((void*)p, size));
}
