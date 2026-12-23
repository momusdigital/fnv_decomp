#pragma once

#include "BSExtraData.h"
#include "TESFullName.h"

class NiNode;

// pdb: class ExtraSecuritronFace, size 0x1c, bases: BSExtraData, 2 members
class ExtraSecuritronFace : public BSExtraData
{
public:
    virtual ~ExtraSecuritronFace();

    void* __thiscall ExtraSecuritronFace_ScalarDeletingDestructor(unsigned int flags);
    void __thiscall ExtraSecuritronFace_Destructor();

    BSStringT<char> GetStr1();
    BSStringT<char> GetStr2();
    void ApplyFace(NiNode* pNode);

    static char* GetPersonality();

    BSStringT<char> msPersonality; // src: XBOX_RETAIL_PDB +0xc (old: m_0c)
    BSStringT<char> msMood; // src: XBOX_RETAIL_PDB +0x14 (old: m_14)
};
