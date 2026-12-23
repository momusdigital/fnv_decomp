#include "../../../include/BSSimpleArray.h"
// fallout_shared/facegen/bsfacegenmanager.cpp: BSFaceGenManager, FGModelCache, BSFaceGenModelMap_t, TESRace and more (111 functions)

#include <windows.h>
#include "../../../include/FaceGenMatrix.h"
#include "../../../include/BSStringT.h"
#define FNV64_NIPOINTER_INLINE_BODIES
#include "../../../include/NiPointer.h"
#include "../../../include/ARCHIVE_TYPE_INDEX.h"
#include <d3d9.h>
#include "../../../include/NiMemObject.h"
#include "../../../include/NiColorA.h"

int CopyStringChecked(char*, unsigned int, const char*);
int AppendStringChecked(char*, unsigned int, const char*);

struct NiNode;

#include "../../../include/BSFaceGenModelMap.h"

#include "../../../include/BSFaceGenManager.h"

extern BSFaceGenManager* BSFaceGenManager_pInstance; // src: XBOX_RETAIL_PDB 0x8306d854 (old: DAT_011d59e8)
void BSFaceGenManager_InitializeSystem();
extern "C" void* memset(void*, int, size_t);
#include "../../../include/TESRace.h"
#include "../../../include/ENUM_FORM_ID.h"
#include "../../../include/SEX.h"
#include "../../../include/TESActorBase.h"
extern "C" char* __insecure_strcpy(char*, const char*);
char* FUN_00ec6380(char*, const char*);
extern const char* pHairPartName[2]; // src: XBOX_RETAIL_PDB 0x8301da40 (old: DAT_0119b734)
extern float DAT_01016970;
#include "../../../include/NiPointer.h"
class NiTexture;
class FaceGenPaletteBase
{
  public:
    char pad[0x2c];
    ~FaceGenPaletteBase();
};
class FaceGenPaletteEntry : public FaceGenPaletteBase
{
  public:
    NiPointer<NiTexture> first, second;
    ~FaceGenPaletteEntry();
};

extern const char DAT_0104aad0[];

#include "../../../include/AutoMemContext.h"
#include "../../../include/GO.h"

#include "../../../include/BaseFormComponent.h"
#include "../../../include/TESFile.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESFullName.h"
#include "../../../include/TESTexture.h"
#include "../../../include/BGSQuestObjective.h"

using ::NiColorA;
using ::NiStream;
// 12 bytes on 0x00653470's frame, tested through BSStringT<char>::operator const char* (0x00559450) at its
// start; not derived from the shared BSStringT, whose size (8) and declared destructor the exe frame does not have
class GeometryVertexBuffer
{
  public:
    int a;
    int b;
    int c;
    GeometryVertexBuffer();
};

#include "../../../include/NiPoint2.h"
#include "../../../include/NiAVObject.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiFixedString.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/NiPixelData.h"
#include "../../../include/NiSourceTexture.h"
#include "../../../include/NiObjectNET.h"
#include "../../../include/NiGeometry.h"
#include "../../../include/NiGeometryData.h"
#include "../../../include/NiTriBasedGeom.h"
#include "../../../include/NiShadeProperty.h"
#include "../../../include/NiRenderer.h"
#include "../../../include/NiExtraData.h"
#include "../../../include/NiMatrix3.h"
#include "../../../include/NP.h"
#include "../../../include/BSFaceGenModel.h"
#include "../../../include/BSFaceGenMorphData.h"
#include "../../../include/BSShader.h"
#include "../../../include/BSShaderPPLightingProperty.h"
#include "../../../include/BSShaderManager.h"
#include "../../../include/Tile.h"
#include "../../../include/BSFadeNode.h"
#include "../../../include/TES.h"
// include/PlacedObjectInfo.h (through TESObjectREFR.h) holds the one shared NiPoint3
#include "../../../include/AlchemyItem.h"
namespace fnv_00655fa0 {
using ::NiColorA;
}
namespace fnv_00650ea0 {
}
namespace fnv_00652190 {
#include "../../../include/RecursiveLock.h"
}
#include "../../../include/BSFaceGenNiNode.h"
namespace fnv_00654720 {
}
#include "../../../include/TESEyes.h"

// @fnv 0x006521e0
// pdb: BSFaceGenManager::GetFaceGenCoord | BSFaceGenManager.obj | debug, call graph, medium
FaceGenCoordinates* BSFaceGenManager::GetFaceGenCoordinates()
{
    return &GetFaceGenManager()->coords;
}

// @fnv 0x00651b30
// pdb: BSFaceGenManager::GetInstance | BSFaceGenManager.obj | debug, call graph, medium
BSFaceGenManager* BSFaceGenManager::GetFaceGenManager()
{
    if (!BSFaceGenManager_pInstance)
        BSFaceGenManager_InitializeSystem();
    return BSFaceGenManager_pInstance;
}

// @fnv 0x006131a0
BGSTextureModel* TESRace::GetBodyTextureModel(int sex)
{
    return &m_kFaceGenTextureModels[sex];
}

// @fnv 0x00652110
BSFaceGenModelMap* BSFaceGenManager::GetModelMap()
{
    if (!BSFaceGenManager_pInstance)
        return 0;
    return BSFaceGenManager_pInstance->m_pModelCache;
}

// If values and count are non-zero, zeroes count floats in the values array.
// @fnv 0x00653e20
// pdb: BSFaceGenManager::SetToZero | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb params: apQuantities, aiNumQuantities
void BSFaceGenManager::NormalizeFaceGenValues(float* values, unsigned int count)
{
    if (!values || !count)
        return;
    memset(values, 0, count * 4);
}

// Returns SEX based on the base flag when the form type is ENUM_FORM_ID_NPC__ID, otherwise SEX_SEX_NONE.
// @fnv 0x005f0cc0
// pdb: TESActorBase::GetSex | TESActorBase.obj | debug, upstream name already matches, high
SEX TESActorBase::GetSex() const
{
    if (GetFormType() == ENUM_FORM_ID_NPC__ID)
        return static_cast<SEX>(TESActorBaseData::GetFlag(1) ? 1 : 0);
    return SEX_SEX_NONE;
}

// Resizes the three coordinate arrays in coords to 50, 30 and 50 entries respectively, returning early if coords is null.
// @fnv 0x006521f0
// pdb: BSFaceGenManager::InitFaceGenCoord | BSFaceGenManager.obj | retail, call graph (shared callers), high
// pdb params: apCoord
void BSFaceGenManager::InitializeFaceGenCoordinates(FaceGenCoordinates* apCoord)
{
    if (!apCoord)
        return;
    reinterpret_cast<FaceGenMatrix<float>*>(apCoord)[0].resize(50, true);
    reinterpret_cast<FaceGenMatrix<float>*>(apCoord)[1].resize(30, true);
    reinterpret_cast<FaceGenMatrix<float>*>(apCoord)[2].resize(50, true);
}

// Copies DAT_0104aad0 into dest, then appends pHairPartName[part] for part 0 or 1 (else index 0), and returns dest.
// @fnv 0x00657820
// src: XBOX_DEBUG_PDB 0x00657820
// pdb: BSFaceGenManager::GetHairName | BSFaceGenManager.obj | debug, call graph, high
// pdb params: apHairName, aeHairPart
char* BSFaceGenManager::GetHairName(char* apHairName, int aeHairPart)
{
    __insecure_strcpy(apHairName, DAT_0104aad0);
    if (aeHairPart > -1 && aeHairPart < 2)
        FUN_00ec6380(apHairName, pHairPartName[aeHairPart]);
    else
        FUN_00ec6380(apHairName, pHairPartName[0]);
    return apHairName;
}

// If values and count are non-zero, either zeroes count floats or sets each to DAT_01016970.
// @fnv 0x00653dc0
// pdb: BSFaceGenManager::ResetQuantityArray | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: apQuantities, aiNumQuantities, abForceZero
// pdb locals: i
void BSFaceGenManager::ApplyFaceGenValues(float* values, unsigned int count, bool zero)
{
    if (!values || !count)
        return;
    if (zero)
        memset(values, 0, count * 4);
    else
        for (unsigned int i = 0; i < count; i++)
            values[i] = DAT_01016970;
}

// Destructor for FaceGenPaletteEntry; performs no work.
// @fnv 0x0043ebb0
// pdb: QueuedHead::~QueuedHead | ModelLoader.obj | debug, call graph, high
FaceGenPaletteEntry::~FaceGenPaletteEntry()
{}

namespace std {
template <class _Elem> struct char_traits;
template <class _Ty> class allocator;
template <class _Elem, class _Traits, class _Ax> class basic_string
{
  public:
    char* _Myptr();
};
}

// @fnv 0x0044a560
// src: COMMUNITY 0x0044a560
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::c_str | BSFaceGenManager.obj | debug, call graph, medium
char* __fastcall std_string_debug_c_str(std::basic_string<char, std::char_traits<char>, std::allocator<char> >* pThis)
{
    return pThis->_Myptr();
}

struct FaceGenCoordinateValue
{
    float* m_pfValues;
    unsigned int m_uiCount;
    FaceGenCoordinateValue(float* p);
    FaceGenCoordinateValue(const FaceGenCoordinateValue&);
    float& NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(unsigned int uiIndex);
};

// Returns a coordinate value wrapping the element pointer at row i, computed from the column count.
// @fnv 0x0060b370
// src: XBOX_DEBUG_PDB 0x8286e8b8
template <>
// src: GUESS 0x0060b370 (confidence: low)
FaceGenCoordinateValue FaceGenMatrix<float>::FR2MatrixVTC_OperatorIndex(unsigned int aiRow)
{
    return FaceGenCoordinateValue(GetElementPointerChecked(0, m_uiColumnCount) + aiRow * m_uiColumnCount);
}

extern int BSFaceGenModelMap_vftable; // src: EXE 0x01065678 (old: DAT_01065678)

struct Dummy658aa0
{
    void __thiscall Initialize(int a, int b);
};

// @fnv 0x0064fd80
// src: EXE 0x0064fd80
// pdb: BSFaceGenModelMap::BSFaceGenModelMap | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: cnt
void* __fastcall BSFaceGenModelMap_BSFaceGenModelMap(void* pThis)
{
    *(int**)pThis = &BSFaceGenModelMap_vftable;
    ((Dummy658aa0*)((char*)pThis + 4))->Initialize(0x25, 1);
    for (unsigned int cnt = 0; cnt < 2; ++cnt)
    {
        ((unsigned int*)((char*)pThis + 0x18))[cnt] = 0x10000000;
    }
    *((unsigned char*)pThis + 0x20) = 0;
    return pThis;
}

void __fastcall FUN_00659b50(void*);

#include "../../../include/NiMemObject.h"

struct BSFaceGenModelMap_Entry_View // src: XBOX_RETAIL_PDB 0x82458cb0 (old: FUN_00650170_thiscall)
{
    void* DestroyIfFlagged(unsigned int flags);
};

// Calls FUN_00659b50 on this, then deletes this via NiMemObject::operator delete when flags has bit 1 set, and returns this.
// @fnv 0x00650170
// pdb: BSFaceGenModelMap::Entry::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
void* BSFaceGenModelMap_Entry_View::DestroyIfFlagged(unsigned int flags)
{
    FUN_00659b50(this);
    if (flags & 1)
        NiMemObject::operator delete(this, 0x10);
    return this;
}

struct NiNode;
struct EBase
{
    int a;
    int b;
    ~EBase();
};
struct BSFaceGenModelMap_Entry_View2 : EBase // src: XBOX_RETAIL_PDB 0x82457d00 (old: FUN_006501a0_shell)
{
    NiPointer<NiNode> sp;
    ~BSFaceGenModelMap_Entry_View2();
};
// @fnv 0x006501a0
// src: XBOX_RETAIL_PDB 0x82457d00
// pdb: BSFaceGenModelMap::Entry::~Entry | BSFaceGenManager.obj | debug, call graph, medium
BSFaceGenModelMap_Entry_View2::~BSFaceGenModelMap_Entry_View2()
{}


// Returns the string held by the BSStringT pointer stored at pThis+0xC, or null if that pointer is null.
// @fnv 0x00650600
// src: COMMUNITY 0x00650600
// pdb: BSFaceGenModel::GetEGTFilename | BSFaceGenManager.obj | debug, call graph, high
const char* __fastcall BSFaceGenModel_GetString(char* pThis)
{
    return *reinterpret_cast<BSStringT<char>**>(pThis + 0xC)
               ? static_cast<const char*>(**reinterpret_cast<BSStringT<char>**>(pThis + 0xC))
               : 0;
}

struct BSFaceGenModelMap_View // src: XBOX_DEBUG_PDB 0x82857538 (old: FUN_006508e0_shell)
{
    char pad[0x18];
    int arr[4];
    void BSFaceGenModelMap_VerifyData(int);
    void BSFaceGenModelMap_SetMaxDataSize(int aDataType, int auiSize);
};
// Stores v into arr[i] and then calls FUN_00650ba0(0).
// @fnv 0x006508e0
// src: XBOX_DEBUG_PDB 0x006508e0
// pdb: BSFaceGenModelMap::SetMaxDataSize | BSFaceGenManager.obj | debug, call graph, high
// pdb params: aDataType, auiSize
void BSFaceGenModelMap_View::BSFaceGenModelMap_SetMaxDataSize(int aDataType, int auiSize)
{
    arr[aDataType] = auiSize;
    BSFaceGenModelMap_VerifyData(0);
}

struct BSFaceGenModelMap_View2 // src: XBOX_DEBUG_PDB 0x82857588 (old: Dummy_00650910)
{
    int pad[6];
    int arr[1];
    int GetArrayElement(int idx);
};

// @fnv 0x00650910
int BSFaceGenModelMap_View2::GetArrayElement(int idx)
{
    return arr[idx];
}

struct FanRaceDistS // src: XBOX_DEBUG_PDB 0x82858300 (confidence: medium) (old: FUN_00651520)
{
    FaceGenMatrix<float> a[2];
    FaceGenMatrix<float> b;
    FaceGenMatrix<float> c[2];
    FanRaceDistS();
};
// @fnv 0x00651520
// src: XBOX_DEBUG_PDB 0x82858300 (confidence: medium)
// pdb: FanRaceDistS::FanRaceDistS | BSFaceGenManager.obj | debug, object-file run extension, low
FanRaceDistS::FanRaceDistS()
{}

namespace fnv_00651630 {
// @fnv 0x00651630
// src: GUESS 0x00651630 (confidence: medium)
void* __fastcall BSFaceGenManager_InitializeFaceGenMatrix(FaceGenMatrix<float>* pThis)
{
    pThis->FaceGenMatrix<float>::FaceGenMatrix();
    return pThis;
}
}  // namespace fnv_00651630

void __stdcall FUN_ehvec_ctor(void*, unsigned int, int, void*, void*);
void FUN_ctor();
void FR2MatrixVTC_float_dtor();

// @fnv 0x00651670
// src: XBOX_DEBUG_PDB 0x82858398
void* __fastcall FanOffLinCtlS_Constructor(void* p)
{
    FUN_ehvec_ctor(p, 0x20, 2, &FUN_ctor, &FR2MatrixVTC_float_dtor);
    return p;
}


// Actually, instructions say: "Define it as a free function named exactly FUN_006516c0. If it is a __thiscall method (this pointer in ecx, callee pops stack arguments with ret N) write a free function with __fastcall whose first parameter is the this pointer and whose second parameter is an unused int (for edx), then the real arguments."
// Wait: in MSVC /Od, a __fastcall function with (void* this_ptr, int edx, bool abTF) will spill BOTH ecx and edx to the stack! `push ecx; push ecx; mov [ebp-8], edx; mov [ebp-4], ecx;`
// Let's check how only `ecx` is spilled: if edx is NOT named or not a parameter? No, __fastcall always has 2 register params if there are >=2 integer params, EXCEPT if the first parameter is 64-bit, or if there is only 1 register parameter (i.e. the second param is passed on stack, e.g., a struct by value of size 1, 2, or 4!).
struct _stack_bool
{
    bool v;
};

// @fnv 0x006516c0
// src: COMMUNITY 0x006516c0
void __fastcall NiPixelData_SetInternal(char* pThis, _stack_bool abTF)
{
    *reinterpret_cast<bool*>(pThis + 0x70) = abTF.v;
}

namespace fnv_006516e0 {
struct std_vector_View132 // src: XBOX_DEBUG_PDB 0x8286b880 (old: M657a80)
{
    char d[0x18];
    std_vector_View132();
    ~std_vector_View132();
};
struct std_vector_View133 // src: XBOX_DEBUG_PDB 0x8286b8f0 (old: M657b50)
{
    char d[0x10];
    std_vector_View133();
};
struct FanFgFileDataS // src: XBOX_DEBUG_PDB 0x828583f0 (old: FUN_006516e0)
{
    char pad[8];
    FaceGenMatrix<float> m[4];
    std_vector_View132 a;
    std_vector_View133 b;
    FanFgFileDataS();
};
// @fnv 0x006516e0
// src: XBOX_DEBUG_PDB 0x828583f0
// pdb: FanFgFileDataS::FanFgFileDataS | BSFaceGenManager.obj | debug, call graph, medium
FanFgFileDataS::FanFgFileDataS()
{}
}  // namespace fnv_006516e0

void __cdecl std_vector_Constructor();
void __cdecl std_vector_Constructor_2();
void __stdcall compiler_eh_vector_destructor_iterator(void*, unsigned int, int, void(__cdecl*)(), void(__cdecl*)());

// @fnv 0x006517e0
// pdb: FanLinCtlGrpS::FanLinCtlGrpS | BSFaceGenManager.obj | debug, call graph, medium
void* __fastcall DestroyVectorElements(void* pThis)
{
    compiler_eh_vector_destructor_iterator(pThis, 0x18, 4, std_vector_Constructor, std_vector_Constructor_2);
    return pThis;
}


struct Sol;
using ::AutoMemContext;
struct Sol
{
    char pad[0x10];
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    Sol();
    unsigned int BSFaceGenModel_GetString();
    void LoadModelTexture(void* apEGTFilename);
    bool BSFaceGenModel_LoadModel(char*, char*, char*, char*, int, bool);
};
struct SolPtr
{
    Sol* p;
    SolPtr(Sol*);
    ~SolPtr();
    Sol* Get() const;
    SolPtr& operator=(Sol*);
};

struct GO45CFE0
{
    char* FUN_004503f0();
};

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);


void __fastcall BSFaceGenModelMap_RemoveAllUnusedModels(void*);

// If BSFaceGenManager_pInstance and the pointer at offset 0x1194 are non-null, calls FUN_006503b0 on that pointer.
// @fnv 0x00651e30
// src: XBOX_PDB 0x00651e30
// pdb: BSFaceGenManager::ClearModelCache | BSFaceGenManager.obj | debug, upstream name already matches, high
// pdb locals: tempAutoEvent
void BSFaceGenManager_ClearModelCache()
{
    if (!BSFaceGenManager_pInstance)
    {
        return;
    }
    if (!BSFaceGenManager_pInstance->m_pModelCache)
    {
        return;
    }
    BSFaceGenModelMap_RemoveAllUnusedModels(BSFaceGenManager_pInstance->m_pModelCache);
}

void __fastcall BSFaceGenModelMap_ClearEGTData(void*);

// If BSFaceGenManager_pInstance is set and its field at offset 0x1194 is non-null, calls BSFaceGenModelMap_ClearEGTData on that field.
// @fnv 0x00651f40
// src: XBOX_PDB 0x00651f40
// pdb: BSFaceGenManager::ClearEGTCache | BSFaceGenManager.obj | debug, upstream name already matches, high
// pdb locals: tempAutoEvent
void BSFaceGenManager_ClearEGTCache()
{
    if (BSFaceGenManager_pInstance != 0 && BSFaceGenManager_pInstance->m_pModelCache != 0)
        BSFaceGenModelMap_ClearEGTData(BSFaceGenManager_pInstance->m_pModelCache);
}

struct BSCriticalSection // src: XBOX_DEBUG_PDB 0x82511920 (old: GlobalObject_0044fae0)
{
    void BSCriticalSection_Lock(int);
};
extern BSCriticalSection g_011d5a9c;
extern int DAT_011d59dc;
// @fnv 0x00652140
// src: XBOX_PDB 0x00652140
// pdb: BSFaceGenManager::LockFaceGenAccess | BSFaceGenManager.obj | retail, upstream name already matches, high
void BSFaceGenManager_LockFaceGenAccess()
{
    g_011d5a9c.BSCriticalSection_Lock(0);
    DAT_011d59dc = DAT_011d59dc + 1;
}

namespace fnv_00652160 {
struct BSCriticalSection // src: XBOX_DEBUG_PDB 0x82511920 (old: GlobalObject_0044fae0)
{
    bool BSCriticalSection_TryLock();
};

extern BSCriticalSection g_011d5a9c;
extern int DAT_011d59dc;

// Calls FUN_0044b130 on g_011d5a9c; if it returns true, increments DAT_011d59dc, and returns that result.
// @fnv 0x00652160
// src: COMMUNITY 0x00652160
// pdb: BSFaceGenManager::TryLockFaceGenAccess | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: bresult
bool BSFaceGenManager_TryLockFaceGenAccess()
{
    bool bresult = g_011d5a9c.BSCriticalSection_TryLock();
    if (bresult == true)
    {
        DAT_011d59dc += 1;
    }
    return bresult;
}
}  // namespace fnv_00652160

namespace fnv_00652190 {


extern RecursiveLock g_011d5a9c;
extern int DAT_011d59dc;

// @fnv 0x00652190
// src: COMMUNITY 0x00652190
// pdb: BSFaceGenManager::UnlockFaceGenAccess | BSFaceGenManager.obj | retail, upstream name already matches, high
void __cdecl BSFaceGenManager_UnlockFaceGenAccess(void)
{
    g_011d5a9c.Leave();
    DAT_011d59dc--;
}
}  // namespace fnv_00652190

struct FanGenCtlsGrpC // src: XBOX_RETAIL_PDB 0x8281ba90 (old: Sub_00aabdb0)
{
    float FanGenCtlsGrpC_getAttribute(int, int, int, int);
};

// @fnv 0x00652440
// src: COMMUNITY 0x00652440
// pdb: BSFaceGenManager::GetFaceCoordAttribute | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCoord, aeFanAttribute, aeFanType
float __cdecl BSFaceGenManager_GetFaceCoordAttribute(int apCoord, int aeFanAttribute, int aeFanType)
{
    return reinterpret_cast<FanGenCtlsGrpC*>(&BSFaceGenManager::GetFaceGenManager()->m_kModels)
        ->FanGenCtlsGrpC_getAttribute(0, aeFanAttribute, aeFanType, apCoord);
}

namespace fnv_006529a0 {
// @fnv 0x006529a0
// src: COMMUNITY 0x006529a0
// pdb: BSFaceGenManager::CopyFaceGenCoord | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCopyFromCoord, apCopyToCoord, abGeometryOnly, abTextureOnly
// pdb locals: etype, esymm
void __cdecl BSFaceGenManager_CopyFaceGenCoord(FaceGenMatrix<float> (*apCopyFromCoord)[2], FaceGenMatrix<float> (*apCopyToCoord)[2],
                          bool abGeometryOnly, bool abTextureOnly)
{
    if (!apCopyFromCoord || !apCopyToCoord)
        return;

    for (int etype = 0; etype < 2; ++etype)
    {
        for (int esymm = 0; esymm < 2; ++esymm)
        {
            if (apCopyFromCoord[etype][esymm].NiAVObject_GetParent() &&
                apCopyFromCoord[etype][esymm].FUN_00441110())
            {
                apCopyToCoord[etype][esymm].SetDimensions(apCopyFromCoord[etype][esymm].NiAVObject_GetParent(),
                                                        apCopyFromCoord[etype][esymm].FUN_00441110());
                if ((abGeometryOnly && etype == 0) || (abTextureOnly && etype == 1) ||
                    (abGeometryOnly == abTextureOnly))
                {
                    apCopyToCoord[etype][esymm] = apCopyFromCoord[etype][esymm];
                }
            }
            else
            {
                apCopyToCoord[etype][esymm].SetDimensions(0, 0);
            }
        }
    }
}
}  // namespace fnv_006529a0

class NiNode;

extern int BSFaceGenMorphDataHead_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8306da94 (old: g_011d5bb8)
NiNode* __cdecl BSFaceGenManager_GetFaceGenMorphData(void*);
void* __cdecl DynamicCastByRTTI(void*, NiNode*);

// @fnv 0x00653230
// src: COMMUNITY 0x00653230
// pdb: BSFaceGenManager::GetFaceGenMorphDataHead | BSFaceGenManager.obj | debug, call graph, high
// pdb params: apGeom
// pdb locals: pmorph
void* __cdecl BSFaceGenUtils_GetFaceGenMorphDataHead(void* apGeom)
{
    NiNode* pGeometryNode = BSFaceGenManager_GetFaceGenMorphData(apGeom);
    if (pGeometryNode == 0)
    {
        return 0;
    }
    return DynamicCastByRTTI(&BSFaceGenMorphDataHead_ms_RTTI, pGeometryNode);
}

struct NiNode;

NiNode* __cdecl BSFaceGenManager_GetFaceGenMorphData(void*);
void* __cdecl DynamicCastByRTTI(void*, NiNode*);
extern int BSFaceGenMorphDataHair_ms_RTTI; // src: XBOX_RETAIL_PDB 0x8306da60 (old: g_011d5ba8)

// @fnv 0x00653300
// src: COMMUNITY 0x00653300
// pdb: BSFaceGenManager::GetFaceGenMorphData | BSFaceGenManager.obj | retail, call graph, low
// pdb note: debug build links it to BSFaceGenManager::GetFaceGenMorphDataHair
// pdb params: apGeom
// pdb locals: pextra
void* __cdecl BSFaceGenUtils_GetFaceGenMorphDataHair(void* apGeom)
{
    NiNode* pGeometryNode = BSFaceGenManager_GetFaceGenMorphData(apGeom);
    if (pGeometryNode == 0)
    {
        return 0;
    }
    return DynamicCastByRTTI(&BSFaceGenMorphDataHair_ms_RTTI, pGeometryNode);
}


const NiFixedString& __cdecl BSFaceGenBaseMorphExtraData_GetTag();

// Returns the extra data named by FUN_00653460 from apGeom, or null if apGeom is null.
// @fnv 0x00653430
// pdb: BSFaceGenManager::GetFaceGenBaseMorphExtraData | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: apGeom
NiExtraData* __cdecl GetExtraDataIfPresent(NiAVObject* apGeom)
{
    return apGeom ? apGeom->GetExtraData(BSFaceGenBaseMorphExtraData_GetTag()) : 0;
}

namespace fnv_00653470 {
extern double _gModifierZero;
struct Morph653
{
    void BSFaceGenMorphDataHair_ApplyMorph(NiGeometry*, int, float);
};
Morph653* __cdecl BSFaceGenUtils_GetFaceGenMorphDataHair(NiGeometry*);
void __cdecl BSFaceGenUtils_RefreshMeshFromBaseMorphExtraData(NiGeometry*, GeometryVertexBuffer*);
// @fnv 0x00653470
// src: COMMUNITY 0x00653470
// pdb: BSFaceGenManager::ApplyHairMorph | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apGeom, afModifierValue
// pdb locals: pmorphHair, iter
void BSFaceGenManager_ApplyHairMorph(NiGeometry* apGeom, float afModifierValue)
{
    if (!apGeom || afModifierValue < _gModifierZero)
        return;
    Morph653* pMorph = BSFaceGenUtils_GetFaceGenMorphDataHair(apGeom);
    if (!pMorph)
        return;
    if (apGeom->GetModelData()->IsGeometryDataStreamable(true))
    {
        GeometryVertexBuffer iter;
        apGeom->GetModelData()->NiGeometryData_GetVerticesIterator(iter);
        BSFaceGenUtils_RefreshMeshFromBaseMorphExtraData(apGeom, &iter);
        if ((const char*)*reinterpret_cast<BSStringT<char>*>(&iter))
        {
            pMorph->BSFaceGenMorphDataHair_ApplyMorph(apGeom, 0, afModifierValue);
        }
        apGeom->GetModelData()->NiGeometryData_UnlockPackedVertexData();
    }
}
}  // namespace fnv_00653470

// Maps the input value 1-7 to a slot index (0,1,2,3,4,13) and returns -1 for any other value.
// @fnv 0x00653cf0
// src: XBOX_PDB 0x00653cf0
int __cdecl BSFaceGenManager_GetExpressionFromEmotion(int aiValue)
{
    switch (aiValue)
    {
    case 1:
        return 0;
    case 2:
        return 0;
    case 3:
        return 1;
    case 5:
        return 2;
    case 4:
        return 3;
    case 6:
        return 4;
    case 7:
        return 13;
    default:
        return -1;
    }
}

extern double _gModifierZero;

// @fnv 0x00653d70
// src: XBOX_RETAIL_PDB 0x824578b8
void __cdecl BSFaceGenManager_FixExclusiveValues(float afValueA, float afValueB, float* param_3, float* param_4)
{
    float diff = afValueA * -1.0 + afValueB;
    if (diff >= _gModifierZero)
    {
        *param_3 = 0.0f;
        *param_4 = diff;
    }
    else
    {
        *param_3 = diff * -1.0;
        *param_4 = 0.0f;
    }
}


struct GO633 : NP
{
    GO633(int);
};
struct S654
{
    NP NiTPointerListBase_NiPropertyPtr_Remove(GO633&);
    void ForwardToSubobject(int pkProperty);
};
// Constructs a GO633 from v and passes it to FUN_0057c5d0 on the S654 subobject at offset 0x24.
// @fnv 0x00654640
// pdb: NiAVObject::DetachProperty | BSFaceGenManager.obj | retail, call graph, high
// pdb params: pkProperty
void S654::ForwardToSubobject(int pkProperty)
{
    GO633 a(pkProperty);
    ((S654*)((char*)this + 0x24))->NiTPointerListBase_NiPropertyPtr_Remove(a);
}


struct FUN_00656d80_this
{
    char pad[0x24];
    BGSQuestObjective* pObj;
};

// Returns the target list of the stored BGSQuestObjective, or null if no objective is set.
// @fnv 0x00656d80
BSSimpleList<RegionObjectEntry*>* __fastcall GetObjectiveTargetList(FUN_00656d80_this* pThis)
{
    if (pThis->pObj)
    {
        return pThis->pObj->GetTargetList();
    }
    else
    {
        return 0;
    }
}

struct V3
{
    int a;
    int b;
    int c;
};
struct FUN_00656fd0_shell
{
    V3* p;
    void CopyV3(V3* out);
};
// Copies the V3 value pointed to by p into out.
// @fnv 0x00656fd0
void FUN_00656fd0_shell::CopyV3(V3* out)
{
    V3* y;
    V3* x = p;
    y = x;
    *out = *y;
}

namespace fnv_00657010 {
struct NiProperty;

struct NiSkinInstance;

NiRenderer* __cdecl NiXenonRenderer_GetRenderer();
// @fnv 0x00657010
// src: XBOX_RETAIL_PDB 0x824589d0
// pdb: BSFaceGenManager::PrecacheFaceGeometry | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: apObj, aiShaderIndex, aiCompressFlags
// pdb locals: pgeom, pshader
void BSFaceGenManager_PrecacheFaceGeometry(NiAVObject* apObj, unsigned int aiShaderIndex, unsigned int aiCompressFlags)
{
    if (apObj)
    {
        NiTriBasedGeom* pgeom = reinterpret_cast<NiTriBasedGeom*>(apObj->IsTriBasedGeometry());
        if (pgeom)
        {
            if (pgeom->GetModelData())
            {
                pgeom->GetModelData()->SetCompressFlags(aiCompressFlags);
                pgeom->GetModelData()->SetDataConsistency(0);
                if (!pgeom->GetSkinInstance())
                {
                    BSShader* pshader = static_cast<BSShader*>(reinterpret_cast<AlchemyItem*>(pgeom)->CombatController_GetTarget());
                    if (pshader)
                    {
                        NiRenderer* r = NiXenonRenderer_GetRenderer();
                        // This renderer draw slot is not declared by the shared header.
                        reinterpret_cast<void (__thiscall*)(NiRenderer*, NiAVObject*, int, int, int)>((*reinterpret_cast<void***>(r))[59])(r, pgeom, 0, 0, reinterpret_cast<int (__thiscall*)(BSShader*, NiAVObject*, ::NiProperty*)>((*reinterpret_cast<void***>(pshader))[70])(pshader, pgeom, pgeom->GetProperty(3)));
                        NiXenonRenderer_GetRenderer()->NiDX9Renderer_PerformPrecache();  // 0x00e74120 (NiRenderer::TryUnlock is 0x00b6b330)
                    }
                }
            }
        }
    }
}
}  // namespace fnv_00657010

struct _elem_60
{
    char pad[0x3c];
};

struct _vec_60
{
    int pad0;
    int pad1;
    int pad2;
    _elem_60* first;
    _elem_60* last;
};

// @fnv 0x00657a30
// src: COMMUNITY 0x00657a30
// pdb: std::vector<FanLinCtlS,std::allocator<FanLinCtlS> >::~vector<FanLinCtlS,std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
unsigned int __fastcall std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size(const _vec_60* apVec)
{
    return apVec->last - apVec->first;
}

struct OpaqueDataBlock
{
    char pad[0x3c];
};
unsigned int FUN_00ec7c56();
struct FUN_00657a50_shell
{
    char pad[0xc];
    OpaqueDataBlock* first;
    unsigned int std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size();
    OpaqueDataBlock* GetElementPointerChecked(unsigned int i);
};
// Returns a pointer to the element at index i after bounds-checking it against the count from FUN_00657a30.
// @fnv 0x00657a50
// src: GUESS 0x00657a50 (confidence: high)
// pdb: std::vector<FanLinCtlS,std::allocator<FanLinCtlS> >::operator[] | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: _Pos
OpaqueDataBlock* FUN_00657a50_shell::GetElementPointerChecked(unsigned int uiIndex)
{
    if (!(uiIndex < std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size()))
        FUN_00ec7c56();
    do
    {
    } while (0);
    return first + uiIndex;
}

// @fnv 0x006591f0
float SquareFloat(float afValue)
{
    return afValue * afValue;
}

struct VIter
{
    float* p0;
    void* p1;
    VIter& operator=(const VIter&);
};
struct VIterD : public VIter
{
};
struct FloatVec
{
    unsigned int std_vector_float_std_allocator_float_size() const;
    unsigned int FaceGenData_GetUnk014MinusMinDivBy4() const;
    float* std_vector__Ufill(float*, unsigned int, const float&);
    VIterD CallWithSelf();
    VIter std_vector_insert(VIter, const float&);
    void PushBack(const float& _Val);
    char pad[0x10];
    float* _Mylast;
};

// @fnv 0x006578e0
// pdb: std::vector<float,std::allocator<float> >::push_back | BSFaceGenManager.obj | retail, call graph (shared callers), medium
// pdb params: _Val
// pdb locals: _Idx
void FloatVec::PushBack(const float& afValue)
{
    if (std_vector_float_std_allocator_float_size() < FaceGenData_GetUnk014MinusMinDivBy4())
        _Mylast = std_vector__Ufill(_Mylast, 1, afValue);
    else
        std_vector_insert(CallWithSelf(), afValue);
}

namespace fnv_00655fa0 {
struct TESHair;
struct FaceGenData
{
    void* __vecDelDtor(unsigned int);
    char m_kFaceGenCoordinates[96];
    TESHair* m_pHair;
    int iHairColor;
    float m_fHairLength;
    TESEyes* pEyes;
    int m_eSex;
    char m_kModelObjectsItem[16];
    char pTexture[16];
    char m_kTexturePaths[16];
    char m_kFaceGenTextures[16];
    bool bFaceGenTexturing;
    bool m_bFaceGenDataValid;
    char _pad_b6[2];
    TESModel* m_pHeadModel;
    TESModel* m_pFaceGenModel;
    int m_eFaceGenLOD;
    char Accessories[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 956
typedef char _sizecheck_FaceGenNpcData[sizeof(FaceGenData) == 204 ? 1 : -1];
#endif
#line 957

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 958
typedef char _sizecheck_NiFixedString[sizeof(NiFixedString) == 4 ? 1 : -1];
#endif
#line 959

typedef char _sizecheck_NiUpdateData[sizeof(NiUpdateData) == 12 ? 1 : -1];

// Stand-in for the folded getter at 0x00441110 (returns the dword at +0x1C; BGSTerrainManager::GetMinLevel shares it),
// called here on face-gen coordinate and shader-property objects.
struct FoldedDwordGetter1C
{
    unsigned int GetMinLevel();
};

struct Flt
{
    operator unsigned int() const;
};


struct NiNodeHelper
{
    NiAVObject* GetAt(unsigned int);
    int NiNode_GetChildCount();
    void Update(const NiUpdateData&);
};



struct FNStub
{
    const char* GetFullName();
};

struct NiTObjectArray_View2 // src: XBOX_DEBUG_PDB 0x825d8ed0 (old: GlobalObject_004aff00)
{
    unsigned int GetSize();
};
struct PropHelper
{
    void* GetProperty(unsigned int);
};
struct CellLightingTemplate
{
    float TESCombatStyle_GetWeaponMinRangeMult();
};

struct Helper62d0
{
    Helper62d0& operator=(void* const&);
};
struct LightPropHelper
{
    int GetFltValue(int);
    void BSShaderProperty_SetFlag(int, bool);
    void NiMaterialProperty_SetShine(float);
};
struct TextureFormatHelper
{
    int _ref_00726070();
};
extern TES* g_TES;
extern const char DAT_01019f08[];
float floorf(float);
float BSFaceGenManager_GetFaceCoordAttribute(FaceGenData*, int, int);
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
int BSFaceGenManager_GetAsNearestDetailDDSFile(BSStringT<char>*, int, unsigned char, const char*);
int General_uiEGTClampSize_Get();
void* BSFaceGenUtils_GetDefaultDetailModulationTexture();
void* BSShader_GetDefNormalMap();
void* __fastcall GetObjectiveTargetList(void*);
void BSFaceGenManager_PrecacheFaceGeometry(NiAVObject*, unsigned int, unsigned int);
bool Actor_AreReferencedValuesEqual(const NiFixedString&, const NiFixedString&);
int _sprintf_s(char*, unsigned int, const char*, ...);
unsigned int _strlen(const char*);
int __strnicmp(const char*, const char*, unsigned int);
struct NodeCalls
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
    virtual NiAVObject* GetObjectByName(const NiFixedString&);
};
struct ObjCalls
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual NiAVObject* GetGeometry();
};
struct LightPropCalls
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
    virtual void Refresh();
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
    virtual void SetTexture3(int, int, void*);
    virtual void v0f4();
    virtual void v0f8();
    virtual void SetTexture2(int, void*);
    virtual void SetTexture(int, void*);
};
struct ModelCalls
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void GetNormalName(void*);
};

// Applies facegen texture coordinates and shader properties to an NPC model node, then updates its child nodes and geometry.
// @fnv 0x00655fa0
// src: XBOX_DEBUG_PDB 0x00655fa0
// pdb: BSFaceGenManager::PrepareHeadForShaders | BSFaceGenManager.obj | debug, call graph, high
// pdb params: apNode, arNpcData
// pdb locals: filename, leftEye, pshaderprop, sptexSpecular, UpdateData, pmodelFG, headAccessory, sptexBaseMod, fileDDS, sptexNormal, cage, tempMemContext, hair, sptexDetailMod, ishaderindex, bspecular, tmp, pobj, fileNormal, fileSpecular, pshaderpropLighting, pgeom, rightEye, fileEGM ...
void BSFaceGenManager_PrepareHeadForShaders(NiAVObject* apNode, FaceGenData* arNpcData)
{
    AutoMemContext tempMemContext(
        0x37, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0xc2a);
    NiFixedString leftEye("FaceGenEyeLeft");
    NiFixedString rightEye("FaceGenEyeRight");
    NiFixedString headAccessory("FaceGenAccessory");
    NiFixedString hair(DAT_0104aad0);
    BSStringT<char> filename;
    BSStringT<char> fileEGM;
    BSStringT<char> fileDDS;
    BSStringT<char> fileDetail;
    NiAVObject* pobj;
    BSStringT<char> fileNormal;
    GO sptexNormal(0);
    GO sptexBaseMod(0);
    GO sptexDetailMod(0);
    unsigned int ishaderindex = 0;
    bool bspecular = false;
    char cage;
    char tmp[260];
    LightPropCalls* pshaderpropLighting;
    NiAVObject* pgeom;
    NiAVObject* pmodelFG;
    void* pshaderprop;
    unsigned char UpdateData[sizeof(NiUpdateData)];

    BSFaceGenManager_LockFaceGenAccess();
    if (apNode == 0 || arNpcData == 0)
    {
        BSFaceGenManager_UnlockFaceGenAccess();
        return;
    }
    cage = (char)floorf(BSFaceGenManager_GetFaceCoordAttribute(arNpcData, 0, 0));
    CopyStringChecked(tmp, 0x104, "Textures\\");
    for (unsigned int ipart = 0; ipart < 8; ipart++)
    {
        fileDetail.Set("", 0);
        if (ipart == 6 || ipart == 7)
            continue;
        if (ipart == 0 || ipart == 1)
            ishaderindex = 0xe;
        else
            ishaderindex = 1;
        if (*((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0x94))->GetAtPointer(ipart) == 0 ||
            *((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xa4))->GetAtPointer(ipart) == 0)
            continue;
        pobj = ((NodeCalls*)apNode)
                   ->GetObjectByName(NiFixedString((const char*)*((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xb4))->GetAtPointer(ipart)));
        if (pobj == 0)
            continue;
        pgeom = ((ObjCalls*)pobj)->GetGeometry();
        if (pgeom == 0)
            continue;
        pmodelFG = BSFaceGenModel::GetFaceGenModelNode(pgeom);
        if (pmodelFG == 0)
            continue;
        BSShaderManager::UpdateObjectTypeRecurse(pobj, false, false);
        pshaderprop = ((PropHelper*)pobj)->GetProperty(3);
        if ((pshaderpropLighting =
                 (LightPropCalls*)((pshaderprop == 0 ? 0
                                                     : ((int)((FoldedDwordGetter1C*)pshaderprop)->GetMinLevel() >= 8 &&
                                                        (int)((FoldedDwordGetter1C*)pshaderprop)->GetMinLevel() <= 12))
                                       ? pshaderprop
                                       : 0)) == 0)
            continue;
        if (((NiTObjectArray_View2*)((char*)arNpcData + 0xc4))->GetSize() && *((bool*)arNpcData + 0xd4))
            *(Helper62d0*)&sptexBaseMod = *(void* const*)((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xc4))->GetAtPointer(ipart);
        if (ipart == 0 && cage >= 0 &&
            BSFaceGenManager_GetAsNearestDetailDDSFile(&fileDetail, *(int*)((char*)arNpcData + 0x90), (unsigned char)cage,
                         ((FNStub*)*((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xa4))->GetAtPointer(ipart))->GetFullName()))
        {
            if (((NiTObjectArray_View2*)((char*)arNpcData + 0xc4))->GetSize() == 0 ||
                *(Flt*)((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xc4))->GetAtPointer(ipart) == 0)
                ((BSFaceGenModel*)pmodelFG)
                    ->ApplyCoordinateTexturingToMesh(reinterpret_cast<::FaceGenCoordinates*>(arNpcData), reinterpret_cast<::GO&>(sptexBaseMod), General_uiEGTClampSize_Get());
            g_TES->CreateTextureImage(static_cast<const char*>(fileDetail), sptexDetailMod, true, true);
            TESTexture::GetAsNormalFile(fileNormal, static_cast<const char*>(fileDetail));
        }
        else
        {
            if (((NiTObjectArray_View2*)((char*)arNpcData + 0xc4))->GetSize() == 0 ||
                *(Flt*)((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xc4))->GetAtPointer(ipart) == 0)
                ((BSFaceGenModel*)pmodelFG)
                    ->ApplyCoordinateTexturingToMesh(reinterpret_cast<::FaceGenCoordinates*>(arNpcData), reinterpret_cast<::GO&>(sptexBaseMod), General_uiEGTClampSize_Get());
            BSStringT<char> tempstr;
            ((ModelCalls*)*((BSSimpleArray<unsigned int,1024>*)((char*)arNpcData + 0xa4))->GetAtPointer(ipart))->GetNormalName(&tempstr);
            if (reinterpret_cast<unsigned int>(static_cast<const char*>(tempstr)))
            {
                fileNormal = "Textures\\";
                fileNormal += static_cast<const char*>(tempstr);
            }
        }
        if (reinterpret_cast<unsigned int>(static_cast<const char*>(fileNormal)))
            g_TES->CreateTextureImage(static_cast<const char*>(fileNormal), sptexNormal, true, true);
        if ((unsigned int)*(Flt*)&sptexNormal)
        {
            pshaderpropLighting->SetTexture(0, (void*)(unsigned int)*(Flt*)&sptexNormal);
            int eFormat = ((TextureFormatHelper*)GetObjectiveTargetList((void*)(unsigned int)*(Flt*)&sptexNormal))
                              ->_ref_00726070();
            bspecular = (eFormat == 5 || eFormat == 6 || eFormat == 1);
            ((LightPropHelper*)pshaderpropLighting)->BSShaderProperty_SetFlag(0, bspecular);
        }
        else if (((LightPropHelper*)pshaderpropLighting)->GetFltValue(0) == 0)
        {
            pshaderpropLighting->SetTexture(0, BSShader_GetDefNormalMap());
        }
        if (*((bool*)arNpcData + 0xd4) && ishaderindex == 0xe)
        {
            pshaderpropLighting->SetTexture2(1, (void*)(unsigned int)*(Flt*)&sptexBaseMod);
            pshaderpropLighting->SetTexture(
                1, (unsigned int)*(Flt*)&sptexDetailMod ? (void*)(unsigned int)*(Flt*)&sptexDetailMod : BSFaceGenUtils_GetDefaultDetailModulationTexture());
            ((LightPropHelper*)pshaderpropLighting)->BSShaderProperty_SetFlag(0xa, true);
            void* pmatprop = ((PropHelper*)pobj)->GetProperty(2);
            if (pmatprop && ((CellLightingTemplate*)pmatprop)->TESCombatStyle_GetWeaponMinRangeMult() < 1.0)
                ((LightPropHelper*)pmatprop)->NiMaterialProperty_SetShine(4.0f);
            if (reinterpret_cast<unsigned int>(static_cast<const char*>(fileNormal)))
            {
                char pfilename[260];
                char ptexfilename[260];
                _sprintf_s(ptexfilename, 0x104, DAT_01019f08, static_cast<const char*>(fileNormal));
                BSShaderManager::BuildTexturePath(pfilename, static_cast<const char*>(ptexfilename), "_sk", true);
                if (pfilename[0])
                {
                    GO spTempSourceTexture(0);
                    g_TES->CreateTextureImage(pfilename, spTempSourceTexture, true, true);
                    pshaderpropLighting->SetTexture3(2, 0, (void*)(unsigned int)*(Flt*)&spTempSourceTexture);
                }
            }
        }
        *(Helper62d0*)&sptexBaseMod = reinterpret_cast<void* const&>(((NP*)&sptexDetailMod)->operator=(static_cast<void*>(0)));
        ((NP*)&sptexNormal)->operator=(static_cast<void*>(0));
        unsigned int icompress = 1;
        BSFaceGenManager_PrecacheFaceGeometry(pobj, ishaderindex, icompress);
        pshaderpropLighting->Refresh();
    }
    for (unsigned int i = 0; i < (unsigned int)((NiNodeHelper*)apNode)->NiNode_GetChildCount(); i++)
    {
        NiAVObject* pchild = ((NiNodeHelper*)apNode)->GetAt(i);
        if (pchild)
        {
            unsigned int icompress = 1;
            if (Actor_AreReferencedValuesEqual(((NiAVObject*)pchild)->GetName(), leftEye) ||
                Actor_AreReferencedValuesEqual(((NiAVObject*)pchild)->GetName(), rightEye))
            {
                icompress = 0;
                BSShaderManager::UpdateObjectTypeRecurse(pchild, false, false);
            }
            else if (__strnicmp(*(NiFixedString*)&((NiAVObject*)pchild)->GetName(),
                                *(NiFixedString*)&hair, _strlen(*(NiFixedString*)&hair)) == 0 ||
                     Actor_AreReferencedValuesEqual(((NiAVObject*)pchild)->GetName(), headAccessory))
            {
                BSShaderManager::UpdateObjectTypeRecurse(pchild, false, false);
                void* pgeomdata = ((PropHelper*)pchild)->GetProperty(3);
                LightPropCalls* pchildgeom;
                if ((pchildgeom =
                         (LightPropCalls*)((pgeomdata == 0 ? 0
                                                           : (int)((FoldedDwordGetter1C*)pgeomdata)->GetMinLevel() == 8)
                                               ? pgeomdata
                                               : 0)) != 0)
                {
                    unsigned int uiColor = *(unsigned int*)((char*)arNpcData + 0x84);
                    *(NiColorA*)((char*)pchildgeom + 0x84) =
                        NiColorA((float)((unsigned char)(uiColor & 0xff) / 255.0),
                                  (float)((unsigned char)(((unsigned short)uiColor >> 8) & 0xff) / 255.0),
                                  (float)((unsigned char)((uiColor >> 16) & 0xff) / 255.0), 1.0f);
                    pchildgeom->Refresh();
                }
                else
                {
                    LightPropCalls* eNBTmethod;
                    if ((eNBTmethod =
                             (LightPropCalls*)((pgeomdata == 0
                                                    ? 0
                                                    : (int)((FoldedDwordGetter1C*)pgeomdata)->GetMinLevel() == 12)
                                                   ? pgeomdata
                                                   : 0)) != 0)
                    {
                        unsigned int uiColor = *(unsigned int*)((char*)arNpcData + 0x84);
                        *(NiColorA*)((char*)eNBTmethod + 0x84) =
                            NiColorA((float)((unsigned char)(uiColor & 0xff) / 255.0),
                                      (float)((unsigned char)(((unsigned short)uiColor >> 8) & 0xff) / 255.0),
                                      (float)((unsigned char)((uiColor >> 16) & 0xff) / 255.0), 1.0f);
                        eNBTmethod->Refresh();
                    }
                }
            }
            BSFaceGenManager_PrecacheFaceGeometry(pchild, ishaderindex, icompress);
        }
    }
    ((NiAVObject*)apNode)->UpdateSceneObject();
    reinterpret_cast<NiUpdateData*>(UpdateData)->NiUpdateData_Constructor(0.0f, false, false);
    ((NiNodeHelper*)apNode)->Update(*reinterpret_cast<const NiUpdateData*>(UpdateData));
    BSFaceGenManager_UnlockFaceGenAccess();
}
}  // namespace fnv_00655fa0

struct QueuedFile;
struct TESModel;
struct TESRace;
struct TESHair;
struct BGSHeadPart;


struct FNStub
{
    const char* GetFullName();
};
struct Flt
{
    operator unsigned int() const;
};


// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
struct ModelLoader
{
    void QueueModelFilePath(const char*, int, QueuedFile*);
    void ProcessModelRequest(TESModel*, int, QueuedFile*, int, bool, bool, bool);
    void QueueEGMFile(TESModel*, int, QueuedFile*, unsigned int);
    void QueueTRIFile(TESModel*, int, QueuedFile*, unsigned int);
};
extern ModelLoader* g_modelLoader;
struct TESNPC_View9 // src: XBOX_DEBUG_PDB 0x825d6c08 (old: FUN_004ac110_shell)
{
    TESRace* TESNPC_GetRace();
};
struct TESRace_View9 // src: XBOX_RETAIL_PDB 0x824219c0 (old: FUN_006141f0_shell)
{
    void TESRace_GetFaceGenData(TESActorBase*, void*, SEX, bool);
};
struct TESNPC_View12 // src: XBOX_RETAIL_PDB 0x82413c30 (old: FUN_00604310_shell)
{
    bool TESNPC_GetHeadPartModTextureFileName(int, char*, unsigned int);
};
struct FUN_0048cee0_shell
{
    int FUN_0048cee0();
};
struct HPList
{
    char data[8];
};
BGSHeadPart** __fastcall _ref_006815c0(HPList*);
HPList* __fastcall _ref_00726070(HPList*);
float __cdecl BSFaceGenManager_GetFaceCoordAttribute(void*, int, int);
float __cdecl floorf(float);
void __cdecl TESTexture_GetAsNormalFile(const char*, char*);
int __cdecl BSFaceGenManager_GetAsNearestDetailDDSFile(void*, int, char, const char*);

namespace lc1 {
using ::AutoMemContext;
struct FaceGenData
{
    FaceGenData();
    ~FaceGenData();
    char m_kFaceGenCoordinates[0x80];
    TESHair* m_pHair;
    int iHairColor;
    float m_fHairLength;
    TESEyes* pEyes;
    int m_eSex;
    BSSimpleArray<unsigned int,1024> m_kModelObjectsItem;
    BSSimpleArray<unsigned int,1024> pTexture;
    char m_kTexturePaths[16];
    char m_kFaceGenTextures[16];
    bool bFaceGenTexturing;
    bool m_bFaceGenDataValid;
    char _pad[2];
    TESModel* m_pHeadModel;
    TESModel* m_pFaceGenModel;
    int m_eFaceGenLOD;
    HPList Accessories;
};
}

// Builds face-gen data for an actor and queues eye, hair, head-part and part textures/models with the model loader at the given priority.
// @fnv 0x00657150
// src: XBOX_RETAIL_PDB 0x8245f848
// pdb: BSFaceGenManager::QueueHeadParts | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: apNPC, aePriority, apParent
// pdb locals: npcData, ipart, cage, pheadPartList, tempMemContext, pheadModTexture, ptexture, ptextureName, pspecularFileName, ishaderindex, fileDetail, pnormalFileName, pskinFileName, pmodel, pheadPart
void __cdecl BSFaceGenManager_QueueHeadParts(TESActorBase* apNPC, int aePriority, QueuedFile* apParent)
{
    lc1::AutoMemContext tempMemContext(
        0x37, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0xe38);
    lc1::FaceGenData faceGenData;
    ((TESRace_View9*)((TESNPC_View9*)apNPC)->TESNPC_GetRace())
        ->TESRace_GetFaceGenData(apNPC, &faceGenData, apNPC->GetSex(), true);
    if (!&faceGenData)
        return;
    char cage = (char)floorf(BSFaceGenManager_GetFaceCoordAttribute(&faceGenData, 0, 0));
    if (faceGenData.pEyes)
    {
        char pTexturePath[260];
        CopyStringChecked(pTexturePath, 260, "Textures\\");
        AppendStringChecked(pTexturePath, 260, ((FNStub*)((char*)faceGenData.pEyes + 0x24))->GetFullName());
        g_modelLoader->QueueModelFilePath(pTexturePath, aePriority, apParent);
    }
    else
    {
        g_modelLoader->QueueModelFilePath("Textures\\Characters\\Eyes\\EyeDefault.dds", aePriority, apParent);
    }
    if (faceGenData.m_pHair)
    {
        g_modelLoader->ProcessModelRequest(faceGenData.m_pHair ? (TESModel*)((char*)faceGenData.m_pHair + 0x24) : 0,
                                           aePriority, apParent, 0, false, false, true);
        char pTexturePath[260];
        CopyStringChecked(pTexturePath, 260, "Textures\\");
        AppendStringChecked(pTexturePath, 260, ((FNStub*)((char*)faceGenData.m_pHair + 0x3c))->GetFullName());
        g_modelLoader->QueueModelFilePath(pTexturePath, aePriority, apParent);
        g_modelLoader->QueueEGMFile(faceGenData.m_pHair ? (TESModel*)((char*)faceGenData.m_pHair + 0x24) : 0, aePriority,
                                apParent, 9);
    }
    char pheadModTexture[260];
    if (((TESNPC_View12*)apNPC)->TESNPC_GetHeadPartModTextureFileName(0, pheadModTexture, 260))
        g_modelLoader->QueueModelFilePath(pheadModTexture, aePriority, apParent);
    unsigned int ipart = 0;
    for (ipart = 0; ipart < 8; ++ipart)
    {
        if (ipart == 6 || ipart == 7)
            continue;
        if (!*faceGenData.m_kModelObjectsItem.GetAtPointer(ipart) || !*faceGenData.pTexture.GetAtPointer(ipart))
            continue;
        int ishaderindex = 1;
        if (ipart == 0 || ipart == 1)
            ishaderindex = 14;
        BSStringT<char> fileDetail;
        char ptextureName[260];
        CopyStringChecked(ptextureName, 260, "Textures\\");
        AppendStringChecked(ptextureName, 260, ((FNStub*)*faceGenData.pTexture.GetAtPointer(ipart))->GetFullName());
        g_modelLoader->QueueModelFilePath(ptextureName, aePriority, apParent);
        if (ipart == 0 && cage >= 0 &&
            BSFaceGenManager_GetAsNearestDetailDDSFile(&fileDetail, faceGenData.m_eSex, cage,
                         ((FNStub*)*faceGenData.pTexture.GetAtPointer(ipart))->GetFullName()))
        {
            CopyStringChecked(ptextureName, 260, static_cast<const char*>(fileDetail));
            g_modelLoader->QueueModelFilePath(ptextureName, aePriority, apParent);
        }
        char pnormalFileName[260];
        TESTexture_GetAsNormalFile(ptextureName, pnormalFileName);
        g_modelLoader->QueueModelFilePath(pnormalFileName, aePriority, apParent);
        if (faceGenData.bFaceGenTexturing && ishaderindex == 14)
        {
            char pskinFileName[260];
            TESTexture::GetAsSkinFile(ptextureName, pskinFileName);
            g_modelLoader->QueueModelFilePath(pskinFileName, aePriority, apParent);
        }
    }
    for (ipart = 0; ipart < 8; ++ipart)
    {
        TESModel* pmodel = (TESModel*)*faceGenData.m_kModelObjectsItem.GetAtPointer(ipart);
        if (pmodel && ((FUN_0048cee0_shell*)pmodel)->FUN_0048cee0())
        {
            g_modelLoader->ProcessModelRequest(pmodel, aePriority, apParent, 0, false, false, true);
            g_modelLoader->QueueEGMFile(pmodel, aePriority, apParent, ipart);
            g_modelLoader->QueueTRIFile(pmodel, aePriority, apParent, ipart);
        }
    }
    HPList* pheadPartList = &faceGenData.Accessories;
    while (pheadPartList)
    {
        BGSHeadPart* pheadPart = *_ref_006815c0(pheadPartList);
        if (pheadPart && ((FUN_0048cee0_shell*)((char*)pheadPart + 0x24))->FUN_0048cee0())
        {
            g_modelLoader->ProcessModelRequest(pheadPart ? (TESModel*)((char*)pheadPart + 0x24) : 0, aePriority,
                                               apParent, 0, false, false, true);
            g_modelLoader->QueueEGMFile(pheadPart ? (TESModel*)((char*)pheadPart + 0x24) : 0, aePriority, apParent, ipart);
            g_modelLoader->QueueTRIFile(pheadPart ? (TESModel*)((char*)pheadPart + 0x24) : 0, aePriority, apParent,
                                            ipart);
        }
        pheadPartList = _ref_00726070(pheadPartList);
    }
}

struct ModelHelper
{
    void EnsureMorphData();
    bool LoadFaceGenTexture();
};
struct Helper62d0
{
    Helper62d0& operator=(void* const&);
    operator ModelHelper*() const;
};
struct FGEntry
{
    char pad[8];
    void* model;
    unsigned int tick;
};
struct FGModelMap
{
    bool GetAt(void*, GO&);
};
unsigned int __cdecl gm_GetTickCount();
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();

struct FGModelCache
{
    char pad[4];
    FGModelMap map;
    char pad2[0x1b];
    bool loaded;
    void BSFaceGenModelMap_VerifyData(int);
    bool BSFaceGenModelMap_GetAt(void* key, Helper62d0* out);
};

// @fnv 0x00650200
// src: COMMUNITY 0x00650200
// pdb: BSFaceGenModelMap::GetAt | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb params: apcKey, aspModel
// pdb locals: spentry, bres
bool FGModelCache::BSFaceGenModelMap_GetAt(void* key, Helper62d0* out)
{
    BSFaceGenManager_LockFaceGenAccess();
    GO entry(0);
    bool res = false;
    if (map.GetAt(key, entry))
    {
        static_cast<FGEntry*>(entry)->tick = gm_GetTickCount();
        *out = static_cast<FGEntry*>(entry)->model;
        BSFaceGenModelMap_VerifyData(reinterpret_cast<int>(static_cast<FGEntry*>(entry)));
        static_cast<ModelHelper*>(*out)->EnsureMorphData();
        static_cast<ModelHelper*>(*out)->LoadFaceGenTexture();
        loaded = true;
        res = true;
    }
    BSFaceGenManager_UnlockFaceGenAccess();
    return res;
}

namespace fnv_00650930 {
struct ModelHelper
{
    unsigned int BSFaceGenModel_GetEGMDataSize();
    unsigned int BSFaceGenModel_GetEGTDataSize();
};
struct Helper62d0
{
    operator ModelHelper*() const;
};
struct FGEntry
{
    char pad[8];
    Helper62d0 model;
};
// The face-gen model map at +4 of the manager; GetFirstPos is the folded hash-map iterator start (NiTMapBase::GetFirstPos).
struct FaceGenModelMapPositions
{
    void* GetFirstPos();
};
struct Map62d0
{
    void NiTMap_Ptr_GetNext(void*&, unsigned int&, GO&);
};
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();

struct FGMapOwner
{
    char pad[4];
    FaceGenModelMapPositions map;
    unsigned int BSFaceGenModelMap_GetTotalDataSize(int aDataType);
};

// Iterates the map's positions, accumulating either BSFaceGenModel_GetEGMDataSize or FUN_0065c490 results from each entry's model based on which, and returns the sum.
// @fnv 0x00650930
// src: XBOX_DEBUG_PDB 0x00650930
// pdb: BSFaceGenModelMap::GetTotalDataSize | BSFaceGenManager.obj | debug, call graph, high
// pdb params: aDataType
// pdb locals: spentry, size, pkey, iter
unsigned int FGMapOwner::BSFaceGenModelMap_GetTotalDataSize(int aDataType)
{
    void* pos2;
    unsigned int id6 = 0;
    GO ptr(0);
    unsigned int result3 = 0;
    BSFaceGenManager_LockFaceGenAccess();
    pos2 = map.GetFirstPos();
    while (pos2)
    {
        reinterpret_cast<Map62d0*>(&map)->NiTMap_Ptr_GetNext(pos2, id6, ptr);
        switch (aDataType)
        {
        case 0:
            result3 += static_cast<ModelHelper*>(reinterpret_cast<FGEntry*>(static_cast<::FGEntry*>(ptr))->model)->BSFaceGenModel_GetEGMDataSize();
            break;
        case 1:
            result3 += static_cast<ModelHelper*>(reinterpret_cast<FGEntry*>(static_cast<::FGEntry*>(ptr))->model)->BSFaceGenModel_GetEGTDataSize();
            break;
        }
    }
    BSFaceGenManager_UnlockFaceGenAccess();
    return result3;
}
}  // namespace fnv_00650930

namespace fnv_00650ea0 {
using ::AutoMemContext;
struct OpaqueDataBlock
{
    void* __vecDelDtor(unsigned int);
    char ctl[24];
    char label[28];
};
typedef char _sizecheck_FanLinCtlS[sizeof(OpaqueDataBlock) == 52 ? 1 : -1];

namespace lc1 {
using ::AutoMemContext;
}

struct NarrowString
{
    NarrowString(const char* pName);
    ~NarrowString();
    void* _Alval;
    char _Bx[16];
    unsigned int _Mysize;
    unsigned int _Myres;
};




}  // namespace fnv_00650ea0

class FaceGenAlphaProperty
{
  public:
    static void* operator new(unsigned int stSize);
    static void operator delete(void* pMem, unsigned int);
    FaceGenAlphaProperty();
    void IncRefCount();
    void DecRefCount();
    void SetFlag512(bool bAlpha);
    void NiAlphaProperty_SetTestMode(unsigned short eTestFunc);
    void NiAlphaProperty_SetTestRef(unsigned char ucRef);
    char data[0x1c];
};

namespace fnv_00650ea0 {


struct TextureFormatPreferences
{
    int ePixelLayout;
    int eAlphaFmt;
    int eMipMapped;
};

bool __cdecl fanReadCtlFile(const NarrowString& fname, FaceGenSam* basisKeyGeo, unsigned int* basisKeyTex, unsigned int* basisSize,
                          FaceGenCtls* linCtl, FaceGenModels* genCtl);
NiTexture* __cdecl NiSourceTexture_Create(NiPixelData* pkPixelData, const char* pcName, const TextureFormatPreferences& kPrefs);
int Warning(const char* pcFormat, ...);
extern TextureFormatPreferences NiSourceTexture_ms_kDefaultPrefs; // src: XBOX_RETAIL_PDB 0x83043b68 (old: DAT_011a9598)
extern const NiPixelFormat gNiPoint3StartupSrc;
extern bool BSFaceGenManager_bUseProceduralEyeBlinking; // src: XBOX_RETAIL_PDB 0x8306d84c (confidence: medium) (old: DAT_011d59e0)

}  // namespace fnv_00650ea0

// Constructs the manager: loads the CTL file, sizes coordinate arrays, creates the alpha property and default base/detail textures, and sets BSFaceGenManager_bUseProceduralEyeBlinking.
// @fnv 0x00650ea0
// pdb: BSFaceGenManager::BSFaceGenManager | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: pdetailpixeldata, pdecalpixels, tempMemContext, pbasepixeldata, pbasepixels, pctl, i, j
BSFaceGenManager::BSFaceGenManager()
    : m_spAlpha(0), m_spBaseTexture(0), m_spDetailTexture(0)
{
    using namespace fnv_00650ea0;
    NiPixelData* pdetailpixeldata;
    unsigned char* pdecalpixels;
    fnv_00650ea0::lc1::AutoMemContext tempMemContext(
        55, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 692);
    NiPixelData* pbasepixeldata;
    unsigned char* pbasepixels;
    fnv_00650ea0::OpaqueDataBlock* pctl = 0;

    if (!fanReadCtlFile("FACEGEN\\SI.CTL", &m_kSam, &m_kSam.uiTex, m_auiInfo, &m_kCtls, &m_kModels))
    {
        if (!fanReadCtlFile("FACEGEN\\SI.CTL", &m_kSam, &m_kSam.uiTex, m_auiInfo, &m_kCtls, &m_kModels))
        {
            Warning("MODELS: Unable to load CTL file");
        }
    }

    for (unsigned int i = 0; i < 2; ++i)
    {
        for (unsigned int j = 0; j < 2; ++j)
        {
            if (m_kCtls.ctl[i][j].std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size())
            {
                pctl = reinterpret_cast<fnv_00650ea0::OpaqueDataBlock*>(m_kCtls.ctl[i][j].GetElementPointerChecked(0));
                if (pctl)
                {
                    m_kSam.coords[i][j].resize(reinterpret_cast<FaceGenMatrix<float>*>(pctl->ctl)->FUN_00441110(),
                                               reinterpret_cast<FaceGenMatrix<float>*>(pctl->ctl)->NiAVObject_GetParent());
                }
            }
            else
            {
                m_kSam.coords[i][j].resize(0, 0);
            }
        }
    }

    m_pModelCache = 0;

    m_spAlpha = new FaceGenAlphaProperty;
    m_spAlpha->SetFlag512(true);
    m_spAlpha->NiAlphaProperty_SetTestMode(4);
    m_spAlpha->NiAlphaProperty_SetTestRef(100);

    pbasepixeldata = new NiPixelData(32, 32, &gNiPoint3StartupSrc, 1, 1);
    pbasepixels = pbasepixeldata->GetPixels(0, 0);
    memset(pbasepixels, 128, 4096);
    pbasepixeldata->AddString();
    pbasepixeldata->SetOwnsPixelData(true);
    m_spBaseTexture = NiSourceTexture_Create(pbasepixeldata, NiFixedString("DefaultBaseModFaceGenTexture"), NiSourceTexture_ms_kDefaultPrefs);

    pdetailpixeldata = new NiPixelData(32, 32, &gNiPoint3StartupSrc, 1, 1);
    pdecalpixels = pdetailpixeldata->GetPixels(0, 0);
    for (int i = 0; i < 1024; ++i)
    {
        pdecalpixels[i * 4] = 62;
        pdecalpixels[i * 4 + 1] = 65;
        pdecalpixels[i * 4 + 2] = 62;
        pdecalpixels[i * 4 + 3] = 64;
    }
    pdetailpixeldata->AddString();
    pdetailpixeldata->SetOwnsPixelData(true);
    m_spDetailTexture = NiSourceTexture_Create(pdetailpixeldata, NiFixedString("DefaultDetailModFaceGenTexture"), NiSourceTexture_ms_kDefaultPrefs);

    BSFaceGenManager_bUseProceduralEyeBlinking = true;
}

// Creates a BSFaceGenManager singleton into BSFaceGenManager_pInstance if it is not already set, under an AutoMemContext.
// @fnv 0x006519f0
// src: XBOX_PDB 0x006519f0
// pdb: BSFaceGenManager::InitializeSystem | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext
void BSFaceGenManager_InitializeSystem()
{
    AutoMemContext context(static_cast<MEM_CONTEXT>(0x37), true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp",
                           0x316);
    if (BSFaceGenManager_pInstance)
        return;

    BSFaceGenManager_pInstance = new BSFaceGenManager();
}


namespace fnv_00651450 {
struct FanRaceDistS // src: XBOX_DEBUG_PDB 0x82858300 (confidence: medium) (old: FUN_00651520)
{
    int b[0xa0 / 4];
    FanRaceDistS();
    ~FanRaceDistS();
};
struct FUN_00651630
{
    int b[0x28 / 4];
    FUN_00651630();
    ~FUN_00651630();
};
struct FanOffLinCtlS // src: XBOX_DEBUG_PDB 0x82858398 (old: FUN_00651670)
{
    int b[0x48 / 4];
    FanOffLinCtlS();
    ~FanOffLinCtlS();
};
struct FanGenCtlsGrpC_View // src: XBOX_DEBUG_PDB 0x82858260 (old: FUN_00651450)
{
    bool initialized;
    FanRaceDistS m_kFaceGenRecords[5];
    FUN_00651630 attr[20];
    FanOffLinCtlS race[25];
    FaceGenMatrix<float> basis[20];
    FanGenCtlsGrpC_View();
};

// Initializes the object by setting the initialized flag to false; the member arrays are default-constructed.
// @fnv 0x00651450
// src: XBOX_DEBUG_PDB 0x82858260
// pdb: FanGenCtlsGrpC::FanGenCtlsGrpC | BSFaceGenManager.obj | debug, call graph, high
FanGenCtlsGrpC_View::FanGenCtlsGrpC_View() : initialized(false)
{}
}  // namespace fnv_00651450

struct FGModelPtr
{
    operator BSFaceGenModel*() const;
};
struct FGHolder
{
    char pad[8];
    FGModelPtr model;
};

namespace fnv_00651e70 {
// The face-gen model map at +4 of the manager; GetFirstPos is the folded hash-map iterator start (NiTMapBase::GetFirstPos).
struct FaceGenModelMapPositions
{
    void* GetFirstPos();
};
struct Map62d0
{
    void NiTMap_Ptr_GetNext(void*&, unsigned int&, GO&);
};
struct FGManagerView
{
    char pad[4];
    FaceGenModelMapPositions map;
    void BSFaceGenModelMap_ClearEGTData();
};
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();

// Calls FUN_00652140, iterates positions from map, clears texture data on each model found, then calls FUN_00652190.
// @fnv 0x00651e70
// src: XBOX_RETAIL_PDB 0x82459570
// pdb: BSFaceGenModelMap::ClearEGTData | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb locals: iterator, spentry, pkey, pm
void FGManagerView::BSFaceGenModelMap_ClearEGTData()
{
    BSFaceGenManager_LockFaceGenAccess();
    void* pos = map.GetFirstPos();
    while (pos)
    {
        unsigned int id = 0;
        GO ptr(0);
        reinterpret_cast<Map62d0*>(&map)->NiTMap_Ptr_GetNext(pos, id, ptr);
        if (ptr)
        {
            BSFaceGenModel* model = static_cast<FGHolder*>(ptr)->model;
            if (model)
                model->ClearTextureData();
        }
    }
    BSFaceGenManager_UnlockFaceGenAccess();
}
}  // namespace fnv_00651e70

namespace fnv_00651f70 {
namespace lc1 {
using ::AutoMemContext;
}
struct FaceGenImpl
{
    bool BSFaceGenModelMap_LoadEGMData(int);
};

// Checks that the FaceGen manager and its impl exist, then forwards param_1 to impl->FUN_00650480 and returns its result.
// @fnv 0x00651f70
// src: COMMUNITY 0x00651f70
// pdb: BSFaceGenManager::LoadEGMData | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apModel
// pdb locals: tempMemContext
bool BSFaceGenManager_LoadEGMData(int apModel)
{
    lc1::AutoMemContext ctx(
        0x38, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0x44c);
    if (!BSFaceGenManager_pInstance)
        return false;
    if (!reinterpret_cast<FaceGenImpl*>(BSFaceGenManager_pInstance->m_pModelCache))
        return false;
    return reinterpret_cast<FaceGenImpl*>(BSFaceGenManager_pInstance->m_pModelCache)->BSFaceGenModelMap_LoadEGMData(apModel);
}
}  // namespace fnv_00651f70

namespace fnv_00652040 {
namespace lc1 {
using ::AutoMemContext;
}
struct FaceGenImpl
{
    bool BSFaceGenModelMap_LoadEGTData(int);
};

// Checks that the FaceGen manager and its implementation exist, then forwards param_1 to the implementation's BSFaceGenModelMap_LoadEGTData and returns its result.
// @fnv 0x00652040
// src: COMMUNITY 0x00652040
// pdb: BSFaceGenManager::LoadEGTData | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apModel
// pdb locals: tempMemContext
bool BSFaceGenManager_LoadEGTData(int apModel)
{
    lc1::AutoMemContext ctx(
        0x39, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0x45a);
    if (!BSFaceGenManager_pInstance)
        return false;
    if (!reinterpret_cast<FaceGenImpl*>(BSFaceGenManager_pInstance->m_pModelCache))
        return false;
    return reinterpret_cast<FaceGenImpl*>(BSFaceGenManager_pInstance->m_pModelCache)->BSFaceGenModelMap_LoadEGTData(apModel);
}
}  // namespace fnv_00652040

namespace fnv_00653520 {

struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
char* __cdecl crt_strrchr(char*, int);
int _sprintf_s(char*, unsigned int, const char*, ...);
extern const char* pHairPartName[2]; // src: XBOX_RETAIL_PDB 0x8301da40 (old: DAT_0119b734)

// @fnv 0x00653520
// src: XBOX_RETAIL_PDB 0x824597c0
// pdb: BSFaceGenManager::GetAsEGMFile | BSFaceGenManager.obj | retail, string-set bridge, high
// pdb params: aOutFilename, apModel, aeHairPart
// pdb locals: porigFilename, pfinalFilename, pextension
const char* BSFaceGenManager_GetAsEGMFile(BSStringT<char>* aOutFilename, const char* apModel, int aeHairPart)
{
    char porigFilename[260];
    char pfinalFilename[260];
    char* pextension = 0;

    if (!apModel)
        return 0;
    TaskQueueInterface::CopyStringToBuffer(porigFilename, 260, apModel);
    pextension = crt_strrchr(porigFilename, 0x2e);
    if (!pextension)
        return 0;
    *pextension = 0;
    switch (aeHairPart)
    {
    case 0:
    case 1:
        _sprintf_s(pfinalFilename, 260, "%s%s.egm", porigFilename, pHairPartName[aeHairPart]);
        break;
    default:
        _sprintf_s(pfinalFilename, 260, "%s.egm", porigFilename);
        break;
    }
    aOutFilename->Set(pfinalFilename, 0);
    return *aOutFilename;
}
}  // namespace fnv_00653520

extern int sprintf_s(char*, unsigned int, const char*, ...);
extern char* __cdecl crt_strrchr(char*, int);

// @fnv 0x006537d0
// src: XBOX_RETAIL_PDB 0x824599f0
// pdb: BSFaceGenManager::GetAsEGTFile | BSFaceGenManager.obj | retail, string-set bridge, high
// pdb params: aOutFilename, apModel
// pdb locals: porigFilename, pfinalFilename, pextension
const char* __cdecl BSFaceGenManager_GetAsEGTFile(BSStringT<char>* aOutFilename, const char* apModel)
{
    char porigFilename[260];
    char pfinalFilename[260];
    char* pextension = 0;
    if (!apModel)
        return 0;
    CopyStringChecked(porigFilename, 260, apModel);
    pextension = crt_strrchr(porigFilename, '.');
    if (!pextension)
        return 0;
    *pextension = 0;
    sprintf_s(pfinalFilename, 260, "%s.egt", porigFilename);
    aOutFilename->Set(pfinalFilename, 0);
    return *aOutFilename;
}

struct NPX
{
    void* p;
    NPX(int);
    ~NPX();
    operator unsigned int() const;
};

// Returns the value stored at offset 0x1198 of BSFaceGenManager_pInstance, or 0 when BSFaceGenManager_pInstance is null.
// @fnv 0x00655270
// src: XBOX_PDB 0x00655270
// pdb: BSFaceGenManager::GetHairTeethAlphaProperty | BSFaceGenManager.obj | retail, upstream name already matches, high
unsigned int __cdecl BSFaceGenManager_GetHairTeethAlphaProperty()
{
    return (unsigned int)(BSFaceGenManager_pInstance ? *reinterpret_cast<NPX*>(&BSFaceGenManager_pInstance->m_spAlpha) : NPX(0));
}

namespace fnv_00655320 {
struct NiStream;
struct TESHair;
struct blob48
{
    char b[48];
};
struct blob64
{
    char b[64];
};
struct FaceGenData
{
    void* __vecDelDtor(unsigned int);
    char m_kFaceGenCoordinates[96];
    TESHair* m_pHair;
    int iHairColor;
    float m_fHairLength;
    TESEyes* pEyes;
    int m_eSex;
    char m_kModelObjectsItem[16];
    char pTexture[16];
    char m_kTexturePaths[16];
    char m_kFaceGenTextures[16];
    bool bFaceGenTexturing;
    bool m_bFaceGenDataValid;
    char _pad_b6[2];
    TESModel* m_pHeadModel;
    TESModel* m_pFaceGenModel;
    int m_eFaceGenLOD;
    char Accessories[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2080
typedef char _sizecheck_FaceGenNpcData[sizeof(FaceGenData) == 204 ? 1 : -1];
#endif
#line 2081
using ::AutoMemContext;


class BSFaceGenNiNode;
using ::NiSourceTexture;
namespace lc1 {
using ::AutoMemContext;
}

struct FNStub
{
    const char* GetFullName();
};

extern TES* g_TES;
class BSFileEntry;
using ::NiSourceTexture;
struct FaceGenData;
struct TESHair;
struct V3;
extern V3 _NiPoint3_ZERO;
struct FileNameHash
{
    FileNameHash();
    static void __cdecl CreateDirectoryAndFileHashes(const char* apPath, FileNameHash& arDir, FileNameHash& arFile);
    unsigned int iData[2];
};
struct ArchiveManager
{
    static BSFileEntry* __cdecl FindFileEntry(ARCHIVE_TYPE_INDEX aeType, FileNameHash& arDir, FileNameHash& arFile,
                                              const char* apPath);
};


const char* __cdecl BSFaceGenManager_GetAsEGMFile(BSStringT<char>* apOut, const char* apModel, int aePart);
const char* __cdecl BSFaceGenManager_GetAsTRIFile(BSStringT<char>* aOutFilename, const char* apModel, int aeHairPart);
BSFaceGenModel* __cdecl BSFaceGenManager_GetFaceGenModel(const char* apEGMFilename, const char* apNIFFilename, const char* apTRIFilename, int apEGTFilename,
                                                int abAllowCreate, int aeHairPart, int abIsAccessory);
void __cdecl BSFaceGenManager_ApplyHairMorph(NiTriBasedGeom* apShape, float afLength);
NiObject* __cdecl BSFaceGenManager_GetHairTeethAlphaProperty();


// @fnv 0x00655320
// src: XBOX_DEBUG_PDB 0x00655320
// pdb: BSFaceGenManager::AttachHairToHead | BSFaceGenManager.obj | debug, call graph, high
// pdb params: apOutNodeBiped, apOutNodeSkinned, aNpcData, abForceNoSkinning
// pdb locals: filename, sptexBase, spshape, fileFIM, tempMemContext, matrot, fileEGT, fileTRI, fileEGM, ehairPart, pegm, pmodelFG, ptri, tempHairName, pshaderprop, pprop
void BSFaceGenManager_AttachHairToHead(BSFaceGenNiNode** apOutNodeBiped, BSFaceGenNiNode** apOutNodeSkinned, FaceGenData* aNpcData,
                           bool abForceNoSkinning)
{
    lc1::AutoMemContext tempMemContext(
        0x37, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0xb3b);
    BSStringT<char> filename;
    BSStringT<char> fileEGM;
    BSStringT<char> fileTRI;
    BSStringT<char> fileEGT;
    BSStringT<char> fileFIM;
    NiPointer<NiSourceTexture> sptexBase(0);
    NiPointer<NiTriBasedGeom> spshape(0);
    NiMatrix3 matrot;
    ((NiMatrix3*)&matrot)->MakeYRotation(-1.5707964f);
    if (*(TESHair**)((char*)aNpcData + 0x80))
    {
        for (int ehairPart = 0; ehairPart < 2; ehairPart++)
        {
            filename.PrintfString(
                "Meshes\\%s",
                ((TESModel*)((char*)*(TESHair**)((char*)aNpcData + 0x80) + 0x24))->GetModelFilePath());
            const char* pegm = BSFaceGenManager_GetAsEGMFile(&fileEGM, filename, ehairPart);
            const char* ptri = BSFaceGenManager_GetAsTRIFile(&fileTRI, filename, ehairPart);
            BSFaceGenModel* pmodelFG = 0;
            FileNameHash dirHash;
            FileNameHash fileHash;
            FileNameHash::CreateDirectoryAndFileHashes(pegm, dirHash, fileHash);
            BSFileEntry* pEntry = ArchiveManager::FindFileEntry(ARCHIVE_TYPE_INDEX_MESHES, dirHash, fileHash, pegm);
            if (!pEntry)
            {
                if (ehairPart == 0)
                {
                    pegm = BSFaceGenManager_GetAsEGMFile(&fileEGM, filename, -1);
                    ptri = BSFaceGenManager_GetAsTRIFile(&fileTRI, filename, -1);
                    pmodelFG = BSFaceGenManager_GetFaceGenModel(pegm, filename, ptri, 0, 1, ehairPart, 0);
                    ehairPart = 2;
                }
            }
            else
            {
                pmodelFG = BSFaceGenManager_GetFaceGenModel(pegm, filename, ptri, 0, 1, ehairPart, 0);
            }
            if (pmodelFG)
                pmodelFG->ApplyFaceGenMorphs(reinterpret_cast<::FaceGenData*>(aNpcData), reinterpret_cast<::NiPointer<::NiTriBasedGeom>&>(spshape));
            if (spshape)
            {
                if (ehairPart == 1)
                    ((NiTriBasedGeom*)spshape)->NiAVObject_SetAppCulled(true);
                char tempHairName[32];
                ((NiObjectNET*)(NiTriBasedGeom*)spshape)
                    ->SetName(NiFixedString(static_cast<const char*>(BSFaceGenManager::GetHairName(tempHairName, ehairPart))));
                BSFaceGenManager_ApplyHairMorph(spshape, *(float*)((char*)aNpcData + 0x88));
                filename.PrintfString("Textures\\%s",
                                 ((FNStub*)((char*)*(TESHair**)((char*)aNpcData + 0x80) + 0x3c))->GetFullName());
                g_TES->CreateTextureImage(filename, sptexBase, false, false);
                if (sptexBase)
                {
                    BSShaderPPLightingProperty* pshaderprop;
                    NiShadeProperty* pprop = (NiShadeProperty*)((NiTriBasedGeom*)spshape)->GetProperty(3);
                    if ((pshaderprop =
                             (BSShaderPPLightingProperty*)((pprop == 0
                                                                   ? 0
                                                                   : (pprop->FUN_00441110() >= 8 &&
                                                                      pprop->FUN_00441110() <= 12))
                                                                  ? pprop
                                                                  : 0)) != 0)
                        reinterpret_cast<void (__thiscall*)(BSShaderPPLightingProperty*, int, int, NiSourceTexture*)>((*reinterpret_cast<void***>(pshaderprop))[60])(pshaderprop, 0, 0, sptexBase);
                }
                if (!((NiTriBasedGeom*)spshape)->GetProperty(0))
                    ((NiTriBasedGeom*)spshape)->AttachProperty(BSFaceGenManager_GetHairTeethAlphaProperty());
                if (((NiTriBasedGeom*)spshape)->GetSkinInstance())
                {
                    if (abForceNoSkinning)
                    {
                        ((NiTriBasedGeom*)spshape)->SetSkinInstance(0);
                        reinterpret_cast<NiAVObject*>((NiTriBasedGeom*)spshape)->NiAVObject_SetTranslate(*reinterpret_cast<const NiPoint3*>(&_NiPoint3_ZERO));
                        reinterpret_cast<NiAVObject*>((NiTriBasedGeom*)spshape)->NiAVObject_SetRotate(matrot);
                        ((::BSFaceGenNiNode*)*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                    }
                    else
                    {
                        ((::BSFaceGenNiNode*)*apOutNodeSkinned)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                    }
                }
                else
                {
                    reinterpret_cast<NiAVObject*>((NiTriBasedGeom*)spshape)->NiAVObject_SetRotate(matrot);
                    ((::BSFaceGenNiNode*)*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                }
            }
            pmodelFG = 0;
            spshape = 0;
            sptexBase = 0;
        }
    }
}
}  // namespace fnv_00655320

namespace fnv_006558b0 {
struct NiStream;

struct TESHair;

struct blob48
{
    char b[48];
};
struct blob64
{
    char b[64];
};
struct FaceGenData
{
    void* __vecDelDtor(unsigned int);
    char m_kFaceGenCoordinates[96];
    TESHair* m_pHair;
    int iHairColor;
    float m_fHairLength;
    TESEyes* pEyes;
    int m_eSex;
    char m_kModelObjectsItem[16];
    char pTexture[16];
    char m_kTexturePaths[16];
    char m_kFaceGenTextures[16];
    bool bFaceGenTexturing;
    bool m_bFaceGenDataValid;
    char _pad_b6[2];
    TESModel* m_pHeadModel;
    TESModel* m_pFaceGenModel;
    int m_eFaceGenLOD;
    char Accessories[8];
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2260
typedef char _sizecheck_FaceGenNpcData[sizeof(FaceGenData) == 204 ? 1 : -1];
#endif
#line 2261
using ::AutoMemContext;


namespace lc1 {
using ::AutoMemContext;
}


using ::NiSourceTexture;
class NiSkinInstance;



extern TES* g_TES;
BSFaceGenModel* __cdecl BSFaceGenManager_GetFaceGenModel(const char*, const char*, const char*, int, bool, int, int);
const char* __cdecl BSFaceGenManager_GetAsEGMFile(BSStringT<char>&, const char*, int);
const char* __cdecl BSFaceGenManager_GetAsTRIFile(BSStringT<char>&, const char*, int);

// Builds the left and right eye geometry from the NPC's eye models, applies the eye texture, and attaches each shape to the biped or skinned node.
// @fnv 0x006558b0
// src: XBOX_RETAIL_PDB 0x8245dd80
// pdb: BSFaceGenManager::AttachEyesToHead | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb params: apOutNodeBiped, apOutNodeSkinned, aNpcData, abForceNoSkinning
// pdb locals: filename, sptexBase, spshape, pmodelFG, fileFIM, tempMemContext, matrot, fileEGT, fileTRI, fileEGM, pshaderprop, pprop
void __cdecl BSFaceGenManager_AttachEyesToHead(BSFaceGenNiNode** apOutNodeBiped, BSFaceGenNiNode** apOutNodeSkinned,
                               FaceGenData* aNpcData, bool abForceNoSkinning)
{
    lc1::AutoMemContext tempMemContext(
        0x37, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0xba7);
    BSStringT<char> filename;
    BSStringT<char> fileEGM;
    BSStringT<char> fileTRI;
    BSStringT<char> fileEGT;
    BSStringT<char> fileFIM;
    NiPointer<NiSourceTexture> sptexBase(0);
    NiPointer<NiTriBasedGeom> spshape(0);
    NiMatrix3 matrot;
    BSFaceGenModel* pmodelFG = 0;
    matrot.MakeYRotation(-1.5707964f);
    if (*(TESModel**)((char*)aNpcData + 0xd8))
    {
        filename.PrintfString("Meshes\\%s", (*(TESModel**)((char*)aNpcData + 0xd8))->GetModelFilePath());
        pmodelFG = BSFaceGenManager_GetFaceGenModel(BSFaceGenManager_GetAsEGMFile(fileEGM, filename, -1), filename,
                                           BSFaceGenManager_GetAsTRIFile(fileTRI, filename, -1), 0, true, -1, 0);
        if (pmodelFG)
            pmodelFG->ApplyFaceGenMorphs(reinterpret_cast<::FaceGenData*>(aNpcData), reinterpret_cast<::NiPointer<::NiTriBasedGeom>&>(spshape));
        if (spshape)
        {
            spshape->SetName(NiFixedString("FaceGenEyeLeft"));
            if (*(TESEyes**)((char*)aNpcData + 0x8c))
            {
                filename.PrintfString("Textures\\%s", reinterpret_cast<TESTexture*>((char*)*(TESEyes**)((char*)aNpcData + 0x8c) + 0x24)->GetTextureResourceName());
                g_TES->CreateTextureImage(filename, sptexBase, false, false);
            }
            else
            {
                g_TES->CreateTextureImage("Textures\\Characters\\Eyes\\EyeDefault.dds", sptexBase, false, false);
            }
            if (sptexBase)
            {
                NiShadeProperty* pprop = spshape->GetProperty(3);
                BSShaderPPLightingProperty* pshaderprop;
                if (pshaderprop = (pprop == 0 ? 0 : (pprop->FUN_00441110() >= 8 && pprop->FUN_00441110() <= 12))
                                      ? (BSShaderPPLightingProperty*)pprop
                                      : 0)
                    reinterpret_cast<void (__thiscall*)(BSShaderPPLightingProperty*, int, int, NiSourceTexture*)>((*reinterpret_cast<void***>(pshaderprop))[60])(pshaderprop, 0, 0, sptexBase);
            }
            if (spshape->GetSkinInstance())
            {
                if (abForceNoSkinning)
                {
                    spshape->SetSkinInstance(0);
                    spshape->NiAVObject_SetTranslate(NiPoint3::ZERO);
                    spshape->SetLocalRotation(matrot);
                    (*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                }
                else
                {
                    (*apOutNodeSkinned)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                }
            }
            else
            {
                spshape->SetLocalRotation(matrot);
                (*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
            }
        }
        pmodelFG = 0;
        spshape = 0;
        sptexBase = 0;
    }
    if (*(TESModel**)((char*)aNpcData + 0xdc))
    {
        filename.PrintfString("Meshes\\%s", (*(TESModel**)((char*)aNpcData + 0xdc))->GetModelFilePath());
        pmodelFG = BSFaceGenManager_GetFaceGenModel(BSFaceGenManager_GetAsEGMFile(fileEGM, filename, -1), filename,
                                           BSFaceGenManager_GetAsTRIFile(fileTRI, filename, -1), 0, true, -1, 0);
        if (pmodelFG)
            pmodelFG->ApplyFaceGenMorphs(reinterpret_cast<::FaceGenData*>(aNpcData), reinterpret_cast<::NiPointer<::NiTriBasedGeom>&>(spshape));
        if (spshape)
        {
            spshape->SetName(NiFixedString("FaceGenEyeRight"));
            if (*(TESEyes**)((char*)aNpcData + 0x8c))
            {
                filename.PrintfString("Textures\\%s", reinterpret_cast<TESTexture*>((char*)*(TESEyes**)((char*)aNpcData + 0x8c) + 0x24)->GetTextureResourceName());
                g_TES->CreateTextureImage(filename, sptexBase, false, false);
            }
            else
            {
                g_TES->CreateTextureImage("Textures\\Characters\\Eyes\\EyeDefault.dds", sptexBase, false, false);
            }
            if (sptexBase)
            {
                NiShadeProperty* pprop = spshape->GetProperty(3);
                BSShaderPPLightingProperty* pshaderprop;
                if (pshaderprop = (pprop == 0 ? 0 : (pprop->FUN_00441110() >= 8 && pprop->FUN_00441110() <= 12))
                                      ? (BSShaderPPLightingProperty*)pprop
                                      : 0)
                    reinterpret_cast<void (__thiscall*)(BSShaderPPLightingProperty*, int, int, NiSourceTexture*)>((*reinterpret_cast<void***>(pshaderprop))[60])(pshaderprop, 0, 0, sptexBase);
            }
            if (spshape->GetSkinInstance())
            {
                if (abForceNoSkinning)
                {
                    spshape->SetSkinInstance(0);
                    spshape->NiAVObject_SetTranslate(NiPoint3::ZERO);
                    spshape->SetLocalRotation(matrot);
                    (*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                }
                else
                {
                    (*apOutNodeSkinned)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
                }
            }
            else
            {
                spshape->SetLocalRotation(matrot);
                (*apOutNodeBiped)->AttachChildInAvailableSlot(reinterpret_cast<::NiAVObject*>((NiTriBasedGeom*)spshape), true);
            }
        }
        pmodelFG = 0;
        spshape = 0;
        sptexBase = 0;
    }
}
}  // namespace fnv_006558b0

namespace fnv_00653340 {
struct NiStream;
struct FaceGenVertexIterator
{
    NiPoint3* current;
    unsigned int stride;
    unsigned int position;
};

typedef char _sizecheck_NiPoint3[sizeof(NiPoint3) == 12 ? 1 : -1];
struct FourComponentNumericValue
{
    char u[16];
};
typedef char _sizecheck___vector4[sizeof(FourComponentNumericValue) == 16 ? 1 : -1];

struct Flt
{
    operator unsigned int() const;
};
struct ScrapMultiMapHelper
{
    void SetPoint(NiPoint3 const&);
    void AddToA();
};
NiExtraData* __cdecl GetExtraDataIfPresent(NiAVObject*);
int __fastcall _ref_0084e3a0(NiExtraData*);
int __fastcall NiGeometry_GetVertices(NiAVObject*);

// @fnv 0x00653340
// src: COMMUNITY 0x00653340
// pdb: BSFaceGenManager::RefreshMeshFromBaseMorphExtraData | BSFaceGenManager.obj | retail, call graph, medium
// pdb params: apGeom, arIterator
// pdb locals: pmorphBase, iter, pdest, istride, psrc, uivertexCount, i, vvertexData
void BSFaceGenUtils_RefreshMeshFromBaseMorphExtraData(NiAVObject* apGeom, NiPoint3* apPoint)
{
    NiExtraData* base = fnv_00653340::GetExtraDataIfPresent(apGeom);
    if (!base)
        return;
    if (!reinterpret_cast<Flt*>(apPoint)->operator unsigned int())
        return;
    FaceGenVertexIterator iter = *reinterpret_cast<FaceGenVertexIterator*>(apPoint);
    unsigned int aI = 0;
    NiPoint3* pSource = reinterpret_cast<NiPoint3*>(_ref_0084e3a0(base));
    for (; aI < reinterpret_cast<NiTriBasedGeom*>(apGeom)->GetNumberOfVertices(); ++aI, ++pSource)
    {
        reinterpret_cast<ScrapMultiMapHelper*>(&iter)->SetPoint(*pSource);
        reinterpret_cast<ScrapMultiMapHelper*>(&iter)->AddToA();
    }
    if (NiGeometry_GetVertices(apGeom))
        reinterpret_cast<NiGeometry*>(apGeom)->GetModelData()->SetDirtyFlags(1);
}
}  // namespace fnv_00653340


// @fnv 0x00508120
// src: XBOX_PDB 0x00508120
float __fastcall NiControllerSequence_GetLastTime(BSFaceGenMorphData* data)
{
    return *reinterpret_cast<float*>(reinterpret_cast<char*>(data) + 0x34);
}

namespace fnv_0064ffd0 {

struct Flt
{
    operator unsigned int() const;
};
struct SpObst
{
    void* m_pObject;
    SpObst(unsigned int*);
    SpObst(const SpObst&);
    ~SpObst();
};
struct FGModelCacheEntry
{
    unsigned int m_uiRefCount;
    const char* pcKey;
    void* m_pRenderedNodeEntry;
    unsigned int ulFadeStartTimeTick;
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    FGModelCacheEntry();
};
struct MapH
{
    bool RemoveAt(unsigned int);
    void InsertOrUpdate(unsigned int, SpObst);
};
struct FGModelCache
{
    void BSFaceGenModelMap_VerifyData(int);
    void BSFaceGenModelMap_SetAt(const char* apcKey, void* apModel);
};
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
unsigned int __cdecl gm_GetTickCount();

// @fnv 0x0064ffd0
// src: COMMUNITY 0x0064ffd0
// pdb: BSFaceGenModelMap::SetAt | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apcKey, apModel
// pdb locals: spentry
void FGModelCache::BSFaceGenModelMap_SetAt(const char* apcKey, void* apModel)
{
    BSFaceGenManager_LockFaceGenAccess();
    GO spentry(0);
    if (!apModel)
    {
        ((MapH*)((char*)this + 4))->RemoveAt((unsigned int)apcKey);
        BSFaceGenManager_UnlockFaceGenAccess();
        return;
    }
    (NP&)spentry = new FGModelCacheEntry();
    *(NP*)((unsigned int)(Flt&)spentry + 8) = apModel;
    *(unsigned int*)((unsigned int)(Flt&)spentry + 0xc) = gm_GetTickCount();
    ((MapH*)((char*)this + 4))->InsertOrUpdate((unsigned int)apcKey, SpObst((unsigned int*)&spentry));
    BSFaceGenModelMap_VerifyData((Flt&)spentry);
    BSFaceGenManager_UnlockFaceGenAccess();
}
}  // namespace fnv_0064ffd0

namespace fnv_00650780 {
struct Flt
{
    operator unsigned int() const;
};
struct FGModelMap
{
    bool GetAt(void*, GO&);
};
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
char* __cdecl crt_strrchr(char*, int);
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
void __fastcall BSFaceGenModel_KillTextureData(unsigned int);

struct BSFaceGenModelMap_t
{
    bool BSFaceGenModelMap_KillModelTextureData(const char* apKey);
};

// Looks up apKey in the model map, retries with a .egm extension if missing, and returns true when an entry is found.
// @fnv 0x00650780
// src: COMMUNITY 0x00650780
// pdb: BSFaceGenModelMap::KillModelTextureData | BSFaceGenManager.obj | retail, string-set bridge, high
// pdb params: apKey
// pdb locals: spentry, bres, pext, ptemp
bool BSFaceGenModelMap_t::BSFaceGenModelMap_KillModelTextureData(const char* apKey)
{
    if (!apKey || !*apKey)
        return false;
    bool bres = false;
    GO spentry(0);
    BSFaceGenManager_LockFaceGenAccess();
    if (!((FGModelMap*)((char*)this + 4))->GetAt((void*)apKey, spentry))
    {
        char* pext;
        char ptemp[260];
        TaskQueueInterface::CopyStringToBuffer(ptemp, 260, apKey);
        pext = crt_strrchr(ptemp, '.');
        if (pext)
        {
            *pext = 0;
            AppendStringChecked(ptemp, 260, ".egm");
            ((FGModelMap*)((char*)this + 4))->GetAt(ptemp, spentry);
        }
    }
    if ((Flt&)spentry)
    {
        BSFaceGenModel_KillTextureData(*(Flt*)((unsigned int)(Flt&)spentry + 8));
        bres = true;
    }
    BSFaceGenManager_UnlockFaceGenAccess();
    return bres;
}
}  // namespace fnv_00650780

namespace fnv_00650ba0 {
struct Flt
{
    operator unsigned int() const;
};
struct BSFaceGenModelMap_View2 // src: XBOX_DEBUG_PDB 0x82857588 (old: Dummy_00650910)
{
    int GetArrayElement(int);
};
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
unsigned int __fastcall BSFaceGenModel_GetEGMDataSize(unsigned int);
unsigned int __fastcall BSFaceGenModel_GetEGTDataSize(unsigned int);

struct BSFaceGenModelMap_t : BSFaceGenModelMap_View2
{
    void BSFaceGenModelMap_VerifyData(void* aspNewEntry);
    unsigned int BSFaceGenModelMap_GetTotalDataSize(unsigned int);
    void BSFaceGenModelMap_FreeLRUData(unsigned int, void*);
};

// @fnv 0x00650ba0
// src: COMMUNITY 0x00650ba0
// pdb: BSFaceGenModelMap::VerifyData | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: aspNewEntry
// pdb locals: size, cnt, totalSizePrev, totalSize
void BSFaceGenModelMap_t::BSFaceGenModelMap_VerifyData(void* aspNewEntry)
{
    unsigned int size;
    unsigned int cnt;
    unsigned int totalSizePrev;
    unsigned int totalSize;
    size = 0;
    BSFaceGenManager_LockFaceGenAccess();
    for (cnt = 0; cnt < 2; cnt++)
    {
        if (aspNewEntry)
        {
            switch (cnt)
            {
            case 0:
                if (BSFaceGenModel_GetEGMDataSize(*(Flt*)((char*)aspNewEntry + 8)) > 0)
                    continue;
                size = 10;
                break;
            case 1:
                if (BSFaceGenModel_GetEGTDataSize(*(Flt*)((char*)aspNewEntry + 8)) > 0)
                    continue;
                size = 10;
                break;
            default:
                size = 0;
            }
        }
        totalSize = totalSizePrev = BSFaceGenModelMap_GetTotalDataSize(cnt);
        while (totalSize + size > GetArrayElement(cnt))
        {
            totalSizePrev = totalSize;
            BSFaceGenModelMap_FreeLRUData(cnt, aspNewEntry);
            totalSize = BSFaceGenModelMap_GetTotalDataSize(cnt);
            if (totalSize == totalSizePrev)
                break;
        }
    }
    BSFaceGenManager_UnlockFaceGenAccess();
}
}  // namespace fnv_00650ba0

namespace fnv_00651830 {
struct FanRaceDistS_View // src: XBOX_RETAIL_PDB 0x8245ad28 (confidence: medium) (old: FUN_006515b0)
{
    FaceGenMatrix<float> kSymmetric;
    FaceGenMatrix<float> kAsymmetric;
    FaceGenMatrix<float> kTexture;
    FaceGenMatrix<float> kGeometry;
    FaceGenMatrix<float> kDetail;
    ~FanRaceDistS_View();
};

struct FUN_00651650
{
    unsigned int uiID;
    unsigned int uiFlags;
    FaceGenMatrix<float> kCoord;
    ~FUN_00651650();
};

struct FUN_006516a0
{
    unsigned int uiID;
    unsigned int uiFlags;
    FaceGenMatrix<float> kSymmetric;
    FaceGenMatrix<float> kAsymmetric;
    ~FUN_006516a0();
};

struct FanLinCtlGrpS // src: XBOX_RETAIL_PDB 0x8245bad0 (old: FUN_00651830)
{
    unsigned int uiVersion;
    FanRaceDistS_View kModes[5];
    FUN_00651650 kLinear[20];
    FUN_006516a0 kMorphs[25];
    FaceGenMatrix<float> kCoords[20];
    ~FanLinCtlGrpS();
};

// @fnv 0x00651830
// src: XBOX_RETAIL_PDB 0x8245bad0
// pdb: FanLinCtlGrpS::~FanLinCtlGrpS | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to FanGenCtlsGrpC::~FanGenCtlsGrpC
FanLinCtlGrpS::~FanLinCtlGrpS()
{}
}  // namespace fnv_00651830

namespace fnv_00652900 {

// @fnv 0x00652900
// src: COMMUNITY 0x00652900
// pdb: BSFaceGenManager::RandomizeFaceGenetic | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenManager::CompareFaceGenCoord
// pdb params: afVariation, apBaseFaceCoord, apOutCoord
bool BSFaceGenManager_CompareFaceGenCoord(const FaceGenMatrix<float> (*apCoord1)[2], FaceGenMatrix<float> (*apCoord2)[2])
{
    int etype;
    int esymm;
    if (!apCoord1 && !apCoord2)
        return true;
    if (!apCoord1 || !apCoord2)
        return false;
    for (etype = 0; etype < 2; etype++)
    {
        for (esymm = 0; esymm < 2; esymm++)
        {
            if (apCoord1[etype][esymm].FR2MatrixVTC_OperatorNotEquals(&apCoord2[etype][esymm]))
                return true;
        }
    }
    return false;
}
}  // namespace fnv_00652900

namespace fnv_00653460 {
extern "C" void* BSFaceGenBaseMorphExtraData_pTag; // src: XBOX_RETAIL_PDB 0x8306da24 (confidence: medium) (old: DAT_011d5b8c)

// @fnv 0x00653460
// src: COMMUNITY 0x00653460
void* __cdecl BSFaceGenBaseMorphExtraData_GetTag()
{
    return BSFaceGenBaseMorphExtraData_pTag;
}
}  // namespace fnv_00653460

namespace fnv_00653620 {
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
char* __cdecl crt_strrchr(char*, int);
int _sprintf_s(char*, unsigned int, const char*, ...);

// @fnv 0x00653620
// src: XBOX_RETAIL_PDB 0x82459888
// pdb: BSFaceGenManager::GetAsNIFFile | BSFaceGenManager.obj | retail, object-file gap fill, high
// pdb params: aOutFilename, apModel
// pdb locals: porigFilename, pfinalFilename, pextension
unsigned int BSFaceGenManager_GetAsNIFFile(BSStringT<char>& aOutFilename, const char* apModel)
{
    char porigFilename[260];
    char ptemp[260];
    char* pextension = 0;
    if (!apModel)
        return 0;
    TaskQueueInterface::CopyStringToBuffer(porigFilename, 260, apModel);
    pextension = crt_strrchr(porigFilename, '.');
    if (!pextension)
        return 0;
    *pextension = 0;
    _sprintf_s(ptemp, 260, "%s.nif", porigFilename);
    aOutFilename.Set(ptemp, 0);
    return reinterpret_cast<unsigned int>(static_cast<const char*>(aOutFilename));
}
}  // namespace fnv_00653620

namespace fnv_00653880 {
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
char* __cdecl crt_strrchr(char*, int);
struct FileNameHash
{
    unsigned int uiLow;
    unsigned int uiHigh;
    FileNameHash();
    static void __cdecl CreateDirectoryAndFileHashes(const char*, FileNameHash&, FileNameHash&);
};
struct BSFileEntry;
struct ArchiveManager
{
    static BSFileEntry* __cdecl FindFileEntry(ARCHIVE_TYPE_INDEX, FileNameHash&, FileNameHash&, const char*);
};

// @fnv 0x00653880
// src: XBOX_PDB 0x00653880
// pdb: BSFaceGenManager::GetAsNearestDetailDDSFile | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: aOutFilename, aeSex, acAge, apModel
// pdb locals: porigFilename, iage, cgender, pextension
unsigned int BSFaceGenManager_GetAsNearestDetailDDSFile(BSStringT<char>& aOutFilename, int aeSex, unsigned char acAge, const char* apModel)
{
    char porigFilename[260];
    int iage;
    char cgender;
    char* pextension = 0;
    iage = acAge;
    cgender = 'M';
    if (!apModel || iage > 100 || aeSex >= 2)
        return 0;
    TaskQueueInterface::CopyStringToBuffer(porigFilename, 260, apModel);
    pextension = crt_strrchr(porigFilename, '.');
    if (!pextension)
        return 0;
    *pextension = 0;
    if (aeSex == 1)
        cgender = 'F';
    aOutFilename.PrintfString("Textures\\%s%c%d.ddx", porigFilename, cgender, iage);
    FileNameHash dirHash;
    FileNameHash fileHash;
    FileNameHash::CreateDirectoryAndFileHashes(static_cast<const char*>(aOutFilename), dirHash, fileHash);
    BSFileEntry* pFile = ArchiveManager::FindFileEntry(ARCHIVE_TYPE_INDEX_TEXTURES, dirHash, fileHash,
                                                       static_cast<const char*>(aOutFilename));
    if (pFile)
        return reinterpret_cast<unsigned int>(static_cast<const char*>(aOutFilename));
    iage = iage / 10 * 10;
    do
    {
        aOutFilename.PrintfString("Textures\\%s%c%d.dds", porigFilename, cgender, iage);
        pFile = ArchiveManager::FindFileEntry(ARCHIVE_TYPE_INDEX_TEXTURES, dirHash, fileHash,
                                              static_cast<const char*>(aOutFilename));
        if (pFile)
            return reinterpret_cast<unsigned int>(static_cast<const char*>(aOutFilename));
    } while ((iage -= 10) >= 0);
    aOutFilename.Set("", 0);
    return 0;
}
}  // namespace fnv_00653880

namespace fnv_00653c40 {
struct TaskQueueInterface
{
    static void __cdecl CopyStringToBuffer(char*, unsigned int, const char*);
};
char* __cdecl crt_strrchr(char*, int);
int _sprintf_s(char*, unsigned int, const char*, ...);

// @fnv 0x00653c40
// pdb: FR2MatrixVTC<float>::operator+= | BSFaceGenManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenManager::GetAsNIFFileHighLOD
// pdb params: m
// pdb locals: dptr, md
unsigned int BuildModelFilename(BSStringT<char>& aOutFilename, const char* apModel)
{
    char porigFilename[260];
    char ptemp[260];
    char* pextension = 0;
    if (!apModel)
        return 0;
    TaskQueueInterface::CopyStringToBuffer(porigFilename, 260, apModel);
    pextension = crt_strrchr(porigFilename, '_');
    if (!pextension)
        return (unsigned int)apModel;
    *pextension = 0;
    _sprintf_s(ptemp, 260, "%s.nif", porigFilename);
    aOutFilename.Set(ptemp, 0);
    return reinterpret_cast<unsigned int>(static_cast<const char*>(aOutFilename));
}
}  // namespace fnv_00653c40

void __cdecl _FNV_Warning(const char* apFormat, ...);

// @fnv 0x00aafb90
// pdb: fr2Assert | assert.obj | debug, unique string literal, high
// pdb params: fname, line
void __cdecl ReportAssertionViolation(const char* fname, int line)
{
    _FNV_Warning("DEFAULT: FR2 ASSERT violation in %s line %i. Code may crash.", fname, line);
}

namespace fnv_006536d0 {
int _sprintf_s(char*, unsigned int, const char*, ...);
struct TaskQueueInterface
{
    static void CopyStringToBuffer(char*, unsigned int, const char*);
};
struct Flt
{
    operator unsigned int() const;
};

char* __cdecl crt_strrchr(char*, int);

// Strips the extension from path, builds a .tri path (with a suffix for index 0 or 1), stores it in str and returns its value.
// @fnv 0x006536d0
// src: XBOX_RETAIL_PDB 0x82459928
// pdb: BSFaceGenManager::GetAsTRIFile | BSFaceGenManager.obj | retail, string-set bridge, high
// pdb params: aOutFilename, apModel, aeHairPart
// pdb locals: porigFilename, pfinalFilename, pextension
unsigned int __cdecl BSFaceGenManager_GetAsTRIFile(BSStringT<char>* aOutFilename, const char* apModel, int aeHairPart)
{
    char szBase[260];
    char szFull[260];
    char* pExt2 = 0;

    if (!apModel)
        return 0;
    TaskQueueInterface::CopyStringToBuffer(szBase, 260, apModel);
    pExt2 = crt_strrchr(szBase, 46);
    if (!pExt2)
        return 0;
    *pExt2 = 0;
    switch (aeHairPart)
    {
    case 0:
    case 1:
        _sprintf_s(szFull, 260, "%s%s.tri", szBase, pHairPartName[aeHairPart]);
        break;
    default:
        _sprintf_s(szFull, 260, "%s.tri", szBase);
        break;
    }
    aOutFilename->Set(szFull, 0);
    return (unsigned int)static_cast<const char*>(*aOutFilename);
}
}  // namespace fnv_006536d0

namespace fnv_006521b0 {
struct _vec_60
{
    char data[0x60];
};
extern unsigned int __fastcall std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size(const _vec_60*);

// Indexes into the face gen manager's array at offset 0xb8 by a*0x30+b*0x18, calls FUN_00657a30 on that entry and returns the result minus one.
// @fnv 0x006521b0
// src: XBOX_DEBUG_PDB 0x006521b0
// pdb: BSFaceGenManager::GetMaxControlID | BSFaceGenManager.obj | debug, call graph, high
// pdb params: aeFanType, aeFanSymm
unsigned int __cdecl BSFaceGenManager_GetMaxControlID(int aeFanType, int aeFanSymm)
{
    return std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size(reinterpret_cast<const _vec_60*>(&BSFaceGenManager::GetFaceGenManager()->m_kCtls.ctl[aeFanType][aeFanSymm])) -
           1;
}
}  // namespace fnv_006521b0


struct RaceSexMenu_MenuOption_View7 // src: XBOX_DEBUG_PDB 0x82a98ba8 (old: FUN_007b3810Class)
{
    Tile* m_tile;
    void RaceSexMenu_MenuOption_SetDisplay(const char* apDisplay);
};

// If m_tile and a1 are non-null, calls m_tile->Set with id 0x1009, the string a1 and true.
// @fnv 0x007b3810
// src: COMMUNITY 0x007b3810
// pdb: RaceSexMenu::MenuOption::SetDisplay | RaceSexMenu.obj | debug, upstream name already matches, high
// pdb params: apDisplay
void RaceSexMenu_MenuOption_View7::RaceSexMenu_MenuOption_SetDisplay(const char* apDisplay)
{
    if (m_tile && apDisplay)
        m_tile->Set(0x1009, apDisplay, true);
}

namespace fnv_00651650 {
struct FUN_00651650 : FaceGenMatrix<float>
{
    ~FUN_00651650();
};

// @fnv 0x00651650
FUN_00651650::~FUN_00651650()
{}
}  // namespace fnv_00651650

struct FanGenCtlsGrpC_View2 // src: XBOX_RETAIL_PDB 0x8281bb80 (old: FUN_00aac170_This)
{
    int __thiscall FanGenCtlsGrpC_setAttributes(int, int, int, int);
};
// @fnv 0x006524e0
// src: COMMUNITY 0x006524e0
// pdb: BSFaceGenManager::SetFaceCoordAttributes | BSFaceGenManager.obj | debug, upstream name already matches, high
// pdb params: apCoord, aeFanType, afValues
void __cdecl BSFaceGenManager_SetFaceCoordAttributes(int apCoord, int aeFanType, int afValues)
{
    reinterpret_cast<FanGenCtlsGrpC_View2*>(&BSFaceGenManager::GetFaceGenManager()->m_kModels)
        ->FanGenCtlsGrpC_setAttributes(0, aeFanType, afValues, apCoord);
}

struct FUN_0065e000_class
{
    int FaceGenData_Iterator_Set_(int, int);
};
struct FUN_0065fd10_class
{
    int _p[3];
    int _f;
    FUN_0065e000_class* std_vector_begin(FUN_0065e000_class*);
};
// Calls FUN_0065da80 on a with this object's _f and this pointer, then returns a.
// @fnv 0x0065fd10
// src: GUESS 0x0065fd10 (confidence: high)
FUN_0065e000_class* FUN_0065fd10_class::std_vector_begin(FUN_0065e000_class* a)
{
    a->FaceGenData_Iterator_Set_(_f, (int)this);
    return a;
}

namespace fnv_0065fd40 {
struct FUN_0065e000_class
{
    int FaceGenData_Iterator_Set_(int, int);
};
struct FUN_0065fd40_class
{
    char pad[16];
    int f10;
    FUN_0065e000_class* std_vector_end(FUN_0065e000_class*);
};
// Calls FUN_0065da80 on a with f10 and this, then returns a.
// @fnv 0x0065fd40
// src: GUESS 0x0065fd40 (confidence: high)
FUN_0065e000_class* FUN_0065fd40_class::std_vector_end(FUN_0065e000_class* a)
{
    a->FaceGenData_Iterator_Set_(f10, (int)this);
    return a;
}
}  // namespace fnv_0065fd40

float __cdecl BSFaceGenManager_GetFaceCoordAttribute(int, int, int);
void __cdecl BSFaceGenManager_SetFaceCoordAttributes(int, int, int);

// Reads both fan attribute values for a coordinate and fan type, overrides the selected attribute with afValue, then applies the pair.
// @fnv 0x00652470
// src: COMMUNITY 0x00652470
// pdb: BSFaceGenManager::SetFaceCoordAttribute | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCoord, aeFanAttribute, aeFanType, afValue
// pdb locals: values, i
void BSFaceGenManager_SetFaceCoordAttribute(int apCoord, int aeFanAttribute, int aeFanType, float afValue)
{
    int i;
    float values[2];
    for (i = 0; i < 2; i++)
    {
        if (i == aeFanAttribute)
            values[i] = afValue;
        else
            values[i] = BSFaceGenManager_GetFaceCoordAttribute(apCoord, i, aeFanType);
    }
    BSFaceGenManager_SetFaceCoordAttributes(apCoord, aeFanType, (int)values);
}

namespace fnv_00656db0 {

extern GO DAT_011f9510;

// @fnv 0x00656db0
// src: COMMUNITY 0x00656db0
// pdb: BSShaderManager::GetDefaultNormalMap | BSFaceGenManager.obj | debug, call graph, medium
unsigned int BSShader_GetDefNormalMap()
{
    return DAT_011f9510.operator unsigned int();
}
}  // namespace fnv_00656db0

void __cdecl OperatorDelete(void*);
struct Target
{
    void BSFaceGenModelMap_Destructor();
    Target* BSFaceGenModelMap_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0064fde0
// src: XBOX_RETAIL_PDB 0x8245a5a0
// pdb: BSFaceGenModelMap::`scalar deleting destructor' | BSFaceGenManager.obj | retail, vtable slot, high
Target* Target::BSFaceGenModelMap_ScalarDeletingDestructor(unsigned int flags)
{
    BSFaceGenModelMap_Destructor();
    if (flags & 1)
        OperatorDelete(this);
    return this;
}

struct FaceGenModel
{
    void Touch();
};

template <class T> struct ModelPtr
{
    T* m_pObject;
    ModelPtr(T* p);
    ~ModelPtr();
    operator T*() const;
};

struct FaceGenCacheEntry
{
    int unk00;
    int unk04;
    ModelPtr<FaceGenModel> m_pRenderedNodeEntry;
    unsigned int uiTick;
};

struct FGModelKey
{
    const char* GetPrimaryName();
    const char* GetSecondaryName();
};

struct FaceGenCacheEntryMap
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    bool GetAt(const char* apKey, ModelPtr<FaceGenCacheEntry>& arOut);
};

unsigned int BSStringLength(const char* apString);
unsigned int __cdecl gm_GetTickCount();
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();

struct FaceGenModelCacheX
{
    int unk00;
    FaceGenCacheEntryMap kMap;
    int unk14;
    int unk18;
    int unk1C;
    bool bChanged;
    void MoveToFront(FaceGenCacheEntry* apEntry);
    bool BSFaceGenModelMap_LoadEGTData(FGModelKey* apKey);
};

// Looks up the entry for the key's primary or secondary name, refreshes its tick, moves it to the front, touches its model and marks the cache changed.
// @fnv 0x00650630
// src: XBOX_RETAIL_PDB 0x8245a9f0
// pdb: BSFaceGenModelMap::LoadEGTData | BSFaceGenManager.obj | debug, call graph, medium
// pdb params: apModel
// pdb locals: spentry, bres
bool FaceGenModelCacheX::BSFaceGenModelMap_LoadEGTData(FGModelKey* apKey)
{
    ModelPtr<FaceGenCacheEntry> spEntry(0);
    if (!apKey || !apKey->GetPrimaryName() || !BSStringLength(apKey->GetPrimaryName()))
        return false;
    bool bResultTmp = false;
    BSFaceGenManager_LockFaceGenAccess();
    if (kMap.GetAt(apKey->GetPrimaryName(), spEntry) ||
        (apKey->GetSecondaryName() && kMap.GetAt(apKey->GetSecondaryName(), spEntry)))
    {
        ((FaceGenCacheEntry*)spEntry)->uiTick = gm_GetTickCount();
        MoveToFront(spEntry);
        ((FaceGenModel*)((FaceGenCacheEntry*)spEntry)->m_pRenderedNodeEntry)->Touch();
        bChanged = true;
        bResultTmp = true;
    }
    BSFaceGenManager_UnlockFaceGenAccess();
    return bResultTmp;
}

bool BSFaceGenManager_TryLockFaceGenAccess();
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();

struct FGCacheModel
{
    int GetRefCount();
    bool HasPendingData();
    void ReleaseTextureData();
};

struct FGCacheModelPtr
{
    FGCacheModel* m_pObject;
    operator FGCacheModel*() const;
    FGCacheModel* operator->() const;
};

struct FGCacheEntry
{
    int unk00;
    int unk04;
    FGCacheModelPtr m_pRenderedNodeEntry;
};

struct FGCacheEntryPtr
{
    FGCacheEntry* m_pObject;
    FGCacheEntryPtr(FGCacheEntry* apObject);
    ~FGCacheEntryPtr();
    operator FGCacheEntry*() const;
};

struct FGCacheMap
{
    void* GetFirstPos();
    void GetNext(void*& arPos, unsigned int& arKey, FGCacheEntryPtr& arVal);
    bool RemoveAt(unsigned int aKey);
};

struct FaceGenModelCache650
{
    int unk00;
    FGCacheMap kMap;
    char unk05;
    char unk06;
    char unk07;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    bool bHasData;
    void PurgeUnusedModels(bool abForce);
};

// @fnv 0x00650a30
// pdb: BSFaceGenModelMap::UnloadAllEGMAndEGTData | BSFaceGenManager.obj | debug, call graph, medium
// pdb locals: bskippedfree, spentry, tempAutoEvent, pkey, iter
void FaceGenModelCache650::PurgeUnusedModels(bool abForce)
{
    unsigned int uiKey4 = 0;
    FGCacheEntryPtr spEntry(0);
    bool bLocked = abForce;
    bool bStillHasData;
    void* pPos3;
    if (!abForce)
        bLocked = BSFaceGenManager_TryLockFaceGenAccess();
    else
        BSFaceGenManager_LockFaceGenAccess();
    if (bLocked)
    {
        bStillHasData = false;
        pPos3 = kMap.GetFirstPos();
        while (pPos3)
        {
            kMap.GetNext(pPos3, uiKey4, spEntry);
            if (((FGCacheEntry*)spEntry)->m_pRenderedNodeEntry->GetRefCount() == 1)
            {
                kMap.RemoveAt(uiKey4);
            }
            else if ((FGCacheEntry*)spEntry && (FGCacheModel*)((FGCacheEntry*)spEntry)->m_pRenderedNodeEntry)
            {
                if (!((FGCacheEntry*)spEntry)->m_pRenderedNodeEntry->HasPendingData())
                    bStillHasData = true;
                ((FGCacheEntry*)spEntry)->m_pRenderedNodeEntry->ReleaseTextureData();
            }
        }
        if (!bStillHasData)
            bHasData = false;
        BSFaceGenManager_UnlockFaceGenAccess();
    }
}

struct FGModel650
{
    unsigned int IsUnusedA();
    unsigned int IsUnusedB();
    void ReleaseA();
    void ReleaseB();
};


struct FGEntry650
{
    void IncRefCount();
    void DecRefCount();
    int unk00;
    int unk04;
    NiPointer<FGModel650> m_pRenderedNodeEntry;
    unsigned int uiLastUsed;
};

struct FGMap650
{
    void* GetFirstPos();
    void GetNext(void*& pos, void*& key, NiPointer<FGEntry650>& val);
};

void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
unsigned int __cdecl gm_GetTickCount();

struct FGCache650
{
    int unk00;
    FGMap650 kMap;
    void BSFaceGenModelMap_FreeLRUData(int aDataType, FGEntry650* aspNewEntry);
};

// Scans the map for an entry whose model reports unused for the given type, picks the one with the oldest uiLastUsed, releases it, and returns nothing.
// @fnv 0x00650cb0
// src: COMMUNITY 0x00650cb0
// pdb: BSFaceGenModelMap::FreeLRUData | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: aDataType, aspNewEntry
// pdb locals: spentry, dataSize, pLRUkey, curTime, pkey, iter, spLRU
void FGCache650::BSFaceGenModelMap_FreeLRUData(int aDataType, FGEntry650* aspNewEntry)
{
    void* pKey = 0;
    void* pBestKey9 = 0;
    NiPointer<FGEntry650> _spEntry(0);
    NiPointer<FGEntry650> spBest2(0);
    unsigned int uiNow5 = gm_GetTickCount();
    BSFaceGenManager_LockFaceGenAccess();
    unsigned int uiUnused8;
    void* pPosVal = kMap.GetFirstPos();
    while (pPosVal)
    {
        kMap.GetNext(pPosVal, pKey, _spEntry);
        if (_spEntry == aspNewEntry)
            continue;
        switch (aDataType)
        {
        case 0:
            uiUnused8 = ((FGModel650*)((FGEntry650*)_spEntry)->m_pRenderedNodeEntry)->IsUnusedA();
            break;
        case 1:
            uiUnused8 = ((FGModel650*)((FGEntry650*)_spEntry)->m_pRenderedNodeEntry)->IsUnusedB();
            break;
        default:
            uiUnused8 = 0;
            break;
        }
        if (!uiUnused8)
            continue;
        if (!(FGEntry650*)spBest2)
        {
            spBest2 = _spEntry;
            pBestKey9 = pKey;
        }
        else if (uiNow5 - ((FGEntry650*)_spEntry)->uiLastUsed > uiNow5 - ((FGEntry650*)spBest2)->uiLastUsed)
        {
            spBest2 = _spEntry;
            pBestKey9 = pKey;
        }
    }
    if ((FGEntry650*)spBest2)
    {
        switch (aDataType)
        {
        case 0:
            ((FGModel650*)((FGEntry650*)spBest2)->m_pRenderedNodeEntry)->ReleaseA();
            break;
        case 1:
            ((FGModel650*)((FGEntry650*)spBest2)->m_pRenderedNodeEntry)->ReleaseB();
            break;
        }
    }
    BSFaceGenManager_UnlockFaceGenAccess();
}

struct FanRaceDistS_View // src: XBOX_RETAIL_PDB 0x8245ad28 (confidence: medium) (old: FUN_006515b0)
{
    FaceGenMatrix<float> unk00[2];
    FaceGenMatrix<float> unk40;
    FaceGenMatrix<float> unk60[2];

    ~FanRaceDistS_View();
};

// Empty destructor for the structure; the member destructors run automatically.
// @fnv 0x006515b0
// src: XBOX_RETAIL_PDB 0x8245ad28 (confidence: medium)
FanRaceDistS_View::~FanRaceDistS_View()
{}

struct std_vector_View81 // src: XBOX_DEBUG_PDB 0x8286b750 (old: FUN_00651810_Elem)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;

    ~std_vector_View81();
};

struct FUN_00651810_cls
{
    std_vector_View81 m_aiIndexedValues[4];

    ~FUN_00651810_cls();
};

// @fnv 0x00651810
// pdb: FanLinCtlGrpS::~FanLinCtlGrpS | BSFaceGenManager.obj | debug, call graph, medium
FUN_00651810_cls::~FUN_00651810_cls()
{}

// If BSFaceGenManager_pInstance is set, deletes it and then clears BSFaceGenManager_pInstance.
// @fnv 0x00651ab0
// src: COMMUNITY 0x00651ab0
// pdb: BSFaceGenManager::DestroySystem | BSFaceGenManager.obj | retail, upstream name already matches, high
void __cdecl BSFaceGenManager_DestroySystem()
{
    if (BSFaceGenManager_pInstance != 0)
    {
        delete BSFaceGenManager_pInstance;
        BSFaceGenManager_pInstance = 0;
    }
}

struct FG652_Obj90
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void* GetVal();
};
struct FG652_ED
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
    virtual struct FG652_Applier* GetApplier();
};
struct FG652_Child
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void* GetGeom();
};

struct FG652_Node
{
    unsigned int NiNode_GetArrayCount();
    FG652_Child* NiNode_GetAt(unsigned int);
};
struct FG652_Applier
{
    void BSFaceGenModel_ApplyCoordinateToExistingMesh(FaceGenMatrix<float>*, void*, int);
};
void* __cdecl BSFaceGenManager_GetFaceGenModelExtraData(void*);
struct FG652_List
{
    struct FG652_Name* FUN_00726070();
};
struct FG652_Name
{
    void* TESRace_GetMeanFaceCoord();
};
struct FG652_NPC
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    FG652_List list;
    void TESNPC_GetFaceCoord(FaceGenMatrix<float>*);
    void* TESActorBase_GetSex();
    void* TESNPC_GetOffsetFaceCoord(int);
};
float __cdecl BSFaceGenManager_GetFaceCoordValue(FaceGenMatrix<float>*, int, int, int);
void __cdecl BSFaceGenManager_SetFaceCoordValue(FaceGenMatrix<float>*, int, int, int, float);
void __cdecl BSFaceGenManager_OffsetFaceGenCoord(void*, void*, void*, void*);
extern int xg_iCoordValue;
extern bool BSFaceGenManager_bCyclePositive; // src: XBOX_RETAIL_PDB 0x8306d84d (confidence: medium) (old: DAT_011d59e1)

struct FG652_Actor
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
    virtual FG652_Node* GetNode3D(int);
    virtual FG652_Node* GetNode1st(int);
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual FG652_Obj90* GetObj90();
    FG652_NPC* BGSSaveFormBuffer_GetForm();
};

// @fnv 0x00652510
// src: COMMUNITY 0x00652510
// pdb: BSFaceGenManager::CycleFaceGenCoordValue | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: newcoord, pnpc, val, oldcoord, proot, pfacenode, pobj, diffcoord, a, isizeArray, ichild, pfaceobj, pfgmodel, ptri, pmodelExtraData
void BSFaceGenManager_CycleFaceGenCoordValue(FG652_Actor* apActor)
{
    FG652_NPC* pNPC4 = apActor->BGSSaveFormBuffer_GetForm();
    FG652_Obj90* p9 = apActor->GetObj90();
    void* pVal5 = p9 ? p9->GetVal() : 0;
    FaceGenMatrix<float> kA[4];
    FaceGenMatrix<float> kB9[4];
    FaceGenMatrix<float> kC3[4];
    pNPC4->TESNPC_GetFaceCoord(kA);
    pNPC4->TESNPC_GetFaceCoord(kB9);
    float fAge8 = BSFaceGenManager_GetFaceCoordValue(kA, 0, 0, xg_iCoordValue);
    if (BSFaceGenManager_bCyclePositive)
    {
        fAge8 += (double)0.1f;
        if (fAge8 >= 10.0)
            BSFaceGenManager_bCyclePositive = false;
    }
    else
    {
        fAge8 -= (double)0.1f;
        if (fAge8 <= -10.0)
            BSFaceGenManager_bCyclePositive = true;
    }
    BSFaceGenManager_SetFaceCoordValue(kB9, 0, 0, xg_iCoordValue, fAge8);
    BSFaceGenManager_OffsetFaceGenCoord(kA, kB9, kC3, 0);
    FG652_Node* pNodeVal = apActor->GetNode3D(0);
    for (int i4 = 0; i4 < 2; i4++)
    {
        unsigned int uiCount_2 = pNodeVal->NiNode_GetArrayCount();
        for (unsigned int jX = 0; jX < uiCount_2; jX++)
        {
            FG652_Child* pChild4 = pNodeVal->NiNode_GetAt(jX);
            void* aPGeom = pChild4 ? pChild4->GetGeom() : 0;
            if (!aPGeom)
                continue;
            FG652_ED* pED4 = (FG652_ED*)BSFaceGenManager_GetFaceGenModelExtraData(aPGeom);
            FG652_Applier* pApp3 = pED4 ? pED4->GetApplier() : 0;
            if (!pApp3)
                continue;
            pApp3->BSFaceGenModel_ApplyCoordinateToExistingMesh(kC3, aPGeom, 0);
        }
        pNodeVal = apActor->GetNode1st(0);
    }
    BSFaceGenManager_OffsetFaceGenCoord(pNPC4->list.FUN_00726070()->TESRace_GetMeanFaceCoord(), pNPC4->TESActorBase_GetSex(), kB9, pNPC4->TESNPC_GetOffsetFaceCoord(0));
}

struct MatrixProxy
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    unsigned int NiAVObject_GetParent();
    unsigned int FUN_00441110();
    void SetDimensions(unsigned int, unsigned int);
    void FUN_006581e0(MatrixProxy*);
    void std_vector_float_std_allocator_float_clear();
    float* GetElementPointerChecked(unsigned int);
    void PushBack(const float&);
};
// @fnv 0x00652e00
// src: COMMUNITY 0x00652e00
// pdb: BSFaceGenManager::OffsetFaceGenCoord | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCopyCoordOld, apCopyCoordNew, apCopyToCoord, abNoTextureOffset
// pdb locals: etype, esymm, icols, irows, isize, i, f1, f2
void BSFaceGenManager_OffsetFaceGenCoord(MatrixProxy (*a)[2], MatrixProxy (*b)[2], MatrixProxy (*out)[2], bool copy)
{
    if (!a || !b || !out)
        return;
    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            unsigned int cols = a[i][j].NiAVObject_GetParent();
            unsigned int rows = a[i][j].FUN_00441110();
            if (cols && rows)
            {
                out[i][j].SetDimensions(cols, rows);
                if (i == 1 && copy)
                {
                    out[i][j].FUN_006581e0(&a[i][j]);
                }
                else
                {
                    unsigned int count = cols * rows;
                    out[i][j].std_vector_float_std_allocator_float_clear();
                    for (unsigned int k = 0; k < count; ++k)
                    {
                        float bv = *a[i][j].GetElementPointerChecked(k);
                        float av = *b[i][j].GetElementPointerChecked(k);
                        out[i][j].PushBack(av - bv);
                    }
                }
            }
            else
            {
                out[i][j].SetDimensions(0, 0);
            }
        }
    }
}

namespace fnv_00653120 {
struct NiNode;
// GetGeomExtraData (0x00607310, tesnpc.cpp) returns named NiExtraData, not a scene object.
struct FaceModelExtraDataDispatch
{
    void** vtable;
};
extern "C" FaceModelExtraDataDispatch* __cdecl BSFaceGenManager_GetFaceGenModelExtraData(void*);
extern "C" NiNode* __cdecl GetHandleObject(void*);
typedef FaceModelExtraDataDispatch*(__thiscall* FUN_00653120_vfunc_type)(FaceModelExtraDataDispatch*);
typedef NiNode*(__thiscall* FUN_00653180_type)(void*);
// Resolves apGeom to an object, calls its vtable slot at 0x94, and returns the resulting node or null.
// @fnv 0x00653120
// src: XBOX_RETAIL_PDB 0x82457ed8
// pdb: BSFaceGenManager::GetFaceGenMorphData | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb params: apGeom
// pdb locals: pextra
NiNode* __cdecl BSFaceGenManager_GetFaceGenMorphData(void* apGeom)
{
    FaceModelExtraDataDispatch* pNode = BSFaceGenManager_GetFaceGenModelExtraData(apGeom);
    NiNode* pObject;
    if (pNode != 0 && ((FUN_00653120_vfunc_type)pNode->vtable[0x94 / 4])(pNode) != 0)
    {
        pObject = ((FUN_00653180_type)GetHandleObject)(((FUN_00653120_vfunc_type)pNode->vtable[0x94 / 4])(pNode));
    }
    else
    {
        pObject = 0;
    }
    return pObject;
}
}  // namespace fnv_00653120

struct C6533F0Point3
{
    float x;
    float y;
    float z;
};

class C6533F0Holder
{
  public:
    C6533F0Point3* m_pkPoint;

    void SetPoint(const C6533F0Point3& kPoint);
};

// Copies the given point into the object pointed to by m_pkPoint.
// @fnv 0x006533f0
void C6533F0Holder::SetPoint(const C6533F0Point3& akPoint)
{
    C6533F0Point3* pkPoint = m_pkPoint;
    C6533F0Point3* pkValue = pkPoint;
    *pkValue = akPoint;
}

class B6579D0Base
{
  public:
    int unk00;

    ~B6579D0Base();
};

class std_vector_View38 : public B6579D0Base // src: XBOX_DEBUG_PDB 0x8286b750 (old: FUN_006579d0)
{
  public:
    void Clear();

    ~std_vector_View38();
};

// @fnv 0x006579d0
// src: XBOX_DEBUG_PDB 0x8286b750
// pdb: std::vector<FanLinCtlS,std::allocator<FanLinCtlS> >::vector<FanLinCtlS,std::allocator<FanLinCtlS> > | BSFaceGenManager.obj | debug, object-file run extension, low
std_vector_View38::~std_vector_View38()
{
    Clear();
}

void __cdecl ReportAssertionViolation(const char* fname, int line);

struct MatIter
{
    float* p0;
    void* p1;
    MatIter(const MatIter&);
    MatIter operator++(int);
    bool operator!=(const MatIter&) const;
    const float& operator*() const;
};

struct MatView
{
    float* p0;
    void* p1;
    MatView(const MatView&);
    MatView operator++(int);
    float& operator*();
};

struct FgMatrixVT
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_uiRowCount;
    unsigned int m_uiColumnCount;
    FgMatrixVT(unsigned int r, unsigned int c);
    FgMatrixVT(const FgMatrixVT&);
    ~FgMatrixVT();
    MatView View();
    MatIter Begin() const;
    MatIter End() const;
    FgMatrixVT AddMatrixElements(const FgMatrixVT& other) const;
};

// Asserts matching dimensions, then returns a new matrix whose elements are the element-wise sum of this matrix and other.
// @fnv 0x00658500
// src: GUESS 0x00658500 (confidence: medium)
// pdb: FR2MatrixVTC<float>::operator+ | BSFaceGenManager.obj | debug, object-file run extension, low
// pdb params: m
// pdb locals: d1, newMat, d2, nd
FgMatrixVT FgMatrixVT::AddMatrixElements(const FgMatrixVT& other) const
{
    (m_uiRowCount == other.m_uiRowCount && m_uiColumnCount == other.m_uiColumnCount)
        ? (void)0
        : ReportAssertionViolation("d:\\_fallout3\\platforms\\common\\code\\sdk\\facegen\\matrixVT.hpp", 0x16d);
    FgMatrixVT result(m_uiRowCount, m_uiColumnCount);
    MatView out4 = result.View();
    MatIter a2 = Begin();
    MatIter b = other.Begin();
    for (; a2 != End(); a2++, b++, out4++)
        *out4 = *a2 + *b;
    return result;
}

// Reconstructed function FUN_00659100
// Copies a 2-dword pair out of the object, refreshes the object through a
// member helper and stores the saved pair into the caller supplied buffer.

struct FG_00659100_pair
{
    int m_uiX;
    int m_uiY;
};

struct std__Vector_const_iterator_View // src: XBOX_DEBUG_PDB 0x8286ec48 (confidence: medium) (old: FG_00659100_cls)
{
    FG_00659100_pair m_pair;
    void DoNothing();
    FG_00659100_pair* std__Vector_const_iterator_OperatorIncrement(FG_00659100_pair* pOut, int iUnused);
};

// Copies m_pair to a local, calls FUN_00659190, writes the saved pair to pOut and returns pOut.
// @fnv 0x00659100
// src: XBOX_DEBUG_PDB 0x8286ec48 (confidence: medium)
FG_00659100_pair* std__Vector_const_iterator_View::std__Vector_const_iterator_OperatorIncrement(FG_00659100_pair* pOutPair, int iUnused)
{
    FG_00659100_pair tmp = this->m_pair;

    this->DoNothing();

    *pOutPair = tmp;

    return pOutPair;
}

// src: GUESS 0x00659190 (confidence: high)
void std__Vector_const_iterator_View::DoNothing()
{}

struct SegThing
{
    int Value();
    int m_00;
};

struct SegItem
{
    int pad[4];
    SegThing t;
};

struct SegRange
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned int GetCount();
    SegItem* GetItem(unsigned int j);
};

struct SegElem
{
    int m_00;
    SegRange sub;
};

struct SegHolder
{
    int pad[2];
    SegElem* m_08;
};

struct BSFaceGenModel_View13 // src: XBOX_DEBUG_PDB 0x82873bc0 (old: FUN_0065c490_cls)
{
    int pad[3];
    SegHolder* m_0c;
    unsigned int BSFaceGenModel_GetEGTDataSize();
};

// Sums a base 0x34 plus per-range counts times 0x58 and per-item values times 3 across two ranges, returning the total.
// @fnv 0x0065c490
// src: COMMUNITY 0x0065c490
// pdb: BSFaceGenModel::GetEGTDataSize | BSFaceGenModel.obj | debug, upstream name already matches, high
// pdb locals: cnt2, size, cnt
unsigned int BSFaceGenModel_View13::BSFaceGenModel_GetEGTDataSize()
{
    unsigned int i;
    unsigned int total = 0;
    if (m_0c != 0 && m_0c->m_08 != 0)
    {
        total = 0x34;
        for (i = 0; i < 2; i++)
        {
            total += (*(SegRange*)((char*)(m_0c->m_08) + 4 + i * 0x18)).GetCount() * 0x58;
            for (unsigned int j = 0; j < (*(SegRange*)((char*)(m_0c->m_08) + 4 + i * 0x18)).GetCount(); j++)
            {
                total += (*(SegRange*)((char*)(m_0c->m_08) + 4 + i * 0x18)).GetItem(j)->t.Value() * 3;
            }
        }
    }
    return total;
}

void __stdcall FUN_0065ee50_Helper(void* p, unsigned int size, int count, void (*dtor)());

struct FUN_006516a0_class
{
    void ForwardCall_006516a0();
};

// @fnv 0x006516a0
// src: GUESS 0x006516a0 (confidence: low)
void FUN_006516a0_class::ForwardCall_006516a0()
{
    FUN_0065ee50_Helper(this, 0x20, 2, FR2MatrixVTC_float_dtor);
}

struct FaceGenVectorMember
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    ~FaceGenVectorMember();
};

struct FaceGenFinalMember
{
    unsigned int unk00;
    ~FaceGenFinalMember();
};

struct FanFgFileDataS_View // src: XBOX_DEBUG_PDB 0x82858568 (old: FUN_00651760)
{
    unsigned int unk00;
    unsigned int unk04;
    FaceGenMatrix<float> m_kCoordinateElements[4];
    FaceGenVectorMember m_secondary;
    FaceGenFinalMember m_final;
    ~FanFgFileDataS_View();
};

// Destructor for a structure holding four FaceGenMatrix<float> entries, a FaceGenVectorMember and a FaceGenFinalMember.
// @fnv 0x00651760
// src: XBOX_DEBUG_PDB 0x82858568
// pdb: FanFgFileDataS::~FanFgFileDataS | BSFaceGenManager.obj | debug, call graph, medium
FanFgFileDataS_View::~FanFgFileDataS_View()
{}

struct FanCtl652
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
    FaceGenMatrix<float> FR2MatrixVTC_float_transpose() const;
};
struct FanVec652
{
    int unk00;
    int unk04;
    int unk08;
    FanCtl652* first;
    FanCtl652* last;
    FanCtl652* end;
    unsigned int size() const;
    FanCtl652* at(unsigned int i);
};
// @fnv 0x00652320
// src: COMMUNITY 0x00652320
// pdb: BSFaceGenManager::SetFaceCoordValue | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCoord, aeFanType, aeFanSymm, aiCtrlID, afValue
// pdb locals: fcurrpos, fdelta
void __cdecl BSFaceGenManager_SetFaceCoordValue(FaceGenMatrix<float>* apCoord, int aeFanType, int aeFanSymm, int aiCtrlID, float afValue)
{
    if (apCoord && (unsigned int)aiCtrlID <
                     reinterpret_cast<FanVec652(*)[2]>(BSFaceGenManager::GetFaceGenManager()->m_kCtls.ctl)[aeFanType][aeFanSymm].size())
    {
        float fOrig = BSFaceGenManager_GetFaceCoordValue(apCoord, aeFanType, aeFanSymm, aiCtrlID);
        float fChange = afValue - fOrig;
        ((FaceGenMatrix<float>(*)[2])apCoord)[aeFanType][aeFanSymm].Assign(
            reinterpret_cast<FanVec652(*)[2]>(BSFaceGenManager::GetFaceGenManager()->m_kCtls.ctl)[aeFanType][aeFanSymm]
                .at(aiCtrlID)->FR2MatrixVTC_float_transpose().Scaled(fChange));
    }
}

struct HashB8
{
    int a;
    int b;
};
void __cdecl BSHash_MakeDirAndFile(const char* apStr, HPList* apHashA, HPList* apHashB);
int __cdecl FindFileEntryInArchives(int aiZero, HPList* apHashA, HPList* apHashB, const char* apStr);
char* __cdecl strchr(char* apStr, int aiChar);

// @fnv 0x00653a10
// src: COMMUNITY 0x00653a10
// pdb: BSFaceGenManager::GetAsNIFFileLowLOD | BSFaceGenManager.obj | retail, string-set bridge, high
// pdb params: aOutFilename, apModel
// pdb locals: porigFilename, pexists, pfinalFilename, pcheckFilename, pextension
const char* __cdecl BSFaceGenManager_GetAsNIFFileLowLOD(BSStringT<char>* aOutFilename, const char* apModel)
{
    BSStringT<char> iter;
    char* dot = 0;
    char* us = 0;
    char buf5[0x104];
    char buf2[0x104];
    HPList hashA;
    HashB8 hashB;
    int r6;

    if (apModel == 0)
        return 0;
    CopyStringChecked(buf5, 0x104, apModel);
    us = strchr(buf5, '_');
    if (us != 0)
    {
        aOutFilename->Set(buf5, 0);
        return apModel;
    }
    dot = crt_strrchr(buf5, '.');
    if (dot == 0)
        return apModel;
    *dot = 0;
    sprintf_s(buf2, 0x104, "%s_50.NIF", buf5);
    aOutFilename->Set(buf2, 0);
    iter.PrintfString("Meshes\\%s", (const char*)*aOutFilename);
    _ref_006815c0(&hashA);
    _ref_006815c0((HPList*)&hashB);
    BSHash_MakeDirAndFile(static_cast<const char*>(iter), &hashA, (HPList*)&hashB);
    r6 = FindFileEntryInArchives(0, &hashA, (HPList*)&hashB, static_cast<const char*>(iter));
    if (r6 == 0)
        return 0;
    return *aOutFilename;
}

namespace fnv_00654720 {


struct FileNameHash
{
    unsigned int low, high;
    FileNameHash();
};
struct FG547Property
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
    virtual void Apply(int, int, void*);
    int FUN_00441110();
    void BSShaderPPLightingProperty_SetDefaultNormalMap();
    void BSShaderProperty_SetFlag(int, int);
    void AssignFixedString(const NiFixedString&);
};
struct FG547Node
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
    virtual void Attach(FG547Node*, int);
    void AssignFixedString(const NiFixedString&);
    FG547Property* NiAVObject_GetProperty(unsigned int);
    void NiAVObject_RemoveProperty(int);
    void NiAVObject_AttachProperty(void*);
    void* NiGeometry_GetSkinInstance();
    void NiGeometry_SetSkinInstance(void*);
    void NiAVObject_SetTranslate(const NiPoint3&);
    void NiAVObject_SetRotate(const NiMatrix3&);
};
struct FG547Model
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual const char* Path();
    int FUN_0048cee0();
    void TESModelTextureSwap_SwapTextures(FG547Node*);
};
struct FG547Part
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
    FG547Model model;
};
struct FG547List
{
    FG547Part* data;
    FG547List* next;
    FG547Part** FUN_006815c0();
    FG547List* FUN_00726070();
};
struct FG547Array
{
    int unk00, unk04, unk08, unk0c;
    unsigned int GetShortAtOffsetA();
    FG547Model** FUN_00877a30(unsigned int);
};
struct FG547Data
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
    FG547Array models;
    FG547Array textures;
    FG547Array names;
    int unkc4, unkc8, unkcc, unkd0;
    bool texturing;
    bool player;
    short unkd6;
    void* leftEye;
    void* rightEye;
    int lod;
    FG547List accessories;
};

struct FG547PointerOps
{
    void FUN_0066b0d0(int);
};
struct FG547Setting
{
    bool* Setting_Bool();
};
extern FG547Setting bLoadFaceGenHeadEGTFiles; // src: XBOX_RETAIL_PDB 0x8301d7b8 (old: DAT_011d5adc)
struct FG547TextureLoader
{
    void TES_CreateTextureImage(const char*, GO&, bool, bool);
};
extern FG547TextureLoader* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)

struct NiMaterialProperty_View : NiExtraData // src: XBOX_DEBUG_PDB 0x825f4790 (old: FUN_00a75650)
{
    // Preserve the complete extra-data allocation represented by the original local base.
    char faceGenExtraDataStorage[0x4c - sizeof(NiExtraData)];
    NiMaterialProperty_View();
    static void operator delete(void*, unsigned int);
};
// Constructor maps to the game's property constructor.
struct FG547NewProperty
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
    void Lighting30shaderproperty_StoreAndAddReference_00a75650();
};
extern const char DAT_01065720[], DAT_01019710[], DAT_010657f8[], DAT_010657e4[], BSShaderProperty_ms_RTTI[]; // src: XBOX_RETAIL_PDB 0x83098d2c (old: DAT_01200464)
extern const NiPoint3 DAT_011f426c;
void BSHash_MakeDirAndFile(const char*, FileNameHash*, FileNameHash*);
int FindFileEntryInArchives(int, FileNameHash*, FileNameHash*, const char*);
const char* BSFaceGenManager_GetAsEGMFile(BSStringT<char>*, const char*, int);
const char* BSFaceGenManager_GetAsTRIFile(BSStringT<char>*, const char*, int);
BSFaceGenModel* BSFaceGenManager_GetFaceGenModel(const char*, const char*, const char*, const char*, int, int, int);
unsigned int NiMaterialProperty_GetType();
NiFixedString* NiFixedString_GetDAT_011c6210_006041c0();
FG547Property* NiObject_DynamicCast(const char*, FG547Property*);
bool FUN_00605d20();
void FixNormals(FG547Node*, FG547Node*, float, int, int);
void BSFaceGenManager_AttachHairToHead(FG547Node**, FG547Node**, FG547Data*, bool);
void BSFaceGenManager_AttachEyesToHead(FG547Node**, FG547Node**, FG547Data*, bool);

// @fnv 0x00654720
// src: XBOX_RETAIL_PDB 0x8245fe60
// pdb: BSFaceGenManager::CreateFaceGenHead | BSFaceGenManager.obj | debug, object-file gap fill, medium
// pdb params: apOutNodeBiped, apOutNodeSkinned, arNpcData, abForceNoSkinning
// pdb locals: plist, sptexBase, spshape, filename, pmodelFG, fileFIM, tempMemContext, pshapeEars, matrot, pshapeHead, fileEGT, fileTRI, fileLowLOD, fileEGM, ipart, pegtFileName, pshprop, pshadeprop, pppprop, pshaderprop, pprop, pmatprop
bool __cdecl BSFaceGenManager_CreateFaceGenHead(FG547Node** root, FG547Node** alternate, FG547Data* data, bool firstPerson)
{
    AutoMemContext textureObject((MEM_CONTEXT)0x37, true, DAT_01065720, 0xa48);
    BSFaceGenModel* unusedPath = 0;
    GO context(0);
    GO accessory(0);
    FG547Node* cached = 0;
    FG547Node* fallbackPath = 0;
    NiMatrix3 hair;
    BSStringT<char> model;
    BSStringT<char> texture;
    BSStringT<char> primary;
    BSStringT<char> modelPath;
    BSStringT<char> rotation;
    BSStringT<char> meshPath;
    hair.MakeYRotation(-1.5707963705062866f);
    for (unsigned int part = 0; part < 8; ++part)
    {
        if (!data->models.GetShortAtOffsetA() || !*data->models.FUN_00877a30(part) ||
            !(*data->models.FUN_00877a30(part))->FUN_0048cee0())
            continue;
        if (!data->textures.GetShortAtOffsetA() || !*data->textures.FUN_00877a30(part) ||
            !(*data->textures.FUN_00877a30(part))->FUN_0048cee0())
            continue;
        model.PrintfString(DAT_01019710, (*data->models.FUN_00877a30(part))->Path());
        if (data->lod == 0 && part == 0)
        {
            BSFaceGenManager_GetAsNIFFileLowLOD(&meshPath, static_cast<const char*>(model));
            int fallback = 0;
            if (static_cast<const char*>(meshPath))
            {
                FileNameHash hash1;
                FileNameHash hash2;
                BSHash_MakeDirAndFile(static_cast<const char*>(meshPath), &hash1, &hash2);
                fallback = FindFileEntryInArchives(0, &hash1, &hash2, static_cast<const char*>(meshPath));
            }
            if (fallback)
                BSFaceGenManager_GetAsNIFFileLowLOD(&model, static_cast<const char*>(model));
        }
        const char* auxiliary = 0;
        switch (part)
        {
        case 0:
            if (data->player || *bLoadFaceGenHeadEGTFiles.Setting_Bool())
                auxiliary = BSFaceGenManager_GetAsEGTFile(&modelPath, static_cast<const char*>(model));
            unusedPath = BSFaceGenManager_GetFaceGenModel(
                BSFaceGenManager_GetAsEGMFile(&texture, static_cast<const char*>(model), -1),
                static_cast<const char*>(model),
                BSFaceGenManager_GetAsTRIFile(&primary, static_cast<const char*>(model), -1), auxiliary, 1, -1, 0);
            break;
        case 1:
            unusedPath = BSFaceGenManager_GetFaceGenModel(
                BSFaceGenManager_GetAsEGMFile(&texture, static_cast<const char*>(model), -1),
                static_cast<const char*>(model),
                BSFaceGenManager_GetAsTRIFile(&primary, static_cast<const char*>(model), -1),
                BSFaceGenManager_GetAsEGTFile(&modelPath, static_cast<const char*>(model)), 1, -1, 0);
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            unusedPath = BSFaceGenManager_GetFaceGenModel(
                BSFaceGenManager_GetAsEGMFile(&texture, static_cast<const char*>(model), -1),
                static_cast<const char*>(model),
                BSFaceGenManager_GetAsTRIFile(&primary, static_cast<const char*>(model), -1), 0, 1, -1, 0);
            break;
        }
        if (!unusedPath)
            continue;
        if (!unusedPath->ApplyFaceGenMorphs(reinterpret_cast<::FaceGenData*>(data), reinterpret_cast<::NiPointer<::NiTriBasedGeom>&>(accessory)) || !(FG547Node*)(FGEntry*)accessory)
            continue;
        ((FG547Node*)(FGEntry*)accessory)
            ->AssignFixedString(NiFixedString((const char*)*data->names.FUN_00877a30(part)));
        if (part == 0)
            cached = (FG547Node*)(FGEntry*)accessory;
        if (part == 1)
            fallbackPath = (FG547Node*)(FGEntry*)accessory;
        model.PrintfString(DAT_010657f8, ((FNStub*)*data->textures.FUN_00877a30(part))->GetFullName());
        g_tes->TES_CreateTextureImage(static_cast<const char*>(model), context, false, false);
        if ((FGEntry*)context)
        {
            FG547Property* shader = ((FG547Node*)(FGEntry*)accessory)->NiAVObject_GetProperty(3);
            FG547Property* base =
                (!shader ? false : shader->FUN_00441110() >= 8 && shader->FUN_00441110() <= 12) ? shader : 0;
            if (base)
                base->Apply(0, 0, (FGEntry*)context);
        }
        if (part == 4 || part == 3)
        {
            if (((FG547Node*)(FGEntry*)accessory)->NiAVObject_GetProperty(0))
                ((FG547Node*)(FGEntry*)accessory)->NiAVObject_RemoveProperty(0);
            ((FG547Node*)(FGEntry*)accessory)->NiAVObject_AttachProperty((void*)BSFaceGenManager_GetHairTeethAlphaProperty());
        }
        if (part == 0 || part == 1)
        {
            FG547Property* shader = ((FG547Node*)(FGEntry*)accessory)->NiAVObject_GetProperty(NiMaterialProperty_GetType());
            FG547Property* base = shader;
            if (base)
                base->AssignFixedString(*NiFixedString_GetDAT_011c6210_006041c0());
            else
            {
                base = (FG547Property*)new NiMaterialProperty_View;
                base->AssignFixedString(*NiFixedString_GetDAT_011c6210_006041c0());
                ((FG547Node*)(FGEntry*)accessory)->NiAVObject_AttachProperty(base);
            }
        }
        if (((FG547Node*)(FGEntry*)accessory)->NiGeometry_GetSkinInstance())
        {
            if (firstPerson)
            {
                ((FG547Node*)(FGEntry*)accessory)->NiGeometry_SetSkinInstance(0);
                ((FG547Node*)(FGEntry*)accessory)->NiAVObject_SetTranslate(DAT_011f426c);
                ((FG547Node*)(FGEntry*)accessory)->NiAVObject_SetRotate(hair);
                (*root)->Attach((FG547Node*)(FGEntry*)accessory, 1);
                FG547Property* shader = ((FG547Node*)(FGEntry*)accessory)->NiAVObject_GetProperty(3);
                FG547Property* base = NiObject_DynamicCast(BSShaderProperty_ms_RTTI, shader);
                if (base)
                    base->BSShaderProperty_SetFlag(1, 0);
            }
            else
                (*alternate)->Attach((FG547Node*)(FGEntry*)accessory, 1);
        }
        else
        {
            ((FG547Node*)(FGEntry*)accessory)->NiAVObject_SetRotate(hair);
            (*root)->Attach((FG547Node*)(FGEntry*)accessory, 1);
        }
        FG547Property* base = ((FG547Node*)(FGEntry*)accessory)->NiAVObject_GetProperty(3);
        FG547Property* checked = base;
        FG547Property* shader =
            (!checked ? false : checked->FUN_00441110() >= 8 && checked->FUN_00441110() <= 12) ? checked : 0;
        if (shader)
            shader->BSShaderPPLightingProperty_SetDefaultNormalMap();
        unusedPath = 0;
        ((FG547PointerOps*)&context)->FUN_0066b0d0(0);
        ((FG547PointerOps*)&accessory)->FUN_0066b0d0(0);
    }
    if (FUN_00605d20() && cached && fallbackPath)
        FixNormals(cached, fallbackPath, 0.10000000149f, 0, 0);
    if (data->unk80)
        BSFaceGenManager_AttachHairToHead(root, alternate, data, firstPerson);
    if (data->leftEye && data->rightEye)
        BSFaceGenManager_AttachEyesToHead(root, alternate, data, firstPerson);
    FG547List* node = &data->accessories;
    while (node && *node->FUN_006815c0())
    {
        model.PrintfString(DAT_01019710, (*node->FUN_006815c0())->model.Path());
        unusedPath = BSFaceGenManager_GetFaceGenModel(BSFaceGenManager_GetAsEGMFile(&texture, static_cast<const char*>(model), -1),
                                             static_cast<const char*>(model),
                                             BSFaceGenManager_GetAsTRIFile(&primary, static_cast<const char*>(model), -1),
                                             0, 1, -1, 1);
        if (unusedPath && unusedPath->ApplyFaceGenMorphs(reinterpret_cast<::FaceGenData*>(data), reinterpret_cast<::NiPointer<::NiTriBasedGeom>&>(accessory)) && (FG547Node*)(FGEntry*)accessory)
        {
            ((FG547Node*)(FGEntry*)accessory)->NiAVObject_SetRotate(hair);
            (*root)->Attach((FG547Node*)(FGEntry*)accessory, 1);
            (*node->FUN_006815c0())->model.TESModelTextureSwap_SwapTextures((FG547Node*)(FGEntry*)accessory);
            ((FG547Node*)(FGEntry*)accessory)->AssignFixedString(NiFixedString(DAT_010657e4));
        }
        node = node->FUN_00726070();
    }
    return true;
}
}  // namespace fnv_00654720

float __cdecl NiSqrt_004579e0(float);


extern const NiPoint3 pathingrequestZero;
struct PointIterator
{
    const NiPoint3* points;
    unsigned int stride;
    unsigned int position;
    void NiGeometryDataIteratorNiPoint3_Get(unsigned int, NiPoint3&);
    void CopyV3(NiPoint3*);
    void AddToA();
};
struct BoundingSphere
{
    void FUN_0098ddd0(const NiPoint3&);
    void FUN_0063f790(float);
};
// @fnv 0x00656dc0
void __cdecl ComputeBoundingSphere(BoundingSphere* sphere, PointIterator* points, int count)
{
    if (count <= 0)
    {
        sphere->FUN_0098ddd0(pathingrequestZero);
        sphere->FUN_0063f790(0.0f);
        return;
    }
    // Local spellings and scopes preserve the original MSVC9 stack layout.
    PointIterator second;    // Iterator for the radius pass.
    PointIterator i;         // Iterator for the coordinate-extrema pass.
    int center;              // NiPoint3 index for both passes.
    NiPoint3 point;          // Bounding-sphere center.
    float first = 0.0f;      // Greatest squared distance from the center.
    NiPoint3 maximum;        // Minimum coordinate on each axis.
    NiPoint3 radiusSquared;  // Current point.
    points->NiGeometryDataIteratorNiPoint3_Get(0, maximum);
    {
        V3 minimum = *reinterpret_cast<const V3*>(&maximum);  // Upper corner; maximum is the lower corner.
        i = *points;
        for (center = 1; center < count; ++center, i.AddToA())
        {
            i.CopyV3(&radiusSquared);
            if (maximum.x > radiusSquared.x)
                maximum.x = radiusSquared.x;
            if (maximum.y > radiusSquared.y)
                maximum.y = radiusSquared.y;
            if (maximum.z > radiusSquared.z)
                maximum.z = radiusSquared.z;
            if (reinterpret_cast<NiPoint3&>(minimum).x < radiusSquared.x)
                reinterpret_cast<NiPoint3&>(minimum).x = radiusSquared.x;
            if (reinterpret_cast<NiPoint3&>(minimum).y < radiusSquared.y)
                reinterpret_cast<NiPoint3&>(minimum).y = radiusSquared.y;
            if (reinterpret_cast<NiPoint3&>(minimum).z < radiusSquared.z)
                reinterpret_cast<NiPoint3&>(minimum).z = radiusSquared.z;
        }
        *reinterpret_cast<V3*>(&point) = *reinterpret_cast<const V3*>(&(0.5f * (maximum + reinterpret_cast<NiPoint3&>(minimum))));
        second = *points;
        for (center = 0; center < count; ++center, second.AddToA())
        {
            second.CopyV3(&radiusSquared);
            float distanceSquared;
            {
                NiPoint3 delta = radiusSquared - point;
                distanceSquared = delta.Dot(delta);
            }
            if (distanceSquared > first)
                first = distanceSquared;
        }
        sphere->FUN_0098ddd0(point);
        sphere->FUN_0063f790(NiSqrt_004579e0(first));
    }
}

struct TemporaryAllocator
{
    int value;
    TemporaryAllocator();
    TemporaryAllocator(const TemporaryAllocator&);
};
struct CoordinateArrayBase
{
    CoordinateArrayBase(TemporaryAllocator allocator);
    ~CoordinateArrayBase();
    void ReserveEntries(int value);
};
struct std_vector_View82 : CoordinateArrayBase // src: XBOX_DEBUG_PDB 0x8286b750 (confidence: medium) (old: FUN_00657960)
{
    std_vector_View82();
};
// Constructs the object with a default TemporaryAllocator and initializes it by calling ReserveEntries with 0.
// @fnv 0x00657960
// src: XBOX_DEBUG_PDB 0x8286b750 (confidence: medium)
std_vector_View82::std_vector_View82() : CoordinateArrayBase(TemporaryAllocator())
{
    ReserveEntries(0);
}

struct MxConstIter
{
    float* m_p0;
    void* m_p1;
    MxConstIter std__Vector_const_iterator_OperatorIncrement(int);
    bool operator!=(const MxConstIter& o) const;
    const float& std__Vector_const_iterator_OperatorMultiply() const;
};
struct MxIter
{
    float* m_p0;
    void* m_p1;
    MxIter operator++(int);
    bool operator!=(const MxIter& o) const;
    float& operator*() const;
};

void __cdecl ReportAssertionViolation(const char* fname, int line);


// @fnv 0x006586c0
// pdb: FR2MatrixVTC<float>::operator+= | BSFaceGenManager.obj | debug, call graph, high
// pdb params: m
// pdb locals: dptr, md
template <>
FaceGenMatrix<float>* FaceGenMatrix<float>::AddMatrix(FaceGenMatrix<float>* m)
{
    if (m_uiRowCount == m->m_uiRowCount && m_uiColumnCount == m->m_uiColumnCount)
    {
    }
    else
    {
        ReportAssertionViolation("d:\\_fallout3\\platforms\\common\\code\\sdk\\facegen\\matrixVT.hpp", 0x24f);
    }
    MxIter a = begin();
    MxConstIter b5 = m->std_vector_begin();
    for (; a != end() && b5 != m->std_vector_end(); a++, b5.std__Vector_const_iterator_OperatorIncrement(0))
    {
        *a += double(b5.std__Vector_const_iterator_OperatorMultiply());
    }
    return this;
}

struct S_0065da80_bounds
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
};

struct S_0044ac20_class
{
    void FOVATSEffectManager_SetEffectMode(int value);
};

void __fastcall FaceGenData_Iterator_ClearsData(void* pThis);
unsigned int FUN_00ec7c56();

// @fnv 0x0065da80
// src: COMMUNITY 0x0065da80
int FUN_0065e000_class::FaceGenData_Iterator_Set_(int value, int pBounds)
{
    FaceGenData_Iterator_ClearsData(this);

    if (pBounds == 0 || reinterpret_cast<S_0065da80_bounds*>(pBounds)->unk0c > static_cast<unsigned int>(value) ||
        static_cast<unsigned int>(value) >
            static_cast<unsigned int>(reinterpret_cast<S_0065da80_bounds*>(pBounds)->unk10))
    {
        FUN_00ec7c56();
    }
    do
    {
    } while (0);

    reinterpret_cast<S_0044ac20_class*>(this)->FOVATSEffectManager_SetEffectMode(pBounds);

    reinterpret_cast<int*>(this)[1] = value;

    return reinterpret_cast<int>(this);
}


void BSFaceGenManager_CopyFaceGenCoord(FaceGenMatrix<float> a1[2][2], FaceGenMatrix<float> a2[2][2], int a3, int a4);
float sqrt_004019b0(float);

// For each of the 2x2 FaceGenMatrix<float> slots, combines a1 and a2 into a3 (or copies one source), optionally scaling the result when a5 is exceeded.
// @fnv 0x00652af0
// src: XBOX_PDB 0x00652af0
// pdb: BSFaceGenManager::MergeFaceGenCoord | BSFaceGenManager.obj | retail, upstream name already matches, high
// pdb params: apCopyFromCoord1, apCopyFromCoord2, apCopyToCoord, abNoTextureMerge, afClampVal
// pdb locals: etype, esymm, icols, irows, scale, isize, i, f1, f2
void BSFaceGenManager_MergeFaceGenCoord(FaceGenMatrix<float> apCopyFromCoord1[2][2], FaceGenMatrix<float> apCopyFromCoord2[2][2], FaceGenMatrix<float> apCopyToCoord[2][2], bool abNoTextureMerge, float afClampVal)
{
    if (!apCopyToCoord || (!apCopyFromCoord1 && !apCopyFromCoord2))
        return;

    if (!apCopyFromCoord1)
    {
        BSFaceGenManager_CopyFaceGenCoord(apCopyFromCoord2, apCopyToCoord, 0, 0);
        return;
    }
    else if (!apCopyFromCoord2)
    {
        BSFaceGenManager_CopyFaceGenCoord(apCopyFromCoord1, apCopyToCoord, 0, 0);
        return;
    }

    for (int i = 0; i < 2; ++i)
    {
        for (int j = 0; j < 2; ++j)
        {
            unsigned int var_c = apCopyFromCoord1[i][j].NiAVObject_GetParent();
            unsigned int var_10 = apCopyFromCoord1[i][j].FUN_00441110();
            if (var_c != 0 && var_10 != 0)
            {
                apCopyToCoord[i][j].SetDimensions(var_c, var_10);
                if (i == 1 && abNoTextureMerge)
                {
                    apCopyToCoord[i][j].FUN_006581e0(&apCopyFromCoord1[i][j]);
                    if (afClampVal > 0.0)
                    {
                        float var_14 = sqrt_004019b0(apCopyToCoord[i][j].FR2MatrixVTC_lengthSqr() / (float)var_c);
                        if (var_14 > afClampVal)
                        {
                            apCopyToCoord[i][j].ScaleAll(afClampVal / var_14);
                        }
                    }
                }
                else
                {
                    unsigned int var_18 = var_c * var_10;
                    apCopyToCoord[i][j].std_vector_float_std_allocator_float_clear();
                    for (unsigned int k = 0; k < var_18; ++k)
                    {
                        float sum = *apCopyFromCoord1[i][j].GetElementPointerChecked(k);
                        float var_28 = *apCopyFromCoord2[i][j].GetElementPointerChecked(k);
                        apCopyToCoord[i][j].PushBack(sum + var_28);
                    }
                    if (afClampVal > 0.0)
                    {
                        float f2 = sqrt_004019b0(apCopyToCoord[i][j].FR2MatrixVTC_lengthSqr() / (float)var_c);
                        if (f2 > afClampVal)
                        {
                            apCopyToCoord[i][j].ScaleAll(afClampVal / f2);
                        }
                    }
                }
            }
            else
            {
                apCopyToCoord[i][j].SetDimensions(0, 0);
            }
        }
    }
}



struct FaceGenMorph
{
    FaceGenMatrix<float> FR2MatrixVTC_OperatorMultiply_2(char* m);
};

struct FaceGenMorphArray
{
    int unk00;
    int unk04;
    int unk08;
    FaceGenMorph* m_pBegin;
    FaceGenMorph* m_pRecordEnd;
    int unk14;
    unsigned int std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size();
    FaceGenMorph& GetElementPointerChecked(unsigned int uiIndex);
};

// Returns the first coordinate value of a morph at uiIndex for the given pcCoords, or 0.0f if out of range or pcCoords is null.
// @fnv 0x00652230
// src: XBOX_RETAIL_PDB 0x00652230
// pdb: BSFaceGenManager::GetFaceCoordValue | BSFaceGenManager.obj | retail, call graph, high
// pdb params: apCoord, aeFanType, aeFanSymm, aiCtrlID
// pdb locals: fcurrpos
float BSFaceGenManager_GetFaceCoordValue(char* apCoord, unsigned int aeFanType, unsigned int aeFanSymm, unsigned int aiCtrlID)
{
    float fValue = 0.0f;
    if (apCoord)
    {
        if (aiCtrlID < reinterpret_cast<FaceGenMorphArray(*)[2]>(BSFaceGenManager::GetFaceGenManager()->m_kCtls.ctl)
                          [aeFanType][aeFanSymm].std_vector_FanLinCtlS_std_allocator_FanLinCtlS_size())
        {
            fValue = reinterpret_cast<FaceGenMorphArray(*)[2]>(BSFaceGenManager::GetFaceGenManager()->m_kCtls.ctl)
                         [aeFanType][aeFanSymm]
                         .GetElementPointerChecked(aiCtrlID)
                         .FR2MatrixVTC_OperatorMultiply_2(apCoord + aeFanType * 0x40 + aeFanSymm * 0x20)
                         .FR2MatrixVTC_OperatorIndex(0)
                         .NiTSet_NiControllerSequence_NiTMallocInterface_NiControllerSequence_GetAt(0);
        }
    }
    return fValue;
}

// 0x00651b50 - BSFaceGenManager.cpp helper

extern GO45CFE0 BSFaceGenManager_uiMaxEGMDataSize; // src: XBOX_RETAIL_PDB 0x8301d770 (old: g_011d59f4)
extern GO45CFE0 BSFaceGenManager_uiMaxEGTDataSize; // src: XBOX_RETAIL_PDB 0x8301d77c (old: g_011d5afc)

// Looks up a Sol face-gen model in the BSFaceGenManager cache by a1 or a4, creating and caching a new one via FUN_00659c70 when a5 is true and no entry exists.
// @fnv 0x00651b50
// src: XBOX_DEBUG_PDB 0x82858ee8
// pdb: BSFaceGenManager::GetFaceGenModel | BSFaceGenManager.obj | debug, call graph, high
// pdb params: apEGMFilename, apNIFFilename, apTRIFilename, apEGTFilename, abAllowCreate, aeHairPart, abIsAccessory
// pdb locals: tempMemContext, spnewModel
Sol* BSFaceGenManager_GetFaceGenModel(char* apEGMFilename, char* apNIFFilename, char* apTRIFilename, char* apEGTFilename, bool abAllowCreate, int aeHairPart, bool abIsAccessory)
{
    AutoMemContext mem(0x37, true,
                       "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenManager.cpp", 0x3e5);
    SolPtr ref(0);

    if (apEGMFilename == 0 && apEGTFilename == 0)
        return 0;

    if (BSFaceGenManager::GetFaceGenManager()->m_pModelCache == 0)
    {
        BSFaceGenManager::GetFaceGenManager()->m_pModelCache = new BSFaceGenModelMap;
        BSFaceGenManager::GetFaceGenManager()->m_pModelCache->SetMaxDataSize(0, BSFaceGenManager_uiMaxEGMDataSize.FUN_004503f0());
        BSFaceGenManager::GetFaceGenManager()->m_pModelCache->SetMaxDataSize(1, BSFaceGenManager_uiMaxEGTDataSize.FUN_004503f0());
    }

    if (apEGMFilename)
    {
        if (reinterpret_cast<FGModelCache*>(BSFaceGenManager::GetFaceGenManager()->m_pModelCache)->BSFaceGenModelMap_GetAt(apEGMFilename, reinterpret_cast<Helper62d0*>(&ref)))
        {
            if (apEGTFilename)
            {
                if (!ref.Get()->BSFaceGenModel_GetString())
                    ref.Get()->LoadModelTexture(apEGTFilename);
            }
            return ref.Get();
        }
    }
    else if (apEGTFilename)
    {
        if (reinterpret_cast<FGModelCache*>(BSFaceGenManager::GetFaceGenManager()->m_pModelCache)->BSFaceGenModelMap_GetAt(apEGTFilename, reinterpret_cast<Helper62d0*>(&ref)))
            return ref.Get();
    }

    if (abAllowCreate)
    {
        ref = new Sol;
        if (ref.Get()->BSFaceGenModel_LoadModel(apEGMFilename, apNIFFilename, apTRIFilename, apEGTFilename, aeHairPart, abIsAccessory))
        {
            reinterpret_cast<fnv_0064ffd0::FGModelCache*>(BSFaceGenManager::GetFaceGenManager()->m_pModelCache)->BSFaceGenModelMap_SetAt(apEGMFilename ? apEGMFilename : apEGTFilename, ref.Get());
        }
        else
        {
            ref = 0;
        }
    }

    return ref.Get();
}

struct FUN_00659190_class
{
    void* unk00;
    unsigned int unk04;

    bool __thiscall ActorCause_IsValid();
    unsigned char* __thiscall FaceGenData_Iterator_FaceGenData_GetUnk00();

    FUN_00659190_class* __thiscall DoNothing();
};

// Calls two checks, increments a field by 4, and returns this.
// @fnv 0x00659190
// src: GUESS 0x00659190 (confidence: high)
FUN_00659190_class* __thiscall FUN_00659190_class::DoNothing()
{
    if (!ActorCause_IsValid())
        FUN_00ec7c56();

    do
    {
    } while (0);

    if (unk04 >= *reinterpret_cast<unsigned int*>(FaceGenData_Iterator_FaceGenData_GetUnk00() + 0x10))
        FUN_00ec7c56();

    do
    {
    } while (0);

    unk04 += 4;
    return this;
}

namespace fnv_006518e0 {
struct Cache
{
    virtual ~Cache();
    void PurgeUnusedModels(bool);
};
}  // namespace fnv_006518e0

// Destroys the object, purging unused models from the cache before deleting it and nulling the pointer.
// @fnv 0x006518e0
// pdb: BSFaceGenManager::~BSFaceGenManager | BSFaceGenManager.obj | retail, upstream name already matches, high
BSFaceGenManager::~BSFaceGenManager()
{
    BSFaceGenManager_ClearModelCache();
    if (m_pModelCache)
        m_pModelCache->PurgeUnusedModels(false);
    delete reinterpret_cast<fnv_006518e0::Cache*>(m_pModelCache);
    m_pModelCache = 0;
}
