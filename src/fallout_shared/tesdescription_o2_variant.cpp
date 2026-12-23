#include "../../include/BSStringT.h"

// src/fallout_shared/tesdescription_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/TESObjectBOOK.h"
#include "../../include/TESDescription.h"
#include "../../include/TESFullName.h"
#include "../../include/TESIcon.h"
#include "../../include/TESTexture.h"

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 12
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
typedef char _sizecheck_TESTexture[sizeof(TESTexture) == 12 ? 1 : -1];
typedef char _sizecheck_TESIcon[sizeof(TESIcon) == 12 ? 1 : -1];
#endif
#line 15

extern "C" unsigned char DAT_011c54ba;
unsigned char TESForm_QEndianSwapOnSave();

extern int TESDescription_pCurrentDescription; // src: XBOX_RETAIL_PDB 0x830653f4 (old: DAT_011c5490)
void __cdecl TESDescription_SaveDescriptionData(void*, int);

// Adjustor thunk: the secondary-base (+0x3c) vtable entry for an override defined on the derived class.

class D1CC0Primary
{
  public:
    virtual void AdjustThisAndForward_00501cc0(unsigned int uiValue);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
};

class D1CC0Secondary
{
  public:
    virtual void AdjustThisAndForward_00501cc0(unsigned int uiValue);
};

class BGSTerminal_View2 : public D1CC0Primary, public D1CC0Secondary // src: XBOX_RETAIL_PDB 0x8232b1b0 (old: D1CC0Derived)
{
  public:
    BGSTerminal_View2();
// @fnv 0x00501cc0
// src: GUESS 0x00501cc0 (confidence: low)
    virtual void AdjustThisAndForward_00501cc0(unsigned int uiValue);
};

BGSTerminal_View2::BGSTerminal_View2()
{}

// Synthetic thunk emitter: 0x88 bytes and two primary virtual slots, unlike TESObjectBOOK's 0xc4-byte layout and BookData at 0xc0.
// Its secondary base models only the +0x84 adjustment into the owner; the override
// target is TESObjectBOOK::FUN_00515220 (0x00515220), also bound in tesobjectbook.cpp.
struct SaveSizeThunkPrimary
{
    virtual void Slot0();
    virtual unsigned short GetOwnerSaveSize(unsigned int changeFlags);
    unsigned char prefix[0x80];
    SaveSizeThunkPrimary() throw();
};

struct SaveSizeThunkSecondary
{
    virtual unsigned short GetOwnerSaveSize(unsigned int changeFlags);
    SaveSizeThunkSecondary() throw();
};

struct SaveSizeThunkEmitter : SaveSizeThunkPrimary, SaveSizeThunkSecondary
{
// @fnv 0x00515430
    virtual unsigned short GetOwnerSaveSize(unsigned int changeFlags);
    SaveSizeThunkEmitter() throw();
};

SaveSizeThunkEmitter::SaveSizeThunkEmitter() throw()
{}
