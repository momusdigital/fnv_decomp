// Retained locally: include/BGSEncounterZone.h lacks the save/load,
// comparison and detach-record methods implemented by this unit.
#ifndef FNV_BGSENCOUNTERZONE_H
#define FNV_BGSENCOUNTERZONE_H

#include "../include/TESForm.h"
#include "../include/EncounterZoneData.h"
#include "../include/CellDetachData.h"
class BGSEncounterZone : public TESForm
{
  public:
    unsigned short GetCalculatedLevel();
    bool QMatchPCBelowMin();
    unsigned char GetByteAt1D();
    BGSEncounterZone();
    virtual ~BGSEncounterZone();
    void ResetFormData();
    bool Load(TESFile* file);
    virtual void InitItem();
    void Save();
    void BGSEncounterZone_SetDetachTime(unsigned int time);
    void SetAttachTime(unsigned int time);
    bool ShouldCellRecalc(TESObjectCELL* cell);
    void SetZoneLevel(unsigned short level);
    void DetermineLevel();
    bool QNeverReset();
    void SaveGame(BGSSaveFormBuffer* buffer);
    void BGSEncounterZone_LoadGame(BGSLoadFormBuffer* buffer);
    void RevertAndClearIfChanged(BGSLoadFormBuffer* buffer);
    bool BGSEncounterZone_Compare(TESForm* other);
    void BGSEncounterZone_Copy(TESForm* source);
    static void CreateDefaultEncounterZone();
    static BGSEncounterZone* ms_pDefaultEncounterZone;
    // base TESForm at +0x0, size 24
    EncounterZoneData Data;   // +0x18, 8 bytes
    CellDetachData GameData;  // +0x20, 16 bytes
};
FNV_STATIC_ASSERT(sizeof(BGSEncounterZone) == 48);
FNV_STATIC_ASSERT(offsetof(BGSEncounterZone, Data) == 24);
FNV_STATIC_ASSERT(offsetof(BGSEncounterZone, GameData) == 32);
#endif