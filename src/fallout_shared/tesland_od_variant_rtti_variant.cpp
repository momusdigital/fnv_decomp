
// src/fallout_shared/tesland_od_variant_rtti_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/tesland_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "tesland_decls.h"
#include "../../include/TESLandTexture.h"
#include "../../include/ShadowSceneNode.h"
#include "../../include/QueuedFile.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiAdditionalGeometryData.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiTimeController.h"
#include "../../include/AutoMemContext.h"
#include "../../include/BGSQuestObjective.h"
#include "../../include/Bound.h"
#include "../../include/Data.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}
inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../include/NiColorA.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectLAND.h"
#include "../../include/TESRaceForm.h"
#include "../../include/BGSTextureSet.h"
#include "../../include/BSAudio.h"
#include "../../include/NiPoint3.h"
#include "../../include/MagicCaster.h"
#include "../../include/TESObjectREFR.h"
int TruncateFloatToInt(float value);
void __cdecl Deallocate(void*);
struct TESObjectLAND_View24 // src: XBOX_RETAIL_PDB 0x8235c550 (old: FUN_00533260_holder)
{
    void __thiscall TESObjectLAND_Destructor();
};
struct TESObjectLAND_View23 // src: XBOX_RETAIL_PDB 0x8235f120 (old: FUN_00533210_class)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct CellH
{
    int GetCellGridX();
};
struct TESObjectLAND_View25 // src: XBOX_DEBUG_PDB 0x826a27a0 (old: FUN_00533fd0_Class)
{
    int TESObjectLAND_GetCellX();
};
struct TESObjectLAND_View11 // src: XBOX_DEBUG_PDB 0x826a27a0 (old: FUN_00534050_Class)
{
    int TESObjectLAND_GetCellX();
    float TESObjectLAND_GetWorldCellX();
};
struct TESObjectLAND_View12 // src: XBOX_DEBUG_PDB 0x826a2808 (old: FUN_00534080_Class)
{
    int TESObjectLAND_GetCellY();
    double TESObjectLAND_GetWorldCellY();
};
struct TESWorldSpace;
struct DoorH
{
    TESWorldSpace* GetParentWorldSpace();
};
struct TESObjectLAND_View27 // src: XBOX_DEBUG_PDB 0x826a2900 (old: FUN_005340b0_Class)
{
    int m_auiShapeKeys[8];
    DoorH* m_pDoor;
    TESWorldSpace* TESObjectLAND_GetWorldSpace();
};
struct TESObjectLAND_View28 // src: XBOX_DEBUG_PDB 0x826a29d8 (confidence: medium) (old: FUN_00534140_Class)
{
    bool TESObjectLAND_GetLandRemapped();
};
struct TESObjectLAND_View29 // src: XBOX_DEBUG_PDB 0x826a2a00 (confidence: medium) (old: FUN_00534160_Class)
{
    void TESObjectLAND_SetLandRemapped(bool set);
};
struct FUN_005341a0_Class
{
    void TESObjectLAND_SetGoodMopp(bool set);
};
struct TESObjectLAND_View30 // src: XBOX_DEBUG_PDB 0x826a2ab8 (old: FUN_005341e0_Class)
{
    bool TESObjectLAND_HasGoodNormals();
};
struct TESObjectLAND_View31 // src: XBOX_DEBUG_PDB 0x826a2ae0 (old: FUN_00534200_Class)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void TESObjectLAND_SetGoodNormals(bool value);
};
struct FUN_00534570_shell
{
    char* m_pkDeltas;
    unsigned int stride;
    void NiGeometryDataIteratorNiPoint3_Get(unsigned int index, NiPoint3& vertex);
};
template <int> struct EndianSizeTag
{
};
void BSEndian(int*, EndianSizeTag<2>);
void BSEndian(unsigned short*, EndianSizeTag<2>);
struct FILE_TEX_DATA // src: XBOX_DEBUG_PDB 0x826a4bf0 (old: FUN_00535a60_Class)
{
    void FILE_TEX_DATA_Endian();
};
extern int TESObjectLAND_pDefText; // src: XBOX_RETAIL_PDB 0x8306a0c4 (confidence: medium) (old: DAT_011c9f04)
int TESLandTexture_GetDefaultTexture();
extern "C" void __cdecl _Deallocate(void*);
struct TESObjectLAND_LoadedLandData // src: XBOX_DEBUG_PDB 0x826a6af0 (old: FUN_00537100_Class)
{
    void __thiscall TESObjectLAND_LoadedLandData_Destructor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
extern const char* const g_011f4aac_arg1;
struct FUN_00537ca0_class
{
    const char* const* NiAdditionalGeometryData_GetRTTI();
};
struct NiAdditionalGeometryData_View15 // src: XBOX_RETAIL_PDB 0x82c05500 (old: FUN_00a73080_holder)
{
    void NiAdditionalGeometryData_dtor();
};
void __cdecl operator delete(void* p, unsigned int size);
struct NiTArray_View21 // src: XBOX_DEBUG_PDB 0x826b9638 (confidence: medium) (old: FUN_00540800_Class)
{
    void NiTArray_Destructor_7();
    void ForwardCall_00537ce0();
};
extern "C" void* BSPackedAdditionalGeometryData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4aac (old: DAT_011f4aac/g_011f4aac)
struct FUN_00537d00_Class
{
    void* __thiscall BSPackedAdditionalGeometryData_GetRTTI();
};
struct BSPackedAdditionalGeometryData_View2 // src: XBOX_RETAIL_PDB 0x8235afa0 (old: FUN_00537d10_Class)
{
    void BSPackedAdditionalGeometryData_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
    static void operator delete(void* p, unsigned int size);
};
struct QuantityData
{
    void SetQuantity(unsigned int);
};
#include "../../include/TESConditionItem.h"
struct TESQuest;
struct NiVBChip_View // src: XBOX_DEBUG_PDB 0x826a8200 (old: FUN_00537e30_cls)
{
    char _pad[24];
    int _m18;
    int _m1c;
    NiVBChip_View* NiVBChip_NiVBChip();
};
struct FUN_00537e90
{
    unsigned int quantity;
    void SetQuantity(unsigned int value);
};
struct hkBaseObject_View // src: XBOX_RETAIL_PDB 0x82354590 (old: FUN_00538e30_class)
{
    void __fastcall SetVtable();
};
extern int hkReferencedObject_vftable; // src: EXE 0x0102e378 (old: DAT_0102e378)
struct FUN_00538e10_class
{
    int* m_vtbl;
    void __fastcall UpdateState_00538e10();
};
struct B1
{
    virtual ~B1();
    void* hkReferencedObject_ScalarDeletingDestructor(unsigned int);
};
void __cdecl hkReferencedObject_OperatorDelete(void*);
extern "C" void __cdecl FUN_00538f20();
extern int hkReferencedObject_vftable; // src: EXE 0x0102e378 (old: DAT_0102e378)
struct hkReferencedObject_View // src: XBOX_DEBUG_PDB 0x826a9718 (old: FUN_00538ef0_class)
{
    void* m_ppVirtualMethodTable;
    int m_kPointA;
    int m_kPointB;
    void FUN_00538f20();
    void* hkReferencedObject_Constructor();
};
extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)
struct FUN_00538f20
{
    int* p;
    FUN_00538f20();
};
void __cdecl hkReferencedObject_OperatorDelete(void*);
struct hkpMoppCode_View // src: XBOX_RETAIL_PDB 0x8235ba60 (old: FUN_00538f80)
{
    void __thiscall hkpMoppCode_Destructor();
    void* __thiscall DeleteThis(unsigned int flags);
};
struct TESObjectLAND_View34 // src: XBOX_DEBUG_PDB 0x826aa1c8 (old: FUN_00539460_Class)
{
    char m_00[0x1c];
    int m_1c;
    bool TESObjectLAND_IsLandAltered();
};
struct TESObjectLAND_View35 // src: XBOX_DEBUG_PDB 0x826aa258 (old: FUN_005394c0_Class)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void TESObjectLAND_MarkLoaded(bool value);
};
struct NiRTTI_View3;
extern NiRTTI_View3 NiBinaryExtraData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8310611c (old: g_011f4ab8)
struct FUN_00539fc0_Class
{
    NiRTTI_View3* NiBinaryExtraData_GetRTTI();
};
void __cdecl operator delete(void* p, unsigned int size);
struct NiBinaryExtraData_View3 // src: XBOX_DEBUG_PDB 0x826ab068 (old: FUN_0053a000)
{
    void __thiscall Destruct();
};
struct NiBinaryExtraData_View2 : public NiBinaryExtraData_View3 // src: XBOX_RETAIL_PDB 0x823560e8 (old: FUN_00539fd0)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiBinaryExtraData_View5 // src: XBOX_DEBUG_PDB 0x826ab0b8 (confidence: medium) (old: FUN_0053a070_Class)
{
    void __thiscall NiBinaryExtraData_SetValue(int a, int b);
};
struct B006815c0
{
    B006815c0();
};
struct COORD_DATA // src: XBOX_DEBUG_PDB 0x826ab7c0 (old: FUN_0053a510)
{
    B006815c0 m0;
    char _p1[7];
    B006815c0 m1;
    char _p2[19];
    B006815c0 m2;
    char _p3[19];
    B006815c0 m3;
    COORD_DATA();
};
struct FUN_0053a760_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30[6];
    void TESObjectLAND_SetTexture(unsigned char a, unsigned short b, int c);
};
struct TESObjectLAND_View6 // src: XBOX_DEBUG_PDB 0x826ad708 (old: FUN_0053ae30_class)
{
    int __thiscall TESObjectLAND_GetTexture(unsigned char, unsigned short);
    float __thiscall TESObjectLAND_GetTexturePercent(unsigned char, unsigned short, unsigned short);
    float __thiscall TESObjectLAND_GetTextureUsePercent(unsigned char acBlock, unsigned short asTexIndex);
};
struct SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
    float* Float();
};
extern SettingT_View2 TESGrass_fWaveOffsetRange; // src: XBOX_RETAIL_PDB 0x83001ba0 (old: g_011c8dcc)
float TESGrass_GetWaveOffsetRange();
struct TESGrassAreaParam // src: XBOX_DEBUG_PDB 0x826b05b8 (old: FUN_0053ca60)
{
    void TallGrassShaderProperty_GrassParam_Constructor();
    TESGrassAreaParam* Init();
};
struct Buf50
{
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    int m14;
    int m18;
    int m1C;
    int m20;
    int m24;
    int m28;
    int m2C;
    int m30;
    int m34;
    int m38;
    int m3C;
    int m40;
    int m44;
    int m48;
    int m4C;
    void COORD_DATA_Constructor();
};
struct Owner
{
    bool TESObjectLAND_GetCoordData(Buf50*, int, int);
    bool TESObjectLAND_GetLandNormal(Buf50*, int, int);
    bool TESObjectLAND_GetLandNormal(int, int, int);
};
struct TESObjectLAND_View42 // src: XBOX_DEBUG_PDB 0x826b2088 (old: FUN_0053df00_Class)
{
    int __thiscall TESObjectLAND_GetNormalArray();
};
struct COORD_DATA_View4 // src: XBOX_DEBUG_PDB 0x826ab7c0 (old: Tmp53e210)
{
    int m00;
    int m04;
    int m08;
    int m0C;
    int m10;
    int m14;
    int m18;
    int m1C;
    int m20;
    int m24;
    int m28;
    int m2C;
    int m30;
    int m34;
    int m38;
    int m3C;
    int m40;
    int m44;
    int m48;
    int m4C;
    void COORD_DATA_Constructor();
};
struct TESObjectLAND_View8 // src: XBOX_RETAIL_PDB 0x821f31f8 (old: Host53e210)
{
    bool TESObjectLAND_GetCoordData(COORD_DATA_View4* cdata, int coord, int forcetovertex);
    bool TESObjectLAND_IsNormalSet(int a, int b);
    bool TESObjectLAND_IsNormalSet_0(int a);
};
struct TESObjectLAND_View43 // src: XBOX_RETAIL_PDB 0x82358cd8 (old: FUN_0053e260_Class)
{
    void* m_p;    // +0x00
    void* m_q;    // +0x04
    void* m_r;    // +0x08
    void* m_s;    // +0x0c
    void* m_t;    // +0x10
    void* m_u;    // +0x14
    void* m_v;    // +0x18
    void* m_w;    // +0x1c
    void* m_uiX;  // +0x20
    void* m_uiY;  // +0x24
    void* m_uiZ;  // +0x28
    unsigned char TESObjectLAND_IsNormalSet(int index, int offset);
};
struct FUN_0053f120_Param
{
    unsigned char _pad[0x18];
    unsigned int idx;
};
struct FUN_0053f120_Holder
{
    unsigned char _pad[0x28];
    NiNode*** fld28;
    NiAVObject* TESObjectLAND_GetGeometry_2(FUN_0053f120_Param*);
};
#include "../../include/LandscapeColorData.h"
struct BGSTextureSet_View // src: XBOX_RETAIL_PDB 0x823ab9f8 (confidence: medium) (old: S_00592cf0)
{
    void* BGSTextureSet_GetAsShaderTextureSet();
};
struct Param5380d0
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
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual bool v40();
};
struct bhkWorld_View53 // src: XBOX_RETAIL_PDB 0x823545e8 (old: This5380d0)
{
    bool bhkWorld_RemoveBody(Param5380d0* p);
};
BSAudio* hkMemoryRouter_getInstance_2();
struct Topic
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void Method(void* a, unsigned int b)
    {}
};
struct Prm
{
    char pad[4];
    unsigned short val;
};
void hkReferencedObject_OperatorDelete(Prm* p);
struct FUN_0053a5a0_Inner
{
    char pad[32];
    void* arr[4];
};
struct TESObjectLAND_View36 // src: XBOX_DEBUG_PDB 0x826ab8a8 (old: FUN_0053a5a0_Outer)
{
    char pad[40];
    FUN_0053a5a0_Inner* ptr;
    void* TESObjectLAND_GetDefaultTexture(unsigned char index);
};
struct FUN_0053a700_Mid
{
    unsigned char pad[0x30];
    int* arr[4];
};
struct FUN_0053a700_Holder
{
    unsigned char pad[0x28];
    FUN_0053a700_Mid* p;
    int TESObjectLAND_GetTexture(unsigned char, unsigned short);
};
extern float DAT_01015f5c;
struct TESObjectLAND_View37 : public TESObjectLAND_View6 // src: XBOX_DEBUG_PDB 0x826ab970 (old: FUN_0053a630_Class)
{
    int TESObjectLAND_GetMainTexture_2(unsigned char acBlock, unsigned short asVertIndex);
};
struct A51BF0Base
{
    static void* operator new(unsigned int);
};
struct FUN_00537d60 : A51BF0Base
{
    char _pad[0x18];
    int _m18;
    int _m1c;
    NiVBChip_View* NiVBChip_NiVBChip();
    void SetQuantity(unsigned int);
    void Initialize(unsigned int);
    void SetFlags(unsigned int);
    void SetSelectedMagicItem(int);
    void SetObjectType(int);
    void SetOwner(TESQuest*);
    FUN_00537d60();
};
void* NiVBChip_Create(unsigned int a, unsigned int b, unsigned int c, int d, int e);
struct TESObjectREFR_View73 // src: XBOX_DEBUG_PDB 0x824c2438 (old: FUN_005330d8_class)
{
    void _FNV_GetObjectReference();
};
struct TESObjectLAND_View22 // src: XBOX_DEBUG_PDB 0x826a1858 (old: FUN_005331f0_class)
{
    void TESObjectLAND_GetSaveParentCell();
};
extern int TESObjectLAND_vftable; // src: EXE 0x0102dcd4 (old: DAT_0102dcd4)
extern int TESObjectLAND_vftable_18; // src: EXE 0x0102dccc (old: DAT_0102dccc)
extern unsigned char DAT_011c9efc;
extern int DAT_011c9f00;
void __cdecl TESObjectLAND_InitializeStatics();
void __cdecl ourMemset(void* p, int value, unsigned int size);
struct TESForm_View // src: XBOX_RETAIL_PDB 0x822cdf20 (old: FUN_00483370)
{
    void* m_vt;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    TESForm_View();
    ~TESForm_View();
};
struct TESChildCell_View // src: XBOX_DEBUG_PDB 0x826a18e0 (old: FUN_00533240_cls)
{
    void* m_vt;
    TESChildCell_View();
};
struct FUN_00528cb0_cls
{
    int m_00;
    FUN_00528cb0_cls(int value);
    ~FUN_00528cb0_cls();
};
struct TESObjectLAND_View9 : TESForm_View // src: XBOX_RETAIL_PDB 0x8235a8a8 (old: FUN_00533120_cls)
{
    TESChildCell_View m_18;
    int m_1c;
    int m_20;
    FUN_00528cb0_cls m_24;
    int m_28;

    TESObjectLAND_View9();
    void TESForm_SetFormType(int value);
};
bool IsLandLoadBlocked();
struct TESFile;
// LandData_tesland_od_variant_rtti_variant: local type (was include/LandData.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandData_tesland_od_variant_rtti_variant
{
public:
    int unk00;
};
struct LandForm : TESLandFlagsView
{
    int unk20;
    int unk24;
    LandData_tesland_od_variant_rtti_variant* unk28;

    bool TESObjectLAND_LoadVertices(bool abLoad3D);
    bool IsLoaded();
    TESFile* GetFile(int aiIndex);
    void SetLoadState(bool value);
    bool ReadTypedData();
    void SetDataLoaded(bool value);
    void Finish();
};
struct FUN_0045cec0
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
    ~FUN_0045cec0();
};
struct NiTPointerMap_View50 // src: XBOX_DEBUG_PDB 0x826b92e0 (old: FUN_005409b0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~NiTPointerMap_View50();
};
struct TESObjectLAND_LoadedLandData_View // src: XBOX_DEBUG_PDB 0x826a6b38 (old: FUN_00537130)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    FUN_0045cec0 m_14;
    NiTPointerMap_View50 m_54[4];
    FUN_0045cec0 m_94;

    ~TESObjectLAND_LoadedLandData_View();
};
class D40NiObject
{
  public:
    virtual ~D40NiObject();

    int m_uiRefCount;
};
class BSPackedAdditionalGeometryData_View3 : public D40NiObject // src: EXE 0x0102e1dc (old: FUN_00537d40)
{
  public:
    virtual ~BSPackedAdditionalGeometryData_View3();
};
int TruncateFloatToInt(float value);
bool TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(unsigned int fourcc, void* buf, unsigned int size);
void __cdecl TESForm_AddChunkArray(unsigned int aeChunkID, void* apData, unsigned int aiSize);
int __cdecl FUN_00ec7d40(int v);
void __cdecl FNV_Warning(const char* fmt, ...);
void __cdecl TESForm_CompressSaveBuffer();
int TESLandTexture_GetDefaultTexture();
void __fastcall QuestPerkEntryData_Endian(void* p);
struct TESForm_View89 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: FUN_0084e3a0_Class)
{
    int TESForm_GetFormID();
};
struct OBJ_WEAP_CRITICAL // src: XBOX_DEBUG_PDB 0x82686348 (old: FUN_00535aa0_Class)
{
    void OBJ_WEAP_CRITICAL_Endian();
};
struct TESForm_View7 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0_shell)
{
    void BeginFormRecord();
};
struct TESForm_View72 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680_shell)
{
    void FinishFormRecord();
};
extern double DAT_0102dfe0;
extern double DAT_0101e568;
extern double DAT_01012060;
struct FUN_004a0c10_Class
{
    float x;
    float y;
    float z;
    void NiPoint3_Unitize_2();
};
// Terrain geometry buffers: vertex/normal/color arrays at 0x04/0x08/0x0C and quadrant arrays through 0x4C exceed Data's 0x10 layout.
struct LandscapeGeometryBuffers
{
    void* m_00;
    NiPoint3** m_04;
    NiPoint3** m_08;
    NiColorA** m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20arr[4];
    int* m_30arr[4];
    int m_40arr[4];
};
struct BigBuf538110
{
    float m_00;
    char m_04[1092];
};
struct X538110
{
    int m_00;
    unsigned char m_04;
    unsigned char m_05;
    unsigned short m_06;
};
struct Entry538110
{
    unsigned short m_00;
    unsigned short m_02;
    float m_04;
};
struct TESObjectLAND_View41 // src: XBOX_RETAIL_PDB 0x82361f80 (old: FUN_0053db20_Class)
{
    void TESObjectLAND_ForceGoodNormals();
};
struct TESObjectLAND_View40 // src: XBOX_RETAIL_PDB 0x82357350 (old: FUN_0053a940_Class)
{
    void TESObjectLAND_AdjustTextureArrays();
};
struct TESObjectLAND_View46 // src: XBOX_RETAIL_PDB 0x823624a8 (old: This538110)
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    LandscapeGeometryBuffers* m_28;
    void TESObjectLAND_Save();
};
struct hkReferencedObject_View10 // src: XBOX_DEBUG_PDB 0x826a9718 (old: Base8ef0)
{
    virtual void v0();
    int a;
    int b;
    int c;
    hkReferencedObject_View10();
    ~hkReferencedObject_View10();
};
struct MA
{
    int x[4];
    MA();
    void Go();
};
struct MB
{
    int x[3];
    MB();
    ~MB();
};
struct MC
{
    int x[4];
    MC();
    void Fin(int);
};
struct hkpMoppCode_View2 : hkReferencedObject_View10 // src: EXE 0x0102e368 (old: FUN_00538d70_cls)
{
    MA a;
    MB b;
    MC c;
    hkpMoppCode_View2();
    virtual void v0();
};
extern void* DAT_01187020;
struct S_00539280_Arg
{
    void* unk00;
    int unk04;
    int unk08;
    unsigned int unk0c;
};
struct TESForm_View118 // src: XBOX_DEBUG_PDB 0x82595bd0 (old: S_00539280_Obj)
{
    virtual void vfn00();
    virtual void vfn01();
    virtual void vfn02();
    virtual void vfn03();
    virtual void vfn04();
    virtual void vfn05();
    virtual void vfn06();
    virtual void vfn07();
    virtual void vfn08();
    virtual void vfn09();
    virtual void vfn0a();
    virtual void vfn0b();
    virtual void vfn0c();
    virtual void vfn0d();
    virtual void vfn0e();
    virtual void vfn0f();
    virtual void vfn10();
    virtual void vfn11();
    virtual void vfn12();
    virtual void vfn13();
    virtual void vfn14();
    virtual void vfn15();
    virtual void vfn16();
    virtual void vfn17();
    virtual void vfn18();
    virtual void vfn19();
    virtual void vfn1a();
    virtual void vfn1b();
    virtual void vfn1c();
    virtual void vfn1d();
    virtual void vfn1e();
    virtual void vfn1f();
    virtual void vfn20();
    virtual void vfn21();
    virtual void vfn22();
    virtual void vfn23();
    virtual void vfn24();
    virtual void vfn25();
    virtual void vfn26();
    virtual void vfn27();
    virtual void vfn28();
    virtual void vfn29();
    virtual void vfn2a();
    virtual void vfn2b();
    virtual void vfn2c();
    virtual void vfn2d();
    virtual void vfn2e();
    virtual void vfn2f();
    virtual void vfn30();
    virtual void vfn31();
    virtual void vfn32();
    virtual void vfn33();
    virtual void vfn34();
    virtual void vfn35();
    virtual void vfn36();
    virtual void vfn37();
    virtual void vfn38();
    virtual void vfn39();
    virtual void vfn3a();
    virtual void vfn3b();
    virtual void vfn3c();
    virtual void vfn3d();
    virtual void vfn3e();
    virtual void vfn3f();
    virtual void vfn40();
    virtual void vfn41();
    virtual void vfn42();
    virtual void vfn43();
    virtual bool vfn44(S_00539280_Arg* a, bool b, bool c);
    bool TESForm_FormIDMatchesWithoutIndex(int id);
};
struct S_00539280_Owner
{
    TESForm_View118* BGSSaveFormBuffer_GetForm();
    bool TESObjectLAND_BelongsInGroup(S_00539280_Arg* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly);
};
struct Mem960
{
    int value;
    Mem960(int, bool, const char*, int);
    ~Mem960();
};
struct Texture960
{
    Texture960* NiAVObject_GetParent();
    void* BGSTextureSet_GetAsShaderTextureSet();
    unsigned char TESLandTexture_GetSpecularExponent();
};
struct Property960
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void* vd4(void*);
    unsigned unk004;
    unsigned unk008;
    unsigned unk00c;
    unsigned unk010;
    unsigned unk014;
    unsigned unk018;
    unsigned unk01c;
    unsigned unk020;
    unsigned unk024;
    unsigned unk028;
    unsigned unk02c;
    unsigned unk030;
    unsigned unk034;
    unsigned unk038;
    unsigned unk03c;
    unsigned unk040;
    unsigned unk044;
    unsigned unk048;
    unsigned unk04c;
    unsigned unk050;
    unsigned unk054;
    unsigned unk058;
    unsigned unk05c;
    unsigned unk060;
    unsigned unk064;
    unsigned unk068;
    unsigned unk06c;
    unsigned unk070;
    unsigned unk074;
    unsigned unk078;
    unsigned unk07c;
    unsigned unk080;
    unsigned unk084;
    unsigned unk088;
    unsigned unk08c;
    unsigned unk090;
    unsigned unk094;
    unsigned unk098;
    unsigned unk09c;
    unsigned unk0a0;
    unsigned unk0a4;
    unsigned unk0a8;
    unsigned unk0ac;
    unsigned unk0b0;
    unsigned unk0b4;
    unsigned unk0b8;
    unsigned unk0bc;
    unsigned unk0c0;
    unsigned unk0c4;
    unsigned unk0c8;
    unsigned unk0cc;
    unsigned unk0d0;
    unsigned unk0d4;
    unsigned unk0d8;
    unsigned unk0dc;
    unsigned unk0e0;
    unsigned unk0e4;
    unsigned unk0e8;
    unsigned unk0ec;
    unsigned unk0f0;
    unsigned unk0f4;
    unsigned unk0f8;
    unsigned unk0fc;
    unsigned unk100;
    Property960();
    static void* operator new(unsigned);
    void FUN_005a8060(int);
    void BSShaderPPLightingProperty_SetLandscapeTextureSet(int, void*);
    void BSShaderPPLightingProperty_SetLandscapeSpecularExponents(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
                      unsigned char, int, int, int);
    void BSShaderPPLightingProperty_StoreExtraDataPointers(void*);
};
struct Binary960
{
    unsigned unk00, unk04, unk08, unk0c, unk10;
    Binary960(unsigned, unsigned char*);
    static void* operator new(unsigned);
};
const char* __cdecl BSShaderManager_GetTexPercTag();
struct Geometry960
{
    void NiGeometry_SetAdditionalGeometryData(void*);
    void NiAVObject_AttachProperty(Property960*);
};
struct NiNode_View16 // src: XBOX_DEBUG_PDB 0x82539e10 (old: Node960)
{
    void NiObjectNET_AddExtraData(const char*, Binary960*);
    Geometry960* NiNode_GetAtChecked(unsigned);
};
void* __cdecl BSShaderManager_CreateTangentSpaceSimple(Geometry960*);
void __cdecl BSShaderManager_PrepareObject(NiNode_View16*, int, int);
// Terrain texture buffers: node/color arrays and four base/layer/binary tables at 0x20/0x30/0x40 differ from Data's scalar fields.
struct LandscapeTextureBuffers
{
    NiNode_View16** nodes;
    unsigned unk04, unk08;
    NiColorA** colors;
    unsigned unk10, unk14, unk18, unk1c;
    Texture960* base[4];
    Texture960** layers[4];
    unsigned char** binary[4];
};
struct Host960
{
    unsigned unk00, unk04, unk08, unk0c, unk10, unk14, unk18, flags, unk20, unk24;
    LandscapeTextureBuffers* data;
    void TESObjectLAND_MarkLoaded(bool);
    bool TESObjectLAND_InitLandscape();
};
void __cdecl NiFree(void* pvMem);
class NiExtraData_View3 // src: XBOX_RETAIL_PDB 0x82c0e778 (old: B53A000ExtraData)
{
  public:
    virtual ~NiExtraData_View3();

    int m_iRefCount;
    const char* m_kName;
};
class NiBinaryExtraData_View4 : public NiExtraData_View3 // src: EXE 0x0102e394 (old: FUN_0053a000_cls)
{
  public:
    virtual ~NiBinaryExtraData_View4();

    void* m_pResource;
};
struct COORD_DATA_View2 // src: XBOX_DEBUG_PDB 0x826ab7c0 (old: LocalObj53a5e0)
{
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    unsigned char m18;
    unsigned char unk19;
    unsigned char unk1a;
    unsigned char unk1b;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    unsigned short m3c;
    unsigned short unk3e;
    int m40;
    int m44;
    int m48;
    int m4c;
    int m50;
    int m54;
    void COORD_DATA_Constructor();
};
struct TESObjectLAND_View5 // src: XBOX_RETAIL_PDB 0x8235ac20 (old: FUN_0053a5e0_cls)
{
    bool TESObjectLAND_GetCoordData(COORD_DATA_View2* cdata, int coord, int forcetovertex);
    int TESObjectLAND_GetMainTexture_2(unsigned char acBlock, unsigned short asVertIndex);
    int TESObjectLAND_GetMainTexture(int aCoord);
};
struct FUN_0053a7a0_Tbl
{
    char pad[0x40];
    float** arr[4];
};
struct TESObjectLAND_View38 // src: XBOX_DEBUG_PDB 0x826abd00 (old: FUN_0053a7a0_cls)
{
    char pad[0x28];
    FUN_0053a7a0_Tbl* m_28;
    float TESObjectLAND_GetDefaultTexturePercent(unsigned char a, unsigned short b);
};
struct FUN_0053a830_Row
{
    float* cells[0x121];
};
struct FUN_0053a830_Mid
{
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
    int m38;
    int m3c;
    float** tables[4];
};
struct TESObjectLAND_View39 // src: XBOX_DEBUG_PDB 0x826abdd8 (confidence: medium) (old: FUN_0053a830_cls)
{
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
    FUN_0053a830_Mid* m_28;
    float TESObjectLAND_GetTexturePercent(unsigned char type, unsigned short id, unsigned short idx);
};
extern "C" double gModifierZero;
struct C53A8A0Data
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
    float** m_appfTables[4];
};
class TESObjectLAND_View18 // src: XBOX_RETAIL_PDB 0x82354c38 (confidence: medium) (old: C53A8A0Owner)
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
    C53A8A0Data* m_pUserData;

    void TESObjectLAND_SetTexturePercent(unsigned char ucTable, unsigned short usRow, unsigned short usColumn, float fValue);
};
struct WeightTables53ace0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int current[4];
    int* choices[4];
    float** weights[4];
};
struct TESObjectLAND_View45 : public TESObjectLAND_View6 // src: XBOX_RETAIL_PDB 0x82354e50 (old: Owner53ace0)
{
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
    WeightTables53ace0* tables;
    void TESObjectLAND_SetNewDefaultTexture(unsigned char acBlock, unsigned short asNewDefaultIndex);
};
extern float DAT_01017a3c;
struct NiPoint3_View185 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FNv53b450_Point)
{
    float x;
    float y;
    float z;
    void FUN_006815c0();
};
struct TESObjectLAND_View4 // src: XBOX_DEBUG_PDB 0x826a27a0 (old: FNv53b450_Source)
{
    int TESObjectLAND_GetCellX();
    int TESObjectLAND_GetCellY();
    NiPoint3_View185* TESObjectLAND_GetVertexLocation(NiPoint3_View185* output, unsigned char flags, unsigned short cellIndex, const int* x,
                                  const int* y);
};
class B3CA80Map
{
  public:
    bool GetAt(unsigned int uiKey, unsigned int& uiValue) const;

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct B3CA80Data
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
    B3CA80Map m_akMaps[4];
};
class TESObjectLAND_View17 // src: XBOX_RETAIL_PDB 0x823585a8 (old: B3CA80Owner)
{
  public:
    unsigned int TESObjectLAND_GetGrassParameters(int aiBlock, int aiVert);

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
    B3CA80Data* m_pUserData;
};
struct TESWorldSpace;
struct TESObjectCELL;
struct Obj53
{
    bool TESObjectLAND_HasVertices();
    void TESObjectLAND_LoadVertices(int abLoad3D);
};
struct Cell53
{
    Obj53* TESObjectCELL_GetLand();
};
struct TESDataHandler_View16 // src: XBOX_RETAIL_PDB 0x822ac888 (old: FUN_00461c20_Holder)
{
    Cell53* GetOrCreateCell(int aiX, int aiY, TESWorldSpace* apWorldSpace, bool abCreateCell);
};
extern TESDataHandler_View16* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
struct This53
{
    void TESObjectLAND_FillLands8(Obj53** pL8, bool abForceLoad, unsigned char* apLoaded);
};
extern double DAT_01016968;
class B3DA60Point3
{
  public:
    B3DA60Point3(float fX, float fY, float fZ);

    void Transform(void* pvMatrix);

    float x;
    float y;
    float z;
};
struct B3DA60Rect
{
    int m_iLeft;
    int m_iBottom;
    int m_iRight;
    int m_iTop;
};
class TESObjectLAND_View3 // src: XBOX_RETAIL_PDB 0x821f3138 (old: B3DA60Object)
{
  public:
    double GetPosY();
    float GetPosX();
    bool TESObjectLAND_VertexInRect(B3DA60Rect* apRect, void* aPoint);
};
extern float DAT_01015f5c;
extern float DAT_01016970;
struct NiPoint3_View200 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: FUN_0053f390_v3)
{
    float x;
    float y;
    float z;
    void FUN_006815c0();
};
struct TESObjectLAND_View14 // src: XBOX_RETAIL_PDB 0x821f3780 (old: FUN_0053f390_cls)
{
    void TESObjectLAND_GetVertex(int n, int i, NiPoint3_View200* out);
    NiPoint2* TESObjectLAND_GetMinMaxBlockHeight(NiPoint2* out, int n);
};
struct UVBounds
{
    float x, y, z, w;
};
extern NiPoint3 DAT_011f426c;
extern NiPoint2 NiPoint2_ZERO; // src: XBOX_RETAIL_PDB 0x83106010 (old: DAT_011f4980)
extern UVBounds NiColorA_BLACK; // src: XBOX_RETAIL_PDB 0x83043c0c (old: DAT_011a9bd0)
struct TextureSample
{
    short FUN_004a8ae0();
    short FUN_0047d3f0();
    unsigned int FUN_00726070();
};
struct TexturePointer
{
    TextureSample* Modelloader_GetReferencedThis();
};
struct TextureManager
{
    void* BGSTerrainManager_GetDiffuseTextureForPoint(const NiPoint3&);
    void* BGSTerrainManager_GetNormalTextureForPoint(const NiPoint3&);
    TexturePointer* BGSTerrainManager_GetChunkForPoint(const NiPoint3&);
};
struct WorldManager
{
    TextureManager* TESWorldSpace_GetTerrainManager();
};
struct TESView
{
    WorldManager* FUN_004fd3e0();
};
extern TESView* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
struct ShaderProperty
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void setFirst(int, void*);
    virtual void setSecond(int, void*);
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
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    UVBounds bounds;
    int FUN_00441110();
    void* GetElement(int);
    void* GetFltValue(int);
};
struct QuadNode
{
    QuadNode* NiNode_GetAtChecked(int);
    ShaderProperty* NiAVObject_GetProperty(int);
};
struct TESFileRecordLoader
{
    QuadNode** nodes;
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
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int x, y;
};
struct Surface
{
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
    TESFileRecordLoader* data;
    void TESObjectLAND_InitDistantTextureBlending();
};
struct hkReferencedObject_View28 // src: XBOX_DEBUG_PDB 0x826a9718 (old: FUN_00538ef0)
{
    virtual void VirtualMethod();
    ~hkReferencedObject_View28();
    int m_kPointA;
    int m_kPointB;
    hkReferencedObject_View28();
};
struct hkpShape_View : hkReferencedObject_View28 // src: EXE 0x010305a8 (old: FUN_0056d640)
{
    B006815c0 m_quantity;
    hkpShape_View(unsigned int quantity);
};
struct LandFormBase
{
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    virtual ~LandFormBase();
    void ReleaseLand();
};
#include "../../include/TESChildCell.h"
struct LandMember24
{
    int unk00;
    ~LandMember24();
};
struct LandVirtualResource
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual ~LandVirtualResource();
};
// LandNiPointer_tesland_od_variant_rtti_variant: local type (was include/LandNiPointer.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandNiPointer_tesland_od_variant_rtti_variant
{
public:
    LandNiPointer_tesland_od_variant_rtti_variant& operator=(void* p);
};
// LandBuffer_tesland_od_variant_rtti_variant: local type (was include/LandBuffer.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandBuffer_tesland_od_variant_rtti_variant
{
public:
    int unk00;
};
extern int g_landRefCount;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBuf0;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBuf1;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBuf2;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBuf3;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBuf4;
extern LandBuffer_tesland_od_variant_rtti_variant* g_landBufArray[4];
extern bool g_landBuffersReady;
extern LandNiPointer_tesland_od_variant_rtti_variant g_landNiPointer;
extern LandVirtualResource* g_landShared0;
extern LandVirtualResource* g_landShared1;
struct TESObjectLAND_View10 : LandFormBase, TESChildCell // src: XBOX_RETAIL_PDB 0x8235c550 (old: FUN_00533260)
{
    int unk1C;
    int unk20;
    LandMember24 unk24;
    virtual TESObjectCELL* GetSaveParentCell();
    virtual ~TESObjectLAND_View10();
    void ClearData();
};
struct LandPoint3
{
    float x;
    float y;
    float z;
    LandPoint3(float fx, float fy, float afDepth);
};
// LandGeomData_tesland_od_variant_rtti_variant: local type (was include/LandGeomData.h, which had no evidence of one real class); its methods are 0x0049ec60 NiGeometry::GetVertices
#include "../../include/NiPoint3.h"

class LandGeomData_tesland_od_variant_rtti_variant
{
public:
    NiPoint3* GetNext();
};
// LandNode_tesland_od_variant_rtti_variant: local type (was include/LandNode.h, which had no evidence of one real class); its methods are 0x0043b4a0 NiNode::GetAt
class LandGeomData_tesland_od_variant_rtti_variant;

class LandNode_tesland_od_variant_rtti_variant
{
public:
    LandGeomData_tesland_od_variant_rtti_variant* GetAt(int index);
};
// LandLoadedData_tesland_od_variant_rtti_variant: local type (was include/LandLoadedData.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../include/NiPoint3.h"

class LandNode_tesland_od_variant_rtti_variant;

class LandLoadedData_tesland_od_variant_rtti_variant
{
public:
    LandNode_tesland_od_variant_rtti_variant** m_ppLandNodes;
    NiPoint3** m_ppLandPoints;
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
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    float m_fTrailingValue;
};
struct LandObject : TESObjectLAND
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
    LandLoadedData_tesland_od_variant_rtti_variant* m_pRenderData;
    bool IsLoaded();
    void TESObjectLAND_GetVertex(int quadrant, int index, LandPoint3* vertex);
};
struct VertPt
{
    float x;
    float y;
    float z;
    VertPt(float fx, float fy, float afDepth);
};
struct VertCtl
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual bool IsSkinned();
};
struct VertLock : FUN_00534570_shell
{
    int unk08;
    VertLock();
};
struct VertGeomData
{
    VertCtl* GetNext() const;
    bool LockVerts(int);
    void NiGeometryData_GetNormalsIterator(VertLock* arIterator);
    void UnlockVerts();
};
struct VertGeom
{
    VertPt* GetPoints();
    VertGeomData* GetData();
};
struct VertNode
{
    VertGeom* GetChild(int);
};
struct VertTables
{
    VertNode** nodes;
    int unk04;
    VertPt** points;
};
struct VertOwner
{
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
    VertTables* tables;
    bool IsLoaded();
    void TESObjectLAND_GetNormal(unsigned int index, unsigned int vert, VertPt& out);
};
extern NiColorA NiColorA_WHITE; // src: XBOX_RETAIL_PDB 0x83043c1c (old: DAT_011a9be0)
struct Buffer_5345c0
{
    void* data;
    unsigned int stride;
    unsigned int unk08;
    void NiTConvertingStrideIterator_NiTConvertingStrideIterator();
    void NiGeometryDataIteratorNiColorA_Get(unsigned int, NiColorA&);
};
struct Format_5345c0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual bool HasColor();
};
struct NiGeometry_View3 // src: XBOX_DEBUG_PDB 0x825cdcd0 (old: Geometry_5345c0)
{
    unsigned int NiGeometry_GetNormals();
    NiColorA* GetNextProc();
    NiGeometryData* NiGeometry_GetModelData();
};
struct NiNode_View45 // src: XBOX_DEBUG_PDB 0x824fb868 (old: Node_5345c0)
{
    NiGeometry_View3* NiNode_GetAt(unsigned int);
};
struct Store_5345c0
{
    NiNode_View45** nodes;
    int unk04;
    int unk08;
    NiColorA** colors;
};
struct TESObjectLAND_View13 // src: XBOX_DEBUG_PDB 0x8253c7a8 (old: FUN_005345c0_shell)
{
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
    Store_5345c0* store;
    bool TESObjectLAND_HasVertices();
    void TESObjectLAND_GetColorA(unsigned int iblock, unsigned int index, NiColorA& color);
};
struct NiGeometryDataIteratorNiColorA // src: XBOX_DEBUG_PDB 0x826a3568 (old: FUN_00534780_Class)
{
    int m_00;
    int m_04;
    unsigned char m_08;
    void __thiscall FUN_004534f0(int index);
    void NiGeometryDataIteratorNiColorA_Get(int iIndex, NiColorA* kValue);
};
extern int FNV_RTTI_TESForm;
extern int FNV_RTTI_TESObjectLAND;
extern "C" void* __cdecl FNV_DynamicCast(void*, int, const void*, const void*, int);
void* __cdecl memcpy(void*, const void*, unsigned int);
// LandCopyData_tesland_od_variant_rtti_variant: local type (was include/LandCopyData.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../include/NiPoint3.h"

class LandCopyData_tesland_od_variant_rtti_variant
{
public:
    void* nodes;
    NiPoint3** vertices;
    NiPoint3** normals;
    NiColorA** colors;
    unsigned char** textureIndices;
    int unk14;
    int cellX;
    int cellY;
    int baseTextures[4];
    int* textureLayers[4];
    void** weights[4];
};
struct LandCopy : TESLandFlagsView
{
    void* cell;
    int unk24;
    LandCopyData_tesland_od_variant_rtti_variant* data;
    void TESObjectLAND_LoadVertices(int);
    void* BGSSaveFormBuffer_GetForm();
    void TESObjectLAND_CreateLandscape(LandCopy*);
    void TESObjectLAND_UnLoadVertices();
    void TESObjectLAND_MarkLoaded(bool);
    void TESObjectLAND_Copy(TESForm* apCopy);
};
struct CleanupMap
{
    int unk00, unk04, unk08, unk0c;
    unsigned int Count();
    void* First();
    void Next(void*&, unsigned int&, int**&);
    void Clear();
};
struct RefCleanup
{
    void removeReference();
};
struct CleanupData
{
    int unk00;
    int** vertices;
    int** normals;
    int** colors;
    int** extra;
    int unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    int* choices[4];
    int** weights[4];
    RefCleanup* reference;
    CleanupMap maps[4];
    ~CleanupData();
};
struct CleanupOwner
{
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
    CleanupData* data;
    void SetLoaded(bool);
    void Finish();
    bool TESObjectLAND_UnLoadVertices();
};
void* __cdecl operator new(unsigned int);
void __cdecl ourMemset(void*, int, unsigned int);
extern NiPoint3 DAT_011f426c;
struct Range
{
    float x, y;
};
extern float DAT_01016970, DAT_01015f5c, DAT_010236e0;
struct UpdateData
{
    float time;
    bool a, b;
    int c;
    UpdateData(float, bool, bool);
};
struct Shape;
struct GeomData
{
    void NiGeometryData_MarkAsChanged(int);
    void NiGeometryData_SetConsistency(int);
    void NiGeometryData_SetCompressFlags(bool);
    void SetByteAtOffset38(int);
};
struct Property
{
    int BSShaderNoLightingProperty_GetBaseTexture();
    void* GetStringAtOffset();
};
// pdb: class Model, size 0x10 (here 0x1), 4 members
struct Model
{
    struct Scene* NiObjectNET_GetControllers();
};
struct Scene
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void SetPosition(const NiPoint3&);
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void Attach(int, Shape*);
    bool NiAVObject_GetAppCulled();
    void NiAVObject_SetAppCulled(bool);
    void AttachProperty(void*);
    Model* BSFaceGenNiNode_GetAnimationData();
    void BSMultiBound_SetHalfExtents(const NiPoint3&);
    void Update(UpdateData&);
    void UpdateProperties();
};
struct Shape
{
    unsigned short NiGeometry_GetVertexCount();
    void* NiGeometry_GetVertices();
    Bound* NiGeometry_GetModelBound();
    GeomData* NiGeometry_GetModelData();
    Property* CombatController_GetTarget();
};
struct PropPointer
{
    void* Modelloader_GetReferencedThis();
};
extern PropPointer g_011ca000;
// pdb: class Renderer, size 0x1 (here 0x4), 0 members
struct Renderer
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void Render(Shape*, int, int, void*);
    void NiDX9Renderer_PerformPrecache();
};
Renderer* NiXenonRenderer_GetRenderer();
struct Cell
{
    Scene* TESObjectCELL_Get3D();
};
struct Mopp
{
    void Clear();
    void CellMopp_Create(Shape**, int, float);
};
Mopp* __fastcall GetCellMopp(Cell*);
struct Scratch
{
    int a, b, c, d;
    Scratch();
};
struct Other
{
    bool TESObjectCELL_HasObjects();
    bool GetHideLand(int);
};
struct Land
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    Cell* cell;
    int unk24;
    Data* data;
    Scene* TESObjectLAND_GetQuadLandNode(int);
    Shape* TESObjectLAND_MakeLandTriStrips(unsigned char);
    Range* TESObjectLAND_GetMinMaxBlockHeight(Range*, int);
    float TESObjectLAND_GetWorldCellX();
    double TESObjectLAND_GetWorldCellY();
    void TESObjectLAND_CalculateGrasParams();
    void TESObjectLAND_MergeSameFileTextures();
    void TESObjectLAND_InitLandscape();
    Other* BGSSaveFormBuffer_GetForm();
    bool TESObjectLAND_GetLandRemapped();
    void TESObjectLAND_Attach3D();
};
struct SceneObject
{
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void Unknown54();
    virtual void Unknown55();
    virtual void Unknown56();
    virtual void Unknown57();
    virtual void InsertChild(SceneObject* child);
    virtual void Unknown59();
    virtual void SetState(int state);
    SceneObject* NiAVObject_GetParent();
};
struct ScenePointer
{
    SceneObject* value;
    SceneObject* Modelloader_GetReferencedThis();
    bool FUN_0052aa80(int value) const;
    void FUN_0066b0d0(SceneObject* value);
};
struct QueuePointer
{
    void* value;
    void AssignTaskReference(void* value);
};
struct SceneController
{
    bool bhkWorld_RemoveBody(SceneObject* object);
};
struct SceneSource
{
    SceneController* TESObjectCELL_GetbhkWorld();
};
struct BoneTransformData
{
    SceneObject** objects;
    int* states;
    void** buffers;
    int* counts;
    int unknown10;
    ScenePointer node;
    int unknown18;
    int unknown1c;
    int unknown20;
    int unknown24;
    int unknown28;
    int unknown2c;
    int unknown30;
    int unknown34;
    int unknown38;
    int unknown3c;
    int unknown40;
    int unknown44;
    int unknown48;
    int unknown4c;
    int unknown50;
    int unknown54;
    int unknown58;
    int unknown5c;
    int unknown60;
    int unknown64;
    int unknown68;
    int unknown6c;
    int unknown70;
    int unknown74;
    int unknown78;
    int unknown7c;
    int unknown80;
    int unknown84;
    int unknown88;
    int unknown8c;
    int unknown90;
    ScenePointer extraNode;
};
struct SceneCleanup
{
    int unknown00;
    int unknown04;
    int unknown08;
    int unknown0c;
    int unknown10;
    int unknown14;
    int unknown18;
    int unknown1c;
    SceneSource* source;
    QueuePointer queued;
    BoneTransformData* data;
    void TESObjectLAND_Detach3D();
};
ShadowSceneNode* __cdecl BSShaderManager_GetShadowSceneNode(int index);
void* __cdecl hkpShape_OperatorNew(unsigned int size);
void* __cdecl FUN_00401460(void* destination, const void* source, unsigned int size);
struct Buffer538c00

{

    unsigned int m00;

    unsigned int m04;

    void __thiscall hkArray_setSize(unsigned int size);

    void* __thiscall Modelloader_GetReferencedThis();
};
struct hkpMoppCode_View4 // src: XBOX_DEBUG_PDB 0x826a9698 (old: Output538c00)

{

    virtual ~hkpMoppCode_View4();

    unsigned int m04;

    unsigned int m08;

    unsigned int m0c;

    unsigned int m10;

    unsigned int m14;

    unsigned int m18;

    unsigned int m1c;

    Buffer538c00 buffer;

    unsigned int m28;

    unsigned int m2c;

    hkpMoppCode_View4();
    static void* operator new(unsigned int nbytes)
    {
        return hkpShape_OperatorNew(nbytes);
    }
};
struct TESObjectLAND_View32 // src: XBOX_RETAIL_PDB 0x8235c280 (old: FUN_00538c00_Class)

{

    char __thiscall TESObjectLAND_ReadMoppCodeFromBuffer(const void* apBuffer, unsigned int aiBufferSize, hkpMoppCode_View4** apOutCode);
};
struct Mesh53;
struct Buffer53
{
    void ComputeBoundingSphere();
};
struct BGSTextureSet_View2 // src: XBOX_RETAIL_PDB 0x823ab9f8 (confidence: medium) (old: Texture53Data)
{
    void* BGSTextureSet_GetAsShaderTextureSet();
};
struct Texture53
{
    BGSTextureSet_View2* NiAVObject_GetParent();
    unsigned char TESLandTexture_GetSpecularExponent();
};
struct GeoData53
{
    void* FUN_0059bb30();
    void NiGeometryData_MarkAsChanged(int);
    void NiGeometryData_StoreNormalBinormalTangent(int);
};
struct Mesh53
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual Mesh53* AsMesh();
    unsigned short NiGeometry_GetVertexCount();
    void* NiGeometry_GetVertices();
    Buffer53* NiGeometry_GetModelBound(unsigned short, void*);
    GeoData53* NiGeometry_GetModelData();
    NiTimeController* NiAVObject_GetProperty(int);
};
struct Update53
{
    float time;
    bool update;
    bool flags;
    int unk08;
    void NiUpdateData_Constructor(float, bool, bool);
};
struct Node53
{
    Mesh53* NiNode_GetAtChecked(int);
    void NiAVObject_Update(Update53&);
    void UpdateProperties();
};
struct Config53
{
    int enabled;
    int unk04;
    void** sources;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    Texture53* primary[4];
    Texture53** textures[4];
};
struct TES53
{
    char GetUnk60Byte();
};
extern TES53* g_TES;
void* __cdecl memcpy(void*, const void*, unsigned int);
struct Worker53
{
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
    Config53* config;
    Node53* TESObjectLAND_GetQuadLandNode(int);
    void TESObjectLAND_DrawLandBorder(char);
    void TESObjectLAND_CreateLandscape(int);
    void TESObjectLAND_Attach3D();
    void TESObjectLAND_UpdateMesh(bool updatescene, int pL8);
};
void* __cdecl FormHeap_Allocate(unsigned int size);
void __cdecl OperatorDelete(void* memory);
struct TESObjectLAND_View16 : TESObjectLAND_View45 // src: XBOX_RETAIL_PDB 0x82357350 (old: LayerOwner53a940)
{
    void TESObjectLAND_RemoveTextureFromArrays(unsigned char quadrant, unsigned short layer);
    void TESObjectLAND_AdjustTextureArrays();
};
struct ShiftTableData
{
    int unk00[12];
    int* m_apiEntries[4];   // +0x30, each int[6]
    float** m_appfRows[4];  // +0x40, each float*[0x121] of float[6]
};
class ShiftTableOwner
{
  public:
    int unk00[10];
    ShiftTableData* m_pUserData;  // +0x28

    void TESObjectLAND_RemoveTextureFromArrays(unsigned char ucSlot, unsigned short usIndex);
};
struct xPoint3
{
    float x, y, z;
    xPoint3();
    xPoint3(float qpqRa, float qsSDDgz, float fZ);
    xPoint3 operator+(const xPoint3& kOther) const;
};
struct xPoint2
{
    float x, y;
    xPoint2(float qpqRa, float qsSDDgz);
    xPoint2 operator-(const xPoint2& kOther) const;
    float Length() const;
};
struct xCoordData
{
    float fX;
    float fY;
    float fCellX;
    float fCellY;
    int m_iGridPositionX;
    int m_iGridCoordinateY;
    int iCell;
    float fQuadX;
    float fQuadY;
    int iQuadX;
    int iQuadY;
    int iQuad;
    xPoint3 kPos;
    int iVertex;
    int aiVerts[3];
    bool bFlip;
    bool bUpper;
};
struct xLandData
{
    int m_iWordAt00;
    int m_iWordAt04;
};
int __cdecl xTruncate(float f);
struct xLand
{
    char _pad0[0x28];
    xLandData* m_pData;
    int GetCellX();
    int GetCellY();
    double GetBaseX();
    float GetBaseY();
    void GetVertex(int iCell, int iVertex, xPoint3& kOut);
    bool TESObjectLAND_GetCoordData(xCoordData& kData, const xPoint3& kPos, bool bRecurse);
};
struct Grass;
struct GrassNode
{
    Grass** GetItem();
    GrassNode* Next();
};
struct TextureGrass
{
    GrassNode* GetGrassList();
};
struct Grass
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual unsigned char v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual float v1b0();
    virtual void v1b4();
    virtual float v1b8();
    virtual void v1bc();
    virtual float v1c0();
    virtual void v1c4();
    virtual float v1c8();
    virtual void v1cc();
    virtual unsigned char v1d0();
    virtual void v1d4();
    virtual unsigned char v1d8();
    virtual void v1dc();
    virtual unsigned char v1e0();
    const char* GetModelFilePath();
    unsigned int GetId();
};
struct Sample
{
    const char* model;
    unsigned int id;
    float f08, f0c, f10, f14, f18;
    unsigned char b1c, b1d, b1e, b1f;
    float weights[9];
    Sample();
};
struct SampleMap
{
    int u00, u04, u08, u0c;
    void SetAt(int, Sample**);
};
struct TerrainData
{
    int u00, u04, u08, u0c, u10, u14, u18, u1c;
    TextureGrass* base[4];
    TextureGrass** layers[4];
    float** weights[4];
    int u50;
    SampleMap maps[4];
};
struct SampleSetting
{
    float* Float();
};
extern SampleSetting fTexturePctThreshold; // src: XBOX_RETAIL_PDB 0x83002cdc (old: g_011c9f38)
struct IntSetting
{
    int* Int();
};
extern IntSetting iMaxGrassTypesPerTexture, iGrassDensityEvalSize; // src: XBOX_RETAIL_PDB 0x83002cc4 (old: g_011c9f74)
extern unsigned long DAT_011c9f6c;
struct TerrainOwner
{
    int u00, u04, u08, u0c, u10, u14, u18, u1c, u20, u24;
    TerrainData* data;
    float TESObjectLAND_GetDefaultTexturePercent(unsigned char, unsigned short);
    bool TESObjectLAND_CalculateGrasParams();
};
struct NiPoint3_View234 // src: XBOX_DEBUG_PDB 0x824bfbe0 (old: Pt53d8f0)
{
    float x;
    float y;
    float z;
    NiPoint3_View234();
};
struct Edges53d8f0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct LandData53d8f0
{
    int unk00;
    NiPoint3_View234** normals;
    NiPoint3_View234** vertices;
};
struct TESObjectLAND_View // src: XBOX_DEBUG_PDB 0x826a2ae0 (old: Land53d8f0)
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
    LandData53d8f0* data;

    bool IsLoaded();
    void FindEdges(Edges53d8f0* pL8, int abForceLoad, int apLoaded);
    bool TestPoint(void* other, NiPoint3_View234* pt);
    void FixPoint(int quad, int index, NiPoint3_View234* pt, Edges53d8f0* edges);
    void SetFlag(bool value);
    void TESObjectLAND_SetLandNormals(Edges53d8f0* pL8, void* apCalcRect);
};
struct NormalPoint
{
    float x, y, z;
    NormalPoint operator-(const NormalPoint&) const;
    NormalPoint Cross(const NormalPoint&) const;
    NormalPoint& operator+=(const NormalPoint&);
};
extern NormalPoint NiPoint3_ZERO;
extern unsigned short* TESObjectLAND_pDefTriListBLOCK; // src: XBOX_RETAIL_PDB 0x8306a0a8 (old: DAT_011c9ee8)
void __cdecl NiPoint3_UnitizeVector(NormalPoint*);
void __cdecl NormalizePoints(NormalPoint*, int, int);
struct NormalData
{
    int unk00;
    NormalPoint** vertices;
    NormalPoint** normals;
    int unk0c;
    unsigned char** flags;
};
struct NormalLand : TESLandFlagsView
{
    int unk20;
    int unk24;
    NormalData* data;
    bool TESObjectLAND_VertexInRect(void*, const NormalPoint*);
    void TESObjectLAND_InvalidateNormals(void* apInvalidateRect);
};
struct LandVertex
{
    float x;
    float y;
    float z;
    LandVertex();
};
// LandCoord_tesland_od_variant_rtti_variant: local type (was include/LandCoord.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandCoord_tesland_od_variant_rtti_variant {
public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int cellIndex;
    float fracX;
    float fracY;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int vertex0;
    int vertex1;
    int vertex2;
    bool upperTriangle;
    bool swapAxes;
    unsigned char unk4E[2];
};
struct LandStandIn
{
    void GetVertex(int cell, int index, LandVertex* out);
    bool TESObjectLAND_GetLandHeight(LandCoord_tesland_od_variant_rtti_variant& coord, float& height);
};
extern const double DAT_010231b0;
extern const double DAT_010241b0;
struct LandData53f
{
    char pad00[0x18];
    NiPoint2 kHeight;
};
struct TESObjectLAND_View7 // src: XBOX_RETAIL_PDB 0x82354bd8 (old: FUN_0053f440_shell)
{
    char pad00[0x1c];
    unsigned int uiFlags;
    char pad20[8];
    LandData53f* pkData;

    float TESObjectLAND_GetDefaultWorldHeight();
    NiPoint2 TESObjectLAND_GetMinMaxBlockHeight(int iQuad);
    NiPoint2 TESObjectLAND_GetMinMaxLandHeight();
};

struct TESFile_View // src: XBOX_DEBUG_PDB 0x824a0bd0 (old: LandFile535d)
{
    TESFile_View* TESFile_GetThreadSafeFile();
    bool FindForm(void* form);
    unsigned char TESFile_GetTESForm_2();
    unsigned int GetOffset();
    bool SetOffset(unsigned int _uBlockOffset);
    int GetChunkID();
    unsigned int GetChunkSize();
    bool GetChunkData(void* pdata, unsigned int maxSize);
    bool TESFile_QEndian();
    bool GetNextChunk();
    const char* GetFilename();
};
struct TESWorldSpace_View12 // src: XBOX_RETAIL_PDB 0x823a0818 (old: LandWorld535d)
{
    bool TESWorldSpace_FindLandDataInFile(int aiX, int aiY, TESFile_View** apOutFile, unsigned int* aiOutOffset);
};
struct FILE_TEX_DATA_View // src: XBOX_DEBUG_PDB 0x826a4bf0 (old: LandTextureRecord535d)
{
    unsigned int formID;
    unsigned char quad7;
    unsigned char unused05;
    unsigned short bPlayerPlayerDead;
    void FILE_TEX_DATA_Endian();
};
struct LandNormal535d
{
    signed char x, y, z;
};
struct LandColor535d
{
    unsigned char r, g, b;
};
struct LandHeight535d
{
    float base;
    signed char delta[1089];
    unsigned char unused445, unused446, unused447;
    void QuestPerkEntryData_Endian();
};
struct LandWeight535d
{
    unsigned short vertex, unused02;
    float weight;
    void OBJ_WEAP_CRITICAL_Endian();
};
struct LandVector535d
{
    float x, y, z;
    void NiPoint3_Unitize_2();
};
struct hkReferencedObject_View5 // src: XBOX_RETAIL_PDB 0x8295efd0 (old: LandReference535d)
{
    void removeReference();
    void hkReferencedObject_addReference();
};
struct LandData535d
{
    int unk00;
    NiPoint3** vertices;
    LandVector535d** _cNormal;
    NiColorA** colors;
    int unk10;
    int unk14;
    NiPoint2 heightRange;
    TESLandTexture* baseTextures[4];
    TESLandTexture** textures[4];
    void* oldWeightsB[4];
    hkReferencedObject_View5* reference;
    int unk54, unk58, unk5c, unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    float centerHeight;
};
struct LandCell535d
{
    int TESObjectCELL_GetDataY();
    int TESObjectCELL_GetDataX();
};
TESForm* TESForm_GetFormByNumericID(unsigned int);
void TESForm_AddCompileIndex(unsigned int*, TESFile_View*);
void MessageHandler_IncDisableWarningCount(bool);
extern const char DAT_01015890[];
extern const char DAT_0102e170[], DAT_0102e120[], DAT_0102e0dc[], DAT_0102e088[], DAT_0102e038[], DAT_0102dfe8[];
extern float DAT_011c9ec4[4], DAT_011c9eb4[4];
struct LandOwner535d : public TESLandFlagsView
{
    int unk20;
    NiPointer<QueuedFile> queued;
    LandData535d* data;
    bool TESObjectLAND_GetLandRemapped();
    TESFile_View* GetFile(int aiIndex);
    TESWorldSpace_View12* TESObjectLAND_GetWorldSpace();
    int TESObjectLAND_GetCellX();
    int TESObjectLAND_GetCellY();
    LandCell535d* BGSSaveFormBuffer_GetForm();
    unsigned int TESForm_GetFormID();
    void TESObjectLAND_ReadMoppCodeFromBuffer(void*, unsigned int, hkReferencedObject_View5**);
    void TESObjectLAND_SetGoodMopp(bool);
    void TESObjectLAND_SetTexturePercent(unsigned char, unsigned short, unsigned short, float);
    void TESObjectLAND_AdjustTextureArrays();
    bool TESObjectLAND_LoadVerticesIntoArrays();
};
// @fnv 0x00535d00
// src: XBOX_PDB 0x00535d00
// pdb: TESObjectLAND::LoadVerticesIntoArrays | TESLand.obj | retail, upstream name already matches, high
// pdb locals: j, loadednorms, ifindoffset, loadedhgt, ilastblock, bfailed, pfindfile, ilasttexindex, i, pFile, badjusttextures, formid, pworld, tempdata, pbuffer, ibuffersize, verts, lastheight, hgts, orig, height, curvert, x, y ...
bool LandOwner535d::TESObjectLAND_LoadVerticesIntoArrays()
{
    if (TESPackage_GetLockDoorsAtStart())
        return true;
    int quad7 = -1;
    int bPlayerPlayerDead = -1;
    bool failedActor_2 = false;
    TESFile_View* _fileIndex = 0;
    unsigned int _uBlockOffset = 0;
    if (!TESObjectLAND_GetLandRemapped())
    {
        if (!(flags & 1) && !(flags & 2) && !(flags & 4))
            return true;
        _fileIndex = GetFile(-1)->TESFile_GetThreadSafeFile();
        if (!_fileIndex->FindForm(this))
            failedActor_2 = true;
        if (!failedActor_2)
        {
            unsigned char formType = _fileIndex->TESFile_GetTESForm_2();
            if (formType != 0x42)
                failedActor_2 = true;
        }
        if (!failedActor_2)
            _uBlockOffset = _fileIndex->GetOffset();
    }
    else
    {
        TESWorldSpace_View12* world = TESObjectLAND_GetWorldSpace();
        if (!world || !world->TESWorldSpace_FindLandDataInFile(TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), &_fileIndex, &_uBlockOffset))
            return true;
    }
    if (failedActor_2)
    {
        MessageHandler_IncDisableWarningCount(false);
        FNV_Warning(DAT_0102e170, TESForm_GetFormID(), BGSSaveFormBuffer_GetForm()->TESObjectCELL_GetDataX(), BGSSaveFormBuffer_GetForm()->TESObjectCELL_GetDataY(),
                    _fileIndex ? _fileIndex->GetFilename() : DAT_01015890);
        MessageHandler_IncDisableWarningCount(true);
        return false;
    }
    TESFile_View* _streamSize = _fileIndex;
    if (!_streamSize->SetOffset(_uBlockOffset))
        return false;
    bool _tilesHeight = false;
    bool _cNormal = false;
    bool loc1ac = false;
    int Diff6, ProjectedLoc8;
    do
    {
        switch (_streamSize->GetChunkID())
        {
        case 0x41544144:
            if (TESObjectLAND_GetLandRemapped())
            {
                unsigned int loadedFlags;
                _streamSize->GetChunkData(&loadedFlags, 4);
                if (_streamSize->TESFile_QEndian())
                    QuestPerkEntryData_Endian(&loadedFlags);
                loadedFlags &= 7;
                flags &= ~7;
                flags |= loadedFlags;
            }
            break;
        case 0x4443504d: {
            unsigned int size = _streamSize->GetChunkSize();
            unsigned char* buffer = new unsigned char[size];
            _streamSize->GetChunkData(buffer, size);
            if (data->reference)
            {
                data->reference->removeReference();
                data->reference = 0;
            }
            TESObjectLAND_ReadMoppCodeFromBuffer(buffer, size, &data->reference);
            if (data->reference)
            {
                data->reference->hkReferencedObject_addReference();
                TESObjectLAND_SetGoodMopp(true);
            }
            delete[] buffer;
        }
        break;
        case 0x54474856:
            if (flags & 1)
            {
                LandHeight535d record;
                _streamSize->GetChunkData(&record, sizeof(record));
                if (_streamSize->TESFile_QEndian())
                    record.QuestPerkEntryData_Endian();
                data->heightRange = NiPoint2(DAT_01016970, DAT_01015f5c);
                float _pMPrev = record.base;
                float height[1089];
                for (Diff6 = 0; Diff6 < 1089; Diff6++)
                {
                    height[Diff6] = record.delta[Diff6] + _pMPrev;
                    if ((Diff6 + 1) % 33 == 0)
                        _pMPrev = height[Diff6 - 32];
                    else
                        _pMPrev = height[Diff6];
                }
                for (Diff6 = 0; Diff6 < 4; Diff6++)
                {
                    int start = (Diff6 / 2 * 16) * 33 + (Diff6 % 2 * 16);
                    for (ProjectedLoc8 = 0; ProjectedLoc8 < 289; ProjectedLoc8++)
                    {
                        int x = ProjectedLoc8 % 17;
                        int y = ProjectedLoc8 / 17;
                        int index = start + y * 33 + x;
                        float z = float(TruncateFloatToInt(height[index]) * 8);
                        data->vertices[Diff6][ProjectedLoc8].x = (x * 128) + DAT_011c9ec4[Diff6];
                        data->vertices[Diff6][ProjectedLoc8].y = (y * 128) + DAT_011c9eb4[Diff6];
                        data->vertices[Diff6][ProjectedLoc8].z = z;
                        if (z < data->heightRange.x)
                            data->heightRange.x = z;
                        else if (z > data->heightRange.y)
                            data->heightRange.y = z;
                    }
                }
                data->centerHeight = (data->heightRange.x + data->heightRange.y) * 0.5f;
                for (Diff6 = 0; Diff6 < 4; Diff6++)
                    for (ProjectedLoc8 = 0; ProjectedLoc8 < 289; ProjectedLoc8++)
                        data->vertices[Diff6][ProjectedLoc8].z =
                            data->vertices[Diff6][ProjectedLoc8].z - data->centerHeight;
                _tilesHeight = true;
            }
            break;
        case 0x4c4d4e56:
            if (flags & 1)
            {
                LandNormal535d record[1089];
                _streamSize->GetChunkData(record, sizeof(record));
                for (Diff6 = 0; Diff6 < 4; Diff6++)
                {
                    int start = (Diff6 / 2 * 16) * 33 + (Diff6 % 2 * 16);
                    for (ProjectedLoc8 = 0; ProjectedLoc8 < 289; ProjectedLoc8++)
                    {
                        int index = start + (ProjectedLoc8 / 17) * 33 + ProjectedLoc8 % 17;
                        data->_cNormal[Diff6][ProjectedLoc8].x = record[index].x / 127.0f;
                        data->_cNormal[Diff6][ProjectedLoc8].y = record[index].y / 127.0f;
                        data->_cNormal[Diff6][ProjectedLoc8].z = record[index].z / 127.0f;
                        data->_cNormal[Diff6][ProjectedLoc8].NiPoint3_Unitize_2();
                    }
                }
                _cNormal = true;
            }
            break;
        case 0x524c4356:
            if (flags & 2)
            {
                LandColor535d record[1089];
                _streamSize->GetChunkData(record, sizeof(record));
                for (Diff6 = 0; Diff6 < 4; Diff6++)
                {
                    int start = (Diff6 / 2 * 16) * 33 + (Diff6 % 2 * 16);
                    for (ProjectedLoc8 = 0; ProjectedLoc8 < 289; ProjectedLoc8++)
                    {
                        int index = start + (ProjectedLoc8 / 17) * 33 + ProjectedLoc8 % 17;
                        data->colors[Diff6][ProjectedLoc8] = NiColorA(
                            record[index].r / 255.0, record[index].g / 255.0, record[index].b / 255.0, 1.0f);
                    }
                }
            }
            break;
        case 0x54585442:
            if (flags & 4)
            {
                FILE_TEX_DATA_View record;
                ourMemset(&record, 0, sizeof(record));
                _streamSize->GetChunkData(&record, sizeof(record));
                if (_streamSize->TESFile_QEndian())
                    record.FILE_TEX_DATA_Endian();
                TESForm_AddCompileIndex(&record.formID, _streamSize);
                data->baseTextures[record.quad7] = dynamic_cast<TESLandTexture*>(TESForm_GetFormByNumericID(record.formID));
                if (!data->baseTextures[record.quad7])
                {
                    FNV_Warning(DAT_0102e120, TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), record.formID, record.quad7);
                    loc1ac = true;
                }
                else
                {
                    TESLandTexture* _strEyeTexture = data->baseTextures[record.quad7];
                    if (!queued)
                        queued = new QueuedFile(5);
                    _strEyeTexture->AddLandRef(5, static_cast<QueuedFile*>(queued));
                }
            }
            break;
        case 0x54585441:
            if (flags & 4)
            {
                FILE_TEX_DATA_View record;
                ourMemset(&record, 0, sizeof(record));
                _streamSize->GetChunkData(&record, sizeof(record));
                if (_streamSize->TESFile_QEndian())
                    record.FILE_TEX_DATA_Endian();
                if (record.bPlayerPlayerDead > 5)
                {
                    FNV_Warning(DAT_0102e0dc, TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), record.bPlayerPlayerDead, record.quad7);
                    record.bPlayerPlayerDead = 5;
                    loc1ac = true;
                }
                TESLandTexture* _strEyeTexture = 0;
                if (record.formID)
                {
                    TESForm_AddCompileIndex(&record.formID, _streamSize);
                    _strEyeTexture = dynamic_cast<TESLandTexture*>(TESForm_GetFormByNumericID(record.formID));
                    if (!_strEyeTexture)
                    {
                        FNV_Warning(DAT_0102e088, TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), record.formID, record.quad7);
                        loc1ac = true;
                    }
                }
                else
                    _strEyeTexture = (TESLandTexture*)TESLandTexture_GetDefaultTexture();
                data->textures[record.quad7][record.bPlayerPlayerDead] = _strEyeTexture;
                if (_strEyeTexture)
                {
                    if (!queued)
                        queued = new QueuedFile(5);
                    _strEyeTexture->AddLandRef(5, static_cast<QueuedFile*>(queued));
                }
                quad7 = record.quad7;
                bPlayerPlayerDead = record.bPlayerPlayerDead;
            }
            break;
        case 0x54585456:
            if (flags & 4)
            {
                if (quad7 >= 0 && bPlayerPlayerDead >= 0)
                {
                    unsigned int size = _streamSize->GetChunkSize();
                    if (size % 8 == 0)
                    {
                        LandWeight535d* oldWeightsB = (LandWeight535d*)operator new(size);
                        _streamSize->GetChunkData(oldWeightsB, size);
                        unsigned int count = size >> 3;
                        for (unsigned int k = 0; k < count; k++)
                        {
                            if (_streamSize->TESFile_QEndian())
                                oldWeightsB[k].OBJ_WEAP_CRITICAL_Endian();
                            TESObjectLAND_SetTexturePercent((unsigned char)quad7, oldWeightsB[k].vertex, (unsigned short)bPlayerPlayerDead,
                                         oldWeightsB[k].weight);
                        }
                        operator delete(oldWeightsB);
                        oldWeightsB = 0;
                    }
                    else
                    {
                        FNV_Warning(DAT_0102e038, TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), _streamSize->GetFilename());
                        loc1ac = true;
                    }
                }
                quad7 = -1;
                bPlayerPlayerDead = -1;
            }
            break;
        }
    } while (_streamSize->GetNextChunk());
    if (loc1ac)
        TESObjectLAND_AdjustTextureArrays();
    if (_tilesHeight && !_cNormal)
        FNV_Warning(DAT_0102dfe8, TESObjectLAND_GetCellX(), TESObjectLAND_GetCellY(), _streamSize->GetFilename());
    return true;
}
