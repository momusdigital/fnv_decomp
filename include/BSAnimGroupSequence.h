#pragma once

#include "NiControllerSequence.h"
#include "NiPointer.h"
#include "NiTPrimitiveArray.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiControllerSequenceX;
class TESAnimGroup;
class TESObjectREFR;

// pdb: class BSAnimGroupSequence, size 0x78, bases: NiControllerSequence, 1 members
class BSAnimGroupSequence : public NiControllerSequence
{
  public:
    BSAnimGroupSequence(const void*, NiAVObject*);
    virtual ~BSAnimGroupSequence();
    virtual const NiRTTI* GetRTTI() const;
    virtual bool Deactivate(float, bool);

    TESAnimGroup* GetAnimGroup() const;
    unsigned char GetPriority(const char*, unsigned int*);
    NiObject* __thiscall CreateClone(CloningProcess* arCloneData);
    void BSAnimGroupSequence_GetViewerStrings(NiTPrimitiveArray<const char*>* pkStrings);
    float GetScaledTime(float afTime);
    void ValidateTargets();
    bool AttachToOwner(NiAVObject* target, int argument);
    unsigned short __thiscall BSAnimGroupSequence_GetSaveSize();
    void BSAnimGroupSequence_SaveGame(float afTime);
    void BSAnimGroupSequence_LoadGame(float afTime);
    void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer, float afTime);
    void BSAnimGroupSequence_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer, float afTime);

    static bool PlaySounds(NiControllerSequence*, TESObjectREFR*);
    static bool __cdecl PlayAnimSounds(NiControllerSequenceX*, TESObjectREFR*);
    static const NiRTTI ms_kRTTI;

    NiPointer<TESAnimGroup> m_spAnimGroup;
};
