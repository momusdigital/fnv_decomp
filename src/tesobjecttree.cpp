#include "../include/BSStringT.h"
#include "../include/Setting.h"
// 0x00408d60 returns the setting value at +4 (or a fallback byte for null this).

// tesobjecttree.cpp: TESObjectTREE, BSShaderTextureSet, BGSImpactData, BSFadeNode and more (45 functions)
#include "../include/NiColorA.h"

// include/TESFile.h needs the Windows types before layout_support.h stubs them.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "../include/TESObjectTREE.h"
#include "../include/NiTPrimitiveArray.h"
// IsFormInitialized through a const view (the original calls the const member)
class TESFormInitFlag
{
  public:
    bool IsFormInitialized() const;
};

// @fnv 0x0043b5d0
TreeRecordData* TESObjectTREE::GetData()
{
    return &Data;
}

// @fnv 0x006e29d0
// pdb: PathingRequest::SetActorLockData | PathingRequest.obj | debug, object-file run extension, low
// pdb params: aLockData
void TESObjectTREE::UpdateRustleSpeed(const float speed)
{
    Data.m_fRustleSpeed = speed;
}

// If the form is not yet initialized, calls BGSDestructibleObjectForm::InitItem and marks this form as initialized.
// @fnv 0x0051bb80
// src: XBOX_RETAIL_PDB 0x0051bb80
// pdb: TESObjectTREE::InitItem | TESObjectTREE.obj | retail, upstream name already matches, high
void TESObjectTREE::InitItem()
{
    if (((const TESFormInitFlag*)this)->IsFormInitialized())
        return;
    BGSDestructibleObjectForm::InitItem(this);
    SetInitializationState(true);
}

#include "TESFile.h"
#include <malloc.h>
#include <string.h>
#include "../include/AutoMemContext.h"
#include "../include/BSShaderTextureSet.h"
#include "../include/NiObject.h"
#include "../include/NiPoint3.h"
#include "../include/BSSoundHandle.h"

template <int size> struct EndianSizeTag
{
};
void BSEndian(unsigned int* value, EndianSizeTag<4>);
void BSEndian(float* value, EndianSizeTag<4>);

// the record chunk tags TESObjectTREE::LoadForm reads
#include "../include/CHUNK_ID.h"

// Reads a TESObjectTREE record from the file, dispatching EDID, OBND, MODL/MODT, ICON, DEST/DSTD, SNAM, CNAM and BNAM chunks until the chunk list ends.
// @fnv 0x0051bbc0
// src: XBOX_RETAIL_PDB 0x0051bbc0
// pdb: TESObjectTREE::Load | TESObjectTREE.obj | retail, vtable slot, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, inumSeeds, pdata, i
bool TESObjectTREE::LoadForm(TESFile* apFile)
{
    unsigned char form = apFile->GetTESForm();
    if (form != 37)
        return false;
    LoadRecordHeader(apFile);
    while (CHUNK_ID chunk = (CHUNK_ID)apFile->GetChunkID())
    {
        switch (chunk)
        {
        case CHUNK_ID_EDID_ID: {
            char* editorID = (char*)_alloca(apFile->GetChunkSize());
            apFile->GetChunkData(editorID, 512);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case CHUNK_ID_OBND_ID:
            readOBNDSubRecord(apFile);
            break;
        case CHUNK_ID_MODL_ID:
        case CHUNK_ID_MODT_ID:
            TESModel::LoadModelData(this, apFile);
            break;
        case CHUNK_ID_ICON_ID:
            TESTexture::ReadTextureData(this, apFile);
            break;
        case CHUNK_ID_DEST_ID:
        case CHUNK_ID_DSTD_ID:
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case CHUNK_ID_SNAM_ID: {
            struct SeedBuffer
            {
                unsigned int count;
                unsigned int* values;
            } seeds;
            seeds.values = 0;
            unsigned int chunkSize = apFile->GetChunkSize();
            if (!chunkSize)
                break;
            if (chunkSize % sizeof(unsigned int))
                break;
            seeds.count = chunkSize / sizeof(unsigned int);
            seeds.values = new unsigned int[seeds.count];
            memset(seeds.values, 0, chunkSize);
            apFile->GetChunkData(seeds.values, chunkSize);
            SeedArray.RemoveAll();
            for (unsigned int i = 0; i < seeds.count; ++i)
            {
                if (apFile->IsEndianConversionRequired())
                    BSEndian(&seeds.values[i], EndianSizeTag<4>());
                if (seeds.values[i] > 0)
                    SeedArray.AddFirstEmpty(seeds.values[i]);
            }
            delete[] seeds.values;
            break;
        }
        case CHUNK_ID_CNAM_ID: {
            unsigned int dataSize = apFile->GetChunkSize();
            if (dataSize != sizeof(TreeRecordData))
                break;
            apFile->GetChunkData(&Data, dataSize);
            if (apFile->IsEndianConversionRequired())
                Data.Endian();
            if (Data.m_iShadowRadius < 0)
                Data.m_iShadowRadius = 128;
            break;
        }
        case CHUNK_ID_BNAM_ID: {
            unsigned int billboardSize = apFile->GetChunkSize();
            if (billboardSize != sizeof(NiPoint2))
                break;
            apFile->GetChunkData(&BillboardSize, billboardSize);
            if (apFile->IsEndianConversionRequired())
            {
                BSEndian(&BillboardSize.x, EndianSizeTag<4>());
                BSEndian(&BillboardSize.y, EndianSizeTag<4>());
            }
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

struct BSOcclusionPlaneTeardown_Fake_FUN
{
    void f();
};
void (BSOcclusionPlaneTeardown_Fake_FUN::*const BSOcclusionPlaneTeardown)() = &BSOcclusionPlaneTeardown_Fake_FUN::f;
// @fnv 0x004a7090
void BSOcclusionPlaneTeardown_Fake_FUN::f()
{
    reinterpret_cast<NiObject*>(this)->NiRefObject_Class_00a5d3d0();
}


struct BSOcclusionPlaneTeardown_Class
{
    int a;
    int b;
    ~BSOcclusionPlaneTeardown_Class();
};
struct BSShaderTextureSet_Class : public BSOcclusionPlaneTeardown_Class
{
    ::BSStringT<char> textures[6];
    ~BSShaderTextureSet_Class();
};
// Destructor for the texture set: destroys the six ::BSStringT<char> texture entries and the base object.
// @fnv 0x0051d1c0
// src: XBOX_DEBUG_PDB 0x0051d1c0
// pdb: BSShaderTextureSet::~BSShaderTextureSet | TESObjectTREE.obj | debug, call graph, medium
BSShaderTextureSet_Class::~BSShaderTextureSet_Class()
{}

struct GetMaxAllowedSize_Class
{
    unsigned int __thiscall TESTexture1024_GetMaxAllowedSize();
};

// @fnv 0x0051b830
// src: GUESS 0x0051b830 (confidence: high)
unsigned int __thiscall GetMaxAllowedSize_Class::TESTexture1024_GetMaxAllowedSize()
{
    return 1024;
}

struct TESModelPSA : TESModel
{
    void TESModelPSA_Destruct();
};

// @fnv 0x0051b950
// src: XBOX_DEBUG_PDB 0x0051b950
// pdb: TESModelPSA::~TESModelPSA | BGSBodyPart.obj | debug, call graph, medium
void TESModelPSA::TESModelPSA_Destruct()
{
    TESModel::~TESModel();
}

struct NiPoint2_shell : NiPoint2
{
    bool HasEqualFloatPair(const NiPoint2&) const;
    bool IsPointNotEqual_0051c330(const NiPoint2& other) const;
};

// @fnv 0x0051c330
// src: GUESS 0x0051c330 (confidence: high)
// pdb: NiPoint2::operator!= | TESObjectTREE.obj | debug, call graph, medium
// pdb params: pt
bool NiPoint2_shell::IsPointNotEqual_0051c330(const NiPoint2& other) const
{
    return !HasEqualFloatPair(other);
}

struct NiRTTI;

extern const NiRTTI BSShaderTextureSet_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0120044c (old: g_0120044c)


// @fnv 0x0051d150
const NiRTTI* BSShaderTextureSet::GetNiRTTI() const
{
    return &BSShaderTextureSet_ms_RTTI;
}

extern const char* const BSShaderTextureSet_ms_RTTI_base;

struct GetRTTI_Class
{
    const char* const* GetArg1Ptr();
};

// @fnv 0x0051d1b0
// src: GUESS 0x0051d1b0 (confidence: high)
const char* const* GetRTTI_Class::GetArg1Ptr()
{
    return &BSShaderTextureSet_ms_RTTI_base;
}

void __cdecl Deallocate(void*);

struct DestroyTreeBillboardData_Class
{
    void __thiscall DestroyTreeBillboardData();
};

// Frees the two pointers stored at offsets 0x14 and 0x18 of this object via Deallocate.
// @fnv 0x0051d400
// src: GUESS 0x0051d400 (confidence: medium)
// pdb: TREE_BILLBOARD_DATA::~TREE_BILLBOARD_DATA | TESObjectTREE.obj | debug, object-file run extension, low
void __thiscall DestroyTreeBillboardData_Class::DestroyTreeBillboardData()
{
    void* p2 = *(void**)((char*)this + 0x14);
    Deallocate(p2);
    void* p1 = *(void**)((char*)this + 0x18);
    Deallocate(p1);
}



struct ConstructBoolSetting_GlobalObject : Setting
{
};

extern ConstructBoolSetting_GlobalObject bEnableTrees;

// @fnv 0x0051d740
// src: XBOX_DEBUG_PDB 0x0051d740
// pdb: BSTreeManager::CanTreesLoad | TESObjectTREE.obj | debug, call graph, medium
unsigned char GetFirstProcessListByte()
{
    return bEnableTrees.Bool_00408d60()[0];
}

struct GetField84Float_Class
{
    float GetField84Float();
};

// @fnv 0x006447b0
float GetField84Float_Class::GetField84Float()
{
    return *reinterpret_cast<float*>(this + 0x84);
}

// float field getter at +0x38 (no RTTI evidence for its class)
struct TESCombatStyle_GetWeaponMinRangeMult_Class
{
    float TESCombatStyle_GetWeaponMinRangeMult() const;
};

// @fnv 0x009a9350
// src: XBOX_PDB 0x009a9350
float TESCombatStyle_GetWeaponMinRangeMult_Class::TESCombatStyle_GetWeaponMinRangeMult() const
{
    return *(const float*)((const char*)this + 0x38);
}

struct GetFieldC8_Class
{
    char _pad_c8[0xc8];
    unsigned int _m_c8;
    unsigned int GetFieldC8();
};

// @fnv 0x009acce0
unsigned int GetFieldC8_Class::GetFieldC8()
{
    return _m_c8;
}

#include "../include/BSFadeNode.h"

// @fnv 0x009ad610
// src: XBOX_PDB 0x009ad610
unsigned int BSFadeNode::QUserData()
{
    return *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0xCC);
}

struct SkyShaderProperty_SetBlendValue_Class : TESObjectTREE
{
    void SkyShaderProperty_SetBlendValue(float value);
};

// @fnv 0x0051b8c0
// src: COMMUNITY 0x0051b8c0
void SkyShaderProperty_SetBlendValue_Class::SkyShaderProperty_SetBlendValue(float value)
{
    *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x84) = value;
}

extern int TESIconTree_vtable;

struct TESIconTree_View : TESTexture1024
{
    TESIconTree_View();
};

// @fnv 0x0051b970
// src: XBOX_DEBUG_PDB 0x0051b970
// pdb: TESIconTree::TESIconTree | TESObjectTREE.obj | debug, call graph, medium
TESIconTree_View::TESIconTree_View()
{}

extern unsigned int __cdecl DialogueRandom(void);

struct GetRandomSeed_Class
{
    unsigned int TESObjectTREE_GetRandomSeed();
};

// Returns a random element from the seed array at offset 0x5c, or 0 when the array is empty.
// @fnv 0x0051c360
// src: XBOX_RETAIL_PDB 0x0051c360
// pdb: TESObjectTREE::GetRandomSeed | TESObjectTREE.obj | retail, upstream name already matches, high
// pdb locals: ival, isize
unsigned int GetRandomSeed_Class::TESObjectTREE_GetRandomSeed()
{
    unsigned int index = reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(this) + 0x5c)->GetSize();
    if (!index)
        return 0;
    unsigned int size = DialogueRandom() % index;
    return reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(this) + 0x5c)->GetAt(size);
}

namespace fnv_DestroyAndFree {
struct BSOcclusionPlaneTeardown_Class
{
    virtual ~BSOcclusionPlaneTeardown_Class();
};

extern "C" void _delete(void* p, unsigned int size);

struct DestroyAndFree_Class : BSOcclusionPlaneTeardown_Class
{
    void* DestroyAndFree(unsigned int flags);
};

// Calls the base destructor, then frees this with _delete when bit 0 of flags is set, and returns this.
// @fnv 0x0051d220
// pdb: BSTextureSet::`scalar deleting destructor' | TESObjectTREE.obj | retail, vtable slot, high
void* DestroyAndFree_Class::DestroyAndFree(unsigned int flags)
{
    this->BSOcclusionPlaneTeardown_Class::~BSOcclusionPlaneTeardown_Class();
    if (flags & 1)
        _delete(this, 8);
    return this;
}
}  // namespace fnv_DestroyAndFree

struct TileShaderProperty_SetTileAlpha_Class
{
    void TileShaderProperty_SetTileAlpha(float value);
};

// @fnv 0x00821600
// src: COMMUNITY 0x00821600
void TileShaderProperty_SetTileAlpha_Class::TileShaderProperty_SetTileAlpha(float value)
{
    *(float*)((char*)this + 0x78) = value;
}

struct NiMemObject;
struct GetFieldE0_Class
{
    unsigned int __thiscall GetFieldE0();
};
// @fnv 0x009b0900
unsigned int __thiscall GetFieldE0_Class::GetFieldE0()
{
    return *(unsigned int*)((char*)this + 0xe0);
}

struct TESObjectTREE_SetShadowRadius_Class
{
    void TESObjectTREE_SetShadowRadius(float f);
};
// @fnv 0x0051b8a0
// src: COMMUNITY 0x0051b8a0
void TESObjectTREE_SetShadowRadius_Class::TESObjectTREE_SetShadowRadius(float afValue)
{
    *(int*)((char*)this + 0x80) = (int)afValue;
}

struct TESForm_View
{
    void DestroyTESObjectTREE_Class();
    void* ScalarDeletingDestructor(unsigned int);
};
void _Deallocate(void*);
// Calls DestroyTESObjectTREE_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0051b900
// src: EXE 0x0051b900
// pdb: TESObjectTREE::`scalar deleting destructor' | TESObjectTREE.obj | retail, vtable slot, high
void* TESForm_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyTESObjectTREE_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

#include "../include/TESIcon.h"

struct DestroySubobject_Class : public TESIcon
{
    void DestroySubobject();
};

// @fnv 0x0051b990
// src: GUESS 0x0051b990 (confidence: low)
void DestroySubobject_Class::DestroySubobject()
{
    TESIcon::~TESIcon();
}

#include "../include/NiBillboardNode.h"
void __cdecl _delete(void*, unsigned int);
// @fnv 0x0051cfa0
// pdb: NiBillboardNode::`scalar deleting destructor' | TESObjectTREE.obj | retail, vtable slot, high
void* NiBillboardNode::Destroy(unsigned int flags)
{
    this->NiBillboardNode_Destruct();
    if (flags & 1)
        _delete(this, 0xB4);
    return this;
}

namespace fnv_FindIndex {
struct Holder
{
    char _pad[0x5c];
    NiTPrimitiveArray<unsigned int> arr;
    unsigned char FindIndex(unsigned int aiIndex);
};
// Searches arr for the first element equal to aiIndex and returns its index, or 0xff if not found.
// @fnv 0x0051ba90
// pdb: TESObjectTREE::GetIndexForSeed | TESObjectTREE.obj | debug, object-file run extension, low
// pdb params: aiSeed
// pdb locals: iretval, i
unsigned char Holder::FindIndex(unsigned int aiIndex)
{
    unsigned char idx = 0xff;
    for (unsigned int uiIndex = 0; uiIndex < arr.GetSize(); ++uiIndex)
    {
        if (arr.GetAt(uiIndex) == aiIndex)
        {
            idx = uiIndex;
            break;
        }
    }
    return idx;
}
}  // namespace fnv_FindIndex

namespace fnv_TESObjectTREE {
struct TESBoundTreeObject_View
{
    TESBoundTreeObject_View();
    virtual ~TESBoundTreeObject_View();
    char pad[0x2c];
};
struct TESModelTree_View
{
    TESModelTree_View();
    virtual ~TESModelTree_View();
    char pad[0x14];
};
struct TESIconTree_View
{
    TESIconTree_View();
    virtual ~TESIconTree_View();
    char pad[0x8];
};
struct NiMatrix3_View : public NiPoint2
{
    NiMatrix3_View();
};
extern const float fLODFadeOutMultActors_default;
extern const float kFloat_85_0102bc30;
extern const float fFadeInThreshold_default;
extern NiPoint2 g_kZeroPoint2;

struct TESObjectTREE_View : public TESBoundTreeObject_View,
                      public TESModelTree_View,
                      public TESIconTree_View,
                      public BGSDestructibleObjectForm
{
    NiTPrimitiveArray<unsigned int> m5c;
    float f6c;
    float f70;
    float f74;
    float f78;
    float f7c;
    unsigned int u80;
    float f84;
    float f88;
    NiMatrix3_View p8c;
    TESObjectTREE_View();
    virtual ~TESObjectTREE_View();
};

// @fnv 0x0051b6e0
// src: XBOX_RETAIL_PDB 0x0051b6e0
// pdb: TESObjectTREE::TESObjectTREE | TESObjectTREE.obj | retail, call graph, medium
TESObjectTREE_View::TESObjectTREE_View() : m5c(0, 1)
{
    reinterpret_cast<TESForm*>(this)->SetFormType(static_cast<ENUM_FORM_ID>(0x25));
    f6c = fLODFadeOutMultActors_default;
    f70 = 5.0f;
    f74 = kFloat_85_0102bc30;
    f78 = 0.5f;
    f7c = fFadeInThreshold_default;
    f84 = 1.0f;
    f88 = 1.0f;
    u80 = 0x80;
    static_cast<NiPoint2&>(p8c) = g_kZeroPoint2;
}
}  // namespace fnv_TESObjectTREE

namespace fnv_GetEntryByIndex {
struct GetEntryByIndex_Class
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void v8d();
    virtual void v8e();
    virtual void v8f();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v9a();
    virtual void v9b();
    virtual void v9c();
    virtual void v9d();
    virtual void v9e();
    virtual void v9f();
    virtual void va0();
    virtual void va1();
    virtual void va2();
    virtual void va3();
    virtual void va4();
    virtual void va5();
    virtual void va6();
    virtual void va7();
    virtual void va8();
    virtual void va9();
    virtual void vaa();
    virtual void vab();
    virtual void vac();
    virtual void vad();
    virtual void vae();
    virtual void vaf();
    virtual void vb0();
    virtual void vb1();
    virtual void vb2();
    virtual void vb3();
    virtual void vb4();
    virtual void vb5();
    virtual void vb6();
    virtual void vb7();
    virtual void vb8();
    virtual void vb9();
    virtual void vba();
    virtual void vbb();
    virtual void vbc();
    virtual void vbd();
    virtual void vbe();
    virtual void vbf();
    virtual void vc0();
    virtual void vc1();
    virtual void vc2();
    virtual void vc3();
    virtual void vc4();
    virtual void vc5();
    virtual void vc6();
    virtual void vc7();
    virtual void vc8();
    virtual void vc9();
    virtual void vca();
    virtual void vcb();
    virtual void vcc();
    virtual void vcd();
    virtual void vce();
    virtual void vcf();
    virtual void vd0();
    virtual void vd1();
    virtual void vd2();
    virtual void vd3();
    virtual void vd4();
    virtual void vd5();
    virtual void vd6();
    virtual void vd7();
    virtual void vd8();
    virtual void vd9();
    virtual void vda();
    virtual void vdb();
    virtual void vdc();
    virtual void vdd();
    virtual void vde();
    virtual void vdf();
    virtual void ve0();
    virtual void ve1();
    virtual void ve2();
    virtual void ve3();
    virtual void ve4();
    virtual void ve5();
    virtual void ve6();
    virtual void ve7();
    virtual void ve8();
    virtual void ve9();
    virtual void vea();
    virtual void veb();
    virtual void vec();
    virtual void ved();
    virtual void vee();
    virtual void vef();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vfa();
    virtual void vfb();
    virtual void vfc();
    virtual void vfd();
    virtual void vfe();
    virtual void vff();
    virtual void va0_();
    virtual void va1_();
    virtual void va2_();
    virtual void va3_();
    virtual void va4_();
    virtual void va5_();
    virtual void va6_();
    virtual void va7_();
    virtual void va8_();
    virtual void va9_();
    virtual void vaa_();
    virtual void vab_();
    virtual void vac_();
    virtual void vad_();
    virtual void vae_();
    virtual void vaf_();
    virtual void vb0_();
    virtual void vb1_();
    virtual void vb2_();
    virtual void vb3_();
    virtual void vb4_();
    virtual void vb5_();
    virtual void vb6_();
    virtual void vb7_();
    virtual void vb8_();
    virtual void vb9_();
    virtual void vba_();
    virtual void vbb_();
    virtual void vbc_();
    virtual void vbd_();
    virtual void vbe_();
    virtual void vbf_();
    virtual void vc0_();
    virtual void vc1_();
    virtual void vc2_();
    virtual void vc3_();
    virtual void vc4_();
    virtual void vc5_();
    virtual void vc6_();
    virtual void vc7_();
    virtual void vc8_();
    virtual void vc9_();
    virtual void vca_();
    virtual void vcb_();
    virtual void vcc_();
    virtual void vcd_();
    virtual void vce_();
    virtual void vcf_();
    virtual void vd0_();
    virtual void vd1_();
    virtual void vd2_();
    virtual void vd3_();
    virtual void vd4_();
    virtual void vd5_();
    virtual void vd6_();
    virtual void vd7_();
    virtual void vd8_();
    virtual void vd9_();
    virtual void vda_();
    virtual void vdb_();
    virtual void vdc_();
    virtual void vdd_();
    virtual void vde_();
    virtual void vdf_();
    virtual void ve0_();
    virtual void ve1_();
    virtual void ve2_();
    virtual void ve3_();
    virtual void ve4_();
    virtual void ve5_();
    virtual void ve6_();
    virtual void ve7_();
    virtual void ve8_();
    virtual void ve9_();
    virtual void vea_();
    virtual void veb_();
    virtual void vec_();
    virtual void ved_();
    virtual void vee_();
    virtual void vef_();
    virtual void vf0_();
    virtual void vf1_();
    virtual void vf2_();
    virtual void vf3_();
    virtual void vf4_();
    virtual void vf5_();
    virtual void vf6_();
    virtual void vf7_();
    virtual void vf8_();
    virtual void vf9_();
    virtual void vfa_();
    virtual void vfb_();
    virtual void vfc_();
    virtual void vfd_();
    virtual void vfe_();
    virtual void vff_();
    unsigned int GetEntryByIndex(unsigned char index);
};
// @fnv 0x0051baf0
// pdb: TESObjectTREE::GetSeedAtIndex | TESObjectTREE.obj | debug, object-file run extension, low
// pdb params: aiIndex
// pdb locals: iseed
unsigned int GetEntryByIndex_Class::GetEntryByIndex(unsigned char index)
{
    unsigned int result;
    if (index == 0xFF || !((NiTPrimitiveArray<unsigned int>*)((char*)this + 0x5c))->GetSize())
    {
        result = ((unsigned int(__thiscall*)(void*))(*(void***)(this))[0x190 / 4])(this);
    }
    else
    {
        if (index >= ((NiTPrimitiveArray<unsigned int>*)((char*)this + 0x5c))->GetSize())
            index = index % ((NiTPrimitiveArray<unsigned int>*)((char*)this + 0x5c))->GetSize();
        result = ((NiTPrimitiveArray<unsigned int>*)((char*)this + 0x5c))->GetAt(index);
    }
    return result;
}
}  // namespace fnv_GetEntryByIndex

struct Build_Struct
{
    void* m0;
    void* m4;
    Build_Struct(float* a, float* b);
};
struct SoundListView
{
    void AddTail(char* const& item);
    void CombatWorldStateList_AddWorldState(float* aeState, float* aiValue);
};
// Allocates a Build_Struct from the two float pointers and appends it to the list via AddTail.
// @fnv 0x009aa2b0
// src: XBOX_DEBUG_PDB 0x009aa2b0
// pdb: CombatWorldStateList::AddWorldState | CombatWorldState.obj | debug, call graph (shared callers), high
// pdb params: aeState, aiValue
void SoundListView::CombatWorldStateList_AddWorldState(float* aeState, float* aiValue)
{
    char* item = (char*)new Build_Struct(aeState, aiValue);
    AddTail(item);
}

namespace fnv_Compare {
struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm*);
};

struct NiPoint2_shell
{
    bool IsPointNotEqual_0051c330(NiPoint2 const&) const;
};

struct TESObjectTREE_vtable
{
    virtual void f00() = 0;
    virtual void f01() = 0;
    virtual void f02() = 0;
    virtual void f03() = 0;
    virtual void f04() = 0;
    virtual void f05() = 0;
    virtual void f06() = 0;
    virtual void f07() = 0;
    virtual void f08() = 0;
    virtual void f09() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
    virtual void f17() = 0;
    virtual void f18() = 0;
    virtual void f19() = 0;
    virtual void f20() = 0;
    virtual void f21() = 0;
    virtual void f22() = 0;
    virtual void f23() = 0;
    virtual void f24() = 0;
    virtual void f25() = 0;
    virtual void f26() = 0;
    virtual void f27() = 0;
    virtual void f28() = 0;
    virtual void f29() = 0;
    virtual void f30() = 0;
    virtual void f31() = 0;
    virtual void f32() = 0;
    virtual void f33() = 0;
    virtual void f34() = 0;
    virtual void f35() = 0;
    virtual void f36() = 0;
    virtual void f37() = 0;
    virtual void f38() = 0;
    virtual void f39() = 0;
    virtual void f40() = 0;
    virtual void f41() = 0;
    virtual void f42() = 0;
    virtual void f43() = 0;
    virtual void f44() = 0;
    virtual void f45() = 0;
    virtual void f46() = 0;
    virtual void f47() = 0;
    virtual void f48() = 0;
    virtual void f49() = 0;
    virtual void f50() = 0;
    virtual void f51() = 0;
    virtual void f52() = 0;
    virtual void f53() = 0;
    virtual void f54() = 0;
    virtual void f55() = 0;
    virtual void f56() = 0;
    virtual void f57() = 0;
    virtual void f58() = 0;
    virtual void f59() = 0;
    virtual void f60() = 0;
    virtual void f61() = 0;
    virtual void f62() = 0;
    virtual void f63() = 0;
    virtual void f64() = 0;
    virtual void f65() = 0;
    virtual void f66() = 0;
    virtual void f67() = 0;
    virtual void f68() = 0;
    virtual void f69() = 0;
    virtual void f70() = 0;
    virtual void f71() = 0;
    virtual void f72() = 0;
    virtual void f73() = 0;
    virtual void f74() = 0;
    virtual void f75() = 0;
    virtual void f76() = 0;
    virtual void f77() = 0;
    virtual void f78() = 0;
    virtual void f79() = 0;
    virtual void f80() = 0;
    virtual void f81() = 0;
    virtual void f82() = 0;
    virtual void f83() = 0;
    virtual void f84() = 0;
    virtual void f85() = 0;
    virtual void f86() = 0;
    virtual void f87() = 0;
    virtual void f88() = 0;
    virtual void f89() = 0;
    virtual void f90() = 0;
    virtual void f91() = 0;
    virtual void f92() = 0;
    virtual void f93() = 0;
    virtual void f94() = 0;
    virtual void f95() = 0;
    virtual void f96() = 0;
    virtual void f97() = 0;
    virtual void f98() = 0;
    virtual const void* get_value() = 0;
};

struct Compare_Class_0051c220 : TESObjectTREE
{
    bool IsNotEqual(TESForm*);
};

// @fnv 0x0051c220
// src: XBOX_RETAIL_PDB 0x0051c220
// pdb: TESObjectTREE::Compare | TESObjectTREE.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp, isize, i
bool Compare_Class_0051c220::IsNotEqual(TESForm* apCompare)
{
    TESObjectTREE* i = dynamic_cast<TESObjectTREE*>(apCompare);
    if (!i)
        return true;

    if (memcmp(reinterpret_cast<const void*>(reinterpret_cast<const char*>(this) + 0x6c),
               reinterpret_cast<TESObjectTREE_vtable*>(i)->get_value(), 0x20))
        return true;

    if (reinterpret_cast<NiPoint2_shell*>(reinterpret_cast<char*>(this) + 0x8c)
            ->IsPointNotEqual_0051c330(*reinterpret_cast<NiPoint2 const*>(reinterpret_cast<const char*>(i) + 0x8c)))
        return true;

    unsigned int isize = reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(this) + 0x5c)->GetSize();
    if (isize != reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(i) + 0x5c)->GetSize())
        return true;

    unsigned int pcomp = 0;
    for (; pcomp < isize; ++pcomp)
    {
        if (reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(this) + 0x5c)->GetAt(pcomp) !=
            reinterpret_cast<NiTPrimitiveArray<unsigned int>*>(reinterpret_cast<char*>(i) + 0x5c)->GetAt(pcomp))
            return true;
    }

    if (reinterpret_cast<Compare_Class*>(this)->TESForm_CompareAllComponents(i))
        return true;

    return false;
}
}  // namespace fnv_Compare

class GetValue_Class
{
  public:
    int unk00;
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int m_80;
    double GetValue();
};
// @fnv 0x0051b880
double GetValue_Class::GetValue()
{
    return m_80;
}

struct SpawnedBase
{
    virtual void v00();
    SpawnedBase();
};

struct TESModelTree_View : SpawnedBase
{
    virtual void v00();

    TESModelTree_View();
};

// @fnv 0x0051b930
// src: XBOX_DEBUG_PDB 0x0051b930
// pdb: TESModelTree::TESModelTree | TESObjectTREE.obj | debug, call graph, high
TESModelTree_View::TESModelTree_View() : SpawnedBase()
{}

// ConstructTESTexture1024 - TESTexture1024::TESTexture1024()
// Runs the base TESTexture constructor, then installs the class vtable pointer.
extern int TESTexture1024_vtable;  // vtable of TESTexture1024

class TESTextureBase
{
  public:
    void* m_pVTable;   // +0x00
    TESTextureBase();  // out-of-line base constructor
};

class ConstructTESTexture1024_Class : public TESTextureBase
{
  public:
    ConstructTESTexture1024_Class();
};

// @fnv 0x0051b9b0
// src: GUESS 0x0051b9b0 (confidence: high)
ConstructTESTexture1024_Class::ConstructTESTexture1024_Class() : TESTextureBase()
{
    m_pVTable = &TESTexture1024_vtable;
}

extern double _gModifierZero_01012060;
extern double g_dMaxDeathPushBackT8;
extern double kDouble_350;

struct TESObjectTREE_IsLargeEnoughForDistantLOD_Class
{
    int unk00;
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
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    float unk8C;
    float unk90;

    bool __thiscall TESObjectTREE_IsLargeEnoughForDistantLOD();
};

// Returns false if unk8C or unk90 falls within their respective ranges above _gModifierZero_01012060, otherwise true.
// @fnv 0x0051d250
// src: XBOX_PDB 0x0051d250
// pdb: TREE_BILLBOARD_DATA::TREE_BILLBOARD_DATA | TESObjectTREE.obj | retail, object-file run extension, low
// pdb params: apTree, aiCellChunk, aiCellKey, apInstancedNode, aiArraySize, apLocArray, apColorArray
bool __thiscall TESObjectTREE_IsLargeEnoughForDistantLOD_Class::TESObjectTREE_IsLargeEnoughForDistantLOD()
{
    if ((this->unk8C > _gModifierZero_01012060 && this->unk8C <= g_dMaxDeathPushBackT8) ||
        (this->unk90 > _gModifierZero_01012060 && this->unk90 <= kDouble_350))
    {
        return false;
    }

    return true;
}

class BS9AA340Item
{
  public:
    int GetOwner();
    static void operator delete(void* pvMem);
};

class BS9AA340List
{
  public:
    BS9AA340Item** GetItem();
    BS9AA340List* GetNext();
    void RemoveItem(BS9AA340Item** ppkItem);
    void CombatWorldStateList_RemoveWorldState(int aeState);
};

// Walks the list and, for the first item whose owner equals iOwner, removes it from its node and deletes it.
// @fnv 0x009aa340
// src: XBOX_DEBUG_PDB 0x009aa340
// pdb: CombatWorldStateList::RemoveWorldState | CombatWorldState.obj | debug, call graph (shared callers), high
// pdb params: aeState
// pdb locals: plist, pstate
void BS9AA340List::CombatWorldStateList_RemoveWorldState(int aeState)
{
    BS9AA340List* pkNode = this;
    while (pkNode)
    {
        BS9AA340Item* pkItem = *pkNode->GetItem();
        if (pkItem && pkItem->GetOwner() == aeState)
        {
            pkNode->RemoveItem(&pkItem);
            delete pkItem;
            return;
        }
        pkNode = pkNode->GetNext();
    }
}

struct BSSendSceneGraphCommand
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    void WriteToBuffer(unsigned int, unsigned int);
};
struct Save_Class
{
    int unk00, unk04, unk08;
    void TESTexture_Save(unsigned int);
};
struct BGSDestructibleObjectForm_View
{
    int unk00, unk04;
    void BGSDestructibleObjectForm_Save();
};
struct TreeData
{
    float unk00, unk04, unk08, unk0c, unk10;
    int unk14;
    float unk18, unk1c;
    void Endian_Class();
};
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AddChunkArray(unsigned int, unsigned int*, unsigned int);
void __cdecl AppendChunk(unsigned int, void*, unsigned int);
void __cdecl ourMemset(void*, int, unsigned int);
struct SaveTree
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    BSSendSceneGraphCommand model;
    Save_Class icon;
    BGSDestructibleObjectForm_View destruct;
    NiTPrimitiveArray<unsigned int> seeds;
    TreeData data;
    float billboardX, billboardY;
    void BeginFormRecord();
    void FinishFormRecord();
    void TESObjectTREE_Save();
};
// @fnv 0x0051bfb0
// src: XBOX_RETAIL_PDB 0x0051bfb0
// pdb: TESObjectTREE::Save | TESObjectTREE.obj | retail, upstream name already matches, high
// pdb locals: ival, isize, inumSeeds, pdata, i
void SaveTree::TESObjectTREE_Save()
{
    BeginFormRecord();
    model.WriteToBuffer(0x4c444f4d, 0x54444f4d);
    icon.TESTexture_Save(0x4e4f4349);
    destruct.BGSDestructibleObjectForm_Save();
    if (seeds.GetSize() > 0)
    {
        unsigned int* count = 0;
        unsigned int values = seeds.GetSize();
        unsigned int index = values * sizeof(unsigned int);
        count = new unsigned int[values];
        ourMemset(count, 0, index);
        unsigned int uiSeedValue;
        for (unsigned int value = 0; value < values; value++)
        {
            uiSeedValue = seeds.GetAt(value);
            if (uiSeedValue > 0)
                count[value] = uiSeedValue;
        }
        AddChunkArray(0x4d414e53, count, values);
    }
    if (data.unk14 < 0)
        data.unk14 = 128;
    if (TESForm_QEndianSwapOnSave())
        data.Endian_Class();
    AppendChunk(0x4d414e43, &data, 32);
    if (TESForm_QEndianSwapOnSave())
        data.Endian_Class();
    AddChunkArray(0x4d414e42, (unsigned int*)&billboardX, 2);
    FinishFormRecord();
}

class TreeNameView
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual char* GetName();
};

class GetBillboardTextureFilename_Class : public TESObjectTREE
{
  public:
    void BuildBillboardTexturePath(char* apOutString);
};

// Writes the billboard texture folder path, appends the tree name up to its extension, then adds ".dds" and a null terminator.
// @fnv 0x0051c3b0
// src: XBOX_RETAIL_PDB 0x0051c3b0
// pdb: TESObjectTREE::GetBillboardTextureFilename | TESObjectTREE.obj | retail, string-set bridge, high
// pdb params: apOutString
// pdb locals: pmodel, ppath, pout
void GetBillboardTextureFilename_Class::BuildBillboardTexturePath(char* apOutString)
{
    const char* src2 = "Textures\\Trees\\Billboards";
    char* out4 = apOutString;
    for (; *src2 != 0; src2++, out4++)
    {
        *out4 = *src2;
    }
    char* name = ((TreeNameView*)((char*)this + 0x30))->GetName();
    for (; *name != '.' && *name != 0; name++, out4++)
    {
        *out4 = *name;
    }
    if (*name == '.')
    {
        *out4 = '.';
        out4++;
        *out4 = 'd';
        out4++;
        *out4 = 'd';
        out4++;
        *out4 = 's';
        out4++;
    }
    *out4 = 0;
}

class P2
{
  public:
    float x;
    float y;
    P2();
    P2(float, float);
};
// Gamebryo NiMemObject with its sized operator delete (the shared NiMemObject declares the unsized one)
class SizedNiMemObject
{
  public:
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};
class CreatedObj : public SizedNiMemObject
{
  public:
    int cf00;
    int cf04;
    int cf08;
    int cf0c;
    int cf10;
    int cf14;
    int cf18;
    int cf1c;
    int cf20;
    int cf24;
    int cf28;
    int cf2c;
    int cf30;
    int cf34;
    int cf38;
    int cf3c;
    int cf40;
    int cf44;
    int cf48;
    int cf4c;
    int cf50;
    int cf54;
    CreatedObj(int, NiPoint3*, NiPoint3*, NiColorA*, P2*, int, int, int, unsigned short*);
};
template <class T> class SpPtr
{
  public:
    T* m_ptr;
    SpPtr(T*);
    ~SpPtr();
    SpPtr& operator=(const SpPtr&);
};
void* NiMalloc(unsigned int);
void* memcpy(void*, const void*, unsigned int);
extern double _gModifierZero_01012060;
class TreeObj
{
  public:
    int field00;
    int field04;
    int field08;
    int field0C;
    int field10;
    int field14;
    int field18;
    int field1C;
    int field20;
    int field24;
    int field28;
    int field2C;
    int field30;
    int field34;
    int field38;
    int field3C;
    int field40;
    int field44;
    int field48;
    int field4C;
    int field50;
    int field54;
    int field58;
    int field5C;
    int field60;
    int field64;
    int field68;
    int field6C;
    int field70;
    int field74;
    int field78;
    int field7C;
    int field80;
    int field84;
    int field88;
    NiPoint2 m_kBillboardDimensions;
    void TESObjectTREE_CreateBillboardGeomData(bool abZUp, SpPtr<CreatedObj>* aspTriShapeData);
};
// @fnv 0x0051c490
// src: XBOX_RETAIL_PDB 0x0051c490
// pdb: TESObjectTREE::CreateBillboardGeomData | TESObjectTREE.obj | retail, call graph (shared callers), high
// pdb params: abZUp, aspTriShapeData
// pdb locals: ptrilist, STBBNBT, pcol, tempMemContext, ptext, pverts, flatsize, spgeomData, pnorm
void TreeObj::TESObjectTREE_CreateBillboardGeomData(bool abZUp, SpPtr<CreatedObj>* aspTriShapeData)
{
    AutoMemContext ctx3((MEM_CONTEXT)0x23, true,
                        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectTREE.cpp", 409);
    float buf[36];
    buf[0] = 0.0f;
    buf[1] = 1.0f;
    buf[2] = 0.0f;
    buf[3] = 0.0f;
    buf[4] = 1.0f;
    buf[5] = 0.0f;
    buf[6] = 0.0f;
    buf[7] = 1.0f;
    buf[8] = 0.0f;
    buf[9] = 0.0f;
    buf[10] = 1.0f;
    buf[11] = 0.0f;
    buf[12] = 0.0f;
    buf[13] = 0.0f;
    buf[14] = -1.0f;
    buf[15] = 0.0f;
    buf[16] = 0.0f;
    buf[17] = -1.0f;
    buf[18] = 0.0f;
    buf[19] = 0.0f;
    buf[20] = -1.0f;
    buf[21] = 0.0f;
    buf[22] = 0.0f;
    buf[23] = -1.0f;
    buf[24] = 1.0f;
    buf[25] = 0.0f;
    buf[26] = 0.0f;
    buf[27] = 1.0f;
    buf[28] = 0.0f;
    buf[29] = 0.0f;
    buf[30] = 1.0f;
    buf[31] = 0.0f;
    buf[32] = 0.0f;
    buf[33] = 1.0f;
    buf[34] = 0.0f;
    buf[35] = 0.0f;
    NiPoint3* pA = new NiPoint3[4];
    NiPoint2 bsize = m_kBillboardDimensions;
    if (bsize.y <= _gModifierZero_01012060)
    {
        bsize.y = 1400.0f;
    }
    bsize.x = (float)(bsize.y / 2.0);
    pA[0] = NiPoint3(-bsize.x, 0.0f, 0.0f);
    pA[3] = NiPoint3(bsize.x, 0.0f, 0.0f);
    if (abZUp)
    {
        pA[1] = NiPoint3(-bsize.x, 0.0f, bsize.y);
        pA[2] = NiPoint3(bsize.x, 0.0f, bsize.y);
    }
    else
    {
        pA[1] = NiPoint3(-bsize.x, bsize.y, 0.0f);
        pA[2] = NiPoint3(bsize.x, bsize.y, 0.0f);
    }
    NiPoint3* pB2 = new NiPoint3[12];
    memcpy(pB2, buf, 0x90);
    P2* pCA = new P2[4];
    pCA[0] = P2(1.0f, 1.0f);
    pCA[1] = P2(1.0f, 0.0f);
    pCA[2] = P2(0.0f, 0.0f);
    pCA[3] = P2(0.0f, 1.0f);
    NiColorA* pDB = new NiColorA[4];
    pDB[0] = NiColorA(1.0f, 1.0f, 1.0f, 0.0f);
    pDB[1] = NiColorA(1.0f, 1.0f, 1.0f, 0.0f);
    pDB[2] = NiColorA(1.0f, 1.0f, 1.0f, 0.0f);
    pDB[3] = NiColorA(1.0f, 1.0f, 1.0f, 0.0f);
    unsigned short* pE = (unsigned short*)NiMalloc(12);
    pE[0] = 0;
    pE[1] = 2;
    pE[2] = 1;
    pE[3] = 0;
    pE[4] = 3;
    pE[5] = 2;
    SpPtr<CreatedObj> sp(new CreatedObj(4, pA, pB2, pDB, pCA, 1, 0x1000, 2, pE));
    *aspTriShapeData = sp;
}

namespace fnv_BuildDistant3D {
// Gamebryo NiMemObject with its sized operator delete (the shared NiMemObject declares the unsized one)
class SizedNiMemObject
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* pointer, unsigned int);
};
// the reference-count view of the billboard NiSourceTexture
class BillboardTexture
{
  public:
    void IncRefCount();
    void DecRefCount();
};
class TreeSceneObject : public SizedNiMemObject
{
  public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void GetTexture(unsigned int index, NiPointer<BillboardTexture>* texture);
    virtual void SetTexture(unsigned int index, const char* path);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void AttachChildInAvailableSlot(TreeSceneObject* child, bool firstAvailable);
    virtual void v56();
    virtual void UpdateShader(int flags);
};
class NiAVObject_View : public TreeSceneObject
{
  public:
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    NiAVObject_View(unsigned int texture);
    void AttachProperty(NiObject* pkProperty);
};
class BSShaderPPLightingProperty : public TreeSceneObject
{
  public:
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    unsigned int unkB4;
    unsigned int unkB8;
    unsigned int unkBC;
    unsigned int unkC0;
    unsigned int unkC4;
    unsigned int unkC8;
    unsigned int unkCC;
    unsigned int unkD0;
    unsigned int unkD4;
    unsigned int unkD8;
    unsigned int unkDC;
    unsigned int unkE0;
    unsigned int unkE4;
    unsigned int unkE8;
    unsigned int unkEC;
    unsigned int unkF0;
    unsigned int unkF4;
    unsigned int unkF8;
    unsigned int unkFC;
    unsigned int unk100;
    BSShaderPPLightingProperty();
    void BSShaderPPLightingProperty_LoadTextureSet(const char* apcfilename, TreeSceneObject* apTextureSet);
};
class BSShaderTextureSet_View : public TreeSceneObject
{
  public:
    unsigned int referenceCount;
    BSStringT<char> textures[6];
    BSShaderTextureSet_View();
};
class NiBillboardNode_View : public TreeSceneObject
{
  public:
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7C;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8C;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9C;
    unsigned int unkA0;
    unsigned int unkA4;
    unsigned int unkA8;
    unsigned int unkAC;
    unsigned int unkB0;
    NiBillboardNode_View();
    void SetMode(int mode);
};
extern const char treeSourceFile[];
// NiPointer<NiSourceTexture>::operator==(NiSourceTexture*) (0x00822510); the shared NiPointer declares no operator==
struct BillboardTexturePointerCompare
{
    BillboardTexture* m_pObject;
    bool operator==(BillboardTexture* object) const;
};
TreeSceneObject* GetFloatAsUInt();
class TreeBillboardBuilder : public TESObjectTREE_IsLargeEnoughForDistantLOD_Class
{
  public:
    void TESObjectTREE_CreateBillboardGeomData(bool abZUp, NiPointer<BillboardTexture>* aspTriShapeData);
    void BuildBillboardTexturePath(char* apOutString);
    TreeSceneObject* CreateBillboardSceneObject(bool abZUp);
};
// @fnv 0x0051cba0
// src: XBOX_RETAIL_PDB 0x0051cba0
// pdb: TESObjectTREE::BuildDistant3D | TESObjectTREE.obj | retail, call graph (shared callers), high
// pdb params: abZUp
// pdb locals: texfile, ptextureSet, tempMemContext, paprop, pnode, pbillboardProp, spgeomData, p3D, spTempTexture
TreeSceneObject* TreeBillboardBuilder::CreateBillboardSceneObject(bool abZUp)
{
    if (!TESObjectTREE_IsLargeEnoughForDistantLOD())
        return 0;
    AutoMemContext eb(0x23, true, treeSourceFile, 470);
    NiPointer<BillboardTexture> a(0);
    TESObjectTREE_CreateBillboardGeomData(abZUp, &a);
    NiAVObject_View* h = new NiAVObject_View((unsigned int)(BillboardTexture*)a);
    TreeSceneObject* f = GetFloatAsUInt();
    if (f)
        h->AttachProperty((NiObject*)f);
    BSShaderPPLightingProperty* i = new BSShaderPPLightingProperty;
    h->AttachProperty((NiObject*)i);
    char q[260];
    BuildBillboardTexturePath(q);
    BSShaderTextureSet_View* cf = new BSShaderTextureSet_View;
    cf->SetTexture(0, q);
    i->BSShaderPPLightingProperty_LoadTextureSet("STBB", cf);
    i->UpdateShader(0);
    NiPointer<BillboardTexture> p(0);
    cf->GetTexture(0, &p);
    if (reinterpret_cast<BillboardTexturePointerCompare&>(p) == 0)
        return 0;
    NiBillboardNode_View* s = new NiBillboardNode_View;
    s->SetMode(5);
    s->AttachChildInAvailableSlot(h, true);
    return s;
}
}  // namespace fnv_BuildDistant3D

namespace fnv_CreateDistant3D {
struct Texture;
struct TexturePtr
{
    Texture* value;
    TexturePtr(Texture*);
    ~TexturePtr();
    operator Texture*() const;
};
struct TreeWork
{
    virtual ~TreeWork();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    TreeWork(void*, int, int, int, int, int, int);
};
struct TextureInfo
{
    int flags;
    TreeWork* work;
    unsigned int id;
    TextureInfo();
};
struct Loader
{
    void Queue(char*, TreeWork*);
};
extern Loader* g_modelLoader;
unsigned char GetFirstProcessListByte();
bool DistantLODShaderProperty_HasCachedGeometry(unsigned int);
void CopyTexturePath(char*, char*, unsigned int);
bool fnv_NiStreamGetTexture(char*, TexturePtr*);
void ProcessTexture(int, int, int, TextureInfo*, int, int, unsigned short);
struct TreeTexture
{
    bool Valid();
    unsigned int Deallocate();
    void GetPath(char*);
    TreeWork* Load(int);
    void ProcessTreeTexture(int, int, int, int, int, int, int, int);
};
// Validates inputs and texture readiness, loads or queues the tree texture, then processes it and deletes the work object.
// @fnv 0x0051d440
// src: XBOX_RETAIL_PDB 0x0051d440
// pdb: TESObjectTREE::CreateDistant3D | TESObjectTREE.obj | retail, vtable slot, high
// pdb params: apLocArray, apRotArray, apColorArray, aiArraySize, aiCellChunk, aiCellKey, apInstancedNode, apFullNode
// pdb locals: param, tempMemContext, pnode, pstandardizedTexFile, sptexture, ptexfile, pbillboardData
void TreeTexture::ProcessTreeTexture(int apLocArray, int apRotArray, int apColorArray, int aiArraySize, int aiCellChunk, int aiCellKey, int apInstancedNode, int apFullNode)
{
    AutoMemContext context4(0x23, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESObjectTREE.cpp",
                            0x228);
    if (!apInstancedNode || !apLocArray || !apColorArray || !aiArraySize)
        return;
    if (!GetFirstProcessListByte())
        return;
    if (!Valid())
        return;
    TreeWork* work2 = 0;
    if (!DistantLODShaderProperty_HasCachedGeometry(Deallocate()))
    {
        char path3[260];
        char normalized[260];
        GetPath(path3);
        CopyTexturePath(path3, normalized, 260);
        TexturePtr texture5(0);
        fnv_NiStreamGetTexture(normalized, &texture5);
        if (!texture5)
        {
            TreeWork* request = new TreeWork(this, aiCellChunk, aiCellKey, apInstancedNode, aiArraySize, apLocArray, apColorArray);
            g_modelLoader->Queue(normalized, request);
            return;
        }
        else
        {
            work2 = Load(1);
        }
        if (!work2)
            return;
    }
    TextureInfo info2;
    info2.id = Deallocate();
    info2.work = work2;
    info2.flags = 0;
    ProcessTexture(aiCellChunk, aiCellKey, apInstancedNode, &info2, apLocArray, apColorArray, (unsigned short)aiArraySize);
    delete info2.work;
}
}  // namespace fnv_CreateDistant3D

struct TreeBase
{
    virtual ~TreeBase();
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
struct TreeModel
{
    virtual ~TreeModel();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
};
struct TreeIcon
{
    virtual ~TreeIcon();
    unsigned int unk04;
    unsigned int unk08;
};
struct TreeDestructible
{
    virtual ~TreeDestructible();
    unsigned int unk04;
};
struct DestroyTESObjectTREE_Class : TreeBase, TreeModel, TreeIcon, TreeDestructible
{
    NiTPrimitiveArray<unsigned int> seeds;
    virtual ~DestroyTESObjectTREE_Class();
    void ClearData();
};
// Destructor: calls ClearData, then the NiTPrimitiveArray<unsigned int> member and base sub-objects are destroyed.
// @fnv 0x0051b9d0
// src: GUESS 0x0051b9d0 (confidence: high)
DestroyTESObjectTREE_Class::~DestroyTESObjectTREE_Class()
{
    ClearData();
}

struct ActorCause_vec
{
    int field0;
    int field4;
    int field8;

    ActorCause_vec();
};

ActorCause_vec::ActorCause_vec()
{}

struct Init_Class
{
    void* field0;
    void* field4;
    void* field8;
    void* fieldC;
    unsigned int count;
    ActorCause_vec* items;
    int* itemIDs;

    Init_Class* __thiscall Init(void* arg0, void* arg4, void* arg8, void* argC, unsigned int itemCount,
                                        const void* itemSource, const void* idSource);
};

void* __cdecl operator new(unsigned int);
void* __cdecl __memcpy(void* destination, const void* source, unsigned int size);
extern unsigned int g_uiSharedDword;

// Initializes the shell object by copying four pointers, allocating and copying arrays of items and IDs, then returns this.
// @fnv 0x0051d2c0
// pdb: TREE_BILLBOARD_DATA::TREE_BILLBOARD_DATA | TESObjectTREE.obj | debug, object-file run extension, low
// pdb params: apTree, aiCellChunk, aiCellKey, apInstancedNode, aiArraySize, apLocArray, apColorArray
Init_Class* Init_Class::Init(void* apField0, void* apField4, void* apField8, void* apFieldC,
                                             unsigned int itemCount, const void* itemSource, const void* idSource)
{
    field0 = apField0;
    field4 = apField4;
    field8 = apField8;
    fieldC = apFieldC;
    count = itemCount;

    items = new ActorCause_vec[count];
    __memcpy(items, itemSource, count * sizeof(ActorCause_vec));

    itemIDs = new int[count];
    __memcpy(itemIDs, idSource, count * sizeof(int));

    return this;
}

class TreeCopy : public TESObjectTREE
{
  public:
    void TESForm_CopyAllComponents(TESForm*);
    void TESObjectTREE_Copy(TESForm*);
};

typedef TreeRecordData*(__thiscall* TreeDataGetter)(TESObjectTREE*);

// Copies seed array, tree record data, and billboard dimensions from a source TESObjectTREE into this TreeCopy.
// @fnv 0x0051c140
// src: XBOX_RETAIL_PDB 0x0051c140
// pdb: TESObjectTREE::Copy | TESObjectTREE.obj | retail, upstream name already matches, high
// pdb params: apCopy
// pdb locals: ptree, isize, i
void TreeCopy::TESObjectTREE_Copy(TESForm* apCopy)
{
    TESObjectTREE* tree;
    tree = dynamic_cast<TESObjectTREE*>(apCopy);
    if (!tree)
        return;

    TESForm_CopyAllComponents(apCopy);
    {
        unsigned int count;
        count = tree->SeedArray.GetSize();
        SeedArray.RemoveAll();
        {
            unsigned int index;
            for (index = 0; index < count; ++index)
                SeedArray.Add(tree->SeedArray.GetAt(index));
        }
    }
    Data = *reinterpret_cast<TreeDataGetter>((*reinterpret_cast<void***>(tree))[0x63])(tree);
    BillboardSize = tree->BillboardSize;
}
