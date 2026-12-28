// fallout_shared/packageschedule.cpp: PackedByteIntRecord, DurationData (9 functions)

#include "layout_support.h"
#include "../../include/QuestData.h"

class PackedByteIntRecord
{
  public:
    char m_cByte0;
    char m_cByte1;
    char m_cByte2;
    char m_cLastByteBeforePayloadItem;
    int m_iPayloadInteger;
    void* Endian();
};

// @fnv 0x0087eaa0
void* PackedByteIntRecord::Endian()
{
    return (void*)((char*)this + 0x40);
}

struct DurationData
{
    int GetStartMonth();
    void SetStartMonth(int);
    int GetStartDayOfWeek();
    void SetStartDayOfWeek(int);
    char GetStartDate();
    void SetStartDate(char);
    char GetStartTime();
    void SetStartTime(char);
    int GetDuration();
    void SetDuration(int);
    void Copy(DurationData*);
    bool Compare(DurationData*);
    void Save();
    char* GetDayOfWeekName();
    char* GetMonthName();
    void* __vecDelDtor(unsigned int);
    PackedByteIntRecord m_kScheduleData;
};
typedef char _sizecheck_PackageSchedule[sizeof(DurationData) == 8 ? 1 : -1];
struct ResetSchedule_Class : public DurationData
{
    void ResetSchedule(PackedByteIntRecord*);
};

// @fnv 0x0067fcb0
DurationData* __fastcall ResetSchedule(DurationData* pThis)
{
    pThis->m_kScheduleData.m_cByte0 = -1;
    pThis->m_kScheduleData.m_cByte1 = -1;
    pThis->m_kScheduleData.m_cByte2 = 0;
    pThis->m_kScheduleData.m_cLastByteBeforePayloadItem = -1;
    pThis->m_kScheduleData.m_iPayloadInteger = 0;
    return pThis;
}

namespace fnv_Copy {
struct DurationData
{
    int GetStartMonth();
    void SetStartMonth(int);
    int GetStartDayOfWeek();
    void SetStartDayOfWeek(int);
    char GetStartDate();
    void SetStartDate(char);
    char GetStartTime();
    void SetStartTime(char);
    int GetDuration();
    void SetDuration(int);
    void Copy(DurationData*);
    bool Compare(DurationData*);
    void Save();
    char* GetDayOfWeekName();
    char* GetMonthName();
    void* __vecDelDtor(unsigned int);
    PackedByteIntRecord m_kScheduleData;
};
typedef char _sizecheck_PackageSchedule[sizeof(DurationData) == 8 ? 1 : -1];
struct PackageSchedule : public DurationData
{
    void PackageSchedule_Copy(DurationData*);
};

// Copies the start month, day of week, date, time and duration from apCopy into this schedule when apCopy is non-null.
// @fnv 0x0067fd40
// src: XBOX_DEBUG_PDB 0x0067fd40
// pdb: PackageSchedule::Copy | PackageSchedule.obj | debug, upstream name already matches, high
// pdb params: apCopy
void PackageSchedule::PackageSchedule_Copy(DurationData* apCopy)
{
    if (apCopy)
    {
        SetStartMonth(apCopy->GetStartMonth());
        SetStartDayOfWeek(apCopy->GetStartDayOfWeek());
        SetStartDate(apCopy->GetStartDate());
        SetStartTime(apCopy->GetStartTime());
        SetDuration(apCopy->GetDuration());
    }
}
}  // namespace fnv_Copy

struct BGSLoadFormBuffer;
struct BGSSaveFormBuffer;
// CombatCoverPointData_packageschedule: local type (was include/CombatCoverPointData.h, which had no evidence of one real class); its methods are 0x005dc960 Main::GameOver, 0x0067fdb0 PackageSchedule::SetStartDayOfWeek, 0x009a2ea0 CombatCoverLocation::LoadGameBGS
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;

class CombatCoverPointData_packageschedule
{
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;

    void Copy(void*);
    void SaveGame(BGSSaveFormBuffer*);
    void LoadGame(BGSLoadFormBuffer*);
    bool IsHideCover();
    bool IsCrouchCover();
    bool IsStandCover();
    bool IsLedgeCover();
    bool IsValidCover();
    unsigned char GetCoverHeight();
    bool IsReserved();
    void SetReserved(bool);
    bool IsDirty();
    void SetDirty(bool);
    void* __vecDelDtor(unsigned int);
};
typedef char _sizecheck_CombatCoverLocation[sizeof(CombatCoverPointData_packageschedule) == 120 ? 1 : -1];
struct PackageSchedule_SetStartDayOfWeek_Class : public CombatCoverPointData_packageschedule
{
    void PackageSchedule_SetStartDayOfWeek(bool);
};

// @fnv 0x0067fdb0
// src: COMMUNITY 0x0067fdb0
void PackageSchedule_SetStartDayOfWeek_Class::PackageSchedule_SetStartDayOfWeek(bool abValue)
{
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 1) = abValue;  // bReserved (+0x1); the shared CombatCoverPointData_packageschedule names no fields
}

extern "C" unsigned char __cdecl TESForm_QEndianSwapOnSave();
extern "C" void __cdecl AppendChunk(int, void*, int);

struct Save_Class_0067fec0
{
    void Save();
};

// @fnv 0x0067fec0
void Save_Class_0067fec0::Save()
{
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<QuestData*>(this)->Endian();
    AppendChunk(0x54445350, this, 8);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<QuestData*>(this)->Endian();
}

struct AssignFrom_Class : PackedByteIntRecord
{
    AssignFrom_Class* AssignFrom(const AssignFrom_Class& other);
};
// Copies five fields from other into this and returns this.
// @fnv 0x0067fcf0
AssignFrom_Class* AssignFrom_Class::AssignFrom(const AssignFrom_Class& other)
{
    m_cByte0 = other.m_cByte0;
    m_cByte1 = other.m_cByte1;
    m_cByte2 = other.m_cByte2;
    m_cLastByteBeforePayloadItem = other.m_cLastByteBeforePayloadItem;
    m_iPayloadInteger = other.m_iPayloadInteger;
    return this;
}

struct SetByteValue_Class : PackedByteIntRecord
{
    void SetByteValue(unsigned char value);
};

// @fnv 0x0067fdd0
void SetByteValue_Class::SetByteValue(unsigned char value)
{
    m_cByte2 = value;
}

struct SetByteAtOffset3_Class
{
    void SetByteAtOffset3(unsigned char param_2);
};

// @fnv 0x0067fdf0
void SetByteAtOffset3_Class::SetByteAtOffset3(unsigned char aucValue)
{
    *(unsigned char*)((char*)this + 3) = aucValue;
}

namespace fnv_IsScheduleDifferent {
struct BoundHolder
{
    int GetBoundingRadius();
};
struct DurationData : BoundHolder
{
    int GetSecondByte();
    char Main_GameReset();
    char GetGameHour_0086a460();
    int BSstrcat_00726070_2();
    char IsScheduleDifferent(DurationData* other);
};
// Returns 1 if other is null or any of five compared values differ, otherwise returns 0.
// @fnv 0x0067fe10
// src: GUESS 0x0067fe10 (confidence: medium)
char DurationData::IsScheduleDifferent(DurationData* other)
{
    if (!other)
        return 1;
    if (GetSecondByte() != other->GetSecondByte())
        return 1;
    if (GetBoundingRadius() != other->GetBoundingRadius())
        return 1;
    if (Main_GameReset() != other->Main_GameReset())
        return 1;
    if (GetGameHour_0086a460() != other->GetGameHour_0086a460())
        return 1;
    if (BSstrcat_00726070_2() != other->BSstrcat_00726070_2())
        return 1;
    return 0;
}
}  // namespace fnv_IsScheduleDifferent
