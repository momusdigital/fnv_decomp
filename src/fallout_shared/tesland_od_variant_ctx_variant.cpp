// fallout_shared/tesland_od_variant_ctx_variant.cpp: GeometryOwner (2 functions)

#include <string.h>
#include "../../include/AutoMemContext.h"
#include "../../include/BGSQuestObjective.h"
#include "../../include/BGSTextureSet.h"
#include "../../include/BSAudio.h"
#include "../../include/Bound.h"
#include "../../include/Data.h"
#include "../../include/MagicCaster.h"
#include "../../include/NiAdditionalGeometryData.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiNode.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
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
// In-class bodies of the former NiPoint3_ext stand-in.
inline NiPoint3::NiPoint3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& kRhs) const
{
    return NiPoint3(x - kRhs.x, y - kRhs.y, z - kRhs.z);
}
inline NiPoint3 NiPoint3::operator+(const NiPoint3& kRhs) const
{
    return NiPoint3(x + kRhs.x, y + kRhs.y, z + kRhs.z);
}
inline float NiPoint3::operator*(const NiPoint3& point) const
{
    return x * point.x + y * point.y + z * point.z;
}
inline NiPoint3 operator*(float scalar, const NiPoint3& point)
{
    return NiPoint3(scalar * point.x, scalar * point.y, scalar * point.z);
}
#include "../../include/NiPoint3.h"
#include "../../include/NiTimeController.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiColorA.h"
#include "../../include/ShadowSceneNode.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectLAND.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/TESRaceForm.h"
#include "../../include/NiPoint3.h"
// tesland_od_variant_ctx_variant.cpp: context variant of src/fallout_shared/tesland_od_variant.cpp: its stripped skeleton, as these functions were checked
// against, for verified matches whose own declarations clash with the unit's current types.
// src/fallout_shared/tesland_od_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/tesland.cpp functions whose prologue its flags cannot
// produce (ebp frame in an /O2 unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.
#include "tesland_decls.h"
#pragma optimize("",off)
int TruncateFloatToInt(float value);
void __cdecl Deallocate(void*);
struct DestroyTESObjectLAND_holder {
    void __thiscall TESObjectLAND_View();
};
struct ScalarDeletingDestructor_Class_00533210 {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct CellH {
    int GetCellGridX();
};
struct GetCellX_Class {
    int TESObjectLAND_GetCellX();
};
struct GetWorldCellX_Class {
    int TESObjectLAND_GetCellX();
    float TESObjectLAND_GetWorldCellX();
};
struct GetWorldCellY_Class {
    int GetCellY_Class();
    double TESObjectLAND_GetWorldCellY();
};
struct GetWorldSpace_Class {
    int m_auiShapeKeys[8];
    TESObjectREFR* m_pDoor;
    TESWorldSpace* TESObjectLAND_GetWorldSpace();
};
struct TESObjectLAND_GetLandRemapped_Class {
    bool TESObjectLAND_GetLandRemapped();
};
struct TESObjectLAND_SetLandRemapped_Class {
    void TESObjectLAND_SetLandRemapped(bool set);
};
struct TESObjectLAND_SetGoodMopp_Class {
    void TESObjectLAND_SetGoodMopp(bool set);
};
struct TESObjectLAND_HasGoodNormals_Class {
    bool TESObjectLAND_HasGoodNormals();
};
struct SetFlag_Class {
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

struct NiGeometryDataIteratorNiPoint3_Get_Class { char* m_pkDeltas; unsigned int stride; void NiGeometryDataIteratorNiPoint3_Get(unsigned int index, NiPoint3& vertex); };
template<int> struct EndianSizeTag {};
void BSEndian(int*, EndianSizeTag<2>);
void BSEndian(unsigned short*, EndianSizeTag<2>);
struct Swap_Class {
    void Swap_00535a60();
};
extern int g_landShared0_011c9f04;
int TESLandTexture_GetDefaultTexture();
extern "C" void __cdecl _Deallocate(void*);
struct DeleteLoadedLandData_Class {
    void __thiscall TESObjectLAND_LoadedLandData();
    void* __thiscall DeleteLoadedLandData(unsigned int flags);
};
extern const char* const BSPackedAdditionalGeometryData_ms_RTTI_arg1;
struct NiAdditionalGeometryData_GetRTTI_Class
{
    const char* const* NiAdditionalGeometryData_GetRTTI();
};
struct NiAdditionalGeometryData_holder { void NiAdditionalGeometryData_dtor(); };
void __cdecl operator delete(void* p, unsigned int size);

struct DestroyGeometryDataPointer_Class {
    void DestroyGeometryDataPointer();
    void ForwardToFieldUpdate();
};
extern "C" void* BSPackedAdditionalGeometryData_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4aac (old: DAT_011f4aac/g_011f4aac)
struct BSPackedAdditionalGeometryData_GetRTTI_Class {
    void* __thiscall BSPackedAdditionalGeometryData_GetRTTI();
};
struct BSPackedAdditionalGeometryData_View {
    void BSPackedAdditionalGeometryData();
    void* ScalarDeletingDestructor(unsigned int flags);
    static void operator delete(void* p, unsigned int size);
};
struct QuantityData { void SetQuantity(unsigned int); };

#include "../../include/TESConditionItem.h"
struct TESQuest;

struct NiVBChip { char _pad[24]; int _m18; int _m1c; NiVBChip* NiVBChip_NiVBChip(); };
struct SetQuantity_Class {
    unsigned int quantity;
    void SetQuantity(unsigned int value);
};
struct hkBaseObject {
    void __fastcall SetVtable();
};
extern int getVtablehkReferencedObject;
struct hkReferencedObject {
    int* m_vtbl;
    void __fastcall hkReferencedObject_Destruct();
};
struct B1 { virtual ~B1(); void* ScalarDeletingDestructor(unsigned int); };
void __cdecl FreeHavokReferencedObject(void*);
extern "C" void __cdecl ConstructHkBaseObject_Class();
extern int getVtablehkReferencedObject;
struct ConstructHkReferencedObject_Class_00538ef0 {
    void* m_ppVirtualMethodTable;
    int m_kPointA;
    int m_kPointB;
    void ConstructHkBaseObject_Class();
    void* ConstructHkReferencedObject();
};
extern int hkBaseObject_vtable;
struct ConstructHkBaseObject_Class {
    int* p;
    ConstructHkBaseObject_Class();
};
void __cdecl FreeHavokReferencedObject(void*);
struct DeleteThis_Class {
    void __thiscall hkpMoppCode();
    void* __thiscall DeleteThis(unsigned int flags);
};
struct TESObjectLAND_IsLandAltered_Class {
    char m_00[0x1c];
    int m_1c;
    bool TESObjectLAND_IsLandAltered();
};
struct TESObjectLAND_MarkLoaded_Class {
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
struct ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 g_kNiBinaryExtraDataRTTI;
struct NiBinaryExtraData_GetRTTI_Class
{
    ConstructRtti_GlobalObjectO2* NiBinaryExtraData_GetRTTI();
};
void __cdecl operator delete(void* p, unsigned int size);
struct Destruct_Class {
    void __thiscall Destruct();
};
struct ScalarDeletingDestructor_Class : public Destruct_Class {
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct NiBinaryExtraData_SetValue_Class {
    void __thiscall NiBinaryExtraData_SetValue(int a, int b);
};
struct COORD_DATA {
    NiPoint3 m0;
    char _p1[7];
    NiPoint3 m1;
    char _p2[19];
    NiPoint3 m2;
    char _p3[19];
    NiPoint3 m3;
    COORD_DATA();
};
struct TESObjectLAND_SetTexture_Class {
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
struct GetTextureUsePercent_Class {
    int __thiscall TESObjectLAND_GetTexture(unsigned char, unsigned short);
    float __thiscall TESObjectLAND_GetTexturePercent(unsigned char, unsigned short, unsigned short);
    float __thiscall TESObjectLAND_GetTextureUsePercent(unsigned char acBlock, unsigned short asTexIndex);
};
struct ConstructRegisteredFloatSetting_GlobalObject {
    float* Float();
};
extern ConstructRegisteredFloatSetting_GlobalObject fWaveOffsetRange;
float TESGrass_GetWaveOffsetRange();
struct TESGrassAreaParam {
    void ConstructWithUnitScale();
    TESGrassAreaParam* Init();
};
struct Buf50
{
    int m00; int m04; int m08; int m0C; int m10; int m14; int m18; int m1C;
    int m20; int m24; int m28; int m2C; int m30; int m34; int m38; int m3C;
    int m40; int m44; int m48; int m4C;
    void COORD_DATA();
};
struct Owner
{
    bool TESObjectLAND_GetCoordData(Buf50*, int, int);
    bool TESObjectLAND_GetLandNormal(Buf50*, int, int);
    bool TESObjectLAND_GetLandNormal(int, int, int);
};
struct GetNormals_Class {
    int __thiscall TESObjectLAND_GetNormalArray();
};
struct COORD_DATA_Tmp {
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
    void COORD_DATA();
};
struct TESObjectLAND_IsNormalSet_0_Class {
    bool TESObjectLAND_GetCoordData(COORD_DATA_Tmp* cdata, int coord, int forcetovertex);
    bool TESObjectLAND_IsNormalSet(int a, int b);
    bool TESObjectLAND_IsNormalSet_0(int a);
};
struct IsNormalSet_Class {
    void* m_p; // +0x00
    void* m_q; // +0x04
    void* m_r; // +0x08
    void* m_s; // +0x0c
    void* m_t; // +0x10
    void* m_u; // +0x14
    void* m_v; // +0x18
    void* m_w; // +0x1c
    void* m_uiX; // +0x20
    void* m_uiY; // +0x24
    void* m_uiZ; // +0x28
    unsigned char TESObjectLAND_IsNormalSet(int index, int offset);
};
struct NiAVObject;

struct TESObjectLAND_Param { unsigned char _pad[0x18]; unsigned int idx; };
struct TESObjectLAND_Holder { unsigned char _pad[0x28]; NiNode*** fld28; NiAVObject* TESObjectLAND_GetGeometry(TESObjectLAND_Param*); };
#include "../../include/LandscapeColorData.h"

struct QueuedFile;

struct TESLandTexture_View {
    void TESLandTexture_QueueTexture(int aePriority, QueuedFile* apParent);
};
struct TESLandTexture_GetSpecularExponent_Class {
    char TESLandTexture_GetSpecularExponent();
};
struct BGSTextureSet_GetAsShaderTextureSet_Class { void* BGSTextureSet_GetAsShaderTextureSet(); };
struct bhkWorld_Param {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
	virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
	virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual bool v40();
};
struct bhkWorld_View {
	bool bhkWorld_RemoveBody(bhkWorld_Param* p);
};

BSAudio* hkMemoryRouter_getInstance_00c85750();
struct Topic
{
    virtual void f0() {}
    virtual void f1() {}
    virtual void Method(void* a, unsigned int b) {}
};
struct Prm
{
    char pad[4];
    unsigned short val;
};
void FreeHavokReferencedObject(Prm* p);
struct TESObjectLAND_GetDefaultTexture_Inner
{
    char pad[32];
    void* arr[4];
};
struct TESObjectLAND_GetDefaultTexture_Outer
{
    char pad[40];
    TESObjectLAND_GetDefaultTexture_Inner* ptr;
    void* TESObjectLAND_GetDefaultTexture(unsigned char index);
};
struct TESObjectLAND_GetTexture_Mid {
    unsigned char pad[0x30];
    int* arr[4];
};
struct TESObjectLAND_GetTexture_Holder {
    unsigned char pad[0x28];
    TESObjectLAND_GetTexture_Mid* p;
    int TESObjectLAND_GetTexture(unsigned char, unsigned short);
};
extern float g_fMaxFallDistance80F_01015f5c;
struct GetMainTexture_Class_0053a630 : public GetTextureUsePercent_Class {
    int GetMainTexture(unsigned char acBlock, unsigned short asVertIndex);
};
struct A51BF0Base {
    static void* operator new(unsigned int); static void operator delete(void*, unsigned int);
};
struct ShadowSceneNode_View : A51BF0Base {
    char _pad[0x18];
    int _m18;
    int _m1c;
    NiVBChip* NiVBChip_NiVBChip();
    void SetQuantity(unsigned int);
    void Initialize(unsigned int);
    void SetFlags(unsigned int);
    void SetSelectedMagicItem(int);
    void SetObjectType(int);
    void SetOwner(TESQuest*);
    ShadowSceneNode_View();
};
void* NiVBChip_Create(unsigned int a, unsigned int b, unsigned int c, int d, int e);
struct CastTargetShape_Class
{
    void _FNV_GetObjectReference();
};
struct GetSaveParentCell_Class
{
    void TESObjectLAND_GetSaveParentCell();
};
extern int TESObjectLAND_vtable_0102dcd4;
extern int TESObjectLAND_vtable;
extern unsigned char g_landBuffersReady_011c9efc;
extern int g_landRefCount_011c9f00;
void __cdecl TESObjectLAND_InitializeStatics();
void __cdecl ourMemset(void* p, int value, unsigned int size);
struct TESForm_Class {
    void* m_vt;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    TESForm_Class();
    ~TESForm_Class();
};
struct InitVtable_Class {
    void* m_vt;
    InitVtable_Class();
};
struct SetObjectAndAddReference_Class_00528cb0 {
    int m_00;
    SetObjectAndAddReference_Class_00528cb0(int value);
    ~SetObjectAndAddReference_Class_00528cb0();
};
struct TESObjectLAND_Class : TESForm_Class {
    InitVtable_Class m_18;
    int m_1c;
    int m_20;
    SetObjectAndAddReference_Class_00528cb0 m_24;
    int m_28;

    TESObjectLAND_Class();
    void SetFormType_004f15a0(int value);
};

bool IsLandLoadBlocked();
struct TESFile;
// LandData_tesland_od_variant_ctx_variant: local type (was include/LandData.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandData_tesland_od_variant_ctx_variant
{
public:
    int unk00;
};
struct LandForm : TESLandFlagsView {
    int unk20;
    int unk24;
    LandData_tesland_od_variant_ctx_variant* unk28;

    bool TESObjectLAND_LoadVertices(bool abLoad3D);
    bool IsLoaded();
    TESFile* GetFile(int aiIndex);
    void SetLoadState(bool value);
    bool ReadTypedData();
    void SetDataLoaded(bool value);
    void Finish();
};
struct ImageSpaceManager_View {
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
    ~ImageSpaceManager_View();
};
struct DestroyRemoveAllList_Class {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    ~DestroyRemoveAllList_Class();
};
struct TESObjectLAND_LoadedLandData {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    ImageSpaceManager_View m_14;
    DestroyRemoveAllList_Class m_54[4];
    ImageSpaceManager_View m_94;

    ~TESObjectLAND_LoadedLandData();
};
class D40NiObject {
public:
    virtual ~D40NiObject();

    int m_uiRefCount;
};
class BSPackedAdditionalGeometryData : public D40NiObject {
public:
    virtual ~BSPackedAdditionalGeometryData();
};
int TruncateFloatToInt(float value);
bool TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(unsigned int fourcc, void* buf, unsigned int size);
void __cdecl TESForm_AddChunkArray(unsigned int aeChunkID, void* apData, unsigned int aiSize);
int __cdecl ConvertFloatToInt(int v);
void __cdecl FNV_Warning(const char* fmt, ...);
void __cdecl TESForm_CompressSaveBuffer();
int TESLandTexture_GetDefaultTexture();
void __fastcall QuestPerkEntryData_Endian(void* p);
struct GetFormID_Class_0084e3a0 { int GetFormID_0084e3a0_2(); };
struct OBJ_WEAP_CRITICAL { void OBJ_WEAP_CRITICAL_Endian(); };
struct StartForm_Class { void BeginFormRecord(); };
struct CloseForm_Class { void FinishFormRecord(); };
extern double kDouble_127;
extern double g_d255;
extern double _gModifierZero_01012060;

// Terrain render arrays at +0x04/+0x08/+0x0c and quadrant tables at +0x20/+0x30/+0x40, unlike Data's skill/category record.
struct TerrainRenderArrays {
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
struct TESObjectLAND_BigBuf {
    float m_00;
    char m_04[1092];
};
struct TESObjectLAND_X {
    int m_00;
    unsigned char m_04;
    unsigned char m_05;
    unsigned short m_06;
};
struct TESObjectLAND_Entry {
    unsigned short m_00;
    unsigned short m_02;
    float m_04;
};
struct ForceGoodNormals_Class { void TESObjectLAND_ForceGoodNormals(); };
struct AdjustTextureArrays_Class { void TESObjectLAND_AdjustTextureArrays(); };
struct Save_Class {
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
    TerrainRenderArrays* m_28;
    void TESObjectLAND_Save();
};
struct Base8ef0 { virtual void v0(); int a; int b; int c; Base8ef0(); ~Base8ef0(); };
struct MA { int x[4]; MA(); void Go(); };
struct MB { int x[3]; MB(); ~MB(); };
struct MC { int x[4]; MC(); void Fin(int); };
struct hkpMoppCode_View : Base8ef0 {
    MA a; MB b; MC c;
    hkpMoppCode_View();
    virtual void v0();
};
extern void* kGroupFormType_01187020;
struct TESObjectLAND_Arg {
    void* unk00;
    int unk04;
    int unk08;
    unsigned int unk0c;
};
struct TESForm_View {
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
    virtual bool vfn44(TESObjectLAND_Arg* a, bool b, bool c);
    bool TESForm_FormIDMatchesWithoutIndex(int id);
};
struct BelongsInGroup_Owner {
    TESForm_View* BGSSaveFormBuffer_GetForm();
    bool TESObjectLAND_BelongsInGroup(TESObjectLAND_Arg* apGroupFORM, bool abAllowParentGroups, bool abCurrentOnly);
};

struct Texture960 {Texture960* NiAVObject_GetParent();void* BGSTextureSet_GetAsShaderTextureSet();unsigned char TESLandTexture_GetSpecularExponent();};
struct Property960 {virtual void v000();virtual void v004();virtual void v008();virtual void v00c();virtual void v010();virtual void v014();virtual void v018();virtual void v01c();virtual void v020();virtual void v024();virtual void v028();virtual void v02c();virtual void v030();virtual void v034();virtual void v038();virtual void v03c();virtual void v040();virtual void v044();virtual void v048();virtual void v04c();virtual void v050();virtual void v054();virtual void v058();virtual void v05c();virtual void v060();virtual void v064();virtual void v068();virtual void v06c();virtual void v070();virtual void v074();virtual void v078();virtual void v07c();virtual void v080();virtual void v084();virtual void v088();virtual void v08c();virtual void v090();virtual void v094();virtual void v098();virtual void v09c();virtual void v0a0();virtual void v0a4();virtual void v0a8();virtual void v0ac();virtual void v0b0();virtual void v0b4();virtual void v0b8();virtual void v0bc();virtual void v0c0();virtual void v0c4();virtual void v0c8();virtual void v0cc();virtual void v0d0();virtual void* vd4(void*);unsigned unk004;unsigned unk008;unsigned unk00c;unsigned unk010;unsigned unk014;unsigned unk018;unsigned unk01c;unsigned unk020;unsigned unk024;unsigned unk028;unsigned unk02c;unsigned unk030;unsigned unk034;unsigned unk038;unsigned unk03c;unsigned unk040;unsigned unk044;unsigned unk048;unsigned unk04c;unsigned unk050;unsigned unk054;unsigned unk058;unsigned unk05c;unsigned unk060;unsigned unk064;unsigned unk068;unsigned unk06c;unsigned unk070;unsigned unk074;unsigned unk078;unsigned unk07c;unsigned unk080;unsigned unk084;unsigned unk088;unsigned unk08c;unsigned unk090;unsigned unk094;unsigned unk098;unsigned unk09c;unsigned unk0a0;unsigned unk0a4;unsigned unk0a8;unsigned unk0ac;unsigned unk0b0;unsigned unk0b4;unsigned unk0b8;unsigned unk0bc;unsigned unk0c0;unsigned unk0c4;unsigned unk0c8;unsigned unk0cc;unsigned unk0d0;unsigned unk0d4;unsigned unk0d8;unsigned unk0dc;unsigned unk0e0;unsigned unk0e4;unsigned unk0e8;unsigned unk0ec;unsigned unk0f0;unsigned unk0f4;unsigned unk0f8;unsigned unk0fc;unsigned unk100;Property960();static void* operator new(unsigned); static void operator delete(void*, unsigned int);void SetPackageObjectType(int);void BSShaderPPLightingProperty_SetLandscapeTextureSet(int,void*);void BSShaderPPLightingProperty_SetLandscapeSpecularExponents(unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,int,int,int);void BSShaderPPLightingProperty_StoreExtraDataPointers(void*);};
struct Binary960 {unsigned unk00,unk04,unk08,unk0c,unk10;Binary960(unsigned,unsigned char*);static void* operator new(unsigned); static void operator delete(void*, unsigned int);};
const char* __cdecl BSShaderManager_GetTexPercTag();
struct Geometry960 {void NiGeometry_SetAdditionalGeometryData(void*);void NiAVObject_AttachProperty(Property960*);};
struct Node960 {void NiObjectNET_AddExtraData(const char*,Binary960*);Geometry960* NiNode_GetAtChecked(unsigned);};
void* __cdecl BSShaderManager_CreateTangentSpaceSimple(Geometry960*);
void __cdecl PrepareObject(Node960*,int,int);
// Terrain nodes/colors and quadrant texture/layer arrays at +0x20/+0x30, unlike Data's skill/category record.
struct TerrainMaterialArrays {Node960** nodes;unsigned unk04,unk08;NiColorA** colors;unsigned unk10,unk14,unk18,unk1c;Texture960* base[4];Texture960** layers[4];unsigned char** binary[4];};
struct Host960 {unsigned unk00,unk04,unk08,unk0c,unk10,unk14,unk18,flags,unk20,unk24;TerrainMaterialArrays* data;void TESObjectLAND_MarkLoaded(bool);bool TESObjectLAND_InitLandscape();};
void __cdecl NiFree(void* pvMem);
class B53A000ExtraData {
public:
    virtual ~B53A000ExtraData();

    int m_iRefCount;
    const char* m_kName;
};
class NiBinaryExtraData : public B53A000ExtraData {
public:
    virtual ~NiBinaryExtraData();

    void* m_pResource;
};
struct COORD_DATA_LocalObj {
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
    void COORD_DATA();
};
struct GetMainTexture_Class {
    bool TESObjectLAND_GetCoordData(COORD_DATA_LocalObj* cdata, int coord, int forcetovertex);
    int GetMainTexture(unsigned char acBlock, unsigned short asVertIndex);
    int TESObjectLAND_GetMainTexture(int aCoord);
};
struct TESObjectLAND_GetDefaultTexturePercent_Tbl {
    char pad[0x40];
    float** arr[4];
};
struct TESObjectLAND_GetDefaultTexturePercent_Class {
    char pad[0x28];
    TESObjectLAND_GetDefaultTexturePercent_Tbl* m_28;
    float TESObjectLAND_GetDefaultTexturePercent(unsigned char a, unsigned short b);
};
struct TESObjectLAND_GetTexturePercent_Row {
    float* cells[0x121];
};
struct TESObjectLAND_GetTexturePercent_Mid {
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
struct TESObjectLAND_GetTexturePercent_Class {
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
    TESObjectLAND_GetTexturePercent_Mid* m_28;
    float TESObjectLAND_GetTexturePercent(unsigned char type, unsigned short id, unsigned short idx);
};
extern "C" double gModifierZero;
struct C53A8A0Data {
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
class C53A8A0Owner {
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
struct TESObjectLAND_WeightTables {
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
struct TESObjectLAND_Owner : public GetTextureUsePercent_Class {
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
    TESObjectLAND_WeightTables* tables;
    void TESObjectLAND_SetNewDefaultTexture(unsigned char acBlock, unsigned short asNewDefaultIndex);
};
extern float kFloat_4096_01017a3c;
struct TESObjectLAND_FNv_Point {
    float x;
    float y;
    float z;
    void GetItem_Class_006815c0();
};
struct TESObjectLAND_FNv_Source {
    int TESObjectLAND_GetCellX();
    int GetCellY_Class();
    TESObjectLAND_FNv_Point* TESObjectLAND_GetVertexLocation(TESObjectLAND_FNv_Point* output, unsigned char flags, unsigned short cellIndex, const int* x, const int* y);
};
class B3CA80Map {
public:
    bool GetAt(unsigned int uiKey, unsigned int& uiValue) const;

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct B3CA80Data {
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
class B3CA80Owner {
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
struct Obj53 {
    bool TESObjectLAND_HasVertices();
    void TESObjectLAND_LoadVertices(int abLoad3D);
};
struct Cell53 {
    Obj53* TESObjectCELL_GetLand();
};
struct TESDataHandler_Holder {
    Cell53* GetOrCreateCell(int aiX, int aiY, TESWorldSpace* apWorldSpace, bool abCreateCell);
};
extern TESDataHandler_Holder* g_dataHandler_011c3f2c_2;
struct This53 {
    void TESObjectLAND_FillLands8(Obj53** pL8, bool abForceLoad, unsigned char* apLoaded);
};
extern double g_dCellHalfSize;
class B3DA60Point3 {
public:
    B3DA60Point3(float fX, float fY, float fZ);

    void Transform(void* pvMatrix);

    float x;
    float y;
    float z;
};
struct B3DA60Rect {
    int m_iLeft;
    int m_iBottom;
    int m_iRight;
    int m_iTop;
};
class B3DA60Object {
public:
    double GetPosY();
    float GetPosX();
    bool TESObjectLAND_VertexInRect(B3DA60Rect* apRect, void* aPoint);
};
extern float g_fMaxFallDistance80F_01015f5c;
extern float g_fPrjMaxDistance_01016970;

struct GetMinMaxBlockHeight_Class {
    void TESObjectLAND_GetVertex(int iblock, int i, NiPoint3* vert);
    NiPoint2* TESObjectLAND_GetMinMaxBlockHeight(NiPoint2* out, int n);
};
struct UVBounds { float x,y,z,w; };
extern NiPoint3 ZERO_011f426c;
extern NiPoint2 g_kZeroPoint2;
extern UVBounds g_kDefaultColor_011a9bd0;
struct TextureSample { short GetFatigue(); short GetDiffuseTextureIndex(); unsigned int BSstrcat_00726070(); };
struct TexturePointer { TextureSample* Modelloader_GetReferencedThis(); };
struct TextureManager { void* GetDiffuseTextureForPoint(const NiPoint3&); void* GetNormalTextureForPoint(const NiPoint3&); TexturePointer* GetChunkForPoint(const NiPoint3&); };
struct WorldManager { TextureManager* GetWorldTerrainManager(); };
struct TESView { WorldManager* GetHitSound_004fd3e0(); };
extern TESView* g_TES_011dea10;
struct ShaderProperty {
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
 virtual void setFirst(int,void*);
 virtual void setSecond(int,void*);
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
 int GetMinLevel_00441110(); void* GetElement(int); void* GetFltValue(int);
};
struct QuadNode { QuadNode* NiNode_GetAtChecked(int); ShaderProperty* NiAVObject_GetProperty(int); };
struct TESFileRecordLoader {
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
 int x,y;
};
struct Surface {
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
struct ConstructHkReferencedObject_Class {
    virtual void VirtualMethod();
    ~ConstructHkReferencedObject_Class();
    int m_kPointA;
    int m_kPointB;
    ConstructHkReferencedObject_Class();
};
struct hkpShape_View : ConstructHkReferencedObject_Class {
    NiPoint3 m_quantity;
    hkpShape_View(unsigned int quantity);
};
struct LandFormBase {
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    virtual ~LandFormBase();
    void ReleaseLand();
};
#include "../../include/TESChildCell.h"
struct LandMember24 {
    int unk00;
    ~LandMember24();
};
// Freed through its virtual destructor (slot 4) when the last land form goes away.
struct LandVirtualResource {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual ~LandVirtualResource();
};
// LandNiPointer_tesland_od_variant_ctx_variant: local type (was include/LandNiPointer.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandNiPointer_tesland_od_variant_ctx_variant
{
public:
    LandNiPointer_tesland_od_variant_ctx_variant& operator=(void* p);
};
// LandBuffer_tesland_od_variant_ctx_variant: local type (was include/LandBuffer.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandBuffer_tesland_od_variant_ctx_variant
{
public:
    int unk00;
};
extern int g_landRefCount;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBuf0;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBuf1;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBuf2;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBuf3;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBuf4;
extern LandBuffer_tesland_od_variant_ctx_variant* g_landBufArray[4];
extern bool g_landBuffersReady;
extern LandNiPointer_tesland_od_variant_ctx_variant g_landNiPointer;
extern LandVirtualResource* g_landShared0;
extern LandVirtualResource* g_landShared1;
struct TESObjectLAND_View : LandFormBase, TESChildCell {
    int unk1C;
    int unk20;
    LandMember24 unk24;
    virtual TESObjectCELL* GetSaveParentCell();
    virtual ~TESObjectLAND_View();
    void ClearData();
};
struct LandPoint3 {
    float x;
    float y;
    float z;
    LandPoint3(float fx, float fy, float afDepth);
};
// LandGeomData_tesland_od_variant_ctx_variant: local type (was include/LandGeomData.h, which had no evidence of one real class); its methods are 0x0049ec60 NiGeometry::GetVertices
#include "../../include/NiPoint3.h"

class LandGeomData_tesland_od_variant_ctx_variant
{
public:
    NiPoint3* GetNext();
};
// LandNode_tesland_od_variant_ctx_variant: local type (was include/LandNode.h, which had no evidence of one real class); its methods are 0x0043b4a0 NiNode::GetAt
class LandGeomData_tesland_od_variant_ctx_variant;

class LandNode_tesland_od_variant_ctx_variant
{
public:
    LandGeomData_tesland_od_variant_ctx_variant* GetAt(int index);
};
// LandLoadedData_tesland_od_variant_ctx_variant: local type (was include/LandLoadedData.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../include/NiPoint3.h"

class LandNode_tesland_od_variant_ctx_variant;

class LandLoadedData_tesland_od_variant_ctx_variant
{
public:
    LandNode_tesland_od_variant_ctx_variant** m_ppLandNodes;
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
struct LandObject : TESObjectLAND {
    int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C;
    int unk20; int unk24;
    LandLoadedData_tesland_od_variant_ctx_variant* m_pRenderData;
    bool IsLoaded();
    void TESObjectLAND_GetVertex(int quadrant, int index, LandPoint3* vertex);
};
struct VertPt {
    float x; float y; float z;
    VertPt(float fx, float fy, float afDepth);
};
struct VertCtl {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual bool IsSkinned();
};
struct VertLock : NiGeometryDataIteratorNiPoint3_Get_Class {
    int unk08;
    VertLock();
};
struct VertGeomData {
    VertCtl* GetNext() const;
    bool LockVerts(int);
    void NiGeometryData_GetNormalsIterator(VertLock* arIterator);
    void UnlockVerts();
};
struct VertGeom {
    VertPt* GetPoints();
    VertGeomData* GetData();
};
struct VertNode {
    VertGeom* GetChild(int);
};
struct VertTables {
    VertNode** nodes;
    int unk04;
    VertPt** points;
};
struct VertOwner {
    int unk00; int unk04; int unk08; int unk0c; int unk10;
    int unk14; int unk18; int unk1c; int unk20; int unk24;
    VertTables* tables;
    bool IsLoaded();
    void TESObjectLAND_GetNormal(unsigned int index, unsigned int vert, VertPt& out);
};
extern NiColorA g_defaultImageSpaceParam;
struct NiGeometryDataIteratorNiColorA_Buffer {
    void* data;
    unsigned int stride;
    unsigned int unk08;
    void NiTConvertingStrideIterator_NiTConvertingStrideIterator();
    void NiGeometryDataIteratorNiColorA_Get(unsigned int, NiColorA&);
};
struct TESObjectLAND_Format {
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
struct NiGeometry_Geometry {
    unsigned int NiGeometry_GetNormals();
    NiColorA* GetNextProc();
    NiGeometryData* NiGeometry_GetModelData();
};
struct NiNode_Node { NiGeometry_Geometry* NiNode_GetAt(unsigned int); };
struct TESObjectLAND_Store {
    NiNode_Node** nodes;
    int unk04;
    int unk08;
    NiColorA** colors;
};
struct GetColorA_Class {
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
    TESObjectLAND_Store* store;
    bool TESObjectLAND_HasVertices();
    void TESObjectLAND_GetColorA(unsigned int iblock, unsigned int index, NiColorA& color);
};

struct NiGeometryDataIteratorNiColorA {
    int m_00;
    int m_04;
    unsigned char m_08;
    void __thiscall Revert_004534f0(int index);
    void NiGeometryDataIteratorNiColorA_Get(int iIndex, NiColorA* kValue);
};
extern int FNV_RTTI_TESForm;
extern int FNV_RTTI_TESObjectLAND;
extern "C" void* __cdecl FNV_DynamicCast(void*, int, const void*, const void*, int);
void* __cdecl memcpy(void*, const void*, unsigned int);
// LandCopyData_tesland_od_variant_ctx_variant: local type (was include/LandCopyData.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../include/NiPoint3.h"


class LandCopyData_tesland_od_variant_ctx_variant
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
struct LandCopy : TESLandFlagsView {
    void* cell;
    int unk24;
    LandCopyData_tesland_od_variant_ctx_variant* data;
    void TESObjectLAND_LoadVertices(int);
    void* BGSSaveFormBuffer_GetForm();
    void TESObjectLAND_CreateLandscape(LandCopy*);
    void TESObjectLAND_UnLoadVertices();
    void TESObjectLAND_MarkLoaded(bool);
    void TESObjectLAND_Copy(TESForm* apCopy);
};
struct CleanupMap {
    int unk00, unk04, unk08, unk0c;
    unsigned int Count();
    void* First();
    void Next(void*&, unsigned int&, int**&);
    void Clear();
};
struct RefCleanup { void removeReference(); };
struct CleanupData {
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
struct CleanupOwner {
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

extern NiPoint3 ZERO_011f426c;
extern float g_fPrjMaxDistance_01016970, g_fMaxFallDistance80F_01015f5c, kFloat_1024_010236e0;
struct UpdateData {float time; bool a,b; int c; UpdateData(float,bool,bool);};
struct Shape;
struct GeomData {void MarkAsChanged(int); void NiGeometryData_SetConsistency(int); void SetCompressFlags_004410f0(bool); void SetByteAtOffset38(int);};

struct Property {int BSShaderNoLightingProperty_GetBaseTexture(); void* GetStringAtOffset();};
struct Model {struct Scene* NiObjectNET_GetControllers();};
struct Scene {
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
virtual void Attach(int,Shape*);
bool NiAVObject_GetAppCulled(); void NiAVObject_SetAppCulled(bool); void AttachProperty(void*);
Model* GetAnimationData(); void BSMultiBound_SetHalfExtents(const NiPoint3&);
void Update(UpdateData&); void UpdateProperties();
};
struct Shape {unsigned short NiGeometry_GetVertexCount(); void* NiGeometry_View(); Bound* NiGeometry_GetModelBound(); GeomData* NiGeometry_GetModelData(); Property* CombatController_GetTarget();};
struct PropPointer {void* Modelloader_GetReferencedThis();};
extern PropPointer g_landNiPointer_011ca000;
struct Renderer {virtual void v00();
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
virtual void Render(Shape*,int,int,void*);
void NiDX9Renderer_PerformPrecache();};
Renderer* NiXenonRenderer_GetRenderer();
struct Cell {Scene* TESObjectCELL_Get3D();};
struct Mopp {void Clear(); void CellMopp_Create(Shape**,int,float);};
Mopp* __fastcall GetCellMopp(Cell*);
struct Scratch {int a,b,c,d; Scratch();};
struct Other {bool TESObjectCELL_HasObjects(); bool GetHideLand(int);};

struct Land {int unk00;
int unk04;
int unk08;
int unk0c;
int unk10;
int unk14;
int unk18;
int unk1c; Cell* cell; int unk24; Data* data;
Scene* TESObjectLAND_GetQuadLandNode(int); Shape* TESObjectLAND_MakeLandTriStrips(unsigned char);
NiPoint2* TESObjectLAND_GetMinMaxBlockHeight(NiPoint2*,int); float TESObjectLAND_GetWorldCellX(); double TESObjectLAND_GetWorldCellY();
void TESObjectLAND_CalculateGrasParams(); void TESObjectLAND_MergeSameFileTextures(); void TESObjectLAND_InitLandscape();
Other* BGSSaveFormBuffer_GetForm(); bool TESObjectLAND_GetLandRemapped(); void TESObjectLAND_Attach3D();};
struct SceneObject {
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
struct ScenePointer {
    SceneObject* value;
    SceneObject* Modelloader_GetReferencedThis();
    bool IsNotEqualTo(int value) const;
    void Reset_Class_0066b0d0(SceneObject* value);
};
struct QueuePointer {
    void* value;
    void AssignTaskReference(void* value);
};
struct SceneController {
    bool bhkWorld_RemoveBody(SceneObject* object);
};
struct SceneSource {
    SceneController* TESObjectCELL_GetbhkWorld();
};
struct BoneTransformData {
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
struct SceneCleanup {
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

ShadowSceneNode* __cdecl GetShadowSceneNodeForIndex_00450b80(int index);
void* __cdecl AllocateHavokObject(unsigned int size);
void* __cdecl __memcpy_00401460(void* destination, const void* source, unsigned int size);
struct ImageSpaceManager_Buffer

{

    unsigned int m00;

    unsigned int m04;

    void __thiscall ResizeHavokBuffer(unsigned int size);

    void* __thiscall Modelloader_GetReferencedThis();

};
struct TESObjectLAND_Output

{

    virtual ~TESObjectLAND_Output();

    unsigned int m04;

    unsigned int m08;

    unsigned int m0c;

    unsigned int m10;

    unsigned int m14;

    unsigned int m18;

    unsigned int m1c;

    ImageSpaceManager_Buffer buffer;

    unsigned int m28;

    unsigned int m2c;

    TESObjectLAND_Output();
    static void* operator new(unsigned int nbytes) { return AllocateHavokObject(nbytes); } static void operator delete(void*);

};
struct ReadMoppCodeFromBuffer_Class

{

    char __thiscall TESObjectLAND_ReadMoppCodeFromBuffer(const void* apBuffer, unsigned int aiBufferSize, TESObjectLAND_Output** apOutCode);

};
struct Mesh53;
struct Buffer53 { void ComputeBoundingSphere(); };
struct Texture53Data { void* BGSTextureSet_GetAsShaderTextureSet(); };
struct Texture53 { Texture53Data* NiAVObject_GetParent(); unsigned char TESLandTexture_GetSpecularExponent(); };
struct GeoData53 { void* GetThreadID_0059bb30(); void MarkAsChanged(int); void NiGeometryData_StoreNormalBinormalTangent(int); };

struct Mesh53 {
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void slot3();
 virtual void slot4();
 virtual void slot5();
 virtual Mesh53* AsMesh();
 unsigned short NiGeometry_GetVertexCount();
 void* NiGeometry_View();
 Buffer53* NiGeometry_GetModelBound(unsigned short,void*);
 GeoData53* NiGeometry_GetModelData();
 NiTimeController* NiAVObject_GetProperty(int);
};
struct Update53 { float time; bool update; bool flags; int unk08; void UpdateObjectLighting_Class(float,bool,bool); };
struct Node53 { Mesh53* NiNode_GetAtChecked(int); void NiAVObject_Update(Update53&); void UpdateProperties(); };
struct Config53 {
 int enabled; int unk04; void** sources; int unk0c; int unk10; int unk14; int unk18; int unk1c;
 Texture53* primary[4]; Texture53** textures[4];
};
struct TES53 { char GetUnk60Byte(); };
extern TES53* g_TES;
void* __cdecl memcpy(void*,const void*,unsigned int);
struct Worker53 {
 int unk00; int unk04; int unk08; int unk0c; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24;
 Config53* config;
 Node53* TESObjectLAND_GetQuadLandNode(int);
 void TESObjectLAND_DrawLandBorder(char); void TESObjectLAND_CreateLandscape(int); void TESObjectLAND_Attach3D();
 void TESObjectLAND_UpdateMesh(bool updatescene, int pL8);
};
void* __cdecl FormHeap_Allocate(unsigned int size);
void __cdecl TESFile_FreeDecompressedBuffer(void* memory);
struct TESObjectLAND_LayerOwner : TESObjectLAND_Owner {
    void TESObjectLAND_RemoveTextureFromArrays(unsigned char quadrant, unsigned short layer);
    void TESObjectLAND_AdjustTextureArrays();
};
struct ShiftTableData {
    int unk00[12];
    int* m_apiEntries[4];          // +0x30, each int[6]
    float** m_appfRows[4];         // +0x40, each float*[0x121] of float[6]
};
class ShiftTableOwner {
public:
    int unk00[10];
    ShiftTableData* m_pUserData;      // +0x28

    void TESObjectLAND_RemoveTextureFromArrays(unsigned char ucSlot, unsigned short usIndex);
};
struct xPoint3 {
    float x, y, z;
    xPoint3();
    xPoint3(float qpqRa, float qsSDDgz, float fZ);
    xPoint3 operator+(const xPoint3& kOther) const;
};
struct xCoordData {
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
struct xLandData {
    int m_iWordAt00;
    int m_iWordAt04;
};
int __cdecl xTruncate(float f);
struct xLand {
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
struct GrassNode { Grass** GetItem(); GrassNode* Next(); };
struct TextureGrass { GrassNode* GetGrassList(); };
struct Grass {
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
 const char* GetModelFilePath(); unsigned int GetId();
};
struct Sample {
 const char* model; unsigned int id; float f08,f0c,f10,f14,f18;
 unsigned char b1c,b1d,b1e,b1f;
 float weights[9];
 Sample();
};
struct SampleMap { int u00,u04,u08,u0c; void SetAt(int,Sample**); };
struct TerrainData {
 int u00,u04,u08,u0c,u10,u14,u18,u1c;
 TextureGrass* base[4]; TextureGrass** layers[4]; float** weights[4];
 int u50; SampleMap maps[4];
};
struct SampleSetting { float* Float(); };
extern SampleSetting fTexturePctThreshold;
struct IntSetting { int* Int(); };
extern IntSetting iMaxGrassTypesPerTexure,iGrassDensityEvalSize;
extern unsigned long g_uiGrassDensityEvalSize;
struct TerrainOwner {
 int u00,u04,u08,u0c,u10,u14,u18,u1c,u20,u24; TerrainData* data;
 float TESObjectLAND_GetDefaultTexturePercent(unsigned char,unsigned short);
 bool TESObjectLAND_CalculateGrasParams();
};
struct TESObjectLAND_Pt {
    float x;
    float y;
    float z;
    TESObjectLAND_Pt();
};
struct TESObjectLAND_Edges {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
struct TESObjectLAND_LandData {
    int unk00;
    TESObjectLAND_Pt** normals;
    TESObjectLAND_Pt** vertices;
};
struct TESObjectLAND_Land {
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
    TESObjectLAND_LandData* data;

    bool IsLoaded();
    void FindEdges(TESObjectLAND_Edges* pL8, int abForceLoad, int apLoaded);
    bool TestPoint(void* other, TESObjectLAND_Pt* pt);
    void FixPoint(int quad, int index, TESObjectLAND_Pt* pt, TESObjectLAND_Edges* edges);
    void SetFlag(bool value);
    void TESObjectLAND_SetLandNormals(TESObjectLAND_Edges* pL8, void* apCalcRect);
};
struct NormalPoint {
 float x,y,z;
 NormalPoint operator-(const NormalPoint&) const;
 NormalPoint Cross(const NormalPoint&) const;
 NormalPoint& operator+=(const NormalPoint&);
};
extern NormalPoint NiPoint3_ZERO;
extern unsigned short* g_landBuf0_011c9ee8;
void __cdecl NiPoint3_UnitizeVector(NormalPoint*);
void __cdecl NormalizePoints(NormalPoint*, int, int);
struct NormalData {
 int unk00;
 NormalPoint** vertices;
 NormalPoint** normals;
 int unk0c;
 unsigned char** flags;
};
struct NormalLand : TESLandFlagsView {
 int unk20;
 int unk24;
 NormalData* data;
 bool TESObjectLAND_VertexInRect(void*, const NormalPoint*);
 void TESObjectLAND_InvalidateNormals(void* apInvalidateRect);
};
struct LandVertex {
    float x;
    float y;
    float z;
    LandVertex();
};
// LandCoord_tesland_od_variant_ctx_variant: local type (was include/LandCoord.h, which had no evidence of one real class); no method of it is bound to a named game function
class LandCoord_tesland_od_variant_ctx_variant {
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
struct LandStandIn {
    void GetVertex(int cell, int index, LandVertex* out);
    bool TESObjectLAND_GetLandHeight(LandCoord_tesland_od_variant_ctx_variant& coord, float& height);
};
extern const double kDouble_3p40282e38;
extern const double kDouble_m3p40282e38_010241b0;
struct LandData53f
{
    char pad00[0x18];
    NiPoint2 kHeight;
};
struct GetMinMaxLandHeight_Class
{
    char pad00[0x1c];
    unsigned int uiFlags;
    char pad20[8];
    LandData53f* pkData;

    float TESObjectLAND_GetDefaultWorldHeight();
    NiPoint2 TESObjectLAND_GetMinMaxBlockHeight(int iQuad);
    NiPoint2 TESObjectLAND_GetMinMaxLandHeight();
};
#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
int __cdecl FloatToInt(float fValue);
namespace TESLandInit {

struct LandMemObject {
    static void* operator new(unsigned int auiSize);
    static void operator delete(void* apMem, unsigned int);
};

struct LandTexturePtr {
    void* pObject;
    LandTexturePtr(void* apObject);
    ~LandTexturePtr();
    void* Modelloader_GetReferencedThis();
};

struct LandShaderSlot {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void FUN_vt90(int aiIndex, LandTexturePtr* apOut);
};

struct LandTexturing : LandMemObject {
    LandTexturing();
    char pad00[0x30];
    LandShaderSlot kShader;
    char pad34[0x6c];
    void SetFullNameByType(int aiIndex, const char* apPath);
};

struct LandShaderData {
    LandShaderData();
    char data[0x28];
    void FORenderedTerminal_Construct_00984f60(LandTexturing* apTexturing);
};

struct LandTextureData {
    LandTextureData(void* apTexture, int a2, int a3, int a4, int a5);
    char data[0x10];
};

struct LandProperty : LandMemObject {
    LandProperty();
    char data[0x30];
};

struct LandPropertyList {
    void NiStencilProperty_SetStencilFailAction(int eAct);
    void SetBaseMap(LandTextureData* pkMap);
};

struct LandPropertyHolder {
    void Reset_Class_0066b0d0(LandProperty* apProperty);
    LandPropertyList* Modelloader_GetReferencedThis();
};

struct LandShaderList {
    void RemoveNode(LandTexturing* apTexturing);
};

struct LandShaderManager {
    LandShaderList* BSstrcat_00726070();
};

struct LandStringSetting {
    const char* String_00403df0();
};

struct LandFloatSetting {
    float* Float_00403e20();
};


struct LandPoint3 {
    float x, y, z;
    LandPoint3();
    LandPoint3(float afX, float afY, float afZ);
};

struct LandPoint2 {
    float x, y;
    LandPoint2();
    LandPoint2(float afX, float afY);
};

extern LandTexturing* g_landShared1_011c9f08;
extern LandShaderData* g_landShared0_011c9f04;
extern LandShaderManager* g_dataHandler_011c3f2c_2;
extern LandPropertyHolder g_landNiPointer_011ca000_2;
extern LandStringSetting sDefaultLandDiffuseTexture;
extern LandStringSetting sDefaultLandNormalTexture;
extern LandFloatSetting fLandTextureTilingMult;
extern unsigned short* g_landBuf0_011c9ee8;
extern NiColorA* g_landBuf1_011c9eec;
extern LandPoint3* g_landBuf2_011c9ef0;
extern unsigned char* g_landBuf4_011c9ef8;
extern LandPoint2* g_landBuf3_011c9ef4;
extern float g_afLandQuadOffsetX[4];
extern float g_afLandQuadOffsetY[4];
extern LandPoint3* g_landBufArray_011c9ed4[4];
extern unsigned char g_landBuffersReady_011c9efc;

int __cdecl BSsprintf(char* apBuffer, unsigned int auiSize, const char* apFormat, ...);
int __cdecl Warning_005b5e40(const char* apFormat, ...);

static const char s_szSourceFile[] = "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESLand.cpp";
static const char s_szLandscapeFormat[] = "Landscape\\%s";
static const char s_szTilingWarning[] = "DEFAULT: INI setting fLandTextureTilingMult cannot be 0.";

// @fnv 0x00533420
// src: XBOX_RETAIL_PDB 0x00533420
// pdb: TESObjectLAND::InitializeStatics | TESLand.obj | retail, upstream name already matches, high
// pdb locals: pdefmap, ftilescalar, tempMemContext, index, strname, spTempTexture, i, x, y, ival
void __cdecl TESObjectLAND_InitializeStatics() {
    AutoMemContext kMemContext(0x1b, true, s_szSourceFile, 0xc6);
    g_landShared1_011c9f08 = new LandTexturing();
    char acPath[260];
    BSsprintf(acPath, 260, s_szLandscapeFormat, sDefaultLandDiffuseTexture.String_00403df0());
    g_landShared1_011c9f08->SetFullNameByType(0, acPath);
    BSsprintf(acPath, 260, s_szLandscapeFormat, sDefaultLandNormalTexture.String_00403df0());
    g_landShared1_011c9f08->SetFullNameByType(1, acPath);
    g_dataHandler_011c3f2c_2->BSstrcat_00726070()->RemoveNode(g_landShared1_011c9f08);
    g_landShared0_011c9f04 = new LandShaderData();
    g_landShared0_011c9f04->FORenderedTerminal_Construct_00984f60(g_landShared1_011c9f08);
    LandTexturePtr kTexture(0);
    g_landShared1_011c9f08->kShader.FUN_vt90(0, &kTexture);
    LandTextureData* pTextureDataValue = new LandTextureData(kTexture.Modelloader_GetReferencedThis(), 0, 3, 5, 0);
    g_landNiPointer_011ca000_2.Reset_Class_0066b0d0(new LandProperty());
    g_landNiPointer_011ca000_2.Modelloader_GetReferencedThis()->NiStencilProperty_SetStencilFailAction(2);
    g_landNiPointer_011ca000_2.Modelloader_GetReferencedThis()->SetBaseMap(pTextureDataValue);

    g_landBuf0_011c9ee8 = new unsigned short[0x600];
    int iIndex = 0;
    int iVal;
    int jPtr;
    for (iVal = 0; iVal < 16; iVal++) {
        for (jPtr = 0; jPtr < 16; jPtr++) {
            if ((iVal % 2) ^ (jPtr % 2)) {
                unsigned short m_usVertexId;
                m_usVertexId = (iVal + 1) * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
                m_usVertexId = iVal * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
                m_usVertexId = iVal * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
                m_usVertexId = iVal * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
                m_usVertexId = (iVal + 1) * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
                m_usVertexId = (iVal + 1) * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = m_usVertexId;
                iIndex++;
            } else {
                unsigned short usCorner;
                usCorner = (iVal + 1) * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
                usCorner = (iVal + 1) * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
                usCorner = iVal * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
                usCorner = iVal * 17 + jPtr;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
                usCorner = iVal * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
                usCorner = (iVal + 1) * 17 + jPtr + 1;
                g_landBuf0_011c9ee8[iIndex] = usCorner;
                iIndex++;
            }
        }
    }

    float fTiling = *fLandTextureTilingMult.Float_00403e20();
    if (fTiling == 0.0) {
        Warning_005b5e40(s_szTilingWarning);
        fTiling = 16.0f;
    }
    fTiling = 4.0 / fTiling;
    g_landBuf1_011c9eec = new NiColorA[0x121];
    g_landBuf2_011c9ef0 = new LandPoint3[0x121];
    g_landBuf4_011c9ef8 = new unsigned char[0x121];
    g_landBuf3_011c9ef4 = new LandPoint2[0x121];
    iIndex = 0;
    for (iVal = 0; iVal < 17; iVal++) {
        for (jPtr = 0; jPtr < 17; jPtr++) {
            g_landBuf1_011c9eec[iIndex] = NiColorA(1.0f, 1.0f, 1.0f, 0.0f);
            g_landBuf2_011c9ef0[iIndex] = LandPoint3(0.0f, 0.0f, 1.0f);
            g_landBuf4_011c9ef8[iIndex] = 1;
            g_landBuf3_011c9ef4[iIndex] = LandPoint2(jPtr / fTiling, iVal / fTiling);
            iIndex++;
        }
    }
    int kLocal;
    for (kLocal = 0; kLocal < 4; kLocal++) {
        g_afLandQuadOffsetX[kLocal] = (kLocal % 2) * 2048 - 2048;
        g_afLandQuadOffsetY[kLocal] = (kLocal / 2) * 2048 - 2048;
    }
    for (kLocal = 0; kLocal < 4; kLocal++) {
        iIndex = 0;
        g_landBufArray_011c9ed4[kLocal] = new LandPoint3[0x121];
        for (iVal = 0; iVal < 17; iVal++) {
            for (jPtr = 0; jPtr < 17; jPtr++) {
                g_landBufArray_011c9ed4[kLocal][iIndex] = LandPoint3(jPtr * 128 + g_afLandQuadOffsetX[kLocal], iVal * 128 + g_afLandQuadOffsetY[kLocal], -2048.0f);
                iIndex++;
            }
        }
    }
    g_landBuffersReady_011c9efc = 1;
}

}

struct CoordProcessor { int x, y, z; NiPoint3 ProjectileLaunched_00439e90(const NiPoint3& arOrigin); };
struct Grid53 { int count; CoordProcessor** processors; NiPoint3** positions; int unknown0c; unsigned char** evaluated; };
struct FNV53WorkerProxy { bool TESObjectLAND_GetLandNormal(NiPoint3* apCoord, NiPoint3* apAxis, NiPoint3* apAux); bool TESObjectLAND_IsNormalSet_0(NiPoint3* apCoord); };
struct WorkerTable53 { FNV53WorkerProxy* southwest; FNV53WorkerProxy* northwest; FNV53WorkerProxy* southeast; FNV53WorkerProxy* northCount; FNV53WorkerProxy* east; FNV53WorkerProxy* west; FNV53WorkerProxy* upper; FNV53WorkerProxy* northeast; };
struct Region53 { int m00,m04,m08,m0c,m10,m14,m18,m1c,m20,m24; Grid53* grid; float TESObjectLAND_GetWorldCellY(); float TESObjectLAND_GetWorldCellX(); void TESObjectLAND_CalculateEdgeNormal(int,int,NiPoint3*,WorkerTable53*); };

struct Geometry5371 {
    unsigned int unk00;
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
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    static void* operator new(unsigned int); static void operator delete(void*, unsigned int);
    Geometry5371(unsigned short, NiPoint3*, NiPoint3*, void*, NiPoint2*, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short*, unsigned short*);
    void NiAVObject_SetTranslate(const NiPoint3&);
    void SetName(const NiFixedString&);
};
struct MeshData5371 {
    void* unk00;
    NiPoint3** vertices;
    NiPoint3** normals;
    NiPoint2** texcoords;
};
struct Land5371 {
    int unk00; int unk04; int unk08; int unk0c; int unk10;
    int unk14; int unk18; int unk1c; int unk20; int unk24;
    MeshData5371* data;
    void TESObjectLAND_GetWorldOffsetForBlock(NiPoint3*, unsigned char);
    Geometry5371* TESObjectLAND_MakeLandTriStrips(unsigned char index);
};
extern NiPoint2* g_landBuf3_011c9ef4;
extern unsigned short g_ausLandTriStripIndices_0[];
void* NiMalloc_00aa1070(unsigned int);
int BSsprintf(char*, int, const char*, ...);

void* __cdecl __memcpy_00401460(void* pvDest, const void* pvSrc, unsigned int uiSize);
struct LandDataLD {
    unsigned int unk00;
    unsigned int unk04;
    NiPoint3** m_apkNormals;
};
class LandLD {
public:
    bool IsLoaded();
    bool IsBusy();
    void GetNeighbors(LandLD** pL8, int abForceLoad, bool* apLoaded);
    NiPoint3** GetNormals();
    void SetNormalsDirty(int apInvalidateRect);
    void SetupNeighbors(LandLD** pL8, int apCalcRect);
    void UpdateNormals();
    bool TESObjectLAND_ForceGoodNormals();
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    LandDataLD* m_pUserData;
};

struct Resource {
    void* GetDataX();
    void* GetDataY();
};

struct TESObjectLAND_LoadedLandData_View {
    void* unknown00;
    NiPoint3** positions;
    NiPoint3** normals;
    NiColorA** transforms;
    unsigned char** tags;
    int unknown14;
    int unknown18;
    int unknown1c;
    void* resources[4];
    void* metadata[4];
    float** vertexRows[4];
    int unknown50, unknown54, unknown58, unknown5c;
    int unknown60, unknown64, unknown68, unknown6c;
    int unknown70, unknown74, unknown78, unknown7c;
    int unknown80, unknown84, unknown88, unknown8c;
    int unknown90, unknown94;
    void* initialValue98;
    void* initialValue9c;
    int unknownA0;
    TESObjectLAND_LoadedLandData_View();
};

struct GeometryOwner {
    int unknown00, unknown04, unknown08, unknown0c;
    int unknown10, unknown14, unknown18, unknown1c;
    Resource* resource;
    int unknown24;
    TESObjectLAND_LoadedLandData_View* geometry;
    float TESObjectLAND_GetDefaultWorldHeight();
    bool TESObjectLAND_CreateLandscape(GeometryOwner* source);
};

extern void* g_landBufArray_011c9ed4[4];
extern void* g_landBuf1_011c9eec;
extern void* g_landBuf2_011c9ef0;
extern void* g_landBuf4_011c9ef8;
extern float kFloat_m2048;

// @fnv 0x00539500
// src: XBOX_RETAIL_PDB 0x00539500
// pdb: TESObjectLAND::CreateLandscape | TESLand.obj | retail, upstream name already matches, high
// pdb locals: fdefheight, iblock, ppercentArrays, ivert
bool GeometryOwner::TESObjectLAND_CreateLandscape(GeometryOwner* source)
{
    if (geometry != 0 && geometry->positions != 0)
        return false;

    geometry = new TESObjectLAND_LoadedLandData_View;
    geometry->initialValue98 = resource->GetDataX();
    geometry->initialValue9c = resource->GetDataY();

    geometry->positions = new NiPoint3*[4];
    geometry->transforms = new NiColorA*[4];
    geometry->normals = new NiPoint3*[4];
    geometry->tags = new unsigned char*[4];

    float height = TESObjectLAND_GetDefaultWorldHeight();
    for (int i = 0; i < 4; ++i) {
        geometry->positions[i] = new NiPoint3[0x121];
        geometry->transforms[i] = new NiColorA[0x121];
        geometry->normals[i] = new NiPoint3[0x121];
        geometry->tags[i] = new unsigned char[0x121];
        geometry->vertexRows[i] = new float*[0x121];
        geometry->resources[i] = (void*)TESLandTexture_GetDefaultTexture();
        geometry->metadata[i] = new unsigned char[0x18];

        if (!source || !source->geometry) {
            memcpy(geometry->positions[i], g_landBufArray_011c9ed4[i], 0xd8c);
            memcpy(geometry->transforms[i], g_landBuf1_011c9eec, 0x1210);
            memcpy(geometry->normals[i], g_landBuf2_011c9ef0, 0xd8c);
            memcpy(geometry->tags[i], g_landBuf4_011c9ef8, 0x121);

            if (height != kFloat_m2048) {
                for (int j = 0; j < 0x121; ++j)
                    geometry->positions[i][j].z = height;
            }

            float* vertexData = new float[0x121 * 8];
            memset(vertexData, 0, 0x2420);
            for (int k = 0; k < 0x121; ++k)
                geometry->vertexRows[i][k] = vertexData + k * 8;
            memset(geometry->metadata[i], 0, 0x18);
        }
    }
    return true;
}
