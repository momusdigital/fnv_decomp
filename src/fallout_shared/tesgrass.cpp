// fallout_shared/tesgrass.cpp: TESGrass, TESGrass__GRASS_DATA (36 functions)

#include "tesgrass_decls.h"
#include "../../include/PathingRequest.h"
#include <malloc.h>

// Checks the form type is 0x24, clears Data, loads the record header and iterates chunks (EDID, OBND, MODL/MODT, DATA) until none remain, returning true.
// @fnv 0x00509f80
// src: XBOX_RETAIL_PDB 0x00509f80
// pdb: TESGrass::Load | TESGrass.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage
bool TESGrass::LoadForm(TESFile* apFile)
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 0x24)
        return false;
    memset(&Data, 0, sizeof(Data));
    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 0x44494445:  // EDID
        {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 0x200);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case 0x444e424f:  // OBND
            readOBNDSubRecord(apFile);
            break;
        case 0x4c444f4d:  // MODL
        case 0x54444f4d:  // MODT
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x41544144:  // DATA
            reinterpret_cast<BGSImpactData*>(this)->ReadTypedData(apFile, &Data, sizeof(Data));
            break;
        }
        if (chunk == 0x41544144 && apFile->IsEndianConversionRequired())
            Data.TESGrass_GRASS_DATA_Endian();
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// Initializes the grass Data fields to default values: 30, 0, 90, 0, GWS_ABOVE_ONLY_ATLEAST, 32.0f, 0.2f, 0.5f, 10.0f, and clears cFlags.
// @fnv 0x00509ee0
void TESGrass::ResetFormData()
{
    Data.m_ucDensity = 30;
    Data.m_ucMinSlope = 0;
    Data.m_ucMaxSlope = 90;
    Data.m_usUnitsFromSurface = 0;
    Data.m_eWaterState = TESGrass__GRASS_WATER_STATE_GWS_ABOVE_ONLY_ATLEAST;
    Data.m_fPositionRange = 32.0f;
    Data.m_fHeightRange = 0.2f;
    Data.m_fWavePeriod = 0.5f;
    Data.m_fWavePhase = 10.0f;
    Data.cFlags = 0;
}

// @fnv 0x007cfd00
unsigned char TESGrass::GetMinimumSlopeDegrees()
{
    return Data.m_ucMinSlope;
}

// @fnv 0x00639b20
float TESGrass::GetLowestAllowedSlope()
{
    return Data.m_fWavePeriod;
}

// @fnv 0x00509f50
// src: XBOX_DEBUG_PDB 0x00509f50
// pdb: TESGrass::InitItem | TESGrass.obj | debug, upstream name already matches, high
void TESGrass::InitItem()
{
    if (GetInitialized())
        return;
    SetInitializationState(true);
}

struct GetFloatAtOffset58_Class
{
    float GetFloatAtOffset58();
};
// @fnv 0x005081b0
float GetFloatAtOffset58_Class::GetFloatAtOffset58()
{
    return *(float*)((char*)this + 0x58);
}

struct TESGrass_GetMaxSlopeDegrees_Class : TESGrass
{
    unsigned char TESGrass_GetMaxSlopeDegrees();
};

// @fnv 0x00509aa0
// src: COMMUNITY 0x00509aa0
unsigned char TESGrass_GetMaxSlopeDegrees_Class::TESGrass_GetMaxSlopeDegrees()
{
    return ((unsigned char*)this)[0x4a];
}

struct TESGrass_shell
{
    char m_auiShapeKeys[0x4c];
    unsigned short m_4c;
    void TESGrass_SetDistanceFromWaterLevel(unsigned short state);
};

// @fnv 0x00509b20
// src: COMMUNITY 0x00509b20
void TESGrass_shell::TESGrass_SetDistanceFromWaterLevel(unsigned short state)
{
    m_4c = state;
}

struct IsFlag2Set_Class
{
    char _pad[0x64];
    char m_flags;
    bool IsFlag2Set();
};

// @fnv 0x00509bb0
bool IsFlag2Set_Class::IsFlag2Set()
{
    return (m_flags & 2) ? true : false;
}

struct SetFlag2_Class
{
    char pad[0x64];
    char m_64;  // +0x64
    void __thiscall SetFlag2(bool value);
};

// Sets or clears bit 2 of the byte at offset 0x64 according to value.
// @fnv 0x00509bd0
void __thiscall SetFlag2_Class::SetFlag2(bool abSet)
{
    abSet ? m_64 |= 2 : m_64 &= ~2;
}

struct IsFlag4Set_Class
{
    bool IsFlag4Set();
};

// @fnv 0x00509c20
bool IsFlag4Set_Class::IsFlag4Set()
{
    return (((char*)this)[0x64] & 4) ? true : false;
}

struct DestroyIfFlagged_Class
{
    void TESGrass_View();
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls TESGrass_View, then deletes this if flags has bit 1 set, and returns this.
// @fnv 0x00509c90
// pdb: TESGrass::`scalar deleting destructor' | TESGrass.obj | retail, vtable slot, high
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    TESGrass_View();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct TESGrass_SetDensity_Class
{
    char field_48;
    bool TESGrass_SetDensity(unsigned char a);
};

// Stores the byte argument into the field at offset 0x48 and returns true if it is at most 0x64, otherwise returns false.
// @fnv 0x00509d30
// src: COMMUNITY 0x00509d30
bool TESGrass_SetDensity_Class::TESGrass_SetDensity(unsigned char aucValue)
{
    if (aucValue <= 0x64)
    {
        ((char*)this)[0x48] = (char)aucValue;
        return true;
    }
    return false;
}

struct TESGrass_SetMinSlopeDegrees_Class
{
    bool TESGrass_SetMinSlopeDegrees(unsigned char value);
};

// Stores value at offset 0x49 and returns true when value is <= 0x5a and <= the byte at offset 0x4a; otherwise returns false.
// @fnv 0x00509d60
// src: COMMUNITY 0x00509d60
bool TESGrass_SetMinSlopeDegrees_Class::TESGrass_SetMinSlopeDegrees(unsigned char value)
{
    if (value <= 0x5a && value <= ((unsigned char*)this)[0x4a])
    {
        ((unsigned char*)this)[0x49] = value;
        return true;
    }
    return false;
}

struct SetSlope_Class
{
    char pad_49[0x49];
    unsigned char byte_49;
    unsigned char byte_4a;
    bool SetSlope(unsigned char slope);
};

// Stores slope in byte_4a and returns true when slope is at most 0x5a and at least byte_49; otherwise returns false.
// @fnv 0x00509da0
bool SetSlope_Class::SetSlope(unsigned char slope)
{
    if (slope <= 0x5a && slope >= byte_49)
    {
        byte_4a = slope;
        return true;
    }
    return false;
}

struct GetGrass_Class
{
    TESGrass* GetGrass();
};

// @fnv 0x0068a830
TESGrass* GetGrass_Class::GetGrass()
{
    return *(TESGrass**)((char*)this + 0x50);
}

struct GetByteAtOffset48_Class
{
    char GetByteAtOffset48();
};

// @fnv 0x006fe520
char GetByteAtOffset48_Class::GetByteAtOffset48()
{
    return *(char*)(((char*)this) + 0x48);
}

struct GetField60Float_Class
{
    float GetField60Float();
};

// @fnv 0x009cdac0
float GetField60Float_Class::GetField60Float()
{
    return *(float*)((char*)this + 0x60);
}

struct GetField54Float_Class
{
    float GetField54Float();
};

// @fnv 0x009d1b50
float GetField54Float_Class::GetField54Float()
{
    return *(float*)((char*)this + 0x54);
}

struct TESEffectShader_View
{
    void __thiscall TESEffectShader_AnimateEdgeEffectAlpha(float afCurrentAlpha, float afTimeDelta, float afTime, unsigned char abFade);
};
struct AnimateValue_Class
{
    void __thiscall TESEffectShader_AnimateValue(float afCurrentValue, float afTimeDelta, float afTime, unsigned char abFade, float afFadeIn, float afFadeOut, float afFullTime, float afFullValue,
                                   float afPersistentValue);
};
// @fnv 0x00508140
// src: XBOX_DEBUG_PDB 0x00508140
// pdb: TESEffectShader::AnimateEdgeEffectAlpha | TESEffectShader.obj | debug, upstream name already matches, high
// pdb params: afCurrentAlpha, afTimeDelta, afTime, abFade
void __thiscall TESEffectShader_View::TESEffectShader_AnimateEdgeEffectAlpha(float afCurrentAlpha, float afTimeDelta, float afTime, unsigned char abFade)
{
    reinterpret_cast<AnimateValue_Class*>(this)->TESEffectShader_AnimateValue(
        afCurrentAlpha, afTimeDelta, afTime, abFade, reinterpret_cast<GetField54Float_Class*>(this)->GetField54Float(),
        reinterpret_cast<TESGrass*>(this)->TESGrass::GetLowestAllowedSlope(),
        reinterpret_cast<GetFloatAtOffset58_Class*>(this)->GetFloatAtOffset58(),
        reinterpret_cast<PathingRequest*>(this)->GetSmoothingRandomness(),
        reinterpret_cast<GetField60Float_Class*>(this)->GetField60Float());
}

extern const double kDouble_0p0174533;
struct TESGrass_GetMinSlope_Grass
{
    char _pad[0x49];
    unsigned char m49;
    float TESGrass_GetMinSlope();
};
// Returns the product of m49 and kDouble_0p0174533.
// @fnv 0x00509ac0
// src: COMMUNITY 0x00509ac0
float TESGrass_GetMinSlope_Grass::TESGrass_GetMinSlope()
{
    return m49 * kDouble_0p0174533;
}

struct StartForm_Class
{
    void M();
};
struct CloseForm_Class
{
    void M();
};
struct SaveData_Class
{
    void TESForm___SaveData(int, int);
};
extern "C" unsigned char __cdecl TESForm_QEndianSwapOnSave();
struct BSSendSceneGraphCommand
{
    void __thiscall WriteToBuffer(unsigned int a, unsigned int b);
};
struct Save_Class
{
    void TESGrass_Save();
};
// @fnv 0x0050a1d0
// src: XBOX_RETAIL_PDB 0x0050a1d0
// pdb: TESGrass::Save | TESGrass.obj | retail, upstream name already matches, high
void Save_Class::TESGrass_Save()
{
    ((StartForm_Class*)this)->M();
    ((BSSendSceneGraphCommand*)((char*)this + 0x30))->WriteToBuffer(0x4c444f4d, 0x54444f4d);
    if (TESForm_QEndianSwapOnSave())
        ((TESGrass__GRASS_DATA*)((char*)this + 0x48))->TESGrass_GRASS_DATA_Endian();
    ((SaveData_Class*)this)->TESForm___SaveData((int)((char*)this + 0x48), 0x20);
    if (TESForm_QEndianSwapOnSave())
        ((TESGrass__GRASS_DATA*)((char*)this + 0x48))->TESGrass_GRASS_DATA_Endian();
    ((CloseForm_Class*)this)->M();
}

struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct GetExtraPartList_R
{
    void* GetExtraPartList();
};
void* __cdecl __memcpy(void*, const void*, unsigned int);
struct Copy_Class
{
    void CopyGrassData(TESForm* apCopy);
};
// @fnv 0x0050a240
// src: XBOX_RETAIL_PDB 0x0050a240
// pdb: TESGrass::Copy | TESGrass.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void Copy_Class::CopyGrassData(TESForm* apCopy)
{
    TESGrass* pcopy;
    pcopy = dynamic_cast<TESGrass*>(apCopy);
    if (!pcopy)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
    __memcpy(((GetExtraPartList_R*)this)->GetExtraPartList(), ((GetExtraPartList_R*)pcopy)->GetExtraPartList(), 0x20);
}

struct Flt
{
    operator unsigned int();
};
struct TESGrass_GetModelPath_Class
{
    char _pad[0x34];
    Flt _34;
    const char* TESGrass_GetModelPath();
};
// Returns the string pointer stored in _34, or an empty string when _34 is zero.
// @fnv 0x0050a550
// src: COMMUNITY 0x0050a550
// pdb: TESGrass::GetModel | TESGrass.obj | debug, object-file run extension, low
const char* TESGrass_GetModelPath_Class::TESGrass_GetModelPath()
{
    return _34 ? (const char*)(unsigned int)_34 : "";
}

extern const double kDouble_0p0174533;
struct GetFloatValue_Class
{
    char _pad[0x4A];
    unsigned char m_4A;
    float GetFloatValue();
};
// Returns m_4A multiplied by kDouble_0p0174533 as a float.
// @fnv 0x00509af0
float GetFloatValue_Class::GetFloatValue()
{
    return (float)(m_4A * kDouble_0p0174533);
}

struct IsFlagSet_Class
{
    char _pad[0x64];
    char m_flags;
    bool IsFlagSet();
};
// @fnv 0x00509b40
bool IsFlagSet_Class::IsFlagSet()
{
    return (m_flags & 1) ? true : false;
}

struct SetFlag_Struct
{
    char _pad[0x64];
    char m_64;
    void SetFlag(bool value);
};
// Sets or clears bit 0 of m_64 according to value.
// @fnv 0x00509b60
void SetFlag_Struct::SetFlag(bool abSet)
{
    abSet ? m_64 |= 1 : m_64 &= ~1;
}

struct TESGrass_SetFitToSlope_Class
{
    char _pad[0x64];
    char m_64;
    void TESGrass_SetFitToSlope(bool);
};
// @fnv 0x00509c40
// src: COMMUNITY 0x00509c40
void TESGrass_SetFitToSlope_Class::TESGrass_SetFitToSlope(bool abSet)
{
    abSet ? m_64 |= 4 : m_64 &= ~4;
}

extern double _gModifierZero;
struct TESGrass_SetPositionRange_Class
{
    char _pad[0x54];
    float m_54;
    bool TESGrass_SetPositionRange(float);
};
// Stores v in m_54 and returns true when v is between _gModifierZero and 512.0, otherwise returns false.
// @fnv 0x00509de0
// src: COMMUNITY 0x00509de0
bool TESGrass_SetPositionRange_Class::TESGrass_SetPositionRange(float afValue)
{
    if (afValue >= _gModifierZero && afValue <= 512.0)
    {
        m_54 = afValue;
        return true;
    }
    return false;
}

extern double _gModifierZero;

struct TESGrass_SetHeightRange_Class
{
    char pad_58[0x58];
    float m_58;
    bool TESGrass_SetHeightRange(float value);
};

// Stores value in m_58 and returns true when value is between _gModifierZero and 1.0; otherwise returns false.
// @fnv 0x00509e20
// src: COMMUNITY 0x00509e20
bool TESGrass_SetHeightRange_Class::TESGrass_SetHeightRange(float value)
{
    if (value >= _gModifierZero && value <= 1.0)
    {
        m_58 = value;
        return true;
    }
    return false;
}

extern double _gModifierZero;
struct TESGrass_SetColorRange_Holder
{
    char _pad[0x5c];
    float m_5c;
    bool TESGrass_SetColorRange(float v);
};
// Stores v in m_5c and returns true when v is between _gModifierZero and 1.0; otherwise returns false.
// @fnv 0x00509e60
// src: COMMUNITY 0x00509e60
bool TESGrass_SetColorRange_Holder::TESGrass_SetColorRange(float afValue)
{
    if (afValue >= _gModifierZero && afValue <= 1.0)
    {
        m_5c = afValue;
        return true;
    }
    return false;
}

extern double _gModifierZero;
extern double g_d100;
struct TESGrass_SetWavePeriod_Class
{
    char _pad[0x60];
    float m_60;
    bool TESGrass_SetWavePeriod(float value);
};
// Stores value in m_60 and returns true when value is greater than _gModifierZero and at most g_d100; otherwise returns false.
// @fnv 0x00509ea0
// src: COMMUNITY 0x00509ea0
bool TESGrass_SetWavePeriod_Class::TESGrass_SetWavePeriod(float value)
{
    if (value > _gModifierZero && value <= g_d100)
    {
        m_60 = value;
        return true;
    }
    return false;
}

struct CcSub
{
    virtual ~CcSub();
};

struct CcBase
{
    virtual ~CcBase();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
};

struct TESGrass_View : CcBase, CcSub
{
    virtual ~TESGrass_View();
};

// Empty destructor for a class deriving from CcBase and CcSub.
// @fnv 0x00509cc0
// src: GUESS 0x00509cc0 (confidence: medium)
TESGrass_View::~TESGrass_View()
{}

struct ResetState
{
    unsigned char value;
};
void __cdecl BSEndian_00407a90(void* destination, unsigned char reset);
void __cdecl BSEndian_00401080(void* destination, unsigned char reset);
// Resets the grass data members by calling BSEndian on one field and BSEndian on five others with zero-initialized ResetState values.
// @fnv 0x0050a120
// src: XBOX_DEBUG_PDB 0x0050a120
// pdb: TESGrass::GRASS_DATA::Endian | TESGrass.obj | debug, call graph (shared callers), high
void TESGrass__GRASS_DATA::TESGrass_GRASS_DATA_Endian()
{
    ResetState b0 = {};
    BSEndian_00407a90(&m_usUnitsFromSurface, b0.value);
    ResetState c0 = {};
    BSEndian_00401080(&m_eWaterState, c0.value);
    ResetState b2 = {};
    BSEndian_00401080(&m_fPositionRange, b2.value);
    ResetState b4 = {};
    BSEndian_00401080(&m_fHeightRange, b4.value);
    ResetState b3 = {};
    BSEndian_00401080(&m_fWavePeriod, b3.value);
    ResetState b1 = {};
    BSEndian_00401080(&m_fWavePhase, b1.value);
}

class B50F600UpdateData
{
  public:
    B50F600UpdateData(float fTime, bool m_bUpdateEnabled, bool bIsMultiThreaded);

    float m_fTime;
    bool m_bUpdate;
    bool m_bIsMultiThreaded;
    short unk06;
    int unk08;
};

class B50F600Node
{
  public:
    void UpdateProperties();
    void Update(const B50F600UpdateData& kData);
};

class B50F600ModelLoader
{
  public:
    void ModelLoader_ReleaseFile(const char* pcPath);
};

extern B50F600ModelLoader* g_pkB50F600ModelLoader;

class B50F600Ref;
const char* __cdecl GetModel(B50F600Ref* pkRef);

class B50F600Ref
{
  public:
    virtual void VFunc000();
    virtual void VFunc004();
    virtual void VFunc008();
    virtual void VFunc00C();
    virtual void VFunc010();
    virtual void VFunc014();
    virtual void VFunc018();
    virtual void VFunc01C();
    virtual void VFunc020();
    virtual void VFunc024();
    virtual void VFunc028();
    virtual void VFunc02C();
    virtual void VFunc030();
    virtual void VFunc034();
    virtual void VFunc038();
    virtual void VFunc03C();
    virtual void VFunc040();
    virtual void VFunc044();
    virtual void VFunc048();
    virtual void VFunc04C();
    virtual void VFunc050();
    virtual void VFunc054();
    virtual void VFunc058();
    virtual void VFunc05C();
    virtual void VFunc060();
    virtual void VFunc064();
    virtual void VFunc068();
    virtual void VFunc06C();
    virtual void VFunc070();
    virtual void VFunc074();
    virtual void VFunc078();
    virtual void VFunc07C();
    virtual void VFunc080();
    virtual void VFunc084();
    virtual void VFunc088();
    virtual void VFunc08C();
    virtual void VFunc090();
    virtual void VFunc094();
    virtual void VFunc098();
    virtual void VFunc09C();
    virtual void VFunc0A0();
    virtual void VFunc0A4();
    virtual void VFunc0A8();
    virtual void VFunc0AC();
    virtual void VFunc0B0();
    virtual void VFunc0B4();
    virtual void VFunc0B8();
    virtual void VFunc0BC();
    virtual void VFunc0C0();
    virtual void VFunc0C4();
    virtual void VFunc0C8();
    virtual void VFunc0CC();
    virtual void VFunc0D0();
    virtual void VFunc0D4();
    virtual void VFunc0D8();
    virtual void VFunc0DC();
    virtual void VFunc0E0();
    virtual void VFunc0E4();
    virtual void VFunc0E8();
    virtual void VFunc0EC();
    virtual void VFunc0F0();
    virtual void VFunc0F4();
    virtual void VFunc0F8();
    virtual void VFunc0FC();
    virtual void VFunc100();
    virtual void VFunc104();
    virtual void VFunc108();
    virtual void VFunc10C();
    virtual void VFunc110();
    virtual void VFunc114();
    virtual void VFunc118();
    virtual void VFunc11C();
    virtual void VFunc120();
    virtual void VFunc124();
    virtual void VFunc128();
    virtual void VFunc12C();
    virtual void VFunc130();
    virtual void VFunc134();
    virtual void VFunc138();
    virtual void VFunc13C();
    virtual void VFunc140();
    virtual void VFunc144();
    virtual void VFunc148();
    virtual void VFunc14C();
    virtual void VFunc150();
    virtual void VFunc154();
    virtual void VFunc158();
    virtual void VFunc15C();
    virtual void VFunc160();
    virtual void VFunc164();
    virtual void VFunc168();
    virtual void VFunc16C();
    virtual void VFunc170();
    virtual B50F600Node* Get3D(int iIndex);

    bool ReplaceModel(int pfilename);
};

// @fnv 0x0050f600
// src: XBOX_RETAIL_PDB 0x0050f600
// pdb: TESBoundObject::ReplaceModel | TESObject.obj | retail, vtable slot, high
bool B50F600Ref::ReplaceModel(int pfilename)
{
    g_pkB50F600ModelLoader->ModelLoader_ReleaseFile(GetModel(this));
    B50F600Node* pkNode2 = Get3D(0);
    pkNode2->UpdateProperties();
    B50F600UpdateData kUpdateData(0.0f, false, false);
    pkNode2->Update(kUpdateData);
    return true;
}

namespace GrassCompare50A2A0Detail {
struct BaseComparison
{
    bool TESForm_CompareAllComponents(::TESForm*);
};

class VirtualView : public ::TESForm  // the TESForm vtable (78 slots) followed by the TESGrass slots this comparison calls
{
  public:
    virtual void UnknownVirtual138();
    virtual void UnknownVirtual13C();
    virtual void UnknownVirtual140();
    virtual void UnknownVirtual144();
    virtual void UnknownVirtual148();
    virtual void UnknownVirtual14C();
    virtual void UnknownVirtual150();
    virtual void UnknownVirtual154();
    virtual void UnknownVirtual158();
    virtual void UnknownVirtual15C();
    virtual void UnknownVirtual160();
    virtual void UnknownVirtual164();
    virtual void UnknownVirtual168();
    virtual void UnknownVirtual16C();
    virtual void UnknownVirtual170();
    virtual void UnknownVirtual174();
    virtual void UnknownVirtual178();
    virtual void UnknownVirtual17C();
    virtual bool GetMaximumSlopeLimit();
    virtual void UnknownVirtual184();
    virtual bool GetMinimumSlope();
    virtual void UnknownVirtual18C();
    virtual bool GetMaximumSlope();
    virtual void UnknownVirtual194();
    virtual void UnknownVirtual198();
    virtual void UnknownVirtual19C();
    virtual unsigned short GetWaterDistance();
    virtual void UnknownVirtual1A4();
    virtual unsigned int GetWaterState();
    virtual void UnknownVirtual1AC();
    virtual double GetPositionVariation();
    virtual void UnknownVirtual1B4();
    virtual double GetHeightVariation();
    virtual void UnknownVirtual1BC();
    virtual double GetColorVariation();
    virtual void UnknownVirtual1C4();
    virtual double GetDoubleAtVirtualOffset1C8();
    virtual void UnknownVirtual1CC();
    virtual bool GetBooleanAtVirtualOffset1D0();
    virtual void UnknownVirtual1D4();
    virtual bool GetBooleanAtVirtualOffset1D8();
    virtual void UnknownVirtual1DC();
    virtual bool GetFitSlope();
};

struct Argument
{
    ::TESForm* form;
};

}

// Returns true if the form is not TESGrass, base comparison reports a difference, or any compared accessor differs.
// @fnv 0x0050a2a0
// src: XBOX_RETAIL_PDB 0x0050a2a0
// pdb: TESGrass::Compare | TESGrass.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool __fastcall TESGrass_Compare(::TESGrass* apGrass, GrassCompare50A2A0Detail::Argument apCompare)
{
    ::TESGrass* pCompareGrass = dynamic_cast< ::TESGrass*>(apCompare.form);
    if (pCompareGrass == 0)
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::BaseComparison*>(apGrass)->TESForm_CompareAllComponents(pCompareGrass))
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetMaximumSlopeLimit() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetMaximumSlopeLimit())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetMinimumSlope() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetMinimumSlope())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetMaximumSlope() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetMaximumSlope())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetWaterDistance() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetWaterDistance())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetWaterState() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetWaterState())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetPositionVariation() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetPositionVariation())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetHeightVariation() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetHeightVariation())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetColorVariation() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetColorVariation())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetDoubleAtVirtualOffset1C8() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetDoubleAtVirtualOffset1C8())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetBooleanAtVirtualOffset1D0() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetBooleanAtVirtualOffset1D0())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetBooleanAtVirtualOffset1D8() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetBooleanAtVirtualOffset1D8())
        return true;
    if (reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(apGrass)->GetFitSlope() !=
        reinterpret_cast<GrassCompare50A2A0Detail::VirtualView*>(pCompareGrass)->GetFitSlope())
        return true;
    return false;
}
