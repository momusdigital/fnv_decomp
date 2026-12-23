#pragma once

#include "TESForm.h"
#include "EncounterZoneData.h"
#include "CellDetachData.h"

class TESObjectCELL;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;

// pdb: class BGSEncounterZone, size 0x30, bases: TESForm, 2 members
struct BGSEncounterZone : public TESForm
{
public:
    BGSEncounterZone();
    virtual ~BGSEncounterZone();

    void ResetFormData();
    bool Load(TESFile* apFile);
    virtual void InitItem();
    unsigned short GetCalculatedLevel();
    bool QMatchPCBelowMin();
    unsigned char GetByteAt1D();

    void Save();
    void BGSEncounterZone_SetDetachTime(unsigned int aiVal);
    void SetAttachTime(unsigned int aiVal);
    bool ShouldCellRecalc(TESObjectCELL* apCell);
    void SetZoneLevel(unsigned short aiVal);
    void DetermineLevel();
    bool QNeverReset();
    virtual void SaveGame(BGSSaveFormBuffer* buffer);
    void BGSEncounterZone_LoadGame(BGSLoadFormBuffer* buffer);
    void RevertAndClearIfChanged(BGSLoadFormBuffer* apLoadGameBuffer);
    bool BGSEncounterZone_Compare(TESForm* apCompare);
    void BGSEncounterZone_Copy(TESForm* apCopy);

    static void CreateNoZone();
    static BGSEncounterZone* ms_pDefaultEncounterZone;

    EncounterZoneData Data;
    CellDetachData GameData;
};
