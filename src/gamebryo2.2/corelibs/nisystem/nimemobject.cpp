// gamebryo2.2/corelibs/nisystem/nimemobject.cpp: NiPoint2 (3 functions)

#include "nimemobject_decls.h"

// @fnv 0x004393c0
// src: XBOX_DEBUG_PDB 0x004393c0
// pdb: NiAlphaProperty::SetAlphaTesting | MultiBoundMarkerData.obj | debug, call graph, high
// pdb params: bAlpha
void Flag512Receiver::SetFlag512(bool bAlpha)
{
    NiAlphaProperty_SetBit(bAlpha, 0x200);
}

// Initializes the point's x and y components from the two float arguments.
// @fnv 0x00452dc0
// src: GUESS 0x00452dc0 (confidence: high)
// pdb: TES::CancelExteriorCellLoads | TES.obj | debug, object-file run extension, low
NiPoint2::NiPoint2(float afX, float afY)
{
    x = afX;
    y = afY;
}

#pragma optimize("gsty", on)
#pragma optimize("", off)

struct _NiAllocatorDummy
{
    virtual void v0();
    virtual void v1();
    virtual void Deallocate(void* pvMemory, int aiAllocationType, size_t stSizeInBytes);
};

__pragma(optimize("gsty", on))
// @fnv 0x00aa1490
// src: GUESS 0x00aa1490 (confidence: medium)
    void __cdecl FreeNiAlignedBlock_00aa1490(void* apMemory, unsigned int stElementSize)
{
    if (apMemory != 0)
    {
        (*reinterpret_cast<_NiAllocatorDummy**>(g_pkAA1110MemManager))->Deallocate(apMemory, 4, static_cast<size_t>(-1));
    }
}
