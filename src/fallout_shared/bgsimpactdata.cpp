// fallout_shared/bgsimpactdata.cpp: BGSImpactData and impact-data helpers (14 functions)

#define FNV_TESFILE_H  // the shared TESFile below replaces layout_support.h's stub
#include "../../include/NiFile.h"
#include "bgsimpactdata.h"
#include "../../include/BGSImpactData.h"
#include <string.h>
#include <malloc.h>
#include "../../include/TESFile.h"

static const char s_textureSetWarning[] = "MASTERFILE: Unable to find texture set (%08X) on impact data %s (%08X).";
static const char s_soundWarning[] = "MASTERFILE: Unable to find sound (%08X) on impact data %s (%08X).";

// @fnv 0x0058db40
// pdb: BGSImpactData::BGSImpactData | BGSImpactData.obj | retail, upstream name already matches, high
BGSImpactData::BGSImpactData()
{
    SetFormType(ENUM_FORM_ID_IPCT_ID);
    ResetFormData();
}

// @fnv 0x0058dc90
// pdb: BGSImpactData::InitializeData | BGSImpactData.obj | retail, vtable slot, high
void BGSImpactData::ResetFormData()
{
    memset(&Data, 0, sizeof(Data));
    Data.m_fEffectDuration = 0.25f;
    Data.m_eOrientation = BGSImpactData__ORIENTATION_ORIENT_PROJ_REFLECT;
    Data.m_fAngleThreshold = 15.0f;
    Data.m_fPlacementRadius = 16.0f;
    pDecalTextureSet = 0;
    pSound1 = 0;
    pSound2 = 0;
    Data.m_eSoundLevel = _SoundLevel::NORMAL;
}

// Loads a BGSImpactData record from a TESFile, reading the DATA chunk (old or new layout), editor ID, OBND, model, decal texture set and sound references.
// @fnv 0x0058dea0
// pdb: BGSImpactData::Load | BGSImpactData.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, olddata, itempint
bool BGSImpactData::LoadForm(TESFile* apFile)
{
    if (static_cast<TESFileFormInt*>(apFile)->GetTESForm() != ENUM_FORM_ID_IPCT_ID)
        return false;
    LoadRecordHeader(apFile);
    if (apFile->IsEndianConversionRequired())
        Data.Endian();
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 0x44494445:  // EDID
        {
            char* buffer = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(buffer, 0x200);
            SetEditorID_AtRuntime(buffer);
            break;
        }
        case 0x444E424F:  // OBND
            readOBNDSubRecord(apFile);
            break;
        case 0x4C444F4D:  // MODL
        case 0x54444F4D:  // MODT
            TESModel::LoadModelData(static_cast<TESModel*>(this), apFile);
            break;
        case 0x41544144:  // DATA
            if (static_cast<TESFileFormVersion*>(apFile)->GetFormVersion() < 10)
            {
                BGSImpactData__OLD_IMPACT_DATA_DATA oldData;
                memset(&oldData, 0, sizeof(oldData));
                ReadTypedData(apFile, &oldData, sizeof(oldData));
                if (apFile->IsEndianConversionRequired())
                    oldData.Endian();
                memset(&Data, 0, sizeof(Data));
                Data.m_fEffectDuration = oldData.m_fEffectDuration;
                Data.m_eOrientation = oldData.m_eOrientation;
                Data.m_fAngleThreshold = oldData.m_fAngleThreshold;
                Data.m_fPlacementRadius = oldData.m_fPlacementRadius;
                Data.m_eSoundLevel = oldData.m_eSoundLevel;
                DData.GetData()->m_fDecalMinWidth = oldData.m_fDecalMinWidth;
                DData.GetData()->m_fDecalMaxWidth = oldData.m_fDecalMaxWidth;
                DData.GetData()->m_fDecalMinHeight = oldData.m_fDecalMinHeight;
                DData.GetData()->m_fDecalMaxHeight = oldData.m_fDecalMaxHeight;
                DData.GetData()->m_fProjectionDepth = oldData.m_fProjectionDepth;
                DData.GetData()->m_fShininess = oldData.m_fShininess;
                DData.GetData()->m_fParallaxScale = oldData.m_fParallaxScale;
                DData.GetData()->m_ucParallaxPasses = oldData.m_ucParallaxPasses;
                DData.GetData()->cFlags = oldData.cFlags;
                DData.GetData()->iColor = oldData.iColor;
            }
            else
            {
                memset(&Data, 0, sizeof(Data));
                ReadTypedData(apFile, &Data, sizeof(Data));
                if (apFile->IsEndianConversionRequired())
                    Data.Endian();
            }
            break;
        case 0x54444F44:  // DODT
            DData.Load(apFile);
            break;
        case 0x4D414E44:  // DNAM
        {
            unsigned int textureSetID = 0;
            apFile->GetChunkData(&textureSetID);
            SetDecalTextureSet(reinterpret_cast<BGSTextureSet*>(textureSetID));
            break;
        }
        case 0x4D414E53:  // SNAM
        {
            unsigned int sound1ID = 0;
            apFile->GetChunkData(&sound1ID);
            SetSound1(reinterpret_cast<TESSound*>(sound1ID));
            break;
        }
        case 0x314D414E:  // NAM1
        {
            unsigned int sound2ID = 0;
            apFile->GetChunkData(&sound2ID);
            SetSound2(reinterpret_cast<TESSound*>(sound2ID));
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Resolves the texture set and two sound form IDs, warns on failed lookups, then copies decal data from the texture set and marks the form initialized.
// @fnv 0x0058e560
// pdb: BGSImpactData::InitItem | BGSImpactData.obj | retail, string-set bridge, high
// pdb locals: itempint
void BGSImpactData::InitItem()
{
    if (static_cast<TESFormInitFlag*>(static_cast<TESForm*>(this))->IsFormInitialized())
        return;
    unsigned int formID = reinterpret_cast<unsigned int>(pDecalTextureSet);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pDecalTextureSet = dynamic_cast<BGSTextureSet*>(TESFormInitFlag::GetFormByID(formID));
        if (pDecalTextureSet)
        {
            // Texture set resolved.
        }
        else
            Warning(s_textureSetWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pSound1);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pSound1 = dynamic_cast<TESSound*>(TESFormInitFlag::GetFormByID(formID));
        if (pSound1)
        {
            // Sound resolved.
        }
        else
            Warning(s_soundWarning, formID, GetName(), GetFormID());
    }
    formID = reinterpret_cast<unsigned int>(pSound2);
    if (formID)
    {
        RemapFormIDForFile(formID, GetFile(-1));
        pSound2 = dynamic_cast<TESSound*>(TESFormInitFlag::GetFormByID(formID));
        if (pSound2)
        {
            // Sound resolved.
        }
        else
            Warning(s_soundWarning, formID, GetName(), GetFormID());
    }
    CopyDecalDataFromTextureSet();
    SetInitializationState(true);
}

// @fnv 0x0058dc10
// pdb: BGSImpactData::OLD_IMPACT_DATA_DATA::Endian | BGSImpactData.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSImpactData::~BGSImpactData
BGSImpactData::~BGSImpactData()
{}

extern const char DAT_01183028[];
extern const char DAT_011862fc[];

void* __cdecl FUN_00ec43fb(int arg, int zero, const void* data1, const void* data2, int zero2);
void* __cdecl FUN_00401460(void* dst, const void* src, unsigned int size);

struct TESCombatStyle_View // src: XBOX_RETAIL_PDB 0x8232df88 (old: FUN_005054b0_shell)
{
    void __thiscall TESForm_CopyAllComponents(TESForm* form);
};

struct DecalData_View2 // src: XBOX_DEBUG_PDB 0x827364a8 (old: FUN_005932b0_decal)
{
    void __thiscall DecalData_Copy(DecalData_View2* apCopy);
};

// @fnv 0x0058dd10
// src: XBOX_RETAIL_PDB 0x823a71f0 (was XBOX_PDB)
// pdb: BGSImpactData::Copy | BGSImpactData.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void __thiscall BGSImpactData::BGSImpactData_Copy(int apCopy)
{
    BGSImpactData* source =
        reinterpret_cast<BGSImpactData*>(FUN_00ec43fb(apCopy, 0, DAT_01183028, DAT_011862fc, 0));

    if (source == 0)
        return;

    reinterpret_cast<TESCombatStyle_View*>(this)->TESForm_CopyAllComponents(source);
    FUN_00401460(reinterpret_cast<char*>(this) + 0x30, reinterpret_cast<char*>(source) + 0x30, 0x18);
    reinterpret_cast<DecalData_View2*>(reinterpret_cast<char*>(this) + 0x54)
        ->DecalData_Copy(reinterpret_cast<DecalData_View2*>(reinterpret_cast<char*>(source) + 0x54));
    pDecalTextureSet = source->pDecalTextureSet;
    pSound1 = source->pSound1;
    pSound2 = source->pSound2;
}

struct FUN_005e79a0_t
{
    bool TESForm_CompareAllComponents(TESForm*);
};
struct DecalData_View3 // src: XBOX_DEBUG_PDB 0x827364e8 (old: FUN_005932e0_shell)
{
    bool DecalData_Compare(void*);
};
// Returns true if apCompare is not BGSImpactData or a checked comparison reports a difference.
// @fnv 0x0058dda0
// pdb: BGSImpactData::Compare | BGSImpactData.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool BGSImpactData::IsDifferentFrom(TESForm* apCompare)
{
    BGSImpactData* pOther = dynamic_cast<BGSImpactData*>(apCompare);
    if (!pOther)
        return true;
    if (((FUN_005e79a0_t*)this)->TESForm_CompareAllComponents(pOther))
        return true;
    if (memcmp((char*)this + 0x30, (char*)pOther + 0x30, 0x18) != 0)
        return true;
    if (!IsFlagSet() &&
        ((DecalData_View3*)((char*)this + 0x54))->DecalData_Compare((char*)pOther + 0x54))
        return true;
    if (pDecalTextureSet != pOther->pDecalTextureSet)
        return true;
    if (pSound1 != pOther->pSound1)
        return true;
    if (pSound2 != pOther->pSound2)
        return true;
    return false;
}

// @fnv 0x0058de80
bool __thiscall BGSImpactData::IsFlagSet()
{
    return (Data.cFlags & 1) ? true : false;
}

struct TagX
{
};
void BSEndian_2(void* p, TagX t);
class SelfX
{
  public:
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    void SwapMemberByteOrder();
};
// Calls FUN_00401080 with TagX() for each listed member.
// @fnv 0x0058e250
// src: GUESS 0x0058e250 (confidence: medium)
// pdb: BGSImpactData::OLD_IMPACT_DATA_DATA::Endian | BGSImpactData.obj | debug, object-file run extension, low
void SelfX::SwapMemberByteOrder()
{
    BSEndian_2(&m00, TagX());
    BSEndian_2(&m14, TagX());
    BSEndian_2(&m1c, TagX());
    BSEndian_2(&m20, TagX());
    BSEndian_2(&m04, TagX());
    BSEndian_2(&m08, TagX());
    BSEndian_2(&m0c, TagX());
    BSEndian_2(&m18, TagX());
    BSEndian_2(&m24, TagX());
    BSEndian_2(&m28, TagX());
    BSEndian_2(&m2c, TagX());
    BSEndian_2(&m30, TagX());
    BSEndian_2(&m34, TagX());
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<1>);

// Calls BSEndian on this object at byte offsets 0, 4, 8, 12, and 16.
// @fnv 0x0058e3a0
// pdb: BGSImpactData::IMPACT_DATA_DATA::Endian | BGSImpactData.obj | debug, object-file run extension, low
void BGSImpactData__IMPACT_DATA_DATA::Endian()
{
    BSEndian((unsigned char*)this, EndianSizeTag<1>());
    BSEndian((unsigned char*)this + 4, EndianSizeTag<1>());
    BSEndian((unsigned char*)this + 8, EndianSizeTag<1>());
    BSEndian((unsigned char*)this + 12, EndianSizeTag<1>());
    BSEndian((unsigned char*)this + 16, EndianSizeTag<1>());
}

struct TESForm_View13 // src: XBOX_DEBUG_PDB 0x825965e0 (old: FUN_00485e00_shell)
{
    void TESForm___SaveData(int, int);
};

struct DecalData_View4 // src: XBOX_RETAIL_PDB 0x823ac448 (old: FUN_00593320_shell)
{
    void DecalData_Save(void*);
};

bool TESForm_QEndianSwapOnSave_2();
void _FUN_00485910(int, int);

// Calls base helpers, processes bytes at offset 0x30, and passes non-null form IDs to _FUN_00485910.
// @fnv 0x0058e450
// src: XBOX_RETAIL_PDB 0x823a7728 (was XBOX_PDB)
// pdb: BGSImpactData::Save | BGSImpactData.obj | retail, vtable slot, high
// pdb locals: itempint
void BGSImpactData::BGSImpactData_Save()
{
    TESForm::BeginFormRecord();

    reinterpret_cast<TESModel*>(reinterpret_cast<unsigned char*>(this) + 0x18)
        ->WriteToBuffer(0x4c444f4d, 0x54444f4d);

    if (TESForm_QEndianSwapOnSave_2())
    {
        reinterpret_cast<BGSImpactData__IMPACT_DATA_DATA*>(reinterpret_cast<unsigned char*>(this) + 0x30)->Endian();
    }

    reinterpret_cast<TESForm_View13*>(this)->TESForm___SaveData(
        reinterpret_cast<int>(reinterpret_cast<unsigned char*>(this) + 0x30), 0x18);

    if (TESForm_QEndianSwapOnSave_2())
    {
        reinterpret_cast<BGSImpactData__IMPACT_DATA_DATA*>(reinterpret_cast<unsigned char*>(this) + 0x30)->Endian();
    }

    if (!IsFlagSet())
    {
        reinterpret_cast<DecalData_View4*>(reinterpret_cast<unsigned char*>(this) + 0x54)
            ->DecalData_Save(reinterpret_cast<void*>(0x54444f44));
    }

    {
        unsigned int itempint;

        if (pDecalTextureSet)
        {
            itempint = pDecalTextureSet->GetFormID();
            _FUN_00485910(0x4d414e44, itempint);
        }
    }

    {
        unsigned int itempint;

        if (pSound1)
        {
            itempint = pSound1->GetFormID();
            _FUN_00485910(0x4d414e53, itempint);
        }
    }

    {
        unsigned int itempint;

        if (pSound2)
        {
            itempint = pSound2->GetFormID();
            _FUN_00485910(0x314d414e, itempint);
        }
    }

    TESForm::FinishFormRecord();
}

void* __fastcall BGSTextureSet_GetDecalData(char*);
void* DecalData_GetDefaultDecalData();
// DecalData::Copy is 0x005932b0 (see decaldata.cpp); the shared BGSImpactData.h omits it.
struct DecalDataCopy
{
    void Copy(DecalData*);
};

// When the flag is set, copies decal data from the texture set or the default data.
// @fnv 0x0058e730
// pdb: BGSImpactData::CopyDecalDataFromTextureSet | BGSImpactData.obj | debug, object-file run extension, low
void BGSImpactData::CopyDecalData()
{
    if (IsFlagSet())
    {
        if (GetDecalTextureSet())
        {
            reinterpret_cast<DecalDataCopy*>(reinterpret_cast<char*>(this) + 0x54)
                ->Copy(reinterpret_cast<DecalData*>(
                    BGSTextureSet_GetDecalData(reinterpret_cast<char*>(GetDecalTextureSet()))));
        }
        else
        {
            reinterpret_cast<DecalDataCopy*>(reinterpret_cast<char*>(this) + 0x54)
                ->Copy(reinterpret_cast<DecalData*>(DecalData_GetDefaultDecalData()));
        }
    }
}

struct GlobalObject_0045cfe0
{
    int* Int();
};
extern GlobalObject_0045cfe0 iSoundLevelSilent; // src: XBOX_RETAIL_PDB 0x83015134 (old: g_011cd3b4)
extern GlobalObject_0045cfe0 iSoundLevelNormal; // src: XBOX_RETAIL_PDB 0x83015140 (old: g_011cd538)
extern GlobalObject_0045cfe0 iSoundLevelLoud; // src: XBOX_RETAIL_PDB 0x8301514c (old: g_011cdde0)

// Returns the int value of one of three global objects selected by the member at offset 0x40.
// @fnv 0x0058e790
// pdb: BGSImpactData::GetSoundLevelValue | BGSImpactData.obj | debug, object-file run extension, low
// pdb locals: ilevel
int BGSImpactData::GetGlobalValue()
{
    int result = 0;
    switch (Data.m_eSoundLevel)
    {
    case 2:
        result = *iSoundLevelSilent.Int();
        break;
    case 1:
        result = *iSoundLevelNormal.Int();
        break;
    case 0:
        result = *iSoundLevelLoud.Int();
        break;
    }
    return result;
}
