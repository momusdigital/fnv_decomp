
// src/fallout_shared/bsanimnotereceiver.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/bsanimnotereceiver.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/NiFormArray.h"
#include "../../include/BSAnimNoteReceiver.h"
#include "../../include/IBSAnimNoteReceiver.h"

void __cdecl _Deallocate(void*);

// Calls DestroyAnimNoteReceiver, then deallocates this if flags has bit 0 set, and returns this.
// @fnv 0x004b0550
// src: EXE 0x004b0550
// pdb: IBSAnimNoteReceiver::`scalar deleting destructor' | BSAnimNoteReceiver.obj | retail, vtable slot, high
void* IBSAnimNoteReceiver::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAnimNoteReceiver();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// Calls DestroyAndFreeElements, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x004b0580
// src: EXE 0x004b0580
// pdb: BSAnimNoteReceiver::`scalar deleting destructor' | BSAnimNoteReceiver.obj | retail, vtable slot, high
void* __thiscall BSAnimNoteReceiver::IBSAnimNoteReceiver_ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAndFreeElements();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct GetSize_Class
{
    unsigned int __thiscall GetShortAtOffsetA() const;
};
unsigned int __fastcall GetFlags_0044ddc0_2(void* note);
struct ReceiverEntry
{
    unsigned int type;
    void(__cdecl* callback)(void*, void*);
};
// @fnv 0x004b0730
// src: XBOX_RETAIL_PDB 0x004b0730
// pdb: BSAnimNoteReceiver::Update | BSAnimNoteReceiver.obj | retail, vtable slot, high
// pdb params: apNote
// pdb locals: ui
void BSAnimNoteReceiver::DispatchNoteToReceivers(void* apNote)
{
    for (int i = 0; i < ((GetSize_Class*)((char*)this + 8))->GetShortAtOffsetA(); ++i)
    {
        if (((ReceiverEntry*)((NiFormArray*)((char*)this + 8))->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->type == GetFlags_0044ddc0_2(apNote))
        {
            ((ReceiverEntry*)((NiFormArray*)((char*)this + 8))->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->callback(unk04, apNote);
        }
    }
}
