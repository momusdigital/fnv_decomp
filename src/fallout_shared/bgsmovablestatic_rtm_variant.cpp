
// src/fallout_shared/bgsmovablestatic_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "../../include/BGSMovableStatic.h"
#include "../../include/TESBoundObject.h"
#include "../../include/TESForm.h"
#include "../../include/TESSound.h"
#include "../../include/BGSDestructibleObjectForm.h"
#include "../../include/TESModelTextureSwap.h"
#include "../../include/TESObjectSTAT.h"

class unkOwnerBase
{
  public:
    virtual ~unkOwnerBase();
    int unk04;
    int unk08;
};

class BGSMovableStaticOwner : public unkOwnerBase, public BGSDestructibleObjectForm, public TESObjectSTAT
{
};

void FixupFormID(unsigned int* formID, TESFile* file);
TESForm* LookupForm(unsigned int formID);
void FNV_Warning(const char* fmt, ...);

// @fnv 0x004fbb70
// src: XBOX_PDB 0x004fbb70
// pdb: BGSMovableStatic::InitItem | BGSMovableStatic.obj | retail, string-set bridge, high
// pdb locals: itempint
void TESObjectSTAT::BGSMovableStatic_InitItem()
{
    if (GetInitialized())
        return;

    ((BGSMovableStaticOwner*)((char*)this - 0x14))
        ->BGSDestructibleObjectForm::InitItem(
            ((BGSMovableStaticOwner*)((char*)this - 0x14))
                ? (TESForm*)((char*)((BGSMovableStaticOwner*)((char*)this - 0x14)) + 0x14)
                : (TESForm*)0);
    ((BGSMovableStaticOwner*)((char*)this - 0x14))
        ->TESModelTextureSwap::InitItem(((BGSMovableStaticOwner*)((char*)this - 0x14))
                                            ? (TESForm*)((char*)((BGSMovableStaticOwner*)((char*)this - 0x14)) + 0x14)
                                            : (TESForm*)0);

    unsigned int soundID = (unsigned int)((BGSMovableStatic*)((char*)this - 0x14))->pSoundLoop;
    if (soundID)
    {
        FixupFormID(&soundID, GetFile(-1));
        ((BGSMovableStatic*)((char*)this - 0x14))->pSoundLoop = dynamic_cast<TESSound*>(LookupForm(soundID));
        if (!((BGSMovableStatic*)((char*)this - 0x14))->pSoundLoop)
            FNV_Warning("MASTERFILE: Could not find looping sound (%08X) for movable static '%s' (%08X).", soundID,
                        ((TESForm*)((char*)((BGSMovableStaticOwner*)((char*)this - 0x14)) + 0x14))->GetName(),
                        GetFormID());
    }

    SetInitializationState(true);
}
