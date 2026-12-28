#include "../../../include/BSStringT.h"
// fallout_shared/facegen/bsfacegenmodel.cpp: BSFaceGenModel, FaceGenTriData, DelStandIn, FileSizeInfo and more (43 functions)

#include "../../../include/AutoMemHelper.h"
#include "../../../include/BGSQuestObjective.h"
#include "../../../include/BSFaceGenBaseMorphExtraData.h"
#include "../../../include/BSFaceGenModelExtraData.h"
#include "../../../include/BSFadeNode.h"
#include "../../../include/NiFixedString.h"
#include "../../../include/NiColorA.h"
#include "../../../include/GO.h"
#include "../../../include/NiGeometryData.h"
#include "../../../include/NiTriBasedGeom.h"
#include "../../../include/TES.h"

#include "../../../include/NP.h"
#include "../../../include/NiGeometry.h"
#include "../../../include/NiNode.h"
#include "../../../include/StrMem.h"
#include "../../../include/AutoMemContext.h"
#include "../../../include/BSFaceGenManager.h"
#include "../../../include/BSFaceGenModel.h"
#include "../../../include/BSFaceGenMorphData.h"
#include "../../../include/BSFaceGenMorphDataHair.h"
#include "../../../include/BSFaceGenMorphDataHead.h"
#include "../../../include/NiUpdateData.h"

// Unit-specific declarations; shared Ni types come from NiGeometry.h.
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

void* __cdecl operator new[](unsigned int);
void __cdecl operator delete[](void*);
#include "../../../include/MEM_CONTEXT.h"
#include "../../../include/HAIR_PART.h"
template <class T> class FaceGenStringT
{
  public:
    T* pString;
    unsigned short size, capacity;
    const T* String();
    unsigned int Length();
    bool Set(const T*, unsigned int);
};
template <class T> class FaceGenIterator
{
  public:
    T* current;
    void* container;
    T& operator*() const;
    FaceGenIterator operator++(int);
};
template <class T> class FaceGenVector
{
  public:
    void* proxy;
    T* first;
    T* last;
    T* end;
    unsigned int allocator;
    unsigned int state;
    unsigned int size() const;
    T& operator[](unsigned int);
    FaceGenIterator<T> begin();
};
template <class T> class ThreeComponentVector
{
  public:
    T x, y, z;
};
class FaceGenMorphTarget
{
  public:
    float scale;
    FaceGenVector<ThreeComponentVector<short> > kVertexPositionLocal;
};
class FaceGenMorphData
{
  public:
    unsigned int state;
    FaceGenVector<FaceGenMorphTarget> modes[2];
    FaceGenMorphData(const char*);
};
class FaceGenCoordinate
{
  public:
    unsigned int data[8];
    FaceGenIterator<float> operator()(unsigned int, int);
};
class GeometryBufferView
{
  public:
    void* data;
    unsigned int stride;
    unsigned int count;
    GeometryBufferView();
    unsigned int* GetPosition_00717e50();
    void* Modelloader_GetReferencedThis();
    void NiGeometryDataIteratorNiPoint3_Get(unsigned int, NiPoint3&);
    void SetVertex(unsigned int, const NiPoint3&);
};



class FaceGenTriData
{
  public:
    unsigned int data[60];
    FaceGenTriData();
    ~FaceGenTriData();
    unsigned int FffTriFileDataS_numModelVtx();
    unsigned int std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size();
    NiPoint3& GetCheckedElement(unsigned int);
};
class FaceGenGeometryModel
{
  public:
    FaceGenStringT<char> m_kEGMFileName;
    FaceGenMorphData* m_pModelData;
    NiPointer<NiNode> m_spModelRoot;
    NiPointer<NiTriBasedGeom> m_pRenderedNodeEntry;
    NiPoint3* pAdditionalVertices;
    unsigned int m_uiAdditionalVertexCount;
    NiPointer<BSFaceGenMorphData> m_spFaceMorphData;
    int BackgroundTask;
    FaceGenGeometryModel();
};
struct FaceGenTextureFile;
class BSFaceGenTexture
{
  public:
    FaceGenStringT<char> EGTFileName;
    FaceGenTextureFile* m_pTextureData;
    BSFaceGenTexture();
};
void BSFaceGenManager_LockFaceGenAccess();
void BSFaceGenManager_UnlockFaceGenAccess();
bool BSFaceGenManager_LoadEGMData(BSFaceGenModel*);
BSFaceGenBaseMorphExtraData* GetExtraDataIfPresent(NiTriBasedGeom*);
class CloningProcess
{
  public:
    unsigned int state[7];
    CloningProcess(float);
    ~CloningProcess();
};
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    NiNode* LoadFile(const char*, int, bool, bool, bool, bool);
};
class NarrowString
{
  public:
    unsigned int text[7];
    NarrowString(const char*);
    ~NarrowString();
};
extern ModelLoader* g_modelLoader;
extern TES* g_TES;
extern const char* g_apHairPartSuffixes[];
int __cdecl BSstricmp(const char*, const char*);
int Warning(const char*, ...);
int NiTexturingProperty_GetType();
bool fffReadTriFile(const NarrowString&, FaceGenTriData*);
FaceGenTextureFile* BSFaceGenModel_EGTData_Create(const char*);
NiAVObject* BSFaceGenManager_GetFaceGenModelExtraData(NiAVObject*);

// @fnv 0x00659ce0
// src: XBOX_RETAIL_PDB 0x00659ce0
// pdb: BSFaceGenModel::LoadModelMesh | BSFaceGenModel.obj | retail, upstream name already matches, high
// pdb params: apEGMFilename, apNIFFilename, apTRIFilename, aeHairPart, abIsAccessory
// pdb locals: tempMemContext, pn, iobjCount, pobjTemp, iobj, cloneProc, updateData, pmodelData, ivert
bool BSFaceGenModel::LoadModelMesh(const char* apEGMFilename, const char* apNIFFilename, const char* apTRIFilename, HAIR_PART aeHairPart,
                                   bool abIsAccessory)
{
    if (pMeshData || !apEGMFilename)
        return true;
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_FACEGEN_EGM, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 286);
    pMeshData = new FaceGenGeometryModel;
    pMeshData->m_kEGMFileName.Set(apEGMFilename, 0);
    if (apNIFFilename)
    {
        unsigned int count;
        NiAVObject* i;
        unsigned int child;
        NiNode* root = g_modelLoader->LoadFile(apNIFFilename + 7, 0, true, false, true, true);
        if (root)
        {
            CloningProcess cloning(1.0f);
            pMeshData->m_spModelRoot = g_TES->CreateDeepCopySameTextures(root, cloning);
            if (pMeshData->m_spModelRoot)
            {
                child = pMeshData->m_spModelRoot->GetArrayCount();
                for (count = 0; count < child; count++)
                {
                    i = pMeshData->m_spModelRoot->NiNode_GetAt(count);
                    if (i)
                    {
                        switch (aeHairPart)
                        {
                        case HAIR_PART_HAIR_PART_NORMAL:
                            if (child == 1)
                            {
                                ((NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry) = i->IsTriBasedGeometry();
                            }
                            else
                            {
                            case HAIR_PART_HAIR_PART_HAT:
                                if (!BSstricmp(i->GetName(), g_apHairPartSuffixes[aeHairPart]))
                                    ((NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry) = i->IsTriBasedGeometry();
                            }
                            break;
                        default:
                            ((NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry) = i->IsTriBasedGeometry();
                            break;
                        }
                    }
                    if (((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator NiAVObject*())
                        break;
                }
                if (((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator NiAVObject*())
                {
                    if (!abIsAccessory)
                        ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                            ->RemoveProperty(NiTexturingProperty_GetType());
                    ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                        ->RemoveAllControllers();
                    ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                        ->UpdateModelBound();
                    if (((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                            ->GetSkinInstance())
                        ((BGSQuestObjective*)((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry)
                                                  .
                                                  operator->())
                             ->GetSkinInstance())
                            ->SetOwnerQuest(
                                (TESQuest*)(NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry)
                                    .
                                    operator NiAVObject*());
                    ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                        ->SetSortObject(true);
                }
                root->UpdateSceneObject();
                NiUpdateData update(0.0f, false, false);
                root->Update(update);
            }
        }
        else
        {
            Warning("MODELS: Failed to load '%s' in BSFaceGenModel::LoadModelMesh.", apNIFFilename);
            return false;
        }
    }
    if (apTRIFilename)
    {
        FaceGenTriData* i = new FaceGenTriData;
        unsigned int tri;
        if (fffReadTriFile(apTRIFilename, i) &&
            ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())->GetVertexCount() ==
                i->FffTriFileDataS_numModelVtx())
        {
            if (aeHairPart != HAIR_PART_HAIR_PART_NONE)
                ((NiPointer<NiAVObject>&)pMeshData->m_spFaceMorphData) =
                    (NiAVObject*)new BSFaceGenMorphDataHair(i);
            else
            {
                ((NiPointer<NiAVObject>&)pMeshData->m_spFaceMorphData) =
                    (NiAVObject*)new BSFaceGenMorphDataHead(i);
                if (i->std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size() >
                    ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                        ->GetVertexCount())
                {
                    pMeshData->m_uiAdditionalVertexCount =
                        i->std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size() -
                        ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())
                            ->GetVertexCount();
                    pMeshData->pAdditionalVertices = new NiPoint3[pMeshData->m_uiAdditionalVertexCount];
                    for (tri = 0; tri < pMeshData->m_uiAdditionalVertexCount; tri++)
                    {
                        pMeshData->pAdditionalVertices[tri] = NiPoint3(
                            i->GetCheckedElement(i->FffTriFileDataS_numModelVtx() + tri).x, i->GetCheckedElement(i->FffTriFileDataS_numModelVtx() + tri).y,
                            i->GetCheckedElement(i->FffTriFileDataS_numModelVtx() + tri).z);
                    }
                }
            }
        }
        delete i;
    }
    if (pMeshData && ((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator NiAVObject*())
        ((NiTriBasedGeom*)((const NiPointer<NiAVObject>&)pMeshData->m_pRenderedNodeEntry).operator->())->SetDataConsistency(false);
    return true;
}

// @fnv 0x0065c2c0
// src: XBOX_RETAIL_PDB 0x0065c2c0
// pdb: BSFaceGenModel::LoadEGTData | BSFaceGenModel.obj | retail, call graph, high
// pdb locals: tempMemContext
bool BSFaceGenModel::LoadFaceGenTexture()
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_FACEGEN_EGT, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 1336);
    if (!pTextureData)
        return false;
    if (!pTextureData->m_pTextureData)
    {
        if (!pTextureData->EGTFileName.Length())
            return false;
        pTextureData->m_pTextureData = BSFaceGenModel_EGTData_Create(pTextureData->EGTFileName.String());
    }
    return true;
}

// @fnv 0x0065a760
// src: XBOX_RETAIL_PDB 0x0065a760
// pdb: BSFaceGenModel::LoadModelTexture | BSFaceGenModel.obj | retail, call graph, high
// pdb params: apEGTFilename
// pdb locals: tempMemContext
bool BSFaceGenModel::LoadModelTexture(const char* apEGTFilename)
{
    if (pTextureData || !apEGTFilename)
        return true;
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_FACEGEN_EGT, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 448);
    pTextureData = new BSFaceGenTexture;
    pTextureData->EGTFileName.Set(apEGTFilename, 0);
    return true;
}

// Resolves the given object via GetGeomExtraData and returns the result of its vfn_94 virtual call, or null if resolution fails.
// @fnv 0x006530e0
// src: XBOX_DEBUG_PDB 0x006530e0
// pdb params: apGeom
// pdb locals: pextra
NiAVObject* BSFaceGenModel::GetFaceGenModelNode(NiAVObject* apGeom)
{
    NiAVObject* result = BSFaceGenManager_GetFaceGenModelExtraData(apGeom);
    // Preserve the resolver's untyped virtual call at slot 0x94.
    typedef NiAVObject* (__thiscall *ResolveNode)(NiAVObject*);
    return result ? reinterpret_cast<ResolveNode>((*reinterpret_cast<void***>(result))[0x94 / 4])(result) : 0;
}

void* __fastcall ConstructEgtDataFromFile_Class(void* pThis, int, const char* apEGTFilename);

struct EGTData_Dummy
{
    char pad[0x34];
    EGTData_Dummy(const char* apEGTFilename)
    {
        ConstructEgtDataFromFile_Class(this, 0, apEGTFilename);
    }
};

// Allocates a EGTData_Dummy object, constructing it from apEGTFilename, and returns it as a pointer.
// @fnv 0x00659780
// src: XBOX_DEBUG_PDB 0x00659780
// pdb: EGTData::Create | BSFaceGenModel.obj | debug, call graph, high
// pdb params: apEGTFilename
FaceGenTextureFile* __cdecl BSFaceGenModel_EGTData_Create(const char* apEGTFilename)
{
    return (FaceGenTextureFile*)new EGTData_Dummy(apEGTFilename);
}

void __fastcall BSFaceGenModel_Class(void*);

#include "../../../include/NiMemObject.h"

struct NiRefObject_thiscall
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSFaceGenModel_Class on this, frees this with NiMemObject::operator delete when flags has bit 1 set, and returns this.
// @fnv 0x00659b20
// src: EXE 0x00659b20
// pdb: BSFaceGenModel::`scalar deleting destructor' | BSFaceGenModel.obj | retail, vtable slot, high
void* NiRefObject_thiscall::ScalarDeletingDestructor(unsigned int flags)
{
    BSFaceGenModel_Class(this);
    if (flags & 1)
        NiMemObject::operator delete(this, 0x10);
    return this;
}

struct LoadModel_Class : public BSFaceGenModel
{
    bool BSFaceGenModel_LoadModel(char*, char*, char*, char*, int, bool);
};

bool __cdecl BSFaceGenManager_GetUseFaceGenHeads(void);

// @fnv 0x00659c70
// src: XBOX_RETAIL_PDB 0x00659c70
// pdb: BSFaceGenModel::LoadModel | BSFaceGenModel.obj | retail, upstream name already matches, high
// pdb params: apEGMFilename, apNIFFilename, apTRIFilename, apEGTFilename, aeHairPart, abIsAccessory
// pdb locals: breturn
bool LoadModel_Class::BSFaceGenModel_LoadModel(char* apEGMFilename, char* apNIFFilename, char* apTRIFilename,
                                      char* apEGTFilename, int aeHairPart, bool abIsAccessory)
{
    bool breturn = false;
    if (!BSFaceGenManager_GetUseFaceGenHeads())
        return false;
    breturn |=
        LoadModelMesh(apEGMFilename, apNIFFilename, apTRIFilename, static_cast<HAIR_PART>(aeHairPart), abIsAccessory);
    breturn |= LoadModelTexture(apEGTFilename);
    return breturn;
}

struct StatisticalEntry;
class StatisticalArray
{
  public:
    unsigned int GetCountOf56ByteElements();
    StatisticalEntry* GetElementChecked(unsigned int);
};

// @fnv 0x0065a5a0
// src: XBOX_DEBUG_PDB 0x0065a5a0
// pdb: FffTriFileDataS::numModelVtx | BSFaceGenModel.obj | debug, call graph, high
// pdb locals: numVtx, xx
unsigned int FaceGenTriData::FffTriFileDataS_numModelVtx()
{
    unsigned int uiMinValue = std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size();
    for (unsigned int uiIndex = 0; uiIndex < ((StatisticalArray*)((char*)this + 0xd8))->GetCountOf56ByteElements(); ++uiIndex)
    {
        if (*(unsigned int*)((char*)((StatisticalArray*)((char*)this + 0xd8))->GetElementChecked(uiIndex) + 0x1c) <
            uiMinValue)
        {
            uiMinValue =
                *(unsigned int*)((char*)((StatisticalArray*)((char*)this + 0xd8))->GetElementChecked(uiIndex) + 0x1c);
        }
    }
    return uiMinValue;
}

struct FourComponentFloatVector;
struct NiAdditionalGeometryData;
struct NiBound;
struct NiCullingProcess;
struct NiObject;
struct NiPoint2;
struct NiPropertyState;
struct NiRenderer;
struct NiShader;
struct NiStream;


// Forwards eConsistency to the model data consistency setter.
// @fnv 0x0065a620
// src: XBOX_DEBUG_PDB 0x0065a620
// pdb: NiGeometry::SetConsistency | BSFaceGenModel.obj | debug, object-file gap fill, medium
// pdb params: eConsistency
void NiGeometry::SetDataConsistency(int eConsistency)
{
    m_spModelData->SetDataConsistency(eConsistency);
}

struct std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float
{
    int a[6];
    ~std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float();
};
struct std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int
{
    int a[6];
    ~std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int();
};
struct std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float
{
    int a[6];
    ~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float();
};
struct std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS
{
    int a[6];
    ~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS();
};
struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS
{
    int a[6];
    ~std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS();
};
struct std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS
{
    int a[6];
    ~std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS();
};
struct DestroyVector56Byte_Class
{
    int a[6];
    ~DestroyVector56Byte_Class();
};

void __fastcall std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View(void*);
void __fastcall vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class(void*);
void __fastcall vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float(void*);
void __fastcall vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS(void*);
void __fastcall vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class(void*);
void __fastcall vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class(void*);
void __fastcall DestroyVector56Byte_Class_0065cbd0(void*);

struct DestroyTriFileData_Class
{
    std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float m0;
    std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float m1;
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int m2;
    std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float m3;
    std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float m4;
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int m5;
    std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS m6;
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS m7;
    std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS m8;
    DestroyVector56Byte_Class m9;
    ~DestroyTriFileData_Class();
};

// @fnv 0x0065a680
// src: GUESS 0x0065a680 (confidence: low)
// pdb: BSFaceGenModelMeshData::BSFaceGenModelMeshData | BSFaceGenModel.obj | retail, object-file run extension, low
// pdb note: debug build links it to FffTriFileDataS::~FffTriFileDataS
DestroyTriFileData_Class::~DestroyTriFileData_Class()
{}

std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float::~std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float()
{
    std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View(this);
}
std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int::~std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int()
{
    vector_FutVect4TC_int_std_allocator_FutVect4TC_int_Class(this);
}
std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float::~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float()
{
    vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float(this);
}
std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS::~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS()
{
    vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS(this);
}
std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS::~std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS()
{
    vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_Class(this);
}
std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS::~std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS()
{
    vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_Class(this);
}
DestroyVector56Byte_Class::~DestroyVector56Byte_Class()
{
    DestroyVector56Byte_Class_0065cbd0(this);
}

extern NiFixedString* g_pFaceGenModelExtraDataTag;

// Allocates the interned "FMD" name and stores it in g_pFaceGenModelExtraDataTag.
// @fnv 0x0065c570
// src: XBOX_RETAIL_PDB 0x0065c570
// pdb: BSFaceGenModelExtraData::InitSDM | BSFaceGenModel.obj | retail, call graph, high
void __cdecl BSFaceGenModelExtraData_InitSDM()
{
    g_pFaceGenModelExtraDataTag = ::new NiFixedString("FMD");
}

struct _Elem12
{
    int a, b, c;
};

struct _Vec12
{
    int pad0, pad1, pad2;
    _Elem12* _Myfirst;
    _Elem12* _Mylast;
};

// @fnv 0x0065c700
// src: XBOX_DEBUG_PDB 0x0065c700
// pdb: std::vector<FR2Vect3TC<float>,std::allocator<FR2Vect3TC<float> > >::~vector<FR2Vect3TC<float>,std::allocator<FR2Vect3TC<float> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
unsigned int __fastcall std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size(const _Vec12* pVec)
{
    return pVec->_Mylast - pVec->_Myfirst;
}

void __cdecl InvalidParameterNoInfoS_00ec7c56();

// Bounds-checks _Pos against vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float() and returns the NiPoint3 element at that index from the array at data[3].
// @fnv 0x0065c720
// src: GUESS 0x0065c720 (confidence: medium)
// pdb: std::vector<FR2Vect3TC<float>,std::allocator<FR2Vect3TC<float> > >::operator[] | BSFaceGenModel.obj | debug, call graph, medium
// pdb params: _Pos
NiPoint3& FaceGenTriData::GetCheckedElement(unsigned int uiIndex)
{
    if (uiIndex >= std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_size())
    {
        InvalidParameterNoInfoS_00ec7c56();
    }
    do
    {
    } while (0);
    return reinterpret_cast<NiPoint3*>(data[3])[uiIndex];
}

extern unsigned int g_uiSharedDword;
struct ConstructPointArray_Class
{
    char p[0x18];
    ConstructPointArray_Class();
    ~ConstructPointArray_Class();
};
struct std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View
{
    char p[0x18];
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View();
    ~std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View();
};
struct std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View
{
    char p[0x18];
    std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View();
    ~std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View();
};
struct std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View
{
    char p[0x18];
    std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View();
    ~std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View();
};
struct std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View
{
    char p[0x18];
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View();
    ~std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View();
};
struct std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View
{
    char p[0x18];
    std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View();
    ~std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View();
};
struct std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS
{
    char p[0x18];
    std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS();
};
struct FffTriFileDataS
{
    ConstructPointArray_Class m0;
    ConstructPointArray_Class m1;
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View m2;
    std_vector_FR2Vect2TC_float_std_allocator_FR2Vect2TC_float_View m3;
    ConstructPointArray_Class m4;
    std_vector_FutVect4TC_int_std_allocator_FutVect4TC_int_View m5;
    std_vector_FffTriVtxLabelS_std_allocator_FffTriVtxLabelS_View m6;
    std_vector_FffTriSurfLabelS_std_allocator_FffTriSurfLabelS_View m7;
    std_vector_FffTriDiffMorphS_std_allocator_FffTriDiffMorphS_View m8;
    std_vector_FffTriStatMorphS_std_allocator_FffTriStatMorphS m9;
    FffTriFileDataS();
};
// Default constructor for FffTriFileDataS that initializes its member subobjects.
// @fnv 0x0065a4c0
// src: XBOX_DEBUG_PDB 0x0065a4c0
// pdb: FffTriFileDataS::FffTriFileDataS | BSFaceGenModel.obj | debug, call graph, high
FffTriFileDataS::FffTriFileDataS()
{}

struct ApplyCoordinateToNewMesh_Class : public BSFaceGenModel
{
    bool BSFaceGenModel_ApplyCoordinateToNewMesh(void*, void*);
};

struct CloneTriBasedGeom_h
{
    bool CloneTriBasedGeom(void*);
};
struct ImageSpaceManager_h
{
    NiTriBasedGeom* Modelloader_GetReferencedThis();
};

// @fnv 0x0065a910
// src: XBOX_RETAIL_PDB 0x0065a910
// pdb: BSFaceGenModel::ApplyCoordinateToNewMesh | BSFaceGenModel.obj | retail, upstream name already matches, high
// pdb params: apCoord, aspReturnMesh
bool ApplyCoordinateToNewMesh_Class::BSFaceGenModel_ApplyCoordinateToNewMesh(void* apCoord, void* aspReturnMesh)
{
    if (!apCoord)
        return false;
    if (!((CloneTriBasedGeom_h*)this)->CloneTriBasedGeom(aspReturnMesh))
        return false;
    if (!ApplyFaceGenMorphs((FaceGenCoordinate*)apCoord, ((ImageSpaceManager_h*)aspReturnMesh)->Modelloader_GetReferencedThis(), true))
    {
        *(NP*)aspReturnMesh = (void*)0;
        return false;
    }
    return true;
}

struct EBase
{
    virtual void Unk00();
    ~EBase();
};
struct DeleteModelMeshData_Class
{
    ~DeleteModelMeshData_Class();
};
struct DeleteModelTextureData_Class
{
    ~DeleteModelTextureData_Class();
};
struct BSFaceGenModel_Class : EBase
{
    int pad;
    DeleteModelMeshData_Class* m_pGeometryModel;
    DeleteModelTextureData_Class* m_kTextureSlots;
    virtual ~BSFaceGenModel_Class();
};
// @fnv 0x00659b50
// src: XBOX_DEBUG_PDB 0x00659b50
// pdb: BSFaceGenModel::~BSFaceGenModel | BSFaceGenModel.obj | debug, call graph, medium
BSFaceGenModel_Class::~BSFaceGenModel_Class()
{
    if (m_pGeometryModel)
        delete m_pGeometryModel;
    if (m_kTextureSlots)
        delete m_kTextureSlots;
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void MenuTopic_Class();
};
struct DelStandIn
{
    void* DeleteTriFileData(unsigned int flags);
};
// Calls the destructor on this, then frees this via Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0065a650
// src: GUESS 0x0065a650 (confidence: medium)
// pdb: FffTriFileDataS::`scalar deleting destructor' | BSFaceGenModel.obj | debug, object-file gap fill, medium
void* DelStandIn::DeleteTriFileData(unsigned int flags)
{
    ((DtorStandIn*)this)->MenuTopic_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

// @fnv 0x00657bc0
// src: GUESS 0x00657bc0 (confidence: low)
int __fastcall size_00657bc0(int param_1)
{
    return (*(int*)(param_1 + 0x10) - *(int*)(param_1 + 0xc)) / 6;
}

struct NiObject_GlobalObject
{
};
extern NiObject_GlobalObject BSFaceGenModelExtraData_ms_RTTI;

struct BSFaceGenModelExtraData_View
{
    NiObject_GlobalObject* __thiscall GetGlobalObject();
};

// @fnv 0x0065bee0
// src: XBOX_DEBUG_PDB 0x0065bee0
// pdb: BSFaceGenModelExtraData::GetModel | BSFaceGenModel.obj | debug, object-file gap fill, medium
NiObject_GlobalObject* __thiscall BSFaceGenModelExtraData_View::GetGlobalObject()
{
    return &BSFaceGenModelExtraData_ms_RTTI;
}

struct ConstructModeVector_Class
{
    unsigned int uiNumMorphs;
    unsigned int m_uiScaleCount;
    float* pScales;
    void* pFirst;
    void* pLast;
    void* pEnd;
    ConstructModeVector_Class();
    ~ConstructModeVector_Class();
};
void __cdecl fffReadEgmFile(const NarrowString& fname, void* basisKey, void* symm, void* asym);
struct ConstructEgmData_Class
{
    unsigned int m_uiScaleCount;
    ConstructModeVector_Class kMorphs[2];
    ConstructEgmData_Class(const char* apcPath);
};

// Constructs a name from apcPath and passes it with this and both kMorphs entries to fffReadEgmFile.
// @fnv 0x00659560
// src: GUESS 0x00659560 (confidence: high)
ConstructEgmData_Class::ConstructEgmData_Class(const char* apcPath)
{
    NarrowString kName(apcPath);
    fffReadEgmFile(kName, this, &kMorphs[0], &kMorphs[1]);
}

struct BSFaceGenModelMeshData
{
    StrMem m_kEGMFileName;
    FaceGenMorphData* m_pModelData;
    GO m_spModelRoot;
    GO m_pRenderedNodeEntry;
    NiPoint3* pAdditionalVertices;
    unsigned int m_uiAdditionalVertexCount;
    GO m_spFaceMorphData;
    int BackgroundTask;
    BSFaceGenModelMeshData();
};

// @fnv 0x00659800
// src: XBOX_DEBUG_PDB 0x00659800
// pdb: BSFaceGenModelMeshData::BSFaceGenModelMeshData | BSFaceGenModel.obj | debug, call graph, high
BSFaceGenModelMeshData::BSFaceGenModelMeshData() : m_spModelRoot(0), m_pRenderedNodeEntry(0), m_spFaceMorphData(0)
{
    m_pModelData = 0;
    m_pRenderedNodeEntry = (void*)0;
    m_spModelRoot = (void*)0;
    m_spFaceMorphData = (void*)0;
    pAdditionalVertices = 0;
    m_uiAdditionalVertexCount = 0;
    BackgroundTask = 0;
}

namespace fnv_DestroyModelMeshData {


struct DeleteEgmData_Class
{
    ~DeleteEgmData_Class();
};
struct DestroyModelMeshData_Class
{
    BSStringT<char> m_kEGMFileName;
    DeleteEgmData_Class* m_pModelData;
    GO m_spModelRoot;
    GO m_pRenderedNodeEntry;
    NiPoint3* pAdditionalVertices;
    unsigned int m_uiAdditionalVertexCount;
    GO m_spFaceMorphData;
    int BackgroundTask;
    ~DestroyModelMeshData_Class();
};

// @fnv 0x006598d0
// src: GUESS 0x006598d0 (confidence: medium)
DestroyModelMeshData_Class::~DestroyModelMeshData_Class()
{
    m_pRenderedNodeEntry = (void*)0;
    m_spModelRoot = (void*)0;
    m_spFaceMorphData = (void*)0;
    if (pAdditionalVertices)
        delete pAdditionalVertices;
    if (m_pModelData)
        delete m_pModelData;
}
}  // namespace fnv_DestroyModelMeshData


struct FaceGenTextureFile
{
    ~FaceGenTextureFile();
};
struct DestroyModelTextureData_Class
{
    BSStringT<char> strName;
    FaceGenTextureFile* m_pTextureData;
    ~DestroyModelTextureData_Class();
};

// @fnv 0x00659a20
// src: GUESS 0x00659a20 (confidence: medium)
DestroyModelTextureData_Class::~DestroyModelTextureData_Class()
{
    if (m_pTextureData)
        delete m_pTextureData;
}

int __cdecl strcpy_s(char*, unsigned int, const char*);
int __cdecl strcat_s(char*, unsigned int, const char*);
char* __cdecl strrchr_0040ab30(char*, int);
struct ForceLoadModelTexture_Class : public BSFaceGenModel
{
    const char* GetFloatValue();
    void BSFaceGenModel_ForceLoadModelTexture();
};

// @fnv 0x0065a840
// src: XBOX_RETAIL_PDB 0x0065a840
// pdb: BSFaceGenModel::ForceLoadModelTexture | BSFaceGenModel.obj | retail, string-set bridge, high
// pdb locals: pegmfile, pext, pegtfile
void ForceLoadModelTexture_Class::BSFaceGenModel_ForceLoadModelTexture()
{
    if (!pTextureData)
    {
        const char* pegmfile = GetFloatValue();
        if (pegmfile)
        {
            char pegtfile[260];
            strcpy_s(pegtfile, 260, pegmfile);
            char* pExtension = strrchr_0040ab30(pegtfile, '.');
            if (pExtension)
            {
                *pExtension = 0;
                strcat_s(pegtfile, 260, ".egt");
                LoadModelTexture(pegtfile);
                LoadFaceGenTexture();
            }
        }
    }
}

namespace fnv_EnsureMorphData {
struct EnsureMorphData_Class : public BSFaceGenModel
{
    bool EnsureMorphData();
};

struct S7010
{
    unsigned int Length();
};
int __fastcall Modelloader_GetReferencedThis(int*);
struct ConstructModeVector_Class
{
    unsigned int uiNumMorphs;
    unsigned int m_uiScaleCount;
    float* pScales;
    void* pFirst;
    void* pLast;
    void* pEnd;
    ConstructModeVector_Class();
};
struct ConstructEgmData_Class
{
    unsigned int m_uiScaleCount;
    ConstructModeVector_Class kMorphs[2];
    ConstructEgmData_Class(const char*);
};

// @fnv 0x0065bf80
// pdb: BSFaceGenModel::CreateNewMesh | BSFaceGenModel.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenModel::LoadEGMData
// pdb params: aspReturnMesh
// pdb locals: spskinPartition, spTempObject, pmorphBase, spdata, pskin, spTempSkinObject
bool EnsureMorphData_Class::EnsureMorphData()
{
    AutoMemHelper tempMemContext(
        0x38, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\FaceGen\\BSFaceGenModel.cpp", 0x4f0);
    if (!pMeshData)
        return false;
    if (!*(ConstructEgmData_Class**)((char*)pMeshData + 8))
    {
        if (!((S7010*)pMeshData)->Length())
            return false;
        *(ConstructEgmData_Class**)((char*)pMeshData + 8) =
            new ConstructEgmData_Class((const char*)Modelloader_GetReferencedThis((int*)pMeshData));
    }
    return true;
}
}  // namespace fnv_EnsureMorphData

int __fastcall size_00657bc0(FaceGenVector<ThreeComponentVector<short> >* pDeltas);
struct GetEGMDataSize_Class : public BSFaceGenModel
{
    unsigned int GetEGMSize();
};

// Sums the size of the EGM data: base struct plus per-morph list and delta sizes for both morph lists, returning the total.
// @fnv 0x0065c110
// src: XBOX_DEBUG_PDB 0x0065c110
// pdb: BSFaceGenModel::GetEGMDataSize | BSFaceGenModel.obj | debug, call graph (shared callers), high
// pdb locals: cnt2, size, cnt
unsigned int GetEGMDataSize_Class::GetEGMSize()
{
    unsigned int uiSize = 0;
    unsigned int i;
    unsigned int j;
    if (pMeshData && pMeshData->m_pModelData)
    {
        uiSize = sizeof(FaceGenMorphData);
        for (i = 0; i < 2; i++)
        {
            uiSize += pMeshData->m_pModelData->modes[i].size() * 0x18;
            for (j = 0; j < pMeshData->m_pModelData->modes[i].size(); j++)
                uiSize += size_00657bc0(&pMeshData->m_pModelData->modes[i][j].kVertexPositionLocal) * 6;
        }
    }
    return uiSize;
}

struct FileSizeInfo
{
    enum ErrorCode
    {
        BSSF_OK = 0
    };
    enum AccessMode
    {
        AM_READ = 0
    };
    enum OpenMode
    {
        OM_NONE = 0
    };
    ErrorCode m_eErrorCode;
    AccessMode m_eAccessMode;
    OpenMode m_eOpenMode;
    bool bSynchronousNoBuffer;
    bool bIsOpen;
    void* hFile;
    FileSizeInfo(const char* apName, AccessMode aeAccessMode, OpenMode aeOpenMode, bool abAllowAsync);
    ~FileSizeInfo();
    ErrorCode Modelloader_GetReferencedThis();
    ErrorCode BSSystemFile_GetSize(unsigned __int64& auiSize);
    static ErrorCode GetFileSize(const char* apcPath, unsigned __int64& auiSize);
};

// Opens the file at apcPath for reading, queries its size into auiSize, and returns the error code; sets auiSize to 0 if opening fails.
// @fnv 0x0065c1f0
FileSizeInfo::ErrorCode FileSizeInfo::GetFileSize(const char* apcPath, unsigned __int64& auiSize)
{
    FileSizeInfo::ErrorCode eError;
    FileSizeInfo File(apcPath, AM_READ, OM_NONE, false);
    eError = File.Modelloader_GetReferencedThis();
    if (eError == BSSF_OK)
        eError = File.BSSystemFile_GetSize(auiSize);
    else
        auiSize = 0;
    return eError;
}

namespace fnv_KillTextureData {

struct FaceGenTextureFile
{
    ~FaceGenTextureFile();
};
struct DeleteModelTextureData_Class
{
    BSStringT<char> strName;
    FaceGenTextureFile* m_pTextureData;
    ~DeleteModelTextureData_Class();
};
struct KillTextureData_Class : public BSFaceGenModel
{
    void BSFaceGenModel_KillTextureData();
};

// @fnv 0x0065c400
// src: XBOX_RETAIL_PDB 0x0065c400
// pdb: BSFaceGenModel::KillTextureData | BSFaceGenModel.obj | retail, upstream name already matches, high
void KillTextureData_Class::BSFaceGenModel_KillTextureData()
{
    if (pTextureData)
    {
        delete ((DeleteModelTextureData_Class*)pTextureData)->m_pTextureData;
        ((DeleteModelTextureData_Class*)pTextureData)->m_pTextureData = 0;
        delete (DeleteModelTextureData_Class*)pTextureData;
        pTextureData = 0;
    }
}
}  // namespace fnv_KillTextureData

struct GetCount_Class
{
    int GetCount();
};

// @fnv 0x00657c00
int GetCount_Class::GetCount()
{
    return (*(int*)((char*)this + 0x10) - *(int*)((char*)this + 0xc)) / 0x1c;
}

struct DeleteModelMeshData_Class_00659c10
{
    void __thiscall DestroyModelMeshData_Class();
    void* __thiscall DeleteModelMeshData_Class(unsigned int flags);
};
void __cdecl _Deallocate(void*);

// Calls DestroyModelMeshData_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00659c10
// src: GUESS 0x00659c10 (confidence: high)
// pdb: BSFaceGenModelMeshData::`scalar deleting destructor' | BSFaceGenModel.obj | debug, object-file gap fill, medium
void* __thiscall DeleteModelMeshData_Class_00659c10::DeleteModelMeshData_Class(unsigned int flags)
{
    DestroyModelMeshData_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern "C" void __cdecl _delete(void*, unsigned int);


// Calls BSFaceGenModelExtraData_Destruct, frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x0065bef0
// src: EXE 0x0065bef0
// pdb: BSFaceGenModelExtraData::`scalar deleting destructor' | BSFaceGenModel.obj | debug, object-file gap fill, medium
void* BSFaceGenModelExtraData::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSFaceGenModelExtraData_Destruct();
    if (flags & 1)
        _delete(this, 0x10);
    return this;
}

namespace fnv_GetMorphEntry {
struct EGMMorphList
{
    char _pad[12];
    int _base;
    unsigned int GetCount();
    int GetMorphEntry(unsigned int);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
// Bounds-checks idx against the morph count, then returns the address of the entry at idx (stride 0x1c) from _base.
// @fnv 0x00657c20
// pdb: std::vector<FffModeGS,std::allocator<FffModeGS> >::operator[] | BSFaceGenManager.obj | debug, call graph (shared callers), medium
// pdb params: _Pos
int EGMMorphList::GetMorphEntry(unsigned int idx)
{
    if (idx >= GetCount())
        InvalidParameterNoInfoS_00ec7c56();
    do
    {
    } while (0);
    return idx * 0x1c + _base;
}
}  // namespace fnv_GetMorphEntry

void __cdecl _Deallocate(void*);
struct DeleteEgmData_Unk
{
    void DestroyEgtData_Class();
    void* DeleteEgmData_Class(unsigned int);
};
// Calls DestroyEgtData_Class, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006599d0
// src: GUESS 0x006599d0 (confidence: medium)
// pdb: EGMData::`scalar deleting destructor' | BSFaceGenModel.obj | debug, object-file run extension, low
void* DeleteEgmData_Unk::DeleteEgmData_Class(unsigned int flags)
{
    DestroyEgtData_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_BSFaceGenModelTextureData {

struct BSFaceGenModelTextureData : StrMem
{
    int _8;
    BSFaceGenModelTextureData();
};
// Initializes the _8 member to 0 after the base StrMem constructor runs.
// @fnv 0x00659a00
// src: XBOX_DEBUG_PDB 0x00659a00
// pdb: BSFaceGenModelTextureData::BSFaceGenModelTextureData | BSFaceGenModel.obj | debug, call graph, medium
BSFaceGenModelTextureData::BSFaceGenModelTextureData()
{
    _8 = 0;
}
}  // namespace fnv_BSFaceGenModelTextureData

extern NiFixedString* g_pFaceGenModelExtraDataTag;

// Calls NiFixedString_ScalarDtor_004b9900(1) on g_pFaceGenModelExtraDataTag if it is non-null, then sets g_pFaceGenModelExtraDataTag to null.
// @fnv 0x0065c5f0
// src: GUESS 0x0065c5f0 (confidence: medium)
// pdb: std::_Allocate<FR2Vect3TC<short> > | BSFaceGenModel.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenModelExtraData::KillSDM
// pdb params: _Count, __formal
// pdb locals: _Ptr
void DeleteGlobalFixedString()
{
    NiFixedString* pName;
    {
        NiFixedString* pInnerName = g_pFaceGenModelExtraDataTag;
        pName = pInnerName;
        {
            void* iRes;
            if (pName)
                iRes = pName->NiFixedString_ScalarDtor(1);
            else
                iRes = 0;
        }
    }
    g_pFaceGenModelExtraDataTag = 0;
}

namespace fnv_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float {
extern int g_uiSharedDword;
struct ClearIteratorBase_Class
{
    ~ClearIteratorBase_Class();
};
struct std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View : ClearIteratorBase_Class
{
    void TidyVector12Byte_Class();
    ~std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View();
};
// @fnv 0x0065c6a0
// src: XBOX_DEBUG_PDB 0x0065c6a0
// pdb: std::vector<FR2Vect3TC<float>,std::allocator<FR2Vect3TC<float> > >::vector<FR2Vect3TC<float>,std::allocator<FR2Vect3TC<float> > > | BSFaceGenModel.obj | debug, object-file gap fill, medium
std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View::~std_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float_View()
{
    TidyVector12Byte_Class();
}
}  // namespace fnv_vector_FR2Vect3TC_float_std_allocator_FR2Vect3TC_float

void __cdecl TESFile_FreeDecompressedBuffer(void*);

struct DeleteEgtData_Class
{
    void DestroyEgtModeSets();
    void* DeleteEgtData(unsigned int flags);
};

// Calls DestroyEgtModeSets, then if bit 0 of flags is set calls FreeDecompressedBuffer on this, and returns this.
// @fnv 0x00659ab0
// src: GUESS 0x00659ab0 (confidence: medium)
// pdb: EGTData::`scalar deleting destructor' | BSFaceGenModel.obj | debug, call graph, medium
void* DeleteEgtData_Class::DeleteEgtData(unsigned int flags)
{
    DestroyEgtModeSets();
    if (flags & 1)
        TESFile_FreeDecompressedBuffer(this);
    return this;
}

// @fnv 0x0065bf20
// src: XBOX_RETAIL_PDB 0x0065bf20
// pdb: BSFaceGenModelExtraData::~BSFaceGenModelExtraData | BSFaceGenModel.obj | retail, upstream name already matches, high
BSFaceGenModelExtraData::~BSFaceGenModelExtraData()
{}

struct HasPendingData_Inner
{
    int unk00;
    int unk04;
    DeleteEgmData_Unk* unk08;
    int GetObjectReference();
};

struct HasPendingData_Class
{
    int unk00;
    int unk04;
    HasPendingData_Inner* unk08;
    bool HasPendingData();
};

// @fnv 0x0065c090
// src: GUESS 0x0065c090 (confidence: low)
// pdb: BSFaceGenModelExtraData::KillSDM | BSFaceGenModel.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSFaceGenModel::UnloadEGMData
bool HasPendingData_Class::HasPendingData()
{
    if (unk08 && unk08->unk08)
    {
        if (!unk08->GetObjectReference())
        {
            DeleteEgmData_Unk* pCopy = unk08->unk08;
            DeleteEgmData_Unk* p = pCopy;
            p ? p->DeleteEgmData_Class(1) : 0;
            unk08->unk08 = 0;
        }
        else
        {
            return false;
        }
    }
    return true;
}

extern int BSFaceGenModel_vtable;
class NiRefObject_Class
{
  public:
    void* m_vt;
    int m_iWordAt04;
    NiRefObject_Class();
};
class BSFaceGenModel_View : public NiRefObject_Class
{
  public:
    int m_8;
    int m_iThirdValue;
    BSFaceGenModel_View();
};
// Initializes the vtable pointer to BSFaceGenModel_vtable and zeroes the two integer members.
// @fnv 0x00659ae0
// src: XBOX_DEBUG_PDB 0x00659ae0
// pdb: BSFaceGenModel::BSFaceGenModel | BSFaceGenModel.obj | debug, object-file gap fill, medium
BSFaceGenModel_View::BSFaceGenModel_View()
{
    m_vt = &BSFaceGenModel_vtable;
    m_8 = 0;
    m_iThirdValue = 0;
}

struct ApplyCoordinateToExistingMesh_Class : BSFaceGenModel
{
    bool ApplyMorphs(FaceGenCoordinate* apCoord, NiTriBasedGeom* apMesh, bool abForceBaseMorph);
};

// Applies face-gen morph data to apGeometry vertices using apCoordinate weights, updating positions and additional geometry data in place.
// @fnv 0x0065a970
// src: XBOX_RETAIL_PDB 0x0065a970
// pdb: BSFaceGenModel::ApplyCoordinateToExistingMesh | BSFaceGenModel.obj | retail, call graph (shared callers), high
// pdb params: apCoord, apMesh, abForceBaseMorph
// pdb locals: pskinInstance, pexDestPos, basisVect, pexDestBase, psrc, pdestPos, pextraBase, ibasisSize, ivbstride, pdestBase, fcoeff, brefresh, uipartitionCount, bdbuffered, ppartitions, iter, iverts, pmd, isymm, ibasis, pskinPartition, vcoeff, xbsrcVect, ppartition ...
bool ApplyCoordinateToExistingMesh_Class::ApplyMorphs(FaceGenCoordinate* apCoord, NiTriBasedGeom* apMesh, bool abForceBaseMorph)
{
    if (!pMeshData)
        return false;
    if (!apCoord)
        apCoord = reinterpret_cast<FaceGenCoordinate*>(BSFaceGenManager::GetFaceGenCoordinates());
    if (!apCoord)
        return false;

    BSFaceGenManager_LockFaceGenAccess();
    if (!BSFaceGenManager_LoadEGMData(this))
    {
        if (!pMeshData->m_pModelData)
        {
            if (!pMeshData->m_kEGMFileName.Length())
            {
                BSFaceGenManager_UnlockFaceGenAccess();
                return false;
            }
            pMeshData->m_pModelData = new FaceGenMorphData(pMeshData->m_kEGMFileName.String());
        }
        if (!pMeshData->m_pModelData)
        {
            BSFaceGenManager_UnlockFaceGenAccess();
            return false;
        }
    }

    unsigned int uiNumAdditionalVal = 0;
    NiPoint3* pAdditional = 0;
    NiPoint3* pVerticesCount = 0;
    NiPoint3* pThePositions = 0;
    BSFaceGenBaseMorphExtraData* pLastMorphExtra = GetExtraDataIfPresent(apMesh);
    NiPoint3* pExtraVerticesTmp = pLastMorphExtra ? pLastMorphExtra->GetVertices() : 0;
    NiPoint3* pExtra = 0;
    bool bPackedResult = false;
    GeometryBufferView kIteratorNum;
    if (apMesh)
    {
        NiGeometryData* pData = apMesh->GetModelData();
        if (pData && pData->HasAdditionalGeometryData(1))
        {
            pData->NiGeometryData_GetVerticesIterator(kIteratorNum);
            uiNumAdditionalVal = *kIteratorNum.GetPosition_00717e50();
            pVerticesCount = (NiPoint3*)kIteratorNum.Modelloader_GetReferencedThis();
        }
    }

    unsigned int uiNumVertices;
    if (pVerticesCount)
    {
        uiNumVertices = apMesh->GetVertexCount();
    }
    else
    {
        BSFaceGenManager_UnlockFaceGenAccess();
        return false;
    }

    unsigned int uiMorphCountVal;
    for (unsigned int uiMode = 0; uiMode < 2; uiMode++)
    {
        uiMorphCountVal = pMeshData->m_pModelData->modes[uiMode].size();
        for (unsigned int i = 0; i < uiMorphCountVal; i++)
        {
            if (pMeshData->m_pModelData->modes[uiMode][i].kVertexPositionLocal.size() < uiNumVertices)
                uiNumVertices = pMeshData->m_pModelData->modes[uiMode][i].kVertexPositionLocal.size();
        }
    }

    float fWeightCur = 0.0f;
    for (unsigned int uiMode = 0; uiMode < 2; uiMode++)
    {
        uiMorphCountVal = pMeshData->m_pModelData->modes[uiMode].size();
        for (unsigned int i = 0; i < uiMorphCountVal; i++)
        {
            fWeightCur = *apCoord[uiMode](i, 0) * pMeshData->m_pModelData->modes[uiMode][i].scale;
            if (fWeightCur == 0.0 && !abForceBaseMorph)
                continue;

            pThePositions = pVerticesCount;
            pExtra = pExtraVerticesTmp;
            FaceGenIterator<ThreeComponentVector<short> > kDelta;
            kDelta = pMeshData->m_pModelData->modes[uiMode][i].kVertexPositionLocal.begin();
            unsigned int j;
            for (j = 0; j + 3 < uiNumVertices; j += 4)
            {
                NiPoint3 kP0;
                NiPoint3 kP1New;
                NiPoint3 kP2Tmp;
                NiPoint3 kP3Tmp;
                if (pExtra)
                {
                    kP0 = pExtra[0];
                    kP1New = pExtra[1];
                    kP2Tmp = pExtra[2];
                    kP3Tmp = pExtra[3];
                }
                else
                {
                    kIteratorNum.NiGeometryDataIteratorNiPoint3_Get(j, kP0);
                    kIteratorNum.NiGeometryDataIteratorNiPoint3_Get(j + 1, kP1New);
                    kIteratorNum.NiGeometryDataIteratorNiPoint3_Get(j + 2, kP2Tmp);
                    kIteratorNum.NiGeometryDataIteratorNiPoint3_Get(j + 3, kP3Tmp);
                }
                ThreeComponentVector<short> kD0Tmp = *kDelta;
                kDelta++;
                ThreeComponentVector<short> kD1Cur = *kDelta;
                kDelta++;
                ThreeComponentVector<short> kD2 = *kDelta;
                kDelta++;
                ThreeComponentVector<short> kD3 = *kDelta;
                kDelta++;

                kP0.x += kD0Tmp.x * fWeightCur;
                kP0.y += kD0Tmp.y * fWeightCur;
                kP0.z += kD0Tmp.z * fWeightCur;
                kP1New.x += kD1Cur.x * fWeightCur;
                kP1New.y += kD1Cur.y * fWeightCur;
                kP1New.z += kD1Cur.z * fWeightCur;
                kP2Tmp.x += kD2.x * fWeightCur;
                kP2Tmp.y += kD2.y * fWeightCur;
                kP2Tmp.z += kD2.z * fWeightCur;
                kP3Tmp.x += kD3.x * fWeightCur;
                kP3Tmp.y += kD3.y * fWeightCur;
                kP3Tmp.z += kD3.z * fWeightCur;

                kIteratorNum.SetVertex(j, kP0);
                kIteratorNum.SetVertex(j + 1, kP1New);
                kIteratorNum.SetVertex(j + 2, kP2Tmp);
                kIteratorNum.SetVertex(j + 3, kP3Tmp);
                if (pExtra)
                {
                    pExtra[0] = kP0;
                    pExtra[1] = kP1New;
                    pExtra[2] = kP2Tmp;
                    pExtra[3] = kP3Tmp;
                    pExtra += 4;
                }
            }
            for (; j < uiNumVertices; j++, kDelta++)
            {
                NiPoint3 kVertexDelta;
                if (pExtra)
                    kVertexDelta = *pExtra;
                else
                    kIteratorNum.NiGeometryDataIteratorNiPoint3_Get(j, kVertexDelta);
                kVertexDelta.x += (*kDelta).x * fWeightCur;
                kVertexDelta.y += (*kDelta).y * fWeightCur;
                kVertexDelta.z += (*kDelta).z * fWeightCur;
                kIteratorNum.SetVertex(j, kVertexDelta);
                if (pExtra)
                {
                    *pExtra = kVertexDelta;
                    pExtra++;
                }
            }
            if (pExtra)
            {
                unsigned int uiTotal = pLastMorphExtra->GetPointerByFlag(0);
                for (unsigned int k = uiNumVertices; k < uiTotal; k++, kDelta++)
                {
                    pExtra->x = (*kDelta).x * fWeightCur + pExtra->x;
                    pExtra->y = (*kDelta).y * fWeightCur + pExtra->y;
                    pExtra->z = (*kDelta).z * fWeightCur + pExtra->z;
                    pExtra++;
                }
            }
        }
    }

    if (apMesh->GetShaderFromMaterial() && apMesh->GetModelData()->GetConsistency() != 0x4000)
        apMesh->GetModelData()->SetDirtyFlags(1);
    apMesh->GetModelData()->NiGeometryData_UnlockPackedVertexData();
    BSFaceGenManager_UnlockFaceGenAccess();
    return true;
}

namespace fnv_ConstructPointArray {
struct Allocator65C630
{
    Allocator65C630();
    Allocator65C630(const Allocator65C630& kOther);
    int unk00;
};
struct Base65C630
{
    Base65C630(Allocator65C630 kAllocator);
    ~Base65C630();
    int unk00;
};
struct ConstructPointArray_Class : public Base65C630
{
    ConstructPointArray_Class();
    void Init(int iCount);
};

// Default constructor that initializes the base with a default allocator and calls Init with zero.
// @fnv 0x0065c630
// src: GUESS 0x0065c630 (confidence: medium)
// pdb: std::_Allocate<FffModeGS> | BSFaceGenModel.obj | retail, object-file run extension, low
// pdb params: _Count, __formal
// pdb locals: _Ptr
ConstructPointArray_Class::ConstructPointArray_Class() : Base65C630(Allocator65C630())
{
    Init(0);
}
}  // namespace fnv_ConstructPointArray

namespace fnv_DeleteModelTextureData {
extern "C" void __cdecl _Deallocate(void*);
struct DestroyModelTextureData_Class
{
    ~DestroyModelTextureData_Class();
};
struct DeleteModelTextureData_Class_00659c40 : DestroyModelTextureData_Class
{
    void* DeleteModelTextureData_Class(unsigned int flags);
};
// Deletes the object, then calls _Deallocate on it if the low bit of flags is set, and returns the original this pointer.
// @fnv 0x00659c40
// src: GUESS 0x00659c40 (confidence: high)
// pdb: BSFaceGenModelTextureData::`scalar deleting destructor' | BSFaceGenModel.obj | debug, call graph (shared callers), high
void* DeleteModelTextureData_Class_00659c40::DeleteModelTextureData_Class(unsigned int flags)
{
    delete this;
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteModelTextureData
