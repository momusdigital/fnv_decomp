// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nishaderdeclaration.cpp

#include "../../../../include/NiShaderDeclaration.h"

extern "C" void __cdecl __Dummy_00b6fef0(void*, unsigned int);
extern int NiShaderDeclaration_vftable; // src: EXE 0x011011ec (old: DAT_011011ec)

// @fnv 0x00ee88e0
NiShaderDeclaration* __fastcall FUN_00ee88e0(NiShaderDeclaration* object, void*, unsigned int flags)
{
    *reinterpret_cast<void**>(object) = &NiShaderDeclaration_vftable;
    object->NiRefObject::~NiRefObject();
    if (flags & 1)
        __Dummy_00b6fef0(object, 8);
    return object;
}

extern int NiRenderTargetGroup_vftable; // src: EXE 0x011010ec (old: DAT_011010ec)
struct BaseStub
{
    void __thiscall _Call_a5d3a0();
};
struct NiRenderTargetGroup_View // src: XBOX_RETAIL_PDB 0x82c1f398 (old: FUN_00ee8500)
{
    char _pad[40];
    NiRenderTargetGroup_View();
};
// Calls the base constructor, installs NiRenderTargetGroup_vftable as the vtable pointer, and zeroes the byte at offset 8 and the dwords from offset 12 through 36.
// @fnv 0x00ee8500
// src: XBOX_RETAIL_PDB 0x82c1f398
NiRenderTargetGroup_View::NiRenderTargetGroup_View()
{
    ((BaseStub*)this)->_Call_a5d3a0();
    *(volatile unsigned char*)((char*)this + 8) = 0;
    *(volatile unsigned int*)this = (unsigned int)&NiRenderTargetGroup_vftable;
    *(volatile unsigned int*)((char*)this + 12) = 0;
    *(volatile unsigned int*)((char*)this + 16) = 0;
    *(volatile unsigned int*)((char*)this + 20) = 0;
    *(volatile unsigned int*)((char*)this + 24) = 0;
    *(volatile unsigned int*)((char*)this + 28) = 0;
    *(volatile unsigned int*)((char*)this + 32) = 0;
    *(volatile unsigned int*)((char*)this + 36) = 0;
}
