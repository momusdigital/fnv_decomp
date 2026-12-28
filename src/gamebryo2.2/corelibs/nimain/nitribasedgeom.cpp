// gamebryo2.2/corelibs/nimain/nitribasedgeom.cpp: BSTextureSet, NiGeometry, NiTriBasedGeom (5 functions)
#include "nitribasedgeom_decls.h"
// NiPointer's default constructor is inline in Gamebryo (it only nulls the pointer).
template <class T> __forceinline NiPointer<T>::NiPointer() : m_pObject(0) {}
#pragma optimize("", off)
// @fnv 0x0051d190
// src: XBOX_DEBUG_PDB 0x0051d190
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
void SetBitfield_FlagsAtAC::SetBitfield(unsigned short value, unsigned short mask, unsigned short shift)
{
    flags = (flags & ~mask) | (value << shift);
}

struct DummyClass
{
    void __thiscall NiBillboardNode_SetFlags_mem(unsigned char a1, int a2);
};

struct StackByte
{
    unsigned char v;
};

// @fnv 0x0051d060
// src: XBOX_DEBUG_PDB 0x0051d060
// pdb: NiBillboardNode::SetUpdateControllers | TESObjectTREE.obj | debug, upstream name already matches, high
// pdb params: bUpdateControllers
void __fastcall NiBillboardNode_SetUpdateControllers(DummyClass* _this, StackByte aByteValue)
{
    _this->NiBillboardNode_SetFlags_mem(aByteValue.v, 8);
}

#include "../../../../include/NiMemObject.h"

void __fastcall BSShaderTextureSet_Class(void* pThis);

struct NiRefObject_Dummy
{
    // Calls BSShaderTextureSet_Class on this, then frees this (0x38 bytes) via NiMemObject::operator delete when bit 0 of flags is set, returning this.
// @fnv 0x0051d160
// src: EXE 0x0051d160
// pdb: BSShaderTextureSet::`scalar deleting destructor' | TESObjectTREE.obj | retail, vtable slot, high
    void* __thiscall NiRefObject_ScalarDeletingDestructor(unsigned int flags)
    {
        BSShaderTextureSet_Class(this);
        if ((flags & 1) != 0)
        {
            NiMemObject::operator delete(this, 0x38);
        }
        return this;
    }
};

static void* (__thiscall NiRefObject_Dummy::*ScalarDeletingDestructor)(unsigned int) = &NiRefObject_Dummy::NiRefObject_ScalarDeletingDestructor;
