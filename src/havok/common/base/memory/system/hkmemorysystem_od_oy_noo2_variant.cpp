
// src/havok/common/base/memory/system/hkmemorysystem_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

int __stdcall hkMemorySystem_debugTagAddress(int a, int b);
extern int hkMemorySystem_s_instance; // src: XBOX_RETAIL_PDB 0x830febd4 (old: DAT_01268418)
int hkMemorySystem_getInstance();
extern int g_CBBFD0Value;
int __cdecl hkMemorySystem_GetCBBFD0Value();
extern int hkMemorySystem_vftable; // src: EXE 0x010c8efc (old: DAT_010c8efc)
struct hkMemorySystem_View // src: XBOX_RETAIL_PDB 0x82992930 (confidence: medium) (old: FUN_00cbbfe0_This)
{
    int unk00;
    void __thiscall hkMemorySystem_Destructor();
};
// FUN_00cbc450 - 10 bytes
//   call 0xcbbfe0
//   mov eax, ecx
//   ret 4
//
// The callee FUN_00cbbfe0 is DEFINED here (stand-in) because MSVC must be able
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
extern void FUN_00cbbfe0_dummy();
static const VTable g_vtbl = {
    {(void*)&FUN_00cbbfe0_dummy, (void*)&FUN_00cbbfe0_dummy, (void*)&FUN_00cbbfe0_dummy, (void*)&FUN_00cbbfe0_dummy}};
struct MyCls
{
    const VTable* m_vtbl;
    void hkMemorySystem_Destructor();
    MyCls* EvaluateValue_00cbc450(int arg);
};
// src: GUESS 0x00cbbfe0 (confidence: low)
void MyCls::hkMemorySystem_Destructor()
{
    m_vtbl = &g_vtbl;
}

struct Quantity
{
    unsigned int m_quantity;
    void SetQuantity(unsigned int q);
};
unsigned int __cdecl hkAddByteOffset_005e0b50(void* p, int v);
struct QuantitySet
{
    Quantity m_kPointA;
    Quantity m_kPointB;
    Quantity m_iThirdValue;
    void hkStackMemory_initMemory(unsigned int p, int size);
};
// @fnv 0x008c70c0
// src: XBOX_PDB 0x008c70c0
// pdb: hkStackMemory::initMemory | AILinearTaskThread.obj | debug, upstream name already matches, high
// pdb params: p, size
void QuantitySet::hkStackMemory_initMemory(unsigned int p, int size)
{
    m_kPointB.SetQuantity(p);
    m_kPointA.SetQuantity(p);
    m_iThirdValue.SetQuantity(hkAddByteOffset_005e0b50((void*)p, size));
}
