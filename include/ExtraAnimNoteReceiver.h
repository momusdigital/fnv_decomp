#pragma once

#include "BSExtraData.h"
#include "BSAnimNoteReceiver.h"

// pdb: class ExtraAnimNoteReceiver, size 0x10, bases: BSExtraData, 1 members
class ExtraAnimNoteReceiver : public BSExtraData
{
public:
    virtual ~ExtraAnimNoteReceiver();

    ExtraAnimNoteReceiver(void* receiver);
    void ExtraAnimNoteReceiver_View();
    void* ScalarDeletingDestructor_0057a8a0(unsigned int flags);

    BSAnimNoteReceiver* pReceiver; // src: XBOX_RETAIL_PDB +0xc (old: m_pReceiver)
};
