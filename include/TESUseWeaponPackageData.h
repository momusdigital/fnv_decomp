#pragma once

#include "TESPackageData.h"

class PackageTargetRecord;
class LocationDescriptor;
class TESObjectWEAP;
class TESForm;

// pdb: class TESUseWeaponPackageData, size 0x24, bases: TESPackageData, 14 members
class TESUseWeaponPackageData : public TESPackageData
{
public:
    struct Parameters
    {
        char m_c00;
        char m_c01;
        char m_c02;
        char m_c03;
        char m_c04;
        char m_c05;
        short m_s06;
        short m_s08;
        short m_s0A;
        float m_f0C;
        float m_f10;
    };

    struct Color
    {
        unsigned char r;
        unsigned char g;
        unsigned char b;
        unsigned char a;
    };

    struct Info
    {
        unsigned char m_ucType;
        unsigned char m_ucPad;
        unsigned short m_usElementCount;
    };

    struct Range
    {
        unsigned short m_usMin;
        unsigned short m_usMax;
    };

    TESUseWeaponPackageData();
    TESUseWeaponPackageData(Parameters kData, int iParam);
    TESUseWeaponPackageData(Color kColor, Info kInfo, Range kRange,
                            float fStart, float m_fEndValue);

    virtual ~TESUseWeaponPackageData();
    virtual void Copy(TESPatrolPackageData* source);
    virtual bool vf02(TESPackageData* other);
    virtual void vf03();
    virtual void InitItem(TESForm* apOwner);
    virtual void SaveToBuffer(BGSSaveFormBuffer* buffer);
    virtual void vf06(BGSLoadFormBuffer* buffer);
    virtual void vf07(BGSLoadFormBuffer* buffer);

    PackageTargetRecord* m_pUseTarget;
    LocationDescriptor* pTargetLocation; // src: XBOX_RETAIL_PDB +0x8 (old: m_pTargetLocation)
    bool bAlwaysHit; // src: XBOX_RETAIL_PDB +0xc (old: m_bFlag1)
    bool bDoNoDamage; // src: XBOX_RETAIL_PDB +0xd (old: m_bFlag2)
    bool bCrouch; // src: XBOX_RETAIL_PDB +0xe (old: m_bFlag3)
    bool bHoldFire; // src: XBOX_RETAIL_PDB +0xf (old: m_bFlag4)
    bool bVolleyFire; // src: XBOX_RETAIL_PDB +0x10 (old: m_bFlag5)
    bool bRepeatFire; // src: XBOX_RETAIL_PDB +0x11 (old: m_bFlag6)
    unsigned short sBurstCount; // src: XBOX_RETAIL_PDB +0x12 (old: m_usValue1)
    unsigned short sVolleyShotsMin; // src: XBOX_RETAIL_PDB +0x14 (old: m_usValue2)
    unsigned short sVolleyShotsMax; // src: XBOX_RETAIL_PDB +0x16 (old: m_usValue3)
    float fVolleyWaitMin; // src: XBOX_RETAIL_PDB +0x18 (old: m_fValue1)
    float fVolleyWaitMax; // src: XBOX_RETAIL_PDB +0x1c (old: m_fValue2)
    TESObjectWEAP* pWeapon;

    TESUseWeaponPackageData* __thiscall TESUseWeaponPackageData_Construct();
    void* DestroyIfFlagged(unsigned int flags);
    void Copy(TESPackageData* apCopy);
    void TESPackageData_Copy(TESPackageData* apSource);
    bool TESUseWeaponPackageData_Compare(TESPackageData* apCompare);
    void TESUseWeaponPackageData_Save();
    void TESUseWeaponPackageData_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
    void LoadUseWeaponData(BGSLoadFormBuffer* apLoadGameBuffer);
    void LoadForm(BGSLoadFormBuffer* apLoadGameBuffer);

    // Out-of-line accessors (HighProcess::ProcessUseWeapon); names from the UseWeapon package flags.
    PackageTargetRecord* GetTarget();         // 0x00726070: m_pUseTarget (+0x4)
    bool IsCrouch();                          // 0x008f9100: +0xe
    bool IsHoldFireWhenBlocked();             // 0x008f9120: +0xf
    bool IsVolleyFire();                      // 0x00833c20: +0x10
    bool GetRepeatFire();                     // 0x00824060: +0x11
    unsigned short GetBurstCount();           // 0x008f21d0: +0x12
    unsigned short GetVolleyShotsMin();       // 0x008f9140: +0x14
    unsigned short GetVolleyShotsMax();       // 0x008f9160: +0x16
    float GetVolleyWaitMin();                 // 0x004a7bd0: +0x18
    float GetVolleyWaitMax();                 // 0x00495460: +0x1c
};
