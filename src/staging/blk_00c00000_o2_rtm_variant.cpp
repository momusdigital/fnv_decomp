// src/staging/blk_00c00000_o2_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00c00000_o2.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


// src/staging/blk_00c00000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/MemoryManager.h"
#include "../../include/ImageSpaceTexture.h"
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
#include "../../include/NiBound.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiShaderConstantMapEntry.h"
#include "../../include/StrArr.h"
#include "../../include/BSShaderPPLightingProperty.h"
#include "../../include/NiD3DShader.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiScreenElements.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiTObjectArray.h"
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);
extern MemoryManager g_memoryManager;
void __cdecl DestroySunbeamsEffect_Class();
struct DeleteSunbeamsEffect_Class
{
    void* __thiscall DeleteSunbeamsEffect(int);
};
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);
extern int(__stdcall* g_pfnInterlockedIncrement)(void*);
struct RefObject
{
    virtual void Unused0();
    virtual void DeleteThis();
    int m_iObjectReferenceCount;

    void DecRefCount(int(__stdcall* pfnDec)(void*))
    {
        if (pfnDec(&m_iObjectReferenceCount) == 0)
            DeleteThis();
    }
    void IncRefCount()
    {
        g_pfnInterlockedIncrement(&m_iObjectReferenceCount);
    }
};
struct AssignRefObjects_Arg
{
    char pad00[0x4c];
    RefObject* m_sp4c;
    RefObject* m_sp50;
};
struct AssignRefObjects_Target
{
    char pad00[0x30];
    RefObject* m_sp30;
    RefObject* m_sp34;
    char pad38[0xcc - 0x38];
    AssignRefObjects_Arg* m_pCC;

    void AssignRefObjects(AssignRefObjects_Arg* arg);
};
extern "C" void __cdecl BSShaderManager_ReturnVelocityBuffers();
struct ResetArrayElement_Class
{
    void ResetArrayElement();
};
struct CopyByteAndStoreInt_Class
{
    unsigned char b[0x58];
    void CopyByteAndStoreInt(int a);
};
extern "C" unsigned char g_bNoSky_011f941e;
struct ImageSpaceEffectCinematic_IsActive_Class
{
    unsigned char pad[0x60];
    int m_0x60;
    int __thiscall ImageSpaceEffectCinematic_IsActive();
};
struct SetByteValue_Class
{
    void __thiscall SetByteValue(char v);
};
extern char g_bUseBlurShader;
struct ImageSpaceEffectBloom_IsActive_Class
{
    int ImageSpaceEffectBloom_IsActive();
};
extern void* kNoFaderShaderPropertyVTable;
void __cdecl DestroyLightingProperty();
extern "C" void __cdecl _delete(void*, unsigned int);
struct DeleteDerivedShaderProperty_Class
{
    void* vtbl;
    __thiscall DeleteDerivedShaderProperty_Class(bool flag);
};
extern "C" void __cdecl ShadowLightShader_EnableConstantsForPass(int, int);
void __stdcall SpeedTreeBranchShader_EnableConstantsForPass(unsigned short usPassEnum);
void __fastcall DestroyEmptyDerivedObject(void*);
extern "C" void __cdecl _delete(void*, unsigned int);
extern int kTriShapeSubclassVTable;
struct NiTriShape_holder
{
    void NiTriShape_ctor(unsigned int);
};
struct ConstructTriShape_holder : NiTriShape_holder
{
    ConstructTriShape_holder* ConstructTriShape(unsigned int a);
};
extern int g_spDefaultShaderTexture;
struct Lighting30Shader
{
    void Lighting30Shader_SetHairMaps(int apPass, int apL30Prop);
};
extern NiShaderConstantMapEntry* g_spEyePositionConstant;
extern NiShaderConstantMapEntry* g_spHairTintConstant;
void __cdecl UpdateFlagHolders(int);
void SetShaderConstantMapEntryFlags(int a);
struct ImageSpaceEffectBloom_SetRadius_Class
{
    void __thiscall ImageSpaceEffectBloom_SetRadius(int a);
};
int PackBits(char a, char b, char c, char d, char e, char f, char g, char h);
struct SetPixelConstantMap_Class
{
    char pad00[0x34];
    RefObject* m_sp34;

    void __thiscall NiPSEmitParticlesCtlr_SetBirthRateInterpolator(RefObject* p);
};
struct SetVertexConstantMap_Class
{
    char pad[0x48];
    RefObject* m_sp48;
    void __thiscall SetVertexConstantMap(RefObject* p);
};
struct ParallaxShader_View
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
    virtual void vfc();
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
    void ParallaxShader_PresetPasses();
};
struct TallGrassTriStrips_SetCount_Class
{
    unsigned short __thiscall TallGrassTriStrips_SetCount(unsigned short a);
};
extern float g_fFourTexturePassConstantZ;
extern float g_fFourTexturePassConstantY;
extern float g_fBlurBase;
// pdb: class ImageSpaceShaderParam, size 0x88 (here 0x1), bases: ImageSpaceEffectParam, 13 members
struct ImageSpaceShaderParam
{
    void __thiscall SetShaderConstantVector4(int a, float b, float c, float d, float e);
};
struct UpdateShaderParam_Class
{
    char pad00[0x1c];
    ImageSpaceShaderParam* m_pParam;
    char pad20[0x58 - 0x20];
    char* m_p58;

    bool __thiscall UpdateShaderParam(int);
};
struct ForwardAddRenderedTexture_Class
{
    char pad[0x58];
    ImageSpaceTexture m_tex;
    void AddRenderedTexture_Thunk();
};
extern float g_fSunPositionX;
extern float g_fSunPositionY;
extern int g_uiSunbeamsStencilReference;
struct ImageSpaceEffectSunbeams
{
    char pad00[0x1c];
    UpdateShaderParam_Class* m_pParam;
    char pad20[0x58 - 0x20];
    char* m_p58;
    bool __thiscall ImageSpaceEffectSunbeams_UpdateParams(int);
};
struct ImageSpaceEffectSunbeams_View
{
    void __thiscall ImageSpaceEffectSunbeams_BorrowTextures(int);
};
struct BeamStage
{
    char pad00[8];
    void* m_p08;
    char pad0c[0x54];
    int m_iObjectReferenceCount;
};
struct StageReturn : BeamStage
{
    void __thiscall ReturnToPool();
};
struct UnkBA38F0
{
    void __thiscall ImageSpaceTexture_SetupTexture(BeamStage*);
};
extern int g_pCurrentShaderObject_0126f74c;
struct ReleaseStagePasses_Class
{
    char pad00[0x98];
    UnkBA38F0** m_ppStages;
    char pad9c[2];
    unsigned short m_usStageCount;

    void __thiscall ReleaseStagePasses(int);
};
extern int ImageSpaceEffectMenuBG_vtable;
struct ImageSpaceEffectMenuBG_holder
{
    ImageSpaceShaderParam* m_pParam;
};
struct UpdateParams_Class
{
    unsigned char pad00[0x1c];
    ImageSpaceEffectMenuBG_holder* m_pHolder;
    unsigned char pad20[0x3c];
    float m_f5c;

    bool __thiscall ImageSpaceEffectMenuBG_UpdateParams(int);
};
struct DeleteDerivedImageEffect_Class
{
    void S__Elem_Class();
    void* DeleteDerivedImageEffect(unsigned char a);
};
struct DestroyEffectParamList_Class_00c056a0
{
    void __thiscall DestroyEffectParamList_Class();
    DestroyEffectParamList_Class_00c056a0* __thiscall DeleteEffectParamList(char flag);
};
extern int kShapeSubclassVTable;
struct NiTriStrips_View
{
    int m_vtbl;
    int m_iWordAt04;
    int __thiscall NiTriStrips_NiTriStrips(int);
    int __thiscall ConstructTriStripsSubclass(int a);
};
struct NiBound_View
{
    char* __thiscall GetViewerString(char const* name);
};
struct Holder
{
    unsigned char pad00[0xC4];
    unsigned short m_instanceCount;
    unsigned char padC6[2];
    NiBound_View m_bound;

    void __thiscall AppendString(StrArr* strings);
    void __thiscall AppendBoundInfo(StrArr* strings);
};
char* __cdecl NiGetViewerString_00a7d490(char const* pcPrefix, unsigned short usValue);
struct NiTransformDummy
{
    int pad[4];
};
struct TallGrassTriShape
{
    void __thiscall TallGrassTriShape_UpdateWorldBound();
};
struct FnvObj;
struct FnvHolder
{
    virtual void vt00();
    virtual void vt04();
    virtual void vt08();
    virtual void vt0c();
    virtual void vt10();
    virtual void vt14();
    virtual void vt18();
    virtual void vt1c();
    virtual void vt20();
    virtual void vt24();
    virtual void vt28();
    virtual void vt2c();
    virtual void vt30();
    virtual void vt34();
    virtual void vt38();
    virtual void vt3c();
    virtual void vt40();
    virtual void vt44();
    virtual void vt48();
    virtual void vt4c();
    virtual void vt50();
    virtual void vt54();
    virtual void vt58();
    virtual void vt5c();
    virtual void vt60();
    virtual void vt64();
    virtual void vt68();
    virtual void vt6c();
    virtual void vt70();
    virtual void vt74();
    virtual void vt78();
    virtual void vt7c();
    virtual void vt80();
    virtual void vt84();
    virtual void vt88();
    virtual void vt8c();
    virtual void vt90();
    virtual void vt94();
    virtual void vt98();
    virtual void vt9c();
    virtual void vta0();
    virtual void vta4();
    virtual void vta8();
    virtual void vtac();
    virtual void vtb0();
    virtual void vtb4();
    virtual void vtb8();
    virtual void vtbc();
    virtual void vtc0();
    virtual void vtc4();
    virtual FnvObj* vtc8();
};
struct FnvObj
{
    virtual void vt00();
    virtual void vt04();
    virtual void vt08();
    virtual void vt0c();
    virtual void vt10();
    virtual void vt14();
    virtual void vt18();
    virtual void vt1c();
    virtual void vt20();
    virtual void vt24();
    virtual void vt28();
    virtual void vt2c();
    virtual void vt30();
    virtual void vt34();
    virtual void vt38();
    virtual void vt3c();
    virtual void vt40();
    virtual void vt44();
    virtual void vt48();
    virtual void vt4c();
    virtual void vt50();
    virtual void vt54();
    virtual void vt58();
    virtual void vt5c();
    virtual void vt60();
    virtual void vt64();
    virtual void vt68();
    virtual void vt6c();
    virtual void vt70();
    virtual void vt74();
    virtual void vt78();
    virtual void vt7c();
    virtual void vt80();
    virtual void vt84();
    virtual void vt88();
    virtual void vt8c();
    virtual unsigned int vt90(int);
};
extern FnvHolder* g_pFnvHolder;
struct ImageSpaceEffectMotionBlur
{
    int unk00[0x17];
    float m_f5c;
    float ImageSpaceEffectMotionBlur_GetObjectBlurConst();
};
extern unsigned int g_kDefaultColor_011a9bd0;
extern unsigned int g_fDefaultColorGreen;
extern unsigned int g_fDefaultColorBlue;
extern unsigned int g_fDefaultColorAlpha;
extern float kFloat_30_01018f5c;
extern unsigned int g_kShadowLightFogColorConstant;
extern unsigned int g_fShaderToggleConstantY;
extern unsigned int g_fShaderGeometryAlpha;
extern unsigned int g_fShaderAlphaConstant;
class ShadowLightShader_tgt
{
  public:
    unsigned char unk00[0x24];
    unsigned char m_24;
    unsigned char unk25[0x38 - 0x25];
    float m_38;
};
class ShadowLightShader_View
{
  public:
    unsigned char unk00[0xa8];
    ShadowLightShader_tgt* m_a8;
};
class ShadowLightShader_loc
{
  public:
    float m_00;
    float m_04;
    float m_08;
    unsigned int m_0c;
};
void __stdcall ShadowLightShader_UpdateTogglesConstant(ShadowLightShader_View* apGeometry, int apFog, ShadowLightShader_tgt* apMat);
struct FlagHolderB5649
{
    char pad00[8];
    unsigned char m_flag08;
};
extern unsigned int g_spWorldTransposeConstantEntry;
extern unsigned int g_spFirstMapLeadConstantEntry;
extern unsigned int g_pFirstMapConstantEntriesEnd;
extern unsigned int g_auiShaderPassEnableMasks;
extern unsigned int g_auiShaderPassEnableTable;
void UpdateFlagHolders(unsigned int uiIndex);
extern int kTableBaseVTable;
struct Base03270
{
    ~Base03270();
};
struct Obj03270
{
    virtual void Release(int flags);
};
struct Holder03270
{
    Obj03270* m_iWordAt00;
    Obj03270* m_iWordAt04;
};
struct Table03270
{
    void SetAt(unsigned int index, Obj03270*& value);
    unsigned int m_u00;
};
struct Ptr03270
{
    Obj03270* m_p;
    Ptr03270()
    {}
    ~Ptr03270()
    {}
};
struct Sub03270
{
    ~Sub03270();
};
struct DestroySunbeamsEffect_Class : Base03270
{
    void* m_vtbl;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    Table03270 m_18;
    Holder03270* m_1c;
    unsigned int unk20[14];
    Sub03270 m_58;

    ~DestroySunbeamsEffect_Class();
};
extern unsigned char g_bUseSunbeams;
unsigned char __cdecl ImageSpaceEffectSunbeams_IsActive();
struct ConstructSunbeamsEffect_Class
{
    ConstructSunbeamsEffect_Class();
};
struct DestroyableReference
{
    virtual ~DestroyableReference();
};
struct Handle
{
    void ImageSpaceTexture_View();
};
struct HandlePool
{
    void MemoryManager_Deallocate(Handle* apMem);
};
extern HandlePool g_memoryManager_011f6238_2;
struct RefMapEntries
{
    int m_zero;
    DestroyableReference* m_pHeadNode;
    int m_eight;
    DestroyableReference* m_third;
};
struct HandleMapEntries
{
    int m_zero;
    int m_four;
    Handle* m_iSecondInteger;
    Handle* m_third;
};
struct ElementMap
{
    int m_unknown;
    void* m_entries;
    int m_uiItemCount;
    int m_pRayCursor;
    void SetAt(unsigned int index, int* newValue);
};
struct Entry
{
    int m_zero;
    int m_four;
    int m_eight;
    int m_twelve;
    ~Entry();
};
struct Parent
{
    virtual ~Parent();
};
struct DestroyTextureAndReferenceMaps_Class : Parent
{
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    ElementMap m_refs;
    ElementMap m_handles;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    Entry m_entries[2];

    ~DestroyTextureAndReferenceMaps_Class();
};
extern float g_fHighestDoubleVisionValue;
extern float g_fGetHitEffectIntensity;
int __cdecl ImageSpaceEffectGetHit_IsActive();
class InitSubObjects_sub28;
class ImageSpaceTexture_sub5c;
class InitSubObjects_sub28
{
  public:
    void SetAt(int aiMode, ImageSpaceTexture_sub5c** appRef);
};
class ImageSpaceTexture_sub5c
{
  public:
    void ImageSpaceTexture_BorrowRenderedTexture(int aeType);
};
class InitSubObjects_Class
{
  public:
    void InitSubObjects(int aUnused);
};
class SpawnedSecondary_SpawnedPrimary
{
  public:
    virtual void Vslot00();
    int unk04, unk08, unk0C, unk10, unk14, unk18;
    int unk1C, unk20, unk24, unk28, unk2C, unk30;
    int unk34, unk38, unk3C, unk40, unk44, unk48;
    int unk4C, unk50, unk54, unk58, unk5C, unk60;
    int unk64, unk68;
    virtual ~SpawnedSecondary_SpawnedPrimary();
};
class SpawnedSecondary_SpawnedSecondary
{
  public:
    virtual void Vslot00();
    int unk04, unk08, unk0C, unk10, unk14, unk18;
    int unk1C, unk20, unk24, unk28, unk2C, unk30;
    int unk34, unk38, unk3C, unk40, unk44, unk48;
    int unk4C, unk50, unk54;
    virtual ~SpawnedSecondary_SpawnedSecondary();
};
class SpawnedSecondary_Class : public SpawnedSecondary_SpawnedPrimary, public SpawnedSecondary_SpawnedSecondary
{
  public:
    NiPointer<NiRefObject> m_c4;
    NiPointer<NiRefObject> m_c8;
    virtual ~SpawnedSecondary_Class();
};
struct ShaderObj
{
    virtual void Unused0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;

    void IncRefCount()
    {
        InterlockedIncrement(&m_iObjectReferenceCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&m_iObjectReferenceCount) == 0)
            DeleteThis();
    }
};
struct ShaderDesc
{
    const char* m_pFile;
    int m_04;
};
void BuildShaderPath(const char* file, char* out);
int sprintf_s(char* buf, unsigned int size, const char* fmt, ...);
struct ShaderOwner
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
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    NiPointer<ShaderObj> m_spVertexShaderObject;
    NiPointer<ShaderObj> m_spPixelShaderObject;

    ShaderObj* CreateVertexShader(char* apFilename, int* apMacro, void* apTarget, char* apCacheName);
    ShaderObj* CreatePixelShader(char* path, int* desc, void* p, char* name);
    void ImageSpaceShader_LoadShaders(ShaderDesc* aVShader, ShaderDesc* aPShader, const char* apcName, void* apcVTarget, void* apcPTarget);
};
// ImageSpaceShader_InitPass : copies a member into a global and returns.
//   mov eax,[ecx+0x5c] / mov [0x126f74c],eax / ret 4
extern int InitPass;
struct ImageSpaceShader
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
    void __thiscall ImageSpaceShader_InitPass(int auiCurrentPass);
};
struct SetupRenderer_renderer
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c(int a, int b, int c, int d, int e);
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
};
struct SetupRenderer_Class
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0(SetupRenderer_renderer* renderer);

    void __thiscall SetupRenderer();
};
extern SetupRenderer_renderer* g_pkRenderer_011f9508;
SetupRenderer_renderer* __cdecl NiDX9ShaderDeclaration_Create(SetupRenderer_renderer* renderer, int a, int b);
// ImageSpaceShader_SetupGeometryConstants: thiscall, one stack arg, two guarded virtual calls on this->m_30 / this->m_34.
struct B4630X;
struct B4630Y;
struct B4630Holder
{
    B4630X* m_00;
};
struct B4630G;
struct B4630X
{
    void* unk00_vptr;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    const char* m_20;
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
    int m_68;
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
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    struct B4630Y* m_b8;
};
struct B4630Y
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
    int unk28;
    int unk2c;
    int unk30;
    int m_34;
};
struct B4630G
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
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    void* m_44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    void* m_5c;
};
extern int g_pkSh651Pass;
extern char g_defaultBound;
struct B4630Obj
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
    virtual void v78(void* a0, void* a1, int a2, int a3, int a4, int a5, int a6, void* a7, const char* a8, int a9,
                     int a10);
};
class ImageSpaceShader_View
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
    struct B4630Obj* m_30;
    struct B4630Obj* m_34;
    void __thiscall ImageSpaceShader_SetupGeometryConstants(int apState);
};
class C04620Object
{
  public:
    virtual ~C04620Object();
};
class C04620Base
{
  public:
    virtual ~C04620Base();

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    NiTPrimitiveArray<C04620Object*> m_kThirdFollowingStreamField;
    NiTPrimitiveArray<C04620Object*> m_kTextureSwapList;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
};
class ImageSpaceEffectMenuBG : public C04620Base
{
  public:
    virtual ~ImageSpaceEffectMenuBG();

    ImageSpaceTexture* m_pkTexture;
};
class DestroySingleParamEffect_base
{
  public:
    virtual void unk00();
    ~DestroySingleParamEffect_base();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
struct SpawnedSub18
{
    void unk00(int flag, unsigned int* pOut);
};
struct SpawnedSub68
{
    ~SpawnedSub68();
};
struct SpawnedInner
{
    virtual void Release(int flag);
};
class DestroySingleParamEffect_Class : public DestroySingleParamEffect_base
{
  public:
    virtual ~DestroySingleParamEffect_Class();
    SpawnedSub18 m_18;
    SpawnedInner** m_1c;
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
    SpawnedSub68 m_68;
};
extern "C" int fnv_particle_shader_renderer_level;
extern bool g_bC04990Enabled;
class C04990Geometry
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
    float m_fAlpha;

    bool IsAlphaVisible();
};
extern float kFloat_0p5_01016248;
extern void* SingleParamEffect_vtable;
struct ConstructImageSpaceEffect_Class_00ba4080
{
    void ConstructImageSpaceEffect_Class();
    ConstructImageSpaceEffect_Class_00ba4080()
    {
        ConstructImageSpaceEffect_Class();
    }
    ~ConstructImageSpaceEffect_Class_00ba4080();
};
struct SetSize_Class
{
    unsigned int unk28, unk2c, unk30, unk34, unk38, unk3c;
    unsigned int unk40, unk44, unk48, unk4c, unk50, unk54;
    void SetSize_00a90180(unsigned int);
};
struct FourFloats
{
    float x, y, z, w;
    FourFloats() : x(0.0f), y(0.0f), z(0.0f), w(0.0f)
    {}
    FourFloats(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};
struct TailC049C0
{
    unsigned int flags;
    TailC049C0() : flags(0)
    {}
    ~TailC049C0();
};
struct ConstructSingleParamEffect_Class : ConstructImageSpaceEffect_Class_00ba4080
{
    void* vtable;
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    SetSize_Class region;
    FourFloats color;
    unsigned char m68, m69, m6a, m6b;
    unsigned int m6c, m70;
    TailC049C0 m74;
    ConstructSingleParamEffect_Class();
};
extern "C" void __cdecl ConstructImageSpaceEffect_Class();
extern unsigned char CinematicEffect_vtable;
extern char g_szDefaultTextAt5C;
extern unsigned char g_szDefaultTextAt60;
struct ConstructCinematicEffect_Class
{
    void* m_vtbl;
    unsigned char pad04[0x54];
    unsigned char m_58;
    char* m_5c;
    unsigned char* m_60;
    unsigned int m_64;

    ConstructCinematicEffect_Class();
};
struct Init_Class
{
    char unk00[0x5];
    unsigned char m_05;
    char unk06[0x60 - 0x06];
    int m_60;
    int m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;

    void Init(int a, unsigned int b);
};
struct S__Elem_Class_00c05250
{
    virtual ~S__Elem_Class_00c05250();
};
struct S__Elem_Elem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ~S__Elem_Elem();
};
struct DestroyImageSpaceEffect_Base
{
    virtual ~DestroyImageSpaceEffect_Base();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    NiTPrimitiveArray<S__Elem_Class_00c05250*> m_18;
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
};
struct S__Elem_Class : DestroyImageSpaceEffect_Base
{
    S__Elem_Elem m_5c[2];
    ~S__Elem_Class();
};
struct Property
{
    int value00;
    int value04;
    int value08;
    int value0c;
    void ImageSpaceTexture_BorrowRenderedTexture(int aeType);
};
struct PropertyCollection
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    int field30;
    void SetAt(int index, Property** entry);
};
struct EffectProperties
{
    int field00;
    int field04;
    int field08;
    int field0c;
    int field10;
    int field14;
    int field18;
    int field1c;
    int field20;
    int field24;
    PropertyCollection collection;
    Property first;
    Property second;
    void InitProperties(int unused);
};
// Constructor-like method: base call, vtable store, field init, flag bit.
struct Lighting30ShaderProperty
{
    void* m_pVTable;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int m_1c;
    unsigned int unk20;
    unsigned int m_24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int m_38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int m_58;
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
    unsigned int m_100;
    void Lighting30ShaderProperty_Construct();
    Lighting30ShaderProperty* NoFaderShaderProperty_Construct();
};
struct ShaderEntry
{
    unsigned int unknown00;
    unsigned int unknown04;
    void* value;
};
struct ShaderEntryTable
{
    unsigned int unknown00, unknown04, unknown08, unknown0c;
    unsigned int unknown10, unknown14, unknown18, unknown1c, unknown20;
    ShaderEntry** entries;
};
struct ShaderInterface
{
    virtual void slot_000();
    virtual void slot_004();
    virtual void slot_008();
    virtual void slot_00c();
    virtual void slot_010();
    virtual void slot_014();
    virtual void slot_018();
    virtual void slot_01c();
    virtual void slot_020();
    virtual void slot_024();
    virtual void slot_028();
    virtual void slot_02c();
    virtual void slot_030();
    virtual void slot_034();
    virtual void slot_038();
    virtual void slot_03c();
    virtual void slot_040();
    virtual void slot_044();
    virtual void slot_048();
    virtual void slot_04c();
    virtual void slot_050();
    virtual void slot_054();
    virtual void slot_058();
    virtual void slot_05c();
    virtual void slot_060();
    virtual void slot_064();
    virtual void slot_068();
    virtual void slot_06c();
    virtual void slot_070();
    virtual void slot_074();
    virtual void slot_078();
    virtual void slot_07c();
    virtual void slot_080();
    virtual void slot_084();
    virtual void slot_088();
    virtual void slot_08c();
    virtual void slot_090();
    virtual void slot_094();
    virtual void slot_098();
    virtual void slot_09c();
    virtual void slot_0a0();
    virtual void slot_0a4();
    virtual void slot_0a8();
    virtual void slot_0ac();
    virtual void slot_0b0();
    virtual void slot_0b4();
    virtual void slot_0b8();
    virtual void slot_0bc();
    virtual void slot_0c0();
    virtual void slot_0c4();
    virtual void slot_0c8();
    virtual void slot_0cc();
    virtual void slot_0d0();
    virtual void slot_0d4();
    virtual void slot_0d8();
    virtual void slot_0dc();
    virtual void slot_0e0();
    virtual void slot_0e4();
    virtual void slot_0e8();
    virtual void slot_0ec();
    virtual void slot_0f0();
    virtual void* GetValue(int kind, int flags);
};
struct ShaderUpdater
{
    void Lighting30Shader_SetTextureMode(ShaderEntry*, ShaderInterface*);
    void UpdateShaderEntry(ShaderEntryTable*, ShaderInterface*, int);
};
// CopyOwnerValuesToItems candidate
class Cb50Item
{
  public:
    unsigned int unk00;
    unsigned int m_04;
    unsigned int m_08;
};
class Cb50Hold
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    Cb50Item* m_10;
    Cb50Item* m_14;
    Cb50Item* m_18;
};
class Cb50Ctx
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    Cb50Hold* m_24;
};
class Cb50Owner
{
  public:
    virtual void vSlot00();
    virtual void vSlot04();
    virtual void vSlot08();
    virtual void vSlot0c();
    virtual void vSlot10();
    virtual void vSlot14();
    virtual void vSlot18();
    virtual void vSlot1c();
    virtual void vSlot20();
    virtual void vSlot24();
    virtual void vSlot28();
    virtual void vSlot2c();
    virtual void vSlot30();
    virtual void vSlot34();
    virtual void vSlot38();
    virtual void vSlot3c();
    virtual void vSlot40();
    virtual void vSlot44();
    virtual void vSlot48();
    virtual void vSlot4c();
    virtual void vSlot50();
    virtual void vSlot54();
    virtual void vSlot58();
    virtual void vSlot5c();
    virtual void vSlot60();
    virtual void vSlot64();
    virtual void vSlot68();
    virtual void vSlot6c();
    virtual void vSlot70();
    virtual void vSlot74();
    virtual void vSlot78();
    virtual void vSlot7c();
    virtual void vSlot80();
    virtual void vSlot84();
    virtual void vSlot88();
    virtual void vSlot8c();
    virtual void vSlot90();
    virtual void vSlot94();
    virtual void vSlot98();
    virtual void vSlot9c();
    virtual void vSlota0();
    virtual void vSlota4();
    virtual void vSlota8();
    virtual void vSlotac();
    virtual void vSlotb0();
    virtual void vSlotb4();
    virtual void vSlotb8();
    virtual void vSlotbc();
    virtual void vSlotc0();
    virtual void vSlotc4();
    virtual void vSlotc8();
    virtual void vSlotcc();
    virtual void vSlotd0();
    virtual void vSlotd4();
    virtual void vSlotd8();
    virtual void vSlotdc();
    virtual void vSlote0();
    virtual void vSlote4();
    virtual void vSlote8();
    virtual void vSlotec();
    virtual void vSlotf0();
    virtual unsigned int vSlotf4(unsigned int a, unsigned int b);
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
    Cb50Item* m_ac;
    Cb50Item* m_b0;
};
void __stdcall CopyOwnerValuesToItems(Cb50Ctx* ctx, Cb50Owner* owner, unsigned char flag);
struct SetDstValueFromB_Dst
{
    int unk00;
    int unk04;
    int unk08;
};
struct SetDstValueFromB_A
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
    SetDstValueFromB_Dst** unk24;
};
struct SetDstValueFromB_B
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
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int* unkb0;
};
extern int g_spDefaultNormalMap;
void __stdcall SetDstValueFromB(SetDstValueFromB_A* a, SetDstValueFromB_B* pValueHolder);
struct Lighting30Shader_Value
{
    char unk00;
    char unk01;
    char unk02;
    char unk03;
    char unk04;
    char unk05;
    char unk06;
    char unk07;
    int unk08;
};
struct Lighting30Shader_Entry
{
    char unk00;
    char unk01;
    char unk02;
    char unk03;
    char unk04;
    char unk05;
    char unk06;
    char unk07;
    Lighting30Shader_Value* unk08;
    Lighting30Shader_Value* unk0c;
};
struct Lighting30Shader_Arg
{
    char unk00;
    char unk01;
    char unk02;
    char unk03;
    char unk04;
    char unk05;
    char unk06;
    char unk07;
    char unk08;
    char unk09;
    char unk0a;
    char unk0b;
    char unk0c;
    char unk0d;
    char unk0e;
    char unk0f;
    char unk10;
    char unk11;
    char unk12;
    char unk13;
    char unk14;
    char unk15;
    char unk16;
    char unk17;
    char unk18;
    char unk19;
    char unk1a;
    char unk1b;
    char unk1c;
    char unk1d;
    char unk1e;
    char unk1f;
    char unk20;
    char unk21;
    char unk22;
    char unk23;
    Lighting30Shader_Entry* unk24;
};
extern int g_pGrassPassTexture_0;
extern int g_pGrassPassTexture_1;
void __stdcall Lighting30Shader_SetProjShadowMaps(Lighting30Shader_Arg* apPass);
struct FNV_Target
{
    int unk00;
    int unk04;
    int m_p08;
};
struct FNV_Mid
{
    int unk00;
    FNV_Target* m_p04;
};
struct FNV_A1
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
    FNV_Mid* m_p24;
};
struct FNV_Node
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual int v3D(int a, int b);
    unsigned char Method15(int a);
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int m_flags20;
};
struct FNV_Mgr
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
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
    int unk174;
    int unk178;
    int unk17C;
    int unk180;
    int unk184;
    int unk188;
    int unk18C;
    int unk190;
    int m_194;
};
extern unsigned int g_spDefaultCubeMap;
extern unsigned int g_spReloadShadersTexture;
extern unsigned char g_bSuppressShaderEffects;
FNV_Mgr* __cdecl Callee1();
void __stdcall SetNodeResultValue(FNV_A1* a1, FNV_Node* apNode, int aiCode);
struct C0BC90Texture;
struct C0BC90Geometry
{
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual void vfunc09();
    virtual void vfunc0A();
    virtual void vfunc0B();
    virtual void vfunc0C();
    virtual void vfunc0D();
    virtual void vfunc0E();
    virtual void vfunc0F();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual void vfunc1A();
    virtual void vfunc1B();
    virtual void vfunc1C();
    virtual void vfunc1D();
    virtual void vfunc1E();
    virtual void vfunc1F();
    virtual void vfunc20();
    virtual void vfunc21();
    virtual void vfunc22();
    virtual void vfunc23();
    virtual void vfunc24();
    virtual void vfunc25();
    virtual void vfunc26();
    virtual void vfunc27();
    virtual void vfunc28();
    virtual void vfunc29();
    virtual void vfunc2A();
    virtual void vfunc2B();
    virtual void vfunc2C();
    virtual void vfunc2D();
    virtual void vfunc2E();
    virtual void vfunc2F();
    virtual void vfunc30();
    virtual void vfunc31();
    virtual void vfunc32();
    virtual void vfunc33();
    virtual void vfunc34();
    virtual void vfunc35();
    virtual void vfunc36();
    virtual void vfunc37();
    virtual void vfunc38();
    virtual void vfunc39();
    virtual void vfunc3A();
    virtual void vfunc3B();
    virtual void vfunc3C();
    virtual C0BC90Texture* GetProperty(int iType, int iIndex);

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
    float m_fAlpha;
};
struct C0BC90TextureStage
{
    int unk00;
    int unk04;
    C0BC90Texture* m_pkTexture;
};
struct C0BC90StageList
{
    int unk00;
    int unk04;
    int unk08;
    C0BC90TextureStage* m_pkStage;
};
extern C0BC90Texture* g_pkC0BC90DefaultTexture;
class C0BC90ShaderBase
{
  public:
    void SetupTextureStage(C0BC90TextureStage* apStage, C0BC90Geometry* apProp);
};
class C0BC90Shader : public C0BC90ShaderBase
{
  public:
    static float ms_fTextureBlend;
    static float ms_fAlpha;

    void SetupPassTextureStage(NiD3DPass* pkPass, C0BC90Geometry* pkGeometry);
};
struct TexStage
{
    int unk00;
    int unk04;
    int m_08;
    int m_0c;
    int unk10[20];
    int m_iObjectReferenceCount;  // 0x60
    void ReturnToPool();
    void DecRef()
    {
        if (--m_iObjectReferenceCount == 0)
            ReturnToPool();
    }
};
struct TexStagePtr
{
    TexStage* m_p;
    TexStagePtr() : m_p(0)
    {}
    ~TexStagePtr()
    {
        if (m_p)
            m_p->DecRef();
    }
};
struct RefTex
{
    virtual void v00();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
struct RenderStateGroup
{
    static RenderStateGroup* __cdecl GetFree();
    void SetRenderState(int state, int value, bool save);
};
struct ShaderPass
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned int m_18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    RenderStateGroup* m_30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    RefTex* m_44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    RefTex* m_5c;
    int unk60;
    int m_iObjectReferenceCount;  // 0x64

    static void __cdecl CreateStage(TexStagePtr* out);
    void SetStage(unsigned int idx, TexStage* stage);
    void Destroy();

    RenderStateGroup* GetRSG()
    {
        if (m_30 == 0)
            m_30 = RenderStateGroup::GetFree();
        return m_30;
    }
};
void __cdecl SetupStage(TexStage* apStage, unsigned int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
extern int g_spAttenuationTexture;
extern int g_uiParallaxADTPassFlags_0;
extern int g_uiParallaxADTPassFlags_1;
extern int g_uiParallaxADTPassFlags_2;
extern int g_uiParallaxADTPassFlags_3;
extern int g_uiParallaxADTPassFlags_4;
extern int g_uiParallaxADTPassFlags_5;
extern int g_uiParallaxADTPassFlags_6;
extern int g_uiParallaxADTPassFlags_7;
extern int g_uiParallaxADTPassFlags_8;
extern int g_uiParallaxADTPassValue2C_0;
extern int g_uiParallaxADTPassValue2C_1;
extern int g_uiParallaxADTPassValue3C_0;
extern int g_uiParallaxADTPassValue2C_2;
extern int g_uiParallaxADTPassValue3C_1;
extern int g_uiParallaxADTPassValue2C_3;
extern int g_uiParallaxADTPassValue3C_2;
extern int g_uiParallaxADTPassValue2C_4;
extern int g_uiParallaxADTPassValue3C_3;
struct ShaderPassPtr
{
    ShaderPass* m_p;
    ShaderPassPtr() : m_p(0)
    {}
    ~ShaderPassPtr()
    {
        if (m_p)
        {
            if (--m_p->m_iObjectReferenceCount == 0)
                m_p->Destroy();
        }
    }
    void operator=(const ShaderPassPtr& sp)
    {
        if (m_p != sp.m_p)
        {
            if (m_p)
            {
                if (--m_p->m_iObjectReferenceCount == 0)
                    m_p->Destroy();
            }
            m_p = sp.m_p;
            if (m_p)
                ++m_p->m_iObjectReferenceCount;
        }
    }
    ShaderPass* operator->() const
    {
        return m_p;
    }
};
extern ShaderPassPtr g_spParallaxADTPass_0;
extern ShaderPassPtr g_spParallaxADTPass_1;
extern ShaderPassPtr g_spParallaxADTPass_2;
extern ShaderPassPtr g_spParallaxADTPass_3;
extern ShaderPassPtr g_spParallaxADTPass_4;
extern ShaderPassPtr g_spParallaxADTPass_5;
extern ShaderPassPtr g_spParallaxADTPass_6;
extern ShaderPassPtr g_spParallaxADTPass_7;
extern ShaderPassPtr g_spParallaxADTPass_8;
static __forceinline void AssignTex(RefTex*& dst, RefTex* src)
{
    RefTex* old = dst;
    if (old != src)
    {
        if (old)
        {
            if (InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
        }
        dst = src;
        if (src)
            InterlockedIncrement(&src->m_iObjectReferenceCount);
    }
}
struct ParallaxShader
{
    int unk00[0x8c / 4];
    RefTex* m_8c;
    RefTex* m_90;
    RefTex* m_94;
    RefTex* m_98;
    int unk9c[(0xdc - 0x9c) / 4];
    RefTex* m_dc;
    RefTex* m_e0;
    RefTex* m_e4;
    RefTex* m_e8;
    RefTex* m_ec;
    RefTex* m_f0;
    RefTex* m_f4;
    RefTex* m_f8;
    RefTex* m_fc;

    void ParallaxShader_PresetADTPasses_2x();
};
static __forceinline void SetupStages(ShaderPassPtr& spRenderPass, TexStagePtr& spStage)
{
    unsigned int n = spRenderPass->m_18;
    if (n < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 0, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
}
static __forceinline void SetupRenderStates(ShaderPassPtr& spRenderPass)
{
    spRenderPass->GetRSG()->SetRenderState(0x1b, 0, true);
    spRenderPass->GetRSG()->SetRenderState(0xf, 0, true);
    spRenderPass->GetRSG()->SetRenderState(7, 1, true);
    spRenderPass->GetRSG()->SetRenderState(0x17, 4, true);
    spRenderPass->GetRSG()->SetRenderState(0xe, 1, true);
}
struct RefHandle
{
    RefObject* object;
    explicit RefHandle(RefObject* ptr = 0) : object(ptr)
    {}
    ~RefHandle()
    {
        if (object != 0)
            object->DecRefCount(LocalDecrement_00fdf1c4);
    }
    operator RefObject*() const
    {
        return object;
    }
};
extern RefHandle shaderModel1Programs_011fda48[208];
RefObject* __cdecl GetShaderModel1Program(unsigned int index);
struct CpuOpaque;
extern CpuOpaque TallGrassTriStrips_ms_RTTI_012024b8;
CpuOpaque* __cdecl TallGrassTriStrips_GetRTTI();
class C1A3B0Heap
{
  public:
    void* Allocate(unsigned int uiSize);
};
struct C1A3B0Point3
{
    float x;
    float y;
    float z;
};
extern "C" C1A3B0Point3 _NiPoint3_ZERO;
class C1A3B0Bound
{
  public:
    static void* operator new(unsigned int uiSize)
    {
        return reinterpret_cast<C1A3B0Heap&>(g_memoryManager).Allocate(uiSize);
    }

    C1A3B0Bound& operator=(const C1A3B0Bound& kBound)
    {
        m_kCenter = kBound.m_kCenter;
        m_fBoundRadius = kBound.m_fBoundRadius;
        return *this;
    }

    const C1A3B0Point3& GetNavMeshData() const
    {
        return m_kCenter;
    }
    float GetRadius() const
    {
        return m_fBoundRadius;
    }
    void SetCenterAndRadius(const C1A3B0Point3& kTargetCenter, float fRadius)
    {
        m_kCenter = kTargetCenter;
        m_fBoundRadius = fRadius;
    }

    C1A3B0Point3 m_kCenter;
    float m_fBoundRadius;
};
class C1A3B0Object
{
  public:
    virtual void vfunc00();
    virtual void vfunc01();
    virtual void vfunc02();
    virtual void vfunc03();
    virtual void vfunc04();
    virtual void vfunc05();
    virtual void vfunc06();
    virtual void vfunc07();
    virtual void vfunc08();
    virtual void vfunc09();
    virtual void vfunc0A();
    virtual void vfunc0B();
    virtual void vfunc0C();
    virtual void vfunc0D();
    virtual void vfunc0E();
    virtual void vfunc0F();
    virtual void vfunc10();
    virtual void vfunc11();
    virtual void vfunc12();
    virtual void vfunc13();
    virtual void vfunc14();
    virtual void vfunc15();
    virtual void vfunc16();
    virtual void vfunc17();
    virtual void vfunc18();
    virtual void vfunc19();
    virtual void vfunc1A();
    virtual void vfunc1B();
    virtual void vfunc1C();
    virtual void vfunc1D();
    virtual void SetObjectBound(C1A3B0Bound* pkBound);

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    C1A3B0Bound* m_pkBound;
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    C1A3B0Bound m_kWorldBound;

    void SetWorldBound(C1A3B0Bound kBound);
};
struct UpdateOutput_out
{
    unsigned int m_i00;
    unsigned int m_i04;
    unsigned int m_i08;
    float m_f0c;
};
class UpdateOutput_Class
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    UpdateOutput_out* m_pOut20;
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
    unsigned short m_wC4;
    unsigned short unkC6;
    unsigned int m_iC8;
    unsigned int m_iCC;
    unsigned int m_iD0;
    float m_fD4;
    void RenderTriStripsAlt(unsigned int a1);
    void UpdateOutput(unsigned int a1);
};
class NiRenderer;
struct C1A550Point3
{
    float x;
    float y;
    float z;
};
class C1A550Bound
{
  public:
    const C1A550Point3& GetNavMeshData() const
    {
        return m_kCenter;
    }
    float GetRadius() const
    {
        return m_fBoundRadius;
    }
    void SetCenterAndRadius(const C1A550Point3& kTargetCenter, float fRadius)
    {
        m_kCenter = kTargetCenter;
        m_fBoundRadius = fRadius;
    }

    C1A550Point3 m_kCenter;
    float m_fBoundRadius;
};
class C1A550Object
{
  public:
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    C1A550Bound* m_pkBound;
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    unsigned short m_usActive;
    unsigned short unkC6;
    C1A550Bound m_kWorldBound;

    void RenderImmediate(NiRenderer* pkRenderer);
    void RenderIfActive(NiRenderer* pkRenderer);
};
extern int TallGrassTriShape_ms_RTTI_012024c0;
int* __cdecl TallGrassTriShape_GetRTTI();
struct CopyStateToOutput_out
{
    int m_00;
    int m_04;
    int m_08;
    float m_0c;
};
struct CopyStateToOutput_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    CopyStateToOutput_out* m_pOutput;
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    unsigned short m_c4;
    unsigned short unkC6;
    int m_c8;
    int m_cc;
    int m_d0;
    float m_d4;
    void CopyStateToOutput(int a1);
    void unkTail(int a1);
};
struct CopyStateToDestination_Dst
{
    unsigned int a;
    unsigned int b;
    unsigned int c;
    float f;
};
struct NiTriShape_View
{
    char p00[0x20];
    CopyStateToDestination_Dst* m_20;
    char p24[0xc4 - 0x24];
    unsigned short m_c4;
    char pc6[0xc8 - 0xc6];
    unsigned int m_c8;
    unsigned int m_cc;
    unsigned int m_d0;
    float m_d4;

    void __thiscall OnlyRenderImmediate(int p);
    void __thiscall CopyStateToDestination(int p);
};
extern long g_liveObjectCount;
struct CountedObjectBase
{
    virtual ~CountedObjectBase();
    int m_iRefCount;

    CountedObjectBase()
    {
        m_iRefCount = 0;
        InterlockedIncrement((volatile long*)&g_liveObjectCount);
    }
};
struct ConstructCountedObject_Class : CountedObjectBase
{
    int m_iValue;
    ConstructCountedObject_Class();
    virtual ~ConstructCountedObject_Class();
};
struct NiPSysModifier
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    unsigned char m_b14;

    void __thiscall NiPSysModifier_SetActive(unsigned char value);
};
struct DecompPass266
{
    void* unk00;
    void* unk04;
    void* m_resource;
    void ApplyPairToState(unsigned int value);
    void NiD3DTextureStage_SetFilterMode(unsigned int value);
};
struct ShaderPasses
{
    DecompPass266* m_primary;
    DecompPass266* m_secondary;
    DecompPass266* m_tertiary;
};
struct GlobalShader
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    ShaderPasses* m_passes;
};
extern unsigned int g_iSh651Pass;
struct ObjectHandle
{
    void* m_object;
};
// pdb: class Renderer, size 0x1 (here 0xb4), 0 members
struct Renderer
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual unsigned int getProperty();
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
    ObjectHandle* m_primary;
    ObjectHandle* m_secondary;
    unsigned short get68();
};
struct TextureGenerator
{
    void* BSRenderedTexture_GetTexture(unsigned int code);
};
struct ShaderResource
{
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
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned char m_bSlotEnabled;
    unsigned char unkED, unkEE, unkEF;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    TextureGenerator* m_generator;
};
struct ResourceHandle
{
    ShaderResource* m_resource;
};
struct RenderOptions
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned char unk08;
    unsigned char m_bSlotEnabled;
    unsigned short unk0a;
    ResourceHandle* m_handle;
};
void __stdcall ApplyRendererToShaderPasses(unsigned int opcode, Renderer* renderer);
struct C08
{
    float r, g, b;
};
struct V08
{
    float r, g, b, a;
};
extern C08 g_kColorZero;
extern V08 g_akTintColorConstants_011fa0c0;
struct M08c
{
    int unk00, unk04, unk08;
    float unk0c;
};
struct M08b
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c,
        unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68;
    M08c* unk6c;
};
struct M08a
{
    int unk00;
    M08b* unk04;
};
struct M08
{
    int unk00, unk04;
    M08a* unk08;
};
extern M08* g_pSh651Holder_011f91ac;
struct L08
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    C08 color;
    C08* ptr;
    int unk38, unk3c;
    float dimmer;
};
void __stdcall AccumulateLightColor(L08* light);
struct SetColor_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    ImageSpaceEffectMenuBG_holder* m_pHolder;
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
    float m_fRed;
    float m_fGreen;
    float m_fBlue;

    bool SetColor(int);
};
struct RefTex111
{
    virtual void Unused0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
struct ElemObj
{
    void __thiscall SetNodeValue(int a, int b, int c);
};
ElemObj* __cdecl GetFreeRenderStateGroup();
void __cdecl AssignStageFromPool(StageReturn*& p);
struct RefPtr
{
    RefTex111* m_pObject;
};
static __forceinline void AssignRef(RefTex111*& dst, RefTex111* src)
{
    RefTex111* old = dst;
    if (old != src)
    {
        if (old)
        {
            if (InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
        }
        dst = src;
        if (src)
            InterlockedIncrement(&src->m_iObjectReferenceCount);
    }
}
struct StagePtr
{
    StageReturn* m_pObject;
    StagePtr() : m_pObject(0)
    {}
    static __forceinline void Release(StageReturn* p)
    {
        --p->m_iObjectReferenceCount;
        if (p->m_iObjectReferenceCount == 0)
            p->ReturnToPool();
    }
    ~StagePtr()
    {
        if (m_pObject)
            Release(m_pObject);
    }
};
struct ClusterObj
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int m_18;
    unsigned int GetCount() const
    {
        return m_18;
    }
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    ElemObj* m_30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    RefPtr m_44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    RefPtr m_5c;
    unsigned int unk60;
    int m_64;
    void __thiscall NiD3DPass_SetStage(int idx, StageReturn* s);
    void __thiscall ReturnPassToPool();
};
struct ClusterPtr
{
    ClusterObj* m_pObject;
    ClusterPtr() : m_pObject(0)
    {}
    ClusterObj* operator->()
    {
        return m_pObject;
    }
    void operator=(ClusterObj* const& p)
    {
        if (m_pObject != p)
        {
            if (m_pObject)
            {
                if (--m_pObject->m_64 == 0)
                    m_pObject->ReturnPassToPool();
            }
            m_pObject = p;
            if (m_pObject)
                ++m_pObject->m_64;
        }
    }
    ~ClusterPtr()
    {
        if (m_pObject)
        {
            if (--m_pObject->m_64 == 0)
                m_pObject->ReturnPassToPool();
        }
    }
};
struct StageFields
{
    unsigned int unk00;
    unsigned int unk04;
    int m_08;
    int m_0c;
};
extern ClusterObj* g_aiPassIndex_ce40_01202230;
extern ClusterObj* g_spParallaxADPass_0;
extern ClusterObj* g_spParallaxADPass_1;
extern ClusterObj* g_spParallaxADPass_2;
extern ClusterObj* g_spParallaxADPass_3;
extern ClusterObj* g_spParallaxADPass_4;
extern ClusterObj* g_spParallaxADPass_5;
extern ClusterObj* g_spParallaxADPass_6;
extern int g_spAttenuationTexture;
extern int g_uiParallaxADPassFlags_0;
extern int g_uiParallaxADPassValue2C_0;
extern int g_uiParallaxADPassFlags_1;
extern int g_uiParallaxADPassValue3C_0;
extern int g_uiParallaxADPassFlags_2;
extern int g_uiParallaxADPassValue2C_1;
extern int g_uiParallaxADPassFlags_3;
extern int g_uiParallaxADPassValue3C_1;
extern int g_uiParallaxADPassFlags_4;
extern int g_uiParallaxADPassValue2C_2;
extern int g_uiParallaxADPassFlags_5;
extern int g_uiParallaxADPassValue3C_2;
extern int g_uiParallaxADPassFlags_6;
extern int g_uiParallaxADPassValue2C_3;
extern int g_uiParallaxADPassFlags_7;
extern int g_uiParallaxADPassValue3C_3;
struct PresetADPasses_2x_Class
{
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
    RefTex111* m_ac;
    RefTex111* m_b0;
    RefTex111* m_b4;
    RefTex111* m_b8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    RefTex111* m_110;
    RefTex111* m_114;
    RefTex111* m_118;
    RefTex111* m_11c;
    RefTex111* m_120;
    RefTex111* m_124;
    RefTex111* m_128;
    RefTex111* m_12c;
    void ParallaxShader_PresetADPasses_2x();
};
void __cdecl ConfigureBeamStage(PresetADPasses_2x_Class* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
extern ShaderPassPtr g_spDiffusePtPass_0;
extern ShaderPassPtr g_spDiffusePtPass_1;
extern int g_uiDiffusePtPassFlags_0;
extern int g_uiDiffusePointPassValue_0;
extern int g_uiDiffusePtPassFlags_1;
extern int g_uiDiffusePointPassValue_1;
struct TargetShader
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
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    RefTex* m_bc;
    RefTex* m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    int m_10c;
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    RefTex* m_130;
    RefTex* m_134;
    void ParallaxShader_PresetDiffusePtPasses_2x();
};
static __forceinline void SetupFourStages(ShaderPassPtr& pass, TexStagePtr& stage)
{
    unsigned int count = pass->m_18;
    if (count < 4)
    {
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 0, 1, 2, 1);
        pass->SetStage(0, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 1, 1, 2, 1);
        pass->SetStage(1, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 2, 1, 2, 1);
        pass->SetStage(2, stage.m_p);
        ShaderPass::CreateStage(&stage);
        stage.m_p->m_08 = g_spAttenuationTexture;
        stage.m_p->m_0c = 1;
        SetupStage(stage.m_p, 3, 3, 0, 1);
        pass->SetStage(3, stage.m_p);
    }
}
struct C16400Shader
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    RefTex* m_8c;
    RefTex* m_90;
    RefTex* m_94;
    RefTex* m_98;
    RefTex* m_9c;
    RefTex* m_a0;
    RefTex* m_a4;
    RefTex* m_a8;
    RefTex* m_ac;
    RefTex* m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_100;
    RefTex* m_104;
    RefTex* m_108;
    RefTex* m_10c;
    RefTex* m_110;
    RefTex* m_114;
    RefTex* m_118;
    RefTex* m_11c;
    RefTex* m_120;
    RefTex* m_124;
    RefTex* m_128;
    void SpeedTreeBranchShader_Func_87();
};
extern int g_spDefaultStageTexture;
extern int g_spAttenuationTexture;
extern int g_spAttenuationTextureAlias;
extern int g_uiSpeedTreeBranchSource_0;
extern int g_uiSpeedTreeBranchCopy_0;
extern int g_uiSpeedTreeBranchSource_1;
extern int g_uiSpeedTreeBranchCopy_1;
extern int g_uiSpeedTreeBranchCopy_2;
extern int g_uiSpeedTreeBranchSource_3;
extern int g_uiSpeedTreeBranchCopy_3;
extern int g_uiSpeedTreeBranchSource_2;
extern int g_uiDiffuseDirPassFlags_0;
extern int g_uiDiffuseDirPassFlags_1;
extern int g_uiSpeedTreeBranchCopy_4_011fada0;
extern int g_uiSpeedTreeBranchCopy_5;
extern int g_uiSpeedTreeBranchSource_6;
extern int g_uiSpeedTreeBranchCopy_6;
extern int g_uiSpeedTreeBranchSource_7;
extern int g_uiSpeedTreeBranchSource_8;
extern int g_uiSpeedTreeBranchCopy_7;
extern int g_uiSpeedTreeBranchCopy_8;
extern int g_uiSpeedTreeBranchSource_9;
extern int g_uiSpeedTreeBranchCopy_9;
extern int g_uiSpeedTreeBranchSource_10;
extern int g_uiSpeedTreeBranchCopy_10;
extern int g_uiSpeedTreeBranchSource_11;
extern int g_uiSpeedTreeBranchCopy_11;
extern int g_uiSpeedTreeBranchCopy_12;
extern int g_uiSpeedTreeBranchSource_13;
extern int g_uiSpeedTreeBranchCopy_13;
extern int g_uiConfigurePassValue_0;
extern int g_uiSpeedTreeBranchSource_14_011fb970;
extern int g_uiSpeedTreeBranchSource_15;
extern int g_uiSpeedTreeBranchCopy_14_011fb980;
extern int g_uiSpeedTreeBranchCopy_15_011fb984;
extern int g_uiSpeedTreeBranchSource_16_011fb9e8;
extern int g_uiSpeedTreeBranchCopy_16_011fba04;
extern int g_uiSpeedTreeBranchSource_17;
extern int g_uiSpeedTreeBranchSource_18;
extern int g_uiSpeedTreeBranchCopy_17_011fba20;
extern int g_uiSpeedTreeBranchCopy_18_011fba24;
extern int g_uiFogPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_19_011fbe18;
extern int g_uiShadowPassMode_87;
extern int g_uiSpeedTreeBranchCopy_20_011fc220;
extern int g_uiRenderPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_21_011fc288;
extern int g_uiSpeedTreeBranchCopy_22;
extern int g_uiRenderPassFlags_24;
extern int g_uiSpeedTreeBranchCopy_23;
extern int g_uiRenderPassFlags_27;
extern int g_uiShadowDiffuseDir1xPassFlags_0;
extern int g_uiShadowDiffuseDir1xPassFlags_1;
extern int g_uiSpeedTreeBranchCopy_24;
extern int g_uiSpeedTreeBranchCopy_25;
extern int g_uiShadowTexture1xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_26;
extern int g_uiShadowSpecular1xPassFlags_0;
extern int g_uiShadowSpecular1xPassFlags_1;
extern int g_uiSpeedTreeBranchCopy_27_011fc600;
extern int g_uiSpeedTreeBranchCopy_28_011fc604;
extern int g_uiFogPassFlags_1x_0;
extern int g_uiSpeedTreeBranchCopy_29;
extern int g_uiAmbientPassFlags_1x_5;
extern int g_uiSpeedTreeBranchCopy_30;
extern int g_uiRenderPassFlags80_0;
extern int g_uiSpeedTreeBranchCopy_31_011fce68;
extern int g_uiSpeedTreeBranchCopy_32_011fce6c;
extern int g_uiInitGraphicsPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_33_011fce78;
extern int g_uiConfiguredDefaultPassFlags_0;
extern int g_uiDiffuseDir1xPassFlags_0;
extern int g_uiDiffuseDir1xPassFlags_1;
extern int g_uiBranchShader87PassCopy_0;
extern int g_uiBranchShader87PassCopy_1;
extern int g_uiTexture1xPassFlags_0;
extern int g_uiBranchShader87PassCopy_2;
extern int g_uiSpecular1xPassFlags_0;
extern int g_uiSpecular1xPassFlags_1;
extern int g_uiBranchShader87PassCopy_3;
extern int g_uiBranchShader87PassCopy_4;
extern int g_auiFogPassFlags1x_0;
extern int g_uiBranchShader87PassCopy_5;
extern ShaderPassPtr g_apvBD4000Shaders_01202350;
extern ShaderPassPtr g_spSpeedTreeBranchPass_1;
extern ShaderPassPtr g_spSpeedTreeBranchPass_2;
extern ShaderPassPtr g_spReferenceStatePass_0;
extern ShaderPassPtr g_spSpeedTreeBranchPass_4;
extern ShaderPassPtr g_spSpeedTreeBranchPass_5;
extern ShaderPassPtr g_spSpeedTreeBranchPass_6;
extern ShaderPassPtr g_spReferenceStatePass_1;
extern ShaderPassPtr g_spSpeedTreeBranchPass_8;
extern ShaderPassPtr g_spSpeedTreeBranchPass_9;
static __forceinline void SetupC16400Stages1(ShaderPassPtr& pass, TexStagePtr& stage)
{
    unsigned int count = pass->m_18;
    if (count < 1)
    {
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 0, 1, 2, 1);
        pass->SetStage(pass->unk14, stage.m_p);
    }
}
static __forceinline void SetupC16400Stages2(ShaderPassPtr& pass, TexStagePtr& stage)
{
    unsigned int count = pass->m_18;
    if (count < 2)
    {
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 0, 1, 2, 1);
        pass->SetStage(pass->unk14, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 0, 1, 2, 1);
        pass->SetStage(pass->unk14, stage.m_p);
    }
}
static __forceinline void SetupC16400Stages4(ShaderPassPtr& pass, TexStagePtr& stage)
{
    unsigned int count = pass->m_18;
    if (count < 4)
    {
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 0, 1, 2, 1);
        pass->SetStage(pass->unk14, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 1, 3, 2, 1);
        stage.m_p->m_08 = g_spAttenuationTexture;
        pass->SetStage(pass->unk14, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 2, 3, 2, 1);
        stage.m_p->m_08 = g_spAttenuationTextureAlias;
        pass->SetStage(pass->unk14, stage.m_p);
        ShaderPass::CreateStage(&stage);
        SetupStage(stage.m_p, 3, 1, 2, 1);
        stage.m_p->m_08 = g_spDefaultStageTexture;
        pass->SetStage(pass->unk14, stage.m_p);
    }
}
extern int g_uiNullNiObjectInitFlags;
extern int g_spNullNiObjectElement;
extern char DestroyStaticObjectAtExit;
void __cdecl _atexit(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);
struct FNVSampler
{
    void __thiscall SetNodeValue(int attribute, int mode, int enabled);
};
struct FNVFace
{

    unsigned int unk000;

    unsigned int unk004;

    unsigned int unk008;

    unsigned int unk00c;

    unsigned int unk010;

    unsigned int unk014;

    unsigned int unk018;

    unsigned int unk01c;

    unsigned int unk020;

    unsigned int unk024;

    unsigned int unk028;

    unsigned int unk02c;

    unsigned int unk030;

    unsigned int unk034;

    unsigned int unk038;

    unsigned int unk03c;

    unsigned int unk040;

    unsigned int unk044;

    unsigned int unk048;

    unsigned int unk04c;

    unsigned int unk050;

    unsigned int unk054;

    unsigned int unk058;

    unsigned int unk05c;

    unsigned int unk060;

    void __thiscall NiD3DTextureStage_ReturnStageToPool();
    void DecRef()
    {
        if (--unk060 == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct FNVCubeSurface
{

    unsigned int unk00;

    unsigned int unk04;

    unsigned int unk08;

    unsigned int unk0c;

    unsigned int unk10;

    void* m_currentFace;

    unsigned int m_faceCount;

    unsigned int unk1c;

    unsigned int unk20;

    unsigned int unk24;

    unsigned int unk28;

    unsigned int unk2c;

    FNVSampler* m_sampler;

    unsigned int unk34;

    unsigned int unk38;

    unsigned int unk3c;

    unsigned int unk40;

    RefObject* m_colorTarget;

    unsigned int unk48;

    unsigned int unk4c;

    unsigned int unk50;

    unsigned int unk54;

    unsigned int unk58;

    RefObject* m_depthTarget;

    unsigned int unk60;

    unsigned int m_iObjectReferenceCount;

    unsigned int GetNumberOfFaces() const
    {
        return m_faceCount;
    }
    void __thiscall ReturnPassToPool();

    void __thiscall NiD3DPass_SetStage(void* currentFace, FNVFace* replacement);
};
struct FNVRenderManager
{

    unsigned int unk000;

    unsigned int unk004;

    unsigned int m_faceFormat;

    unsigned int m_faceFlags;

    unsigned int unk010;

    unsigned int unk014;

    unsigned int unk018;

    unsigned int unk01c;

    unsigned int unk020;

    unsigned int unk024;

    unsigned int unk028;

    unsigned int unk02c;

    unsigned int unk030;

    unsigned int unk034;

    unsigned int unk038;

    unsigned int unk03c;

    unsigned int unk040;

    unsigned int unk044;

    unsigned int unk048;

    unsigned int unk04c;

    unsigned int unk050;

    unsigned int unk054;

    unsigned int unk058;

    unsigned int unk05c;

    unsigned int unk060;

    unsigned int unk064;

    unsigned int unk068;

    unsigned int unk06c;

    unsigned int unk070;

    unsigned int unk074;

    unsigned int unk078;

    unsigned int unk07c;

    unsigned int unk080;

    unsigned int unk084;

    unsigned int unk088;

    unsigned int unk08c;

    unsigned int unk090;

    unsigned int unk094;

    unsigned int unk098;

    unsigned int unk09c;

    unsigned int unk0a0;

    unsigned int unk0a4;

    unsigned int unk0a8;

    unsigned int unk0ac;

    unsigned int unk0b0;

    unsigned int unk0b4;

    unsigned int unk0b8;

    unsigned int unk0bc;

    unsigned int unk0c0;

    unsigned int unk0c4;

    RefObject* m_depthTarget0;

    RefObject* m_depthTarget1;

    RefObject* m_depthTarget2;

    RefObject* m_depthTarget3;

    RefObject* m_depthTarget4;

    unsigned int unk0dc;

    unsigned int unk0e0;

    unsigned int unk0e4;

    unsigned int unk0e8;

    unsigned int unk0ec;

    unsigned int unk0f0;

    unsigned int unk0f4;

    unsigned int unk0f8;

    unsigned int unk0fc;

    unsigned int unk100;

    unsigned int unk104;

    unsigned int unk108;

    unsigned int unk10c;

    unsigned int unk110;

    unsigned int unk114;

    unsigned int unk118;

    unsigned int unk11c;

    unsigned int unk120;

    unsigned int unk124;

    unsigned int unk128;

    unsigned int unk12c;

    unsigned int unk130;

    unsigned int unk134;

    unsigned int unk138;

    RefObject* m_colorTarget0;

    RefObject* m_colorTarget1;

    RefObject* m_colorTarget2;

    RefObject* m_colorTarget3;

    RefObject* m_colorTarget4;

    void __thiscall SetupCubeSurfaces();
};
extern FNVCubeSurface* g_pRenderCubeSurface_0;
extern FNVCubeSurface* g_pRenderCubeSurface_1;
extern FNVCubeSurface* g_pRenderCubeSurface_2;
extern FNVCubeSurface* g_pRenderCubeSurface_3;
extern FNVCubeSurface* g_pRenderCubeSurface_4;
extern unsigned int g_uiCubeSurfaceSetupFlags_0, g_uiCubeSurfaceSetupFlags_1, g_uiCubeSurfaceSetupFlags_2, g_uiCubeSurfaceSetupFlags_3, g_uiCubeSurfaceSetupFlags_4;
extern unsigned int g_uiCubeSurfaceFormat_0, g_uiCubeSurfaceFormat_1, g_uiShadowSpecular2xPassFlags_12, g_uiCubeSurfaceFormatCopy_0, g_uiShadowSpecular2xPassFlags_18, g_uiCubeSurfaceFormatCopy_1, g_uiPresetPassFlags40_2,
    g_uiCubeSurfaceFormatCopy_2;
extern void __cdecl AssignStageFromPool(FNVFace** destination);
extern void __cdecl ConfigureBeamStage(FNVFace* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);
struct FNVFaceRef
{

    FNVFace* face;

    FNVFaceRef() : face(0)
    {}

    ~FNVFaceRef()
    {

        if (face)
            face->DecRef();
    }
};
struct FNVCubeRef
{

    FNVCubeSurface* surface;

    FNVCubeRef() : surface(0)
    {}

    ~FNVCubeRef()
    {
        if (surface && --surface->m_iObjectReferenceCount == 0)
            surface->ReturnPassToPool();
    }

    void operator=(FNVCubeSurface* const& next)
    {

        if (surface == next)
            return;

        if (surface && --surface->m_iObjectReferenceCount == 0)
            surface->ReturnPassToPool();

        surface = next;

        if (surface)
            ++surface->m_iObjectReferenceCount;
    }
};
static __forceinline void AssignTarget(RefObject*& dst, RefObject* src)
{
    RefObject* old = dst;
    if (old != src)
    {
        if (old && InterlockedDecrement((volatile long*)&old->m_iObjectReferenceCount) == 0)
            old->DeleteThis();
        dst = src;
        if (src)
            InterlockedIncrement((volatile long*)&src->m_iObjectReferenceCount);
    }
}
struct Color374
{
    float r, g, b, a;
    Color374(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha)
    {}
};
extern Color374 g_kShadowLightColorConstant;
extern unsigned char g_bNoSky;
struct Settings374
{
    unsigned int unk00, unk04, unk08;
    float scale;
};
struct Material374
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34,
        unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68;
    Settings374* settings;
};
struct Group374
{
    unsigned int unk00;
    Material374* material;
};
struct Manager374
{
    unsigned int unk00, unk04;
    Group374* group;
};
extern Manager374* g_pSh651Holder;
struct Source374
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    NiPoint3 fallback;
    const NiPoint3* color;
    unsigned int unk38, unk3c;
    float multiplier;
};
void __stdcall ApplySourceColor(Source374* source);
extern "C" void __cdecl BSShaderManager_ReturnVelocityBuffers();
void __cdecl ImageSpaceEffectMotionBlur_Shutdown();
struct DestroyCinematicEffect_Class : DestroyImageSpaceEffect_Base
{
    ~DestroyCinematicEffect_Class();
};
float __cdecl ReturnOne();
extern "C" unsigned int __cdecl _rotl(unsigned int, int);
struct ConstantEntryStandin
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    unsigned flags;
};
class RefObjectStandin
{
  public:
    virtual ~RefObjectStandin();
    virtual void DeleteThis();
    long m_uiRefCount;
    void IncRefCount()
    {
        InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
};
template <class T> class PointerStandin
{
  public:
    T* m_pObject;
    PointerStandin<T>& operator=(T* object)
    {
        if (m_pObject != object)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = object;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};
struct State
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
    int unk28;
    int unk2c;
    int unk30;
    PointerStandin<NiD3DShaderConstantMap> pixel;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    PointerStandin<NiD3DShaderConstantMap> vertex;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int refs;
    void DestroyState();
};
struct StatePtr
{
    State* p;
    StatePtr() : p(0)
    {}
    ~StatePtr()
    {
        if (p && --p->refs == 0)
            p->DestroyState();
    }
    StatePtr& operator=(const StatePtr& other)
    {
        if (p != other.p)
        {
            if (p && --p->refs == 0)
                p->DestroyState();
            p = other.p;
            if (p)
                ++p->refs;
        }
        return *this;
    }
};
extern StatePtr shaderStates_01200ec0[112];
extern unsigned g_auiLighting30PassExtraConstantMask[112];
extern unsigned g_auiLighting30PassFlagTable[112];
extern ConstantEntryStandin* shaderResources_01201080[17];
extern ConstantEntryStandin* shaderSettings_012010c4[10];
struct Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* renderer;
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
    NiD3DShaderConstantMap* pixel;
    NiD3DShaderConstantMap* vertex;
    void InitShaderConstantMaps();
};
void __cdecl Clone_00a74640();
void __cdecl TallGrassTriShape_CreateClone();
extern "C" void _ReadWriteBarrier();
struct P440Light;
struct P440Pass;
struct P440Camera;
struct P440Renderer;
struct P440Material;
struct P440Geometry;
struct P440List;
struct P440Extra;
struct P440LightFlags;
struct P440Position
{
    float x, y, z, r;
};
struct P440Vector
{
    float x, y, z;
    float Length_00457990();
};
struct P440LightFlags
{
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
    unsigned int flags;
};
struct P440Light
{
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
    float alpha;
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
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    bool special;
    char unked;
    short unkee;
    unsigned int unkf0;
    unsigned int unkf4;
    P440LightFlags* settings;
};
struct P440Pass
{
    unsigned int unk00;
    unsigned short shader;
    unsigned char blend;
    unsigned char unk07;
    unsigned char unk08;
    unsigned char count;
    unsigned char capacity;
    unsigned char unk0b;
    P440Light** lights;
    void BSShaderProperty_RenderPass_FreeLightArray();
    void BSShaderProperty_RenderPass_AllocateLightArray(unsigned char);
};
struct P440List
{
    unsigned int unk00;
    P440Pass** passes;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int count;
    void BSShaderProperty_RenderPassArray_Add(P440Geometry*, unsigned int, bool, unsigned char, P440Light*, P440Light*, P440Light*, P440Light*);
};
struct P440Material
{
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
    int skinned;
};
struct P440PropertyState
{
    P440LightFlags* flags;
    unsigned int unk04;
    P440Light* fade;
};
struct P440Geometry
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    P440Position* position;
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
    P440PropertyState properties;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    P440Material* material;
    unsigned int unkbc;
};
struct P440Camera
{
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
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    P440Light* defaultLight;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    float scale;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned char mode;
    char unk121;
    short unk122;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    P440Light* depthLight;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    unsigned int unk1e4;
    unsigned int unk1e8;
    unsigned int unk1ec;
    P440Vector position;
    P440Vector GetPosition() const
    {
        return position;
    }
    const P440Vector& GetPositionRef() const
    {
        return position;
    }
};
struct P440Renderer
{
    unsigned int unk00;
    unsigned int unk04;
    P440Camera* active;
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
    int mode;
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
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    float scale;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    P440Camera* camera;
    const P440Vector& GetCameraPosition() const
    {
        return camera->position;
    }
};
struct P440Extra
{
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
    int enabled;
};
struct P440Shader
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int flags;
    unsigned int flags2;
    float alpha;
    float opacity;
    unsigned int unk30;
    float distance;
    unsigned int cacheKey;
    P440List* passes;
    P440List* depthPasses;
    P440List* normalPasses;
    P440List* shadowPasses;
    unsigned int unk4c;
    unsigned int unk50;
    P440List* specialPasses;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    bool dirty;
    char unk75;
    short unk76;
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
    int* materialFlags;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    P440Extra* extra;
    __declspec(noinline) bool CheckSilhouetteRenderPassArray_004a2020(int index)
    {
        unsigned int word = (unsigned int)index >> 5;
        unsigned int bit = (unsigned int)index % 32;
        return ((word == 0 ? flags : flags2) & (1u << bit)) > 0;
    }
    void BSShaderProperty_SetFlag(int, bool);
    void BSShaderProperty_CheckCreateDepthMapRenderPassArray(int);
    void BSShaderProperty_CheckCreateConstAlphaRenderPassArray(int);
    void BSShaderProperty_CheckCreateLocalMapRenderPassArray(int);
    void BSShaderProperty_CheckSilhouetteRenderPassArray(int);
    void BSShaderProperty_CheckCreateRenderPassArray(int);
    void BSShaderProperty_SetAlpha(float);
    void SortShadowSceneLights(P440Position*);
    P440Light* GetFirstActiveLight(void**);
    P440Light* BSShaderLightingProperty_GetNextActiveLight(void**);
    P440Light* BSShaderLightingProperty_GetFirstActiveNonShadowLight(void**);
    P440Light* BSShaderLightingProperty_GetNextActiveNonShadowLight(void**);
    P440List* GetPasses(P440Geometry*, unsigned int, int, unsigned int, P440Renderer*, int);
};
extern P440Renderer* ms_pRenderer_011f4748;
extern float g_fFadeDistanceFlag01, g_fFadeDistanceFlag80, g_fDecalFadeDistance, g_fDecalLODDistance;
extern float g_fFadeDistanceFlag27;
extern unsigned char g_bFogPlanesEnabled;
P440Renderer* __cdecl BSShaderManager_GetAccumulator();
bool __cdecl IsParticleShaderRendererEnabled();
int __cdecl GetGlobalFloatAsUInt();
bool __cdecl BSShaderManager_GetShadows();
float __cdecl LinearInterpolate(float, float, float, float, float);
struct ShadowLightShader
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
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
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
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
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
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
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
    virtual void v3A();
    virtual unsigned short v3B();
    char p04[0xc4 - 4];
    unsigned char* m_c4;
};
extern unsigned int g_kDefaultColor_011a9bd0;
extern unsigned int g_fDefaultColorGreen;
extern unsigned int g_fDefaultColorBlue;
extern unsigned int g_fDefaultColorAlpha;
extern unsigned int g_kShadowLightFogColorConstant;
extern unsigned int g_fShaderToggleConstantY;
extern unsigned int g_fShaderGeometryAlpha;
extern unsigned int g_fShaderAlphaConstant;
struct ShadowLightShader_ColorA
{
    float r, g, b, a;
};
void __stdcall ShadowLightShader_UpdateTogglesConstantLand(unsigned int apGeometry, int apFog, ShadowLightShader* apShaderProp, int aiTextureIndex);
int __stdcall ShadowLightShader_GetCubeMap(FNV_Node* a2, int a3);
struct ImageSpaceTexture_entry;
struct S_processor_item
{
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c() = 0;
    virtual void v90() = 0;
    virtual int Get94();
    virtual int Get98();
};
struct ImageSpaceTexture_entry
{
    S_processor_item* __thiscall ImageSpaceTexture_GetTexture();
};
struct S_processor_meta
{
    int unk00;
    int unk04;
    int value08;
    void* value0c;
};
struct S_processor_provider
{
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c() = 0;
    virtual void v90() = 0;
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual void va0() = 0;
    virtual void va4() = 0;
    virtual void va8() = 0;
    virtual void vac() = 0;
    virtual S_processor_meta* GetMeta(int);
};
struct S_processor_manager
{
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual void v28() = 0;
    virtual void v2c() = 0;
    virtual void v30() = 0;
    virtual void v34() = 0;
    virtual void v38() = 0;
    virtual void v3c() = 0;
    virtual void v40() = 0;
    virtual void v44() = 0;
    virtual void v48() = 0;
    virtual void v4c() = 0;
    virtual void v50() = 0;
    virtual void v54() = 0;
    virtual void v58() = 0;
    virtual void v5c() = 0;
    virtual void v60() = 0;
    virtual void v64() = 0;
    virtual void v68() = 0;
    virtual void v6c() = 0;
    virtual void v70() = 0;
    virtual void v74() = 0;
    virtual void v78() = 0;
    virtual void v7c() = 0;
    virtual void v80() = 0;
    virtual void v84() = 0;
    virtual void v88() = 0;
    virtual void v8c() = 0;
    virtual void v90() = 0;
    virtual void v94() = 0;
    virtual void v98() = 0;
    virtual void v9c() = 0;
    virtual void va0() = 0;
    virtual void va4() = 0;
    virtual void va8() = 0;
    virtual void vac() = 0;
    virtual void vb0() = 0;
    virtual void vb4() = 0;
    virtual void vb8() = 0;
    virtual void vbc() = 0;
    virtual void vc0() = 0;
    virtual void vc4() = 0;
    virtual S_processor_provider* GetProvider();
};
extern S_processor_manager* ms_pRenderer;
struct S_processor_processor
{
    void __thiscall ImageSpaceShaderParam_SetTextureOffsets(unsigned int, int, void*);
};
struct S_processor_Class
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
    ImageSpaceTexture_entry** m_entries;
    unsigned short unk9c;
    unsigned short m_uiItemCount;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    S_processor_processor* m_processor;
    void __thiscall ProcessEntries();
};
struct ImageSpaceEffectCinematic_Func_08_V4
{
    float x;
    float y;
    float z;
    float w;
};
struct ImageSpaceEffectCinematic_Func_08_P3
{
    float x;
    float y;
    float z;

    ImageSpaceEffectCinematic_Func_08_P3& operator=(const ImageSpaceEffectCinematic_Func_08_P3& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct ImageSpaceEffectCinematic_Func_08_Src
{
    ImageSpaceEffectCinematic_Func_08_P3 pos;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    float unk24;
    float unk28;
    float unk2c;
};
struct ImageSpaceEffectCinematic_Func_08_I4
{
    int x;
    int y;
    int z;
    int w;
};
struct ImageSpaceEffectCinematic_Func_08_Tmp
{
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    float f28;
    float f2c;
    float f30;
    float f34;
};
struct ImageSpaceEffectCinematic_Func_08_Mat
{
    ImageSpaceEffectCinematic_Func_08_P3 m00;
    float m03;
    float m10;
    float m11;
    float m12;
    float m13;
    float m20;
    float m21;
    float m22;
    float m23;
    float m30;
    float m31;
    float m32;
    float m33;
};
template <class T> inline T ImageSpaceEffectCinematic_Func_08_Max(T a, T b)
{
    return (a > b) ? a : b;
}
struct ImageSpaceEffectCinematic_Func_08_Class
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
    bool m_58;
    char unk59;
    char unk5a;
    char unk5b;
    ImageSpaceEffectCinematic_Func_08_V4* m_5c;
    ImageSpaceEffectCinematic_Func_08_Src* m_60;
    int unk64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    ImageSpaceEffectCinematic_Func_08_Mat m_88;

    ImageSpaceEffectCinematic_Func_08_Mat& ImageSpaceEffectCinematic_Func_08();
};
struct EffectBaseX
{
    int m_04;
    int m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c;
    int m_30, m_34, m_38, m_3c, m_40, m_44, m_48, m_4c, m_50, m_54;
    virtual void vBase();
    EffectBaseX();
};
struct ZeroFour
{
    float m_kPointA, m_kPointB, m_iThirdValue, m_iFourthElementInteger;
    __forceinline ZeroFour() : m_kPointA(0.0f), m_kPointB(0.0f), m_iThirdValue(0.0f), m_iFourthElementInteger(0.0f)
    {}
};
struct ConstructZeroedEffect_Class : EffectBaseX
{
    ZeroFour m_zero;
    ConstructZeroedEffect_Class();
};
void EffectBaseX::vBase()
{}
namespace ShaderSelection {
struct Binding
{
    void Replace(void*);
};
extern void* shaderStates_01200ec0;
extern void* g_spSetupPass_0;
extern void* g_spSetupPass_1;
extern void* g_spSetupPass_2;
extern void* g_spSetupPass_3;
extern void* g_spSetupPass_4;
extern void* g_spSetupPass_5;
extern void* g_spSetupPass_6;
extern void* g_spSetupPass_7;
extern void* g_spSetupPass_8;
extern void* g_spSetupPass_9;
extern void* g_spSetupPass_10;
extern void* g_spSetupPass_11;
extern void* g_spSetupPass_12;
extern void* g_spSetupPass_13;
extern void* g_spSetupPass_14;
extern void* g_spSetupPass_15;
extern void* g_spSetupPass_16;
extern void* g_spSetupPass_17;
extern void* g_spSetupPass_18;
extern void* g_spSetupPass_19;
extern void* g_spSetupPass_20;
extern void* g_spSetupPass_21;
extern void* g_spSetupPass_22;
extern void* g_spSetupPass_23;
extern void* g_spSetupPass_24;
extern void* g_spSetupPass_25;
extern void* g_spSetupPass_26;
extern void* g_spSetupPass_27;
extern void* g_spSetupPass_28;
extern void* g_spSetupPass_29;
extern void* g_spSetupPass_30;
extern void* g_spSetupPass_31;
extern void* g_spSetupPass_32;
extern void* g_spSetupPass_33;
extern void* g_spSetupPass_34;
extern void* g_spLighting30Pass_0;
extern void* g_spSetupPass_36;
extern void* g_spSetupPass_37;
extern void* g_spSetupPass_38;
extern void* g_spSetupPass_39;
extern void* g_spSetupPass_40;
extern void* g_spSetupPass_41;
extern void* g_spSetupPass_42;
extern void* g_spSetupPass_43;
extern void* g_spSetupPass_44;
extern void* g_spSetupPass_45;
extern void* g_spSetupPass_46;
extern void* g_spSetupPass_47;
extern void* g_spSetupPass_48;
extern void* g_spSetupPass_49;
extern void* g_spSetupPass_50;
extern void* g_spSetupPass_51;
extern void* g_spSetupPass_52;
extern void* g_spSetupPass_53;
extern void* g_spSetupPass_54;
extern void* g_spSetupPass_55;
extern void* g_spSetupPass_56;
extern void* g_spSetupPass_57;
extern void* g_spSetupPass_58;
extern void* g_spSetupPass_59;
extern void* g_spSetupPass_60;
extern void* g_spSetupPass_61;
extern void* g_spSetupPass_62;
extern void* g_spSetupPass_63;
extern void* g_spSetupPass_64;
extern void* g_spSetupPass_65;
extern void* g_spSetupPass_66;
extern void* g_spSetupPass_67;
extern void* g_spSetupPass_68;
extern void* g_spSetupPass_69;
extern void* g_spSetupPass_70;
extern void* g_spSetupPass_71;
extern void* g_spSetupPass_72;
extern void* g_spSetupPass_73;
extern void* g_spSetupPass_74;
extern void* g_spSetupPass_75;
extern void* g_spSetupPass_76;
extern void* g_spSetupPass_77;
extern void* g_spSetupPass_78;
extern void* g_spSetupPass_79;
extern void* g_spLighting30Pass_45;
extern void* g_spSetupPass_81;
extern void* g_spLighting30Pass_47;
extern void* g_pD3DPassFirst;
extern void* g_pD3DPassSecond;
extern void* g_spSetupPass_85;
extern void* g_spSetupPass_86;
extern void* g_spSetupPass_87;
extern void* g_spSetupPass_88;
extern void* g_spSetupPass_89;
extern void* g_spSetupPass_90;
extern void* g_spSetupPass_91;
extern void* g_spSetupPass_92;
extern void* g_spSetupPass_93;
extern void* g_spSetupPass_94;
extern void* g_spSetupPass_95;
extern void* g_spSetupPass_96;
extern void* g_spSetupPass_97;
extern void* g_spSetupPass_98;
extern void* g_spSetupPass_99;
extern void* g_spSetupPass_100;
extern void* g_spSetupPass_101;
extern void* g_spSetupPass_102;
extern void* g_spSetupPass_103;
extern void* g_spSetupPass_104;
extern void* g_spSetupPass_105;
extern void* g_spSetupPass_106;
extern void* g_spSetupPass_107;
extern void* g_spSetupPass_108;
extern void* g_spSetupPass_109;
extern void* g_spSetupPass_110;
struct Shader
{
    void* field0;
    void* field4;
    void* field8;
    void* fieldc;
    void* field10;
    void* field14;
    void* field18;
    void* field1c;
    void* field20;
    void* field24;
    Binding binding;
    void* field2c;
    void* field30;
    void* field34;
    void* field38;
    void* field3c;
    void* field40;
    void* field44;
    void* field48;
    void* field4c;
    void* field50;
    void* field54;
    void* field58;
    void* field5c;
    void* field60;
    void* field64;
    void* field68;
    void* field6c;
    void* field70;
    void* field74;
    void* field78;
    void* field7c;
    void* field80;
    void* field84;
    void* field88;
    void* field8c;
    void* field90;
    void* field94;
    void* Lighting30Shader_SelectPass(unsigned int);
};
// @fnv 0x00c0abd0
// src: COMMUNITY 0x00c0abd0
void* Shader::Lighting30Shader_SelectPass(unsigned int pass)
{
    void* result = 0;
    switch (pass)
    {
    case 10:
        result = g_spSetupPass_0;
        binding.Replace(field7c);
        goto finished;
    case 11:
        result = g_spSetupPass_1;
        binding.Replace(field8c);
        goto finished;
    case 12:
        result = g_spSetupPass_2;
        binding.Replace(field84);
        goto finished;
    case 13:
        result = g_spSetupPass_3;
        binding.Replace(field94);
        goto finished;
    case 14:
        result = g_spSetupPass_4;
        binding.Replace(field7c);
        goto finished;
    case 15:
        result = g_spSetupPass_5;
        binding.Replace(field8c);
        goto finished;
    case 376:
        result = shaderStates_01200ec0;
        binding.Replace(field7c);
        goto finished;
    case 383:
        result = g_spSetupPass_6;
        binding.Replace(field7c);
        goto finished;
    case 384:
        result = g_spSetupPass_7;
        binding.Replace(field8c);
        goto finished;
    case 385:
        result = g_spSetupPass_8;
        binding.Replace(field84);
        goto finished;
    case 386:
        result = g_spSetupPass_9;
        binding.Replace(field7c);
        goto finished;
    case 387:
        result = g_spSetupPass_10;
        binding.Replace(field7c);
        goto finished;
    case 388:
        result = g_spSetupPass_11;
        binding.Replace(field7c);
        goto finished;
    case 389:
        result = g_spSetupPass_12;
        binding.Replace(field8c);
        goto finished;
    case 390:
        result = g_spSetupPass_13;
        binding.Replace(field7c);
        goto finished;
    case 391:
        result = g_spSetupPass_14;
        binding.Replace(field8c);
        goto finished;
    case 392:
        result = g_spSetupPass_15;
        binding.Replace(field84);
        goto finished;
    case 393:
        result = g_spSetupPass_16;
        binding.Replace(field8c);
        goto finished;
    case 394:
        result = g_spSetupPass_17;
        binding.Replace(field84);
        goto finished;
    case 395:
        result = g_spSetupPass_18;
        binding.Replace(field84);
        goto finished;
    case 396:
        result = g_spSetupPass_19;
        binding.Replace(field84);
        goto finished;
    case 397:
        result = g_spSetupPass_20;
        binding.Replace(field94);
        goto finished;
    case 398:
        result = g_spSetupPass_21;
        binding.Replace(field7c);
        goto finished;
    case 399:
        result = g_spSetupPass_22;
        binding.Replace(field8c);
        goto finished;
    case 400:
        result = g_spSetupPass_23;
        binding.Replace(field84);
        goto finished;
    case 401:
        result = g_spSetupPass_24;
        binding.Replace(field7c);
        goto finished;
    case 402:
        result = g_spSetupPass_25;
        binding.Replace(field7c);
        goto finished;
    case 403:
        result = g_spSetupPass_26;
        binding.Replace(field7c);
        goto finished;
    case 404:
        result = g_spSetupPass_27;
        binding.Replace(field8c);
        goto finished;
    case 405:
        result = g_spSetupPass_28;
        binding.Replace(field7c);
        goto finished;
    case 406:
        result = g_spSetupPass_29;
        binding.Replace(field8c);
        goto finished;
    case 407:
        result = g_spSetupPass_30;
        binding.Replace(field84);
        goto finished;
    case 408:
        result = g_spSetupPass_31;
        binding.Replace(field94);
        goto finished;
    case 409:
        result = g_spSetupPass_32;
        binding.Replace(field84);
        goto finished;
    case 410:
        result = g_spSetupPass_33;
        binding.Replace(field84);
        goto finished;
    case 411:
        result = g_spSetupPass_34;
        binding.Replace(field84);
        goto finished;
    case 412:
        result = g_spLighting30Pass_0;
        binding.Replace(field94);
        goto finished;
    case 413:
        result = g_spSetupPass_36;
        binding.Replace(field7c);
        goto finished;
    case 414:
        result = g_spSetupPass_37;
        binding.Replace(field8c);
        goto finished;
    case 415:
        result = g_spSetupPass_38;
        binding.Replace(field84);
        goto finished;
    case 416:
        result = g_spSetupPass_39;
        binding.Replace(field7c);
        goto finished;
    case 417:
        result = g_spSetupPass_40;
        binding.Replace(field7c);
        goto finished;
    case 418:
        result = g_spSetupPass_41;
        binding.Replace(field7c);
        goto finished;
    case 419:
        result = g_spSetupPass_42;
        binding.Replace(field8c);
        goto finished;
    case 420:
        result = g_spSetupPass_43;
        binding.Replace(field7c);
        goto finished;
    case 421:
        result = g_spSetupPass_44;
        binding.Replace(field8c);
        goto finished;
    case 422:
        result = g_spSetupPass_45;
        binding.Replace(field84);
        goto finished;
    case 423:
        result = g_spSetupPass_46;
        binding.Replace(field94);
        goto finished;
    case 424:
        result = g_spSetupPass_47;
        binding.Replace(field84);
        goto finished;
    case 425:
        result = g_spSetupPass_48;
        binding.Replace(field84);
        goto finished;
    case 426:
        result = g_spSetupPass_49;
        binding.Replace(field84);
        goto finished;
    case 427:
        result = g_spSetupPass_50;
        binding.Replace(field94);
        goto finished;
    case 428:
        result = g_spSetupPass_51;
        binding.Replace(field7c);
        goto finished;
    case 429:
        result = g_spSetupPass_52;
        binding.Replace(field8c);
        goto finished;
    case 430:
        result = g_spSetupPass_53;
        binding.Replace(field84);
        goto finished;
    case 431:
        result = g_spSetupPass_54;
        binding.Replace(field7c);
        goto finished;
    case 432:
        result = g_spSetupPass_55;
        binding.Replace(field7c);
        goto finished;
    case 433:
        result = g_spSetupPass_56;
        binding.Replace(field7c);
        goto finished;
    case 434:
        result = g_spSetupPass_57;
        binding.Replace(field8c);
        goto finished;
    case 435:
        result = g_spSetupPass_58;
        binding.Replace(field7c);
        goto finished;
    case 436:
        result = g_spSetupPass_59;
        binding.Replace(field8c);
        goto finished;
    case 437:
        result = g_spSetupPass_60;
        binding.Replace(field84);
        goto finished;
    case 438:
        result = g_spSetupPass_61;
        binding.Replace(field94);
        goto finished;
    case 439:
        result = g_spSetupPass_62;
        binding.Replace(field84);
        goto finished;
    case 440:
        result = g_spSetupPass_63;
        binding.Replace(field84);
        goto finished;
    case 441:
        result = g_spSetupPass_64;
        binding.Replace(field84);
        goto finished;
    case 442:
        result = g_spSetupPass_65;
        binding.Replace(field94);
        goto finished;
    case 445:
        result = g_spSetupPass_68;
        binding.Replace(field7c);
        goto finished;
    case 446:
        result = g_spSetupPass_69;
        binding.Replace(field7c);
        goto finished;
    case 447:
        result = g_spSetupPass_70;
        binding.Replace(field84);
        goto finished;
    case 448:
        result = g_spSetupPass_71;
        binding.Replace(field84);
        goto finished;
    case 449:
        result = g_spSetupPass_72;
        binding.Replace(field8c);
        goto finished;
    case 450:
        result = g_spSetupPass_73;
        binding.Replace(field94);
        goto finished;
    case 451:
        result = g_spSetupPass_74;
        binding.Replace(field7c);
        goto finished;
    case 730:
        result = g_spSetupPass_103;
        binding.Replace(field7c);
        goto finished;
    case 731:
        result = g_spSetupPass_104;
        binding.Replace(field8c);
        goto finished;
    case 736:
        result = g_spSetupPass_105;
        binding.Replace(field7c);
        goto finished;
    case 737:
        result = g_spSetupPass_106;
        binding.Replace(field8c);
        goto finished;
    case 742:
        result = g_spSetupPass_107;
        binding.Replace(field84);
        goto finished;
    case 743:
        result = g_spSetupPass_108;
        binding.Replace(field94);
        goto finished;
    case 748:
        result = g_spSetupPass_109;
        binding.Replace(field84);
        goto finished;
    case 749:
        result = g_spSetupPass_110;
        binding.Replace(field94);
        goto finished;
    case 452:
        result = g_spSetupPass_75;
        binding.Replace(field7c);
        goto finished;
    case 453:
        result = g_spSetupPass_76;
        binding.Replace(field84);
        goto finished;
    case 454:
        result = g_spSetupPass_77;
        binding.Replace(field8c);
        goto finished;
    case 455:
        result = g_spSetupPass_78;
        binding.Replace(field8c);
        goto finished;
    case 480:
        result = g_spSetupPass_101;
        binding.Replace(field7c);
        goto finished;
    case 481:
        result = g_spSetupPass_102;
        binding.Replace(field8c);
        goto finished;
    case 456:
        binding.Replace(field7c);
        result = g_spSetupPass_79;
        goto finished;
    case 457:
        binding.Replace(field84);
        result = g_spLighting30Pass_45;
        goto finished;
    case 458:
        result = g_spSetupPass_81;
        binding.Replace(field8c);
        goto finished;
    case 459:
        result = g_spLighting30Pass_47;
        binding.Replace(field94);
        goto finished;
    case 460:
        binding.Replace(field7c);
        result = g_pD3DPassFirst;
        goto finished;
    case 461:
        binding.Replace(field84);
        result = g_pD3DPassFirst;
        goto finished;
    case 462:
        result = g_pD3DPassSecond;
        binding.Replace(field8c);
        goto finished;
    case 463:
        result = g_pD3DPassSecond;
        binding.Replace(field8c);
        goto finished;
    case 464:
        binding.Replace(field7c);
        result = g_spSetupPass_85;
        goto finished;
    case 465:
        binding.Replace(field7c);
        result = g_spSetupPass_86;
        goto finished;
    case 466:
        result = g_spSetupPass_87;
        binding.Replace(field8c);
        goto finished;
    case 443:
        result = g_spSetupPass_66;
        binding.Replace(field7c);
        goto finished;
    case 444:
        result = g_spSetupPass_67;
        binding.Replace(field84);
        goto finished;
    case 467:
        result = g_spSetupPass_88;
        binding.Replace(field7c);
        goto finished;
    case 468:
        result = g_spSetupPass_89;
        binding.Replace(field84);
        goto finished;
    case 469:
        result = g_spSetupPass_90;
        binding.Replace(field8c);
        goto finished;
    case 470:
        result = g_spSetupPass_91;
        binding.Replace(field94);
        goto finished;
    case 471:
        binding.Replace(field7c);
        result = g_spSetupPass_92;
        goto finished;
    case 472:
        binding.Replace(field84);
        result = g_spSetupPass_93;
        goto finished;
    case 473:
        result = g_spSetupPass_94;
        binding.Replace(field8c);
        goto finished;
    case 474:
        result = g_spSetupPass_95;
        binding.Replace(field94);
        goto finished;
    case 475:
        result = g_spSetupPass_96;
        binding.Replace(field7c);
        goto finished;
    case 476:
        result = g_spSetupPass_97;
        binding.Replace(field8c);
        goto finished;
    case 477:
        binding.Replace(field7c);
        result = g_spSetupPass_98;
        goto finished;
    case 478:
        result = g_spSetupPass_99;
        binding.Replace(field8c);
        goto finished;
    case 479:
        binding.Replace(field7c);
        result = g_spSetupPass_100;
        goto finished;
    }
finished:
    return result;
}
}
struct TextureReceiver
{
    TextureReceiver* BSRenderedTexture_GetTexture(int code);
};
struct C0CD80Pass
{
    unsigned int NiD3DTextureStage_SetFilterMode(unsigned int code);
    unsigned int ApplyPairToState(unsigned int code);
};
struct C0CD80Rdr
{
    unsigned short get68();
};
struct C0CD80Item
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    int unka0, unka4, unka8, unkac, unkB0, unkB4, unkB8, unkBC;
    int unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC;
    int unkE0, unkE4, unkE8;
    unsigned char unkEC;
    int unkF0, unkF4, unkF8, unkFC, unk100, unk104, unk108;
    TextureReceiver* m_gen;
};
struct C0CD80Mgr
{
    unsigned char unk00, unk01, unk02, unk03, unk04, unk05, unk06, unk07, unk08, unk09;
    C0CD80Item** m_kNode;
};
extern unsigned int shaderPassCount_011f91b0;
extern long g_fLightDataLitToggle;
struct C0CD80Shader
{
    void Lighting30Shader_SetTextureMode(ShaderEntry* apStage, ShaderInterface* apProp);
    void Lighting30Shader_UpdateDiffuseNormalStages(unsigned int auiCurrentPass, Renderer* apProp);
};
struct SplatterItem
{
    int unk00;
    int unk04;
};
struct SplatterGeom
{
    int unk00, unk04, unk08, unk0C;
    int unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C;
    int unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C;
    int unk50, unk54, unk58, unk5C;
    int unk60, unk64, unk68, unk6C;
    int unk70, unk74, unk78, unk7C;
    int unk80, unk84, unk88, unk8C;
    int unk90, unk94, unk98, unk9C;
    int unkA0, unkA4, unkA8;
    SplatterItem* unkAC;
    SplatterItem* unkB0;
    int* unkB4;
};
struct BloodUpdater : ShaderUpdater
{
    void SetupTextureStages(SplatterGeom* apBSSProp, ShaderEntryTable* apPass);
    void ApplyTextureStages(SplatterGeom* apBSSProp, ShaderEntryTable* apPass);
    void Lighting30Shader_SetProjShadowMaps(ShaderEntryTable* apPass);
    void CopyOwnerValuesToItems(ShaderEntryTable* table, SplatterGeom* geom, int flag);
    void SetNodeResultValue(ShaderEntryTable* table, SplatterGeom* geom, int kind);
    void ApplyTextureStage(ShaderEntryTable* table, SplatterGeom* geom, int zero);
    void SetDstValueFromB(ShaderEntryTable* table, SplatterGeom* geom);
    void Lighting30Shader_SetHairMaps(ShaderEntryTable* apPass, SplatterGeom* apL30Prop);
    void SetupPassTextureStage(ShaderEntryTable* table, SplatterGeom* geom);
    void Lighting30Shader_UpdatePassTextureStages(unsigned int auiPassEnum, SplatterGeom* apL30Prop);
};
extern ClusterObj* g_aiPassIndex_ce40_01202230;
extern "C" void __cdecl CreateNewPass(void* pSlot);
struct C0D170Self
{
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void at158();
    bool CreateParallaxPasses();
};
struct SpeedTreeBranchShader_ColorA
{
    float r, g, b, a;
};
struct SpeedTreeBranchShader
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
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    float unk38;
};
void __stdcall SpeedTreeBranchShader_UpdateTogglesConstant(int apGeometry, int apFog, SpeedTreeBranchShader* apMat);
extern "C" void __cdecl CreateTriStripsObject();
void __cdecl TallGrassTriStrips_CreateClone();
namespace ShaderBias {
struct RefObject
{
    virtual void slot0();
    virtual void DeleteThis();
    long m_iObjectReferenceCount;
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct ShaderRefPointer
{
    RefObject* object;
    __forceinline void operator=(RefObject* value)
    {
        RefObject* old = object;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->DeleteThis();
            object = value;
            if (value)
                InterlockedIncrement(&value->m_iObjectReferenceCount);
        }
    }
};
struct RenderStateBlock
{
    void SetNodeValue(unsigned int, unsigned int, bool);
};
RenderStateBlock* GetFreeRenderStateGroup();
struct ShaderStage
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int texture;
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
    int references;
    void NiD3DTextureStage_ReturnStageToPool();
    __forceinline void Release()
    {
        --references;
        if (references == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};
struct ShaderStagePointer
{
    ShaderStage* object;
    ShaderStagePointer() : object(0)
    {}
    ~ShaderStagePointer()
    {
        if (object)
            object->Release();
    }
};
void AssignStageFromPool(ShaderStagePointer*);
void ConfigureBeamStage(ShaderStage*, unsigned int, unsigned int, unsigned int, bool);
extern unsigned int g_spAttenuationTexture;
struct ShaderPass
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int stageCount;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    RenderStateBlock* state;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    ShaderRefPointer pixelShader;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    ShaderRefPointer vertexShader;
    unsigned int unk60;
    int references;
    __forceinline unsigned int Count()
    {
        return stageCount;
    }
    void ReturnPassToPool();
    void NiD3DPass_SetStage(unsigned int, ShaderStage*);
    __forceinline RenderStateBlock* const& GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
struct ShaderPassPointer
{
    ShaderPass* object;
    ShaderPassPointer() : object(0)
    {}
    ~ShaderPassPointer()
    {
        if (object && --object->references == 0)
            object->ReturnPassToPool();
    }
    __forceinline void operator=(ShaderPass* const& value)
    {
        if (object != value)
        {
            if (object && --object->references == 0)
                object->ReturnPassToPool();
            object = value;
            if (object)
                ++object->references;
        }
    }
    __forceinline ShaderPass* operator->()
    {
        return object;
    }
};
extern float g_fDecalDepthBias;
extern ShaderPass* g_spWaterFogPass_0;
extern RefObject *g_spWaterFogVertexShader_0, *g_spWaterFogPixelShader_0;
extern unsigned int g_uiWaterFogDeclLowFlags_0, g_uiWaterFogPassFlags_0;
extern ShaderPass* g_spWaterFogPass_1;
extern RefObject *g_spWaterFogVertexShader_1, *g_spWaterFogPixelShader_0;
extern unsigned int g_uiWaterFogDeclHighFlags_0, g_uiWaterFogPassFlags_1;
extern ShaderPass* g_spWaterFogPass_2;
extern RefObject *g_spWaterFogVertexShader_2, *g_spWaterFogPixelShader_1;
extern unsigned int g_uiWaterFogDeclLowFlags_1, g_uiWaterFogPassFlags_2;
extern ShaderPass* g_spWaterFogPass_3;
extern RefObject *g_spWaterFogVertexShader_3, *g_spWaterFogPixelShader_1;
extern unsigned int g_uiWaterFogDeclHighFlags_1, g_uiWaterFogPassFlags_3;
extern ShaderPass* g_spWaterFogPass_4;
extern RefObject *g_spWaterFogVertexShader_4, *g_spWaterFogPixelShader_0;
extern unsigned int g_uiWaterFogDeclLowFlags_2, g_uiWaterFogPassFlags_4;
extern ShaderPass* g_spWaterFogPass_5;
extern RefObject *g_spWaterFogVertexShader_5, *g_spWaterFogPixelShader_0;
extern unsigned int g_uiWaterFogDeclHighFlags_2, g_uiWaterFogPassFlags_5;
extern ShaderPass* g_spWaterFogPass_6;
extern RefObject *g_spWaterFogVertexShader_6, *g_spWaterFogPixelShader_1;
extern unsigned int g_uiWaterFogDeclLowFlags_3, g_uiWaterFogPassFlags_6;
extern ShaderPass* g_spWaterFogPass_7;
extern RefObject *g_spWaterFogVertexShader_7, *g_spWaterFogPixelShader_1;
extern unsigned int g_uiWaterFogDeclHighFlags_3, g_uiWaterFogPassFlags_7;
inline unsigned int FloatBits(float value)
{
    return *(unsigned int*)&value;
}
// @fnv 0x00c02340
// src: XBOX_RETAIL_PDB 0x00c02340
// pdb: ShadowLightShader::PresetWaterFogPasses_2x | ShadowLightShader_Preset_2x.obj | retail, upstream name already matches, high
// pdb locals: sppass, spstage
void ShadowLightShader_PresetWaterFogPasses_2x()
{
    ShaderPassPointer pass;
    ShaderStagePointer stage;
    pass = g_spWaterFogPass_0;
    pass->vertexShader = g_spWaterFogVertexShader_0;
    pass->pixelShader = g_spWaterFogPixelShader_0;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclLowFlags_0 = 16388;
    g_uiWaterFogPassFlags_0 = 0x140040;
    pass = g_spWaterFogPass_1;
    pass->vertexShader = g_spWaterFogVertexShader_1;
    pass->pixelShader = g_spWaterFogPixelShader_0;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclHighFlags_0 = 34816;
    g_uiWaterFogPassFlags_1 = 0x140040;
    pass = g_spWaterFogPass_2;
    AssignStageFromPool(&stage);
    ConfigureBeamStage(stage.object, 0, 1, 2, true);
    pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    pass->vertexShader = g_spWaterFogVertexShader_2;
    pass->pixelShader = g_spWaterFogPixelShader_1;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclLowFlags_1 = 16388;
    g_uiWaterFogPassFlags_2 = 0x140040;
    pass = g_spWaterFogPass_3;
    AssignStageFromPool(&stage);
    ConfigureBeamStage(stage.object, 0, 1, 2, true);
    pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    pass->vertexShader = g_spWaterFogVertexShader_3;
    pass->pixelShader = g_spWaterFogPixelShader_1;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclHighFlags_1 = 34816;
    g_uiWaterFogPassFlags_3 = 0x140040;
    pass = g_spWaterFogPass_4;
    pass->vertexShader = g_spWaterFogVertexShader_4;
    pass->pixelShader = g_spWaterFogPixelShader_0;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclLowFlags_2 = 16388;
    g_uiWaterFogPassFlags_4 = 0x140040;
    pass = g_spWaterFogPass_5;
    pass->vertexShader = g_spWaterFogVertexShader_5;
    pass->pixelShader = g_spWaterFogPixelShader_0;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclHighFlags_2 = 34816;
    g_uiWaterFogPassFlags_5 = 0x140040;
    pass = g_spWaterFogPass_6;
    AssignStageFromPool(&stage);
    ConfigureBeamStage(stage.object, 0, 1, 2, true);
    pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    pass->vertexShader = g_spWaterFogVertexShader_6;
    pass->pixelShader = g_spWaterFogPixelShader_1;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclLowFlags_3 = 16388;
    g_uiWaterFogPassFlags_6 = 0x140040;
    pass = g_spWaterFogPass_7;
    AssignStageFromPool(&stage);
    ConfigureBeamStage(stage.object, 0, 1, 2, true);
    pass->NiD3DPass_SetStage(pass->unk14, stage.object);
    pass->vertexShader = g_spWaterFogVertexShader_7;
    pass->pixelShader = g_spWaterFogPixelShader_1;
    pass->GetState()->SetNodeValue(168, 3, 1);
    pass->GetState()->SetNodeValue(195, FloatBits(g_fDecalDepthBias), 1);
    g_uiWaterFogDeclHighFlags_3 = 34816;
    g_uiWaterFogPassFlags_7 = 0x140040;
}
}
struct __declspec(novtable) ISBaseA
{
    virtual ~ISBaseA();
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
    void BSShader_Class();
    void BSShader_Initialize();
    ISBaseA()
    {
        BSShader_Class();
    }
};
struct __declspec(novtable) ISBaseB
{
    virtual ~ISBaseB();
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
    void ConstructImageSpaceEffect_Class();
    ISBaseB()
    {
        ConstructImageSpaceEffect_Class();
    }
};
struct ISRefObj
{
    int unk00;
};
struct ISPtr
{
    ISRefObj* m_p;
    ISPtr() : m_p(0)
    {}
    ~ISPtr();
};
struct ISEffect : ISBaseA, ISBaseB
{
    ISPtr unkc4;
    ISPtr unkc8;
    virtual ~ISEffect();
    void SetupRenderer();
    ISEffect();
};
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* plAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* plAddend);
struct Pass04120
{
    StageReturn* m_pObject;
    Pass04120() : m_pObject(0)
    {}
    ~Pass04120()
    {
        if (m_pObject && --m_pObject->m_iObjectReferenceCount == 0)
            m_pObject->ReturnToPool();
    }
};
void __cdecl CreateNewPass(void*);
void __cdecl AssignStageFromPool(Pass04120*);
void __cdecl ConfigureBeamStage(StageReturn*, unsigned int, int, int, int);
struct Target04120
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
    virtual void Configure();

    int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58;
    NiD3DPass* m_shader;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98;
    unsigned short m_stageCount;
    unsigned short unk9e;
    int unka0, unka4, unka8, unkac, unkb0, unkb4, unkb8, unkbc, unkc0;
    NiRefObject* m_texture;
    NiRefObject* m_property;

    bool ConfigureBeam();
};

extern int g_uiADTSPassSetting_0;
extern int g_uiBranchShader88PassCopy_0;
extern int g_uiADTSPassSetting_6;
extern int g_uiBranchShader88PassCopy_1;
extern int g_uiADTSPassSetting_12;
extern int g_uiBranchShader88ExtraCopy_0;
extern int g_uiADTSPassSetting_18;
extern int g_uiBranchShader88ExtraCopy_1;
extern int g_uiADPassFlags_0;
extern int g_uiBranchShader88PassCopy_2;
extern int g_uiADPassFlags_4;
extern int g_uiBranchShader88PassCopy_3;
extern int g_uiADPassFlags_7;
extern int g_uiBranchShader88PassCopy_4;
extern int g_uiADPassFlags_11;
extern int g_uiSpeedTreeBranchCopy_0_011facc8;
extern int g_uiADTPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_1_011fad00;
extern int g_uiShadowPresetFlags_1;
extern int g_uiSpeedTreeBranchCopy_2_011fad30;
extern int g_uiShadowPresetFlags_8;
extern int g_uiSpeedTreeBranchCopy_3_011fad5c;
extern int g_uiShadowPresetFlags_14;
extern int g_uiSpeedTreeBranchCopy_4;
extern int g_uiShaderTableSource_5;
extern int g_uiShaderTableCopy_5;
extern int g_uiShaderTableSource_6;
extern int g_uiShaderTableCopy_6;
extern int g_uiShaderTableSource_7;
extern int g_uiShaderTableCopy_7;
extern int g_uiShaderTableSource_8;
extern int g_uiShaderTableCopy_8;
extern int g_uiShaderTableSource_9;
extern int g_uiShaderTableCopy_9;
extern int g_uiADTSPassValue_0;
extern int g_uiSpeedTreeBranchCopy_10_011fb73c;
extern int g_uiADTSPassValue_6;
extern int g_uiSpeedTreeBranchCopy_11_011fb768;
extern int g_uiADTSPassFlags_10;
extern int g_uiShaderTableCopy_12;
extern int g_uiADTSPassFlags_21;
extern int g_uiShaderTableCopy_13;
extern int g_uiSpeedTreeBranchSource_14;
extern int g_uiSpeedTreeBranchCopy_14;
extern int g_uiADPassFlags_0_011fb840;
extern int g_uiSpeedTreeBranchCopy_15;
extern int g_uiSpeedTreeBranchSource_16;
extern int g_uiSpeedTreeBranchCopy_16;
extern int g_uiADPassFlags_18;
extern int g_uiSpeedTreeBranchCopy_17;
extern int g_uiADTPassFlags_0_011fb8ac;
extern int g_uiSpeedTreeBranchCopy_18;
extern int g_uiADTPassFlags_15;
extern int g_uiSpeedTreeBranchCopy_19;
extern int g_uiADTPassFlags_27;
extern int g_uiSpeedTreeBranchCopy_20;
extern int g_uiADTPassFlags_38;
extern int g_uiSpeedTreeBranchCopy_21;
extern int g_uiShaderTableSource_22;
extern int g_uiShaderTableCopy_22;
extern int g_uiShaderTableSource_23;
extern int g_uiShaderTableCopy_23;
extern int g_uiShaderTableSource_24;
extern int g_uiShaderTableCopy_24;
extern int g_uiSpecularPassFlags_0;
extern int g_uiShaderTableCopy_25;
extern int g_uiShadowPassFlags_0;
extern int g_uiShaderTableCopy_26;
extern int g_uiShadowADTS2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_27;
extern int g_uiShadowADTS2xPassFlags_11;
extern int g_uiSpeedTreeBranchCopy_28;
extern int g_uiShadowADTS2xPassFlags_22;
extern int g_uiShaderTableCopy_29;
extern int g_uiShadowADTS2xPassFlags_33;
extern int g_uiShaderTableCopy_30;
extern int g_uiShadowAD2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_31;
extern int g_uiShadowAD2xPassFlags_9;
extern int g_uiSpeedTreeBranchCopy_32;
extern int g_uiShadowAD2xPassFlags_18;
extern int g_uiSpeedTreeBranchCopy_33;
extern int g_uiShadowAD2xPassFlags_27;
extern int g_uiSpeedTreeBranchCopy_34;
extern int g_uiShadowADT2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_35;
extern int g_uiShadowADT2xPassFlags_15;
extern int g_uiSpeedTreeBranchCopy_36;
extern int g_uiShadowADT2xPassFlags_27;
extern int g_uiSpeedTreeBranchCopy_37;
extern int g_uiShadowADT2xPassFlags_38;
extern int g_uiSpeedTreeBranchCopy_38;
extern int g_uiShadowDiffuse2xPassFlags_0;
extern int g_uiShaderTableCopy_39;
extern int g_uiShadowDiffuse2xPassFlags_12;
extern int g_uiShaderTableCopy_40;
extern int g_uiShadowSpecular2xPassFlags_0;
extern int g_uiShaderTableCopy_41;
extern int g_uiShadowSpecular2xPassFlags_6;
extern int g_uiShaderTableCopy_42;
extern int g_uiShaderTableCopy_43;
extern int g_uiShaderTableCopy_44;
extern int g_uiShaderTableCopy_45;
extern int g_uiZOnlyPassFlags_1x_0;
extern int g_uiShaderTableCopy_46;
extern int g_uiADTS2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_47;
extern int g_uiADTS2xPassFlags_6;
extern int g_uiSpeedTreeBranchCopy_48;
extern int g_uiADTS2xPassFlags_12;
extern int g_uiShaderTableCopy_49;
extern int g_uiADTS2xPassFlags_18;
extern int g_uiShaderTableCopy_50;
extern int g_uiAD2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_51;
extern int g_uiAD2xPassFlags_4;
extern int g_uiSpeedTreeBranchCopy_52;
extern int g_uiAD2xPassFlags_8;
extern int g_uiSpeedTreeBranchCopy_53;
extern int g_uiAD2xPassFlags_12;
extern int g_uiSpeedTreeBranchCopy_54;
extern int g_uiADT2xPassFlags_0;
extern int g_uiSpeedTreeBranchCopy_55;
extern int g_uiADT2xPassFlags_9;
extern int g_uiSpeedTreeBranchCopy_56;
extern int g_uiADT2xPassFlags_16;
extern int g_uiSpeedTreeBranchCopy_57;
extern int g_uiADT2xPassFlags_22;
extern int g_uiSpeedTreeBranchCopy_58;
extern int g_uiDiffuse2xPassFlags_0;
extern int g_uiShaderTableCopy_59;
extern int g_uiDiffuse2xPassFlags_2;
extern int g_uiShaderTableCopy_60;
extern int g_uiSpecular2xPassFlags_0;
extern int g_uiShaderTableCopy_61;
extern int g_uiSpecular2xPassFlags_4;
extern int g_uiShaderTableCopy_62;
extern int g_uiSpecular2xPassFlags_8;
extern int g_uiShaderTableCopy_63;
extern int g_uiSpecular2xPassFlags_12;
extern int g_uiShaderTableCopy_64;
extern int g_uiSpecular2xPassFlags_16;
extern int g_uiShaderTableCopy_65;
extern int g_auiZOnlyPassFlags1x_0;
extern int g_uiShaderTableCopy_66;
extern RefTex* shaderModel2Programs_011fdb08;
extern RefTex* g_aspADTPassVertexShader_4;
extern RefTex* g_aspADTPassVertexShader_10;
extern RefTex* g_aspADTPassVertexShader_13;
extern RefTex* g_aspADTSPassPixelShader_0;
extern RefTex* g_aspADTSPassPixelShader_3;
extern RefTex* g_aspADTSPassPixelShader_6;
extern RefTex* g_aspADTSPassPixelShader_9;
extern RefTex* g_spAD2xPixelShader_0;
extern RefTex* g_spAD2xPixelShader_2;
extern RefTex* g_spShadowLightPixelShader_0;
extern RefTex* g_spShadowLightPixelShader_2;
extern ShaderPassPtr g_spSpeedTreeBranchPass_10;
extern ShaderPassPtr g_spReferenceStatePass_2;
extern ShaderPassPtr g_spSpeedTreeBranchPass_12;
extern ShaderPassPtr g_spSpeedTreeBranchPass_13;
extern ShaderPassPtr g_spSpeedTreeBranchPass_14;
extern ShaderPassPtr g_spReferenceStatePass_3;
extern ShaderPassPtr g_spSpeedTreeBranchPass_16;
extern ShaderPassPtr g_spSpeedTreeBranchPass_17;
extern ShaderPassPtr g_spSpeedTreeBranchPass_18;
extern ShaderPassPtr g_spReferenceStatePass_4;
extern ShaderPassPtr g_spReferenceStatePass_5;
extern ShaderPassPtr g_spReferenceStatePass_6;
extern ShaderPassPtr g_spReferenceStatePass_7;
extern ShaderPassPtr g_spReferenceStatePass_8;
extern ShaderPassPtr g_spReferenceStatePass_9;
extern ShaderPassPtr g_spReferenceStatePass_10;
extern ShaderPassPtr g_spReferenceStatePass_11;
extern ShaderPassPtr g_spReferenceStatePass_12;
extern ShaderPassPtr g_spReferenceStatePass_13;
extern ShaderPassPtr g_spReferenceStatePass_14;
struct ShaderHandle
{
    RefTex* value;
};
struct PassMethods : ShaderPass
{
    void SetPixelShader(ShaderHandle);
    void SetVertexShader(RefTex*);
    void SetBlend(int source, int destination, bool save);
};
struct LocalPassPtr
{
    ShaderPass* m_p;
    LocalPassPtr()
    {
        *reinterpret_cast<ShaderPass* volatile*>(&m_p) = 0;
        m_p = 0;
    }
    void operator=(const ShaderPassPtr& sp)
    {
        if (m_p != sp.m_p)
        {
            if (m_p)
            {
                if (--m_p->m_iObjectReferenceCount == 0)
                    m_p->Destroy();
            }
            m_p = sp.m_p;
            if (m_p)
                ++m_p->m_iObjectReferenceCount;
        }
    }
    ~LocalPassPtr()
    {
        if (m_p && --m_p->m_iObjectReferenceCount == 0)
            m_p->Destroy();
    }
    ShaderPass* operator->() const
    {
        return m_p;
    }
    operator ShaderPassPtr&()
    {
        return reinterpret_cast<ShaderPassPtr&>(*this);
    }
};
struct C17510Shader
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
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    RefTex* m_b4;
    RefTex* m_b8;
    RefTex* m_bc;
    RefTex* m_c0;
    RefTex* m_c4;
    RefTex* m_c8;
    RefTex* m_cc;
    RefTex* m_d0;
    RefTex* m_d4;
    RefTex* m_d8;
    RefTex* m_dc;
    RefTex* m_e0;
    RefTex* m_e4;
    RefTex* m_e8;
    RefTex* m_ec;
    RefTex* m_f0;
    RefTex* m_f4;
    RefTex* m_f8;
    RefTex* m_fc;
    RefTex* m_100;
    void SpeedTreeBranchShader_Func_88();
};

// @fnv 0x00c17510
// src: COMMUNITY 0x00c17510
void C17510Shader::SpeedTreeBranchShader_Func_88()
{
    LocalPassPtr spRenderPass;
    TexStagePtr spStage;

    // Shader pass 0.
    spRenderPass = g_spSpeedTreeBranchPass_10;
    unsigned int count0 = spRenderPass->m_18;
    if (count0 < 7)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 3, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_b4);
    AssignTex(spRenderPass->m_44, g_spAD2xPixelShader_0);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_51 = g_uiAD2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_31 = g_uiShadowAD2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_14 = g_uiSpeedTreeBranchSource_14;
    g_uiBranchShader88PassCopy_2 = g_uiADPassFlags_0;

    // Shader pass 1.
    spRenderPass = g_spReferenceStatePass_2;
    if (spRenderPass->m_18 < 7)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 3, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_b8);
    AssignTex(spRenderPass->m_44, g_spAD2xPixelShader_2);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_52 = g_uiAD2xPassFlags_4;
    g_uiSpeedTreeBranchCopy_32 = g_uiShadowAD2xPassFlags_9;
    g_uiSpeedTreeBranchCopy_15 = g_uiADPassFlags_0_011fb840;
    g_uiBranchShader88PassCopy_3 = g_uiADPassFlags_4;

    // Shader pass 2.
    spRenderPass = g_spSpeedTreeBranchPass_12;
    if (spRenderPass->m_18 < 7)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 3, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_bc);
    AssignTex(spRenderPass->m_44, g_spShadowLightPixelShader_0);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_53 = g_uiAD2xPassFlags_8;
    g_uiSpeedTreeBranchCopy_33 = g_uiShadowAD2xPassFlags_18;
    g_uiSpeedTreeBranchCopy_16 = g_uiSpeedTreeBranchSource_16;
    g_uiBranchShader88PassCopy_4 = g_uiADPassFlags_7;

    // Shader pass 3.
    spRenderPass = g_spSpeedTreeBranchPass_13;
    if (spRenderPass->m_18 < 7)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 3, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_c0);
    AssignTex(spRenderPass->m_44, g_spShadowLightPixelShader_2);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_54 = g_uiAD2xPassFlags_12;
    g_uiSpeedTreeBranchCopy_34 = g_uiShadowAD2xPassFlags_27;
    g_uiSpeedTreeBranchCopy_17 = g_uiADPassFlags_18;
    g_uiSpeedTreeBranchCopy_0_011facc8 = g_uiADPassFlags_11;

    // Shader pass 4.
    spRenderPass = g_spSpeedTreeBranchPass_14;
    unsigned int count4 = spRenderPass->m_18;
    if (count4 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_c4);
    AssignTex(spRenderPass->m_44, shaderModel2Programs_011fdb08);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_55 = g_uiADT2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_35 = g_uiShadowADT2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_18 = g_uiADTPassFlags_0_011fb8ac;
    g_uiSpeedTreeBranchCopy_1_011fad00 = g_uiADTPassFlags_0;

    // Shader pass 5.
    spRenderPass = g_spReferenceStatePass_3;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_c8);
    AssignTex(spRenderPass->m_44, g_aspADTPassVertexShader_4);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_56 = g_uiADT2xPassFlags_9;
    g_uiSpeedTreeBranchCopy_36 = g_uiShadowADT2xPassFlags_15;
    g_uiSpeedTreeBranchCopy_19 = g_uiADTPassFlags_15;
    g_uiSpeedTreeBranchCopy_2_011fad30 = g_uiShadowPresetFlags_1;

    // Shader pass 6.
    spRenderPass = g_spSpeedTreeBranchPass_16;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_cc);
    AssignTex(spRenderPass->m_44, g_aspADTPassVertexShader_10);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_57 = g_uiADT2xPassFlags_16;
    g_uiSpeedTreeBranchCopy_37 = g_uiShadowADT2xPassFlags_27;
    g_uiSpeedTreeBranchCopy_20 = g_uiADTPassFlags_27;
    g_uiSpeedTreeBranchCopy_3_011fad5c = g_uiShadowPresetFlags_8;

    // Shader pass 7.
    spRenderPass = g_spSpeedTreeBranchPass_17;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_d0);
    AssignTex(spRenderPass->m_44, g_aspADTPassVertexShader_13);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_58 = g_uiADT2xPassFlags_22;
    g_uiSpeedTreeBranchCopy_38 = g_uiShadowADT2xPassFlags_38;
    g_uiSpeedTreeBranchCopy_21 = g_uiADTPassFlags_38;
    g_uiSpeedTreeBranchCopy_4 = g_uiShadowPresetFlags_14;

    // Shader pass 8.
    spRenderPass = g_spSpeedTreeBranchPass_18;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_d4);
    AssignTex(spRenderPass->m_44, g_aspADTSPassPixelShader_0);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_47 = g_uiADTS2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_27 = g_uiShadowADTS2xPassFlags_0;
    g_uiSpeedTreeBranchCopy_10_011fb73c = g_uiADTSPassValue_0;
    g_uiBranchShader88PassCopy_0 = g_uiADTSPassSetting_0;

    // Shader pass 9.
    spRenderPass = g_spReferenceStatePass_4;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_d8);
    AssignTex(spRenderPass->m_44, g_aspADTSPassPixelShader_3);
    SetupRenderStates(spRenderPass);
    g_uiSpeedTreeBranchCopy_48 = g_uiADTS2xPassFlags_6;
    g_uiSpeedTreeBranchCopy_28 = g_uiShadowADTS2xPassFlags_11;
    g_uiSpeedTreeBranchCopy_11_011fb768 = g_uiADTSPassValue_6;
    g_uiBranchShader88PassCopy_1 = g_uiADTSPassSetting_6;

    // Shader pass 10.
    spRenderPass = g_spReferenceStatePass_5;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_dc);
    AssignTex(spRenderPass->m_44, g_aspADTSPassPixelShader_6);
    SetupRenderStates(spRenderPass);
    g_uiShaderTableCopy_49 = g_uiADTS2xPassFlags_12;
    g_uiShaderTableCopy_29 = g_uiShadowADTS2xPassFlags_22;
    g_uiShaderTableCopy_12 = g_uiADTSPassFlags_10;
    g_uiBranchShader88ExtraCopy_0 = g_uiADTSPassSetting_12;

    // Shader pass 11.
    spRenderPass = g_spReferenceStatePass_6;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 2, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 2, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    AssignTex(spRenderPass->m_5c, m_e0);
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(g_aspADTSPassPixelShader_9);
    SetupRenderStates(spRenderPass);
    g_uiShaderTableCopy_50 = g_uiADTS2xPassFlags_18;
    g_uiShaderTableCopy_30 = g_uiShadowADTS2xPassFlags_33;
    g_uiShaderTableCopy_13 = g_uiADTSPassFlags_21;
    g_uiBranchShader88ExtraCopy_1 = g_uiADTSPassSetting_18;

    // Shader pass 12.
    spRenderPass = g_spReferenceStatePass_7;
    if (spRenderPass->m_18 < 4)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_e4};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(93)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_59 = g_uiDiffuse2xPassFlags_0;
    g_uiShaderTableCopy_39 = g_uiShadowDiffuse2xPassFlags_0;
    g_uiShaderTableCopy_22 = g_uiShaderTableSource_22;
    g_uiShaderTableCopy_5 = g_uiShaderTableSource_5;

    // Shader pass 13.
    spRenderPass = g_spReferenceStatePass_8;
    if (spRenderPass->m_18 < 4)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_e8};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(94)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_60 = g_uiDiffuse2xPassFlags_2;
    g_uiShaderTableCopy_40 = g_uiShadowDiffuse2xPassFlags_12;
    g_uiShaderTableCopy_23 = g_uiShaderTableSource_23;
    g_uiShaderTableCopy_6 = g_uiShaderTableSource_6;

    // Shader pass 14.
    spRenderPass = g_spReferenceStatePass_9;
    if (spRenderPass->m_18 < 6)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->unk14, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_ec};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(95)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_61 = g_uiSpecular2xPassFlags_0;
    g_uiShaderTableCopy_41 = g_uiShadowSpecular2xPassFlags_0;
    g_uiShaderTableCopy_24 = g_uiShaderTableSource_24;
    g_uiShaderTableCopy_7 = g_uiShaderTableSource_7;

    // Shader pass 15.
    spRenderPass = g_spReferenceStatePass_10;
    if (spRenderPass->m_18 < 6)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->unk14, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_f0};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(97)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_62 = g_uiSpecular2xPassFlags_4;
    g_uiShaderTableCopy_42 = g_uiShadowSpecular2xPassFlags_6;
    g_uiShaderTableCopy_25 = g_uiSpecularPassFlags_0;
    g_uiShaderTableCopy_8 = g_uiShaderTableSource_8;

    // Shader pass 16.
    spRenderPass = g_spReferenceStatePass_11;
    if (spRenderPass->m_18 < 6)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->unk14, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_f4};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(99)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_63 = g_uiSpecular2xPassFlags_8;
    g_uiShaderTableCopy_43 = g_uiShadowSpecular2xPassFlags_12;

    // Shader pass 17.
    spRenderPass = g_spReferenceStatePass_12;
    if (spRenderPass->m_18 < 6)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->unk14, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_f8};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(101)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_64 = g_uiSpecular2xPassFlags_12;
    g_uiShaderTableCopy_44 = g_uiShadowSpecular2xPassFlags_18;

    // Shader pass 18.
    spRenderPass = g_spReferenceStatePass_13;
    if (spRenderPass->m_18 < 6)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(spRenderPass->unk14, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        SetupStage(spStage.m_p, 3, 3, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 1, 2, 1);
        spRenderPass->SetStage(5, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_fc};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(103)));
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(2, 2, false);
    g_uiShaderTableCopy_65 = g_uiSpecular2xPassFlags_16;
    g_uiShaderTableCopy_45 = g_uiPresetPassFlags40_2;

    // Shader pass 19.
    spRenderPass = g_spReferenceStatePass_14;
    if (spRenderPass->m_18 < 8)
    {
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 0, 1, 2, 1);
        spRenderPass->SetStage(0, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 1, 1, 2, 1);
        spRenderPass->SetStage(1, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 2, 1, 2, 1);
        spRenderPass->SetStage(2, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 3, 1, 2, 1);
        spRenderPass->SetStage(3, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 4, 1, 2, 1);
        spRenderPass->SetStage(4, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 5, 3, 0, 1);
        spStage.m_p->m_08 = g_spAttenuationTexture;
        spStage.m_p->m_0c = 1;
        spRenderPass->SetStage(5, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 6, 1, 2, 1);
        spRenderPass->SetStage(6, spStage.m_p);
        ShaderPass::CreateStage(&spStage);
        SetupStage(spStage.m_p, 7, 3, 0, 1);
        spRenderPass->SetStage(7, spStage.m_p);
    }
    {
        ShaderHandle handle = {m_100};
        static_cast<PassMethods*>(spRenderPass.m_p)->SetPixelShader(handle);
    }
    static_cast<PassMethods*>(spRenderPass.m_p)->SetVertexShader(reinterpret_cast<RefTex*>(GetShaderModel1Program(200)));
    spRenderPass->GetRSG()->SetRenderState(0x1b, 1, true);
    static_cast<PassMethods*>(spRenderPass.m_p)->SetBlend(9, 1, false);
    spRenderPass->GetRSG()->SetRenderState(15, 0, true);
    spRenderPass->GetRSG()->SetRenderState(7, 1, true);
    spRenderPass->GetRSG()->SetRenderState(23, 4, true);
    spRenderPass->GetRSG()->SetRenderState(14, 0, true);
    g_uiShaderTableCopy_66 = g_auiZOnlyPassFlags1x_0;
    g_uiShaderTableCopy_46 = g_uiZOnlyPassFlags_1x_0;
    g_uiShaderTableCopy_26 = g_uiShadowPassFlags_0;
    g_uiShaderTableCopy_9 = g_uiShaderTableSource_9;
}
