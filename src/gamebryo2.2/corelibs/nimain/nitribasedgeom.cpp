// gamebryo2.2/corelibs/nimain/nitribasedgeom.cpp: BSTextureSet, NiGeometry, NiTriBasedGeom (5 functions)
#include "nitribasedgeom_decls.h"
// NiPointer's default constructor is inline in Gamebryo (it only nulls the pointer).
template <class T> __forceinline NiPointer<T>::NiPointer() : m_pObject(0) {}
#pragma optimize("", off)
// @fnv 0x0051d190
// pdb: BSTextureSet::BSTextureSet | TESObjectTREE.obj | debug, upstream name already matches, high
BSTextureSet::BSTextureSet()
{
}
#pragma optimize("", on)
// Initializes the NiGeometry object by setting model, skin and shader pointers to null.
// @fnv 0x00a80540
// pdb: NiGeometry::NiGeometry | NiGeometry.obj | retail, call graph, low
// pdb note: debug build links it to NiLines::NiLines
// pdb params: pkModelData
NiGeometry::NiGeometry()
{
    m_spShader = 0;
}

#pragma optimize("", off)
// @fnv 0x0051d020
void FUN_0051d020_FlagsAtAC::SetBitfield(unsigned short value, unsigned short mask, unsigned short shift)
{
    flags = (flags & ~mask) | (value << shift);
}

struct DummyClass
{
    void __thiscall FUN_0051d080_mem(unsigned char a1, int a2);
};

struct StackByte
{
    unsigned char v;
};

// @fnv 0x0051d060
// src: COMMUNITY 0x0051d060
// pdb: NiBillboardNode::SetUpdateControllers | TESObjectTREE.obj | debug, upstream name already matches, high
// pdb params: bUpdateControllers
void __fastcall NiBillboardNode_SetUpdateControllers(DummyClass* _this, StackByte aByteValue)
{
    _this->FUN_0051d080_mem(aByteValue.v, 8);
}

#include "../../../../include/NiMemObject.h"

void __fastcall BSShaderTextureSet_Destructor(void* pThis);

struct BSShaderTextureSet_View // src: XBOX_RETAIL_PDB 0x82342ec0 (old: Dummy_0051d160)
{
    // Calls BSShaderTextureSet_Destructor on this, then frees this (0x38 bytes) via NiMemObject::operator delete when bit 0 of flags is set, returning this.
// @fnv 0x0051d160
// src: XBOX_RETAIL_PDB 0x82342ec0
// pdb: BSShaderTextureSet::`scalar deleting destructor' | TESObjectTREE.obj | retail, vtable slot, high
    void* __thiscall ScalarDeletingDestructor(unsigned int flags)
    {
        BSShaderTextureSet_Destructor(this);
        if ((flags & 1) != 0)
        {
            NiMemObject::operator delete(this, 0x38);
        }
        return this;
    }
};

static void* (__thiscall BSShaderTextureSet_View::*p_0051d160)(unsigned int) = &BSShaderTextureSet_View::ScalarDeletingDestructor;
