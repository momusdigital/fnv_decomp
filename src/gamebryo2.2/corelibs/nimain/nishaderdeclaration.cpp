// src/gamebryo2.2/corelibs/nimain/nishaderdeclaration.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nishaderdeclaration.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiShaderDeclaration.h"

extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);
extern int NiShaderDeclaration_vtable;

// @fnv 0x00ee88e0
// src: EXE 0x00ee88e0
NiShaderDeclaration* __fastcall ScalarDeletingDestructor(NiShaderDeclaration* object, void*, unsigned int flags)
{
    *reinterpret_cast<void**>(object) = &NiShaderDeclaration_vtable;
    object->NiRefObject::~NiRefObject();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(object, 8);
    return object;
}

extern int g_NiRenderTargetGroupVTable;
struct BaseStub
{
    void __thiscall NiObject_Call();
};
struct ConstructRenderTargetGroup_Class
{
    char _pad[40];
    ConstructRenderTargetGroup_Class();
};
// Calls the base constructor, installs g_NiRenderTargetGroupVTable as the vtable pointer, and zeroes the byte at offset 8 and the dwords from offset 12 through 36.
// @fnv 0x00ee8500
// src: GUESS 0x00ee8500 (confidence: medium)
ConstructRenderTargetGroup_Class::ConstructRenderTargetGroup_Class()
{
    ((BaseStub*)this)->NiObject_Call();
    *(volatile unsigned char*)((char*)this + 8) = 0;
    *(volatile unsigned int*)this = (unsigned int)&g_NiRenderTargetGroupVTable;
    *(volatile unsigned int*)((char*)this + 12) = 0;
    *(volatile unsigned int*)((char*)this + 16) = 0;
    *(volatile unsigned int*)((char*)this + 20) = 0;
    *(volatile unsigned int*)((char*)this + 24) = 0;
    *(volatile unsigned int*)((char*)this + 28) = 0;
    *(volatile unsigned int*)((char*)this + 32) = 0;
    *(volatile unsigned int*)((char*)this + 36) = 0;
}
