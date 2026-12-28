
// src/havok/unplaced/cellmopp.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/cellmopp.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/NiPoint3.h"
#include "../../../include/CellMopp.h"

class C621EF0Object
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
    virtual unsigned int GetFormID();
};

struct NiTObjectArray_NiPointer_NiAVObject_GlobalObject
{
    void RemoveAll();
};
// @fnv 0x00621e60
// src: XBOX_RETAIL_PDB 0x00621e60
// pdb: CellMopp::Remove | CellMopp.obj | retail, upstream name already matches, high
// pdb locals: pw, I, prb
void CellMopp::Remove()
{
    Kill();
    ((NiTObjectArray_NiPointer_NiAVObject_GlobalObject*)((char*)this + 8))->RemoveAll();
}

struct CFilter
{
    int __thiscall CFilter_CFilter(int aeLayer, int aiGroup, int aePart);
    void __thiscall SetPackedValue(int a, int b, int c);
};

// Calls SetPackedValue with the three arguments, then returns this.
// @fnv 0x00622290
// src: XBOX_DEBUG_PDB 0x00622290
// pdb: CFilter::CFilter | CellMopp.obj | debug, upstream name already matches, high
// pdb params: aeLayer, aiGroup, aePart
int __thiscall CFilter::CFilter_CFilter(int aeLayer, int aiGroup, int aePart)
{
    SetPackedValue(aeLayer, aiGroup, aePart);
    return (int)this;
}

struct SetPackedValue_Class
{
    void SetPackedValue(unsigned int a, unsigned int c, unsigned int b);
};

// @fnv 0x006222c0
void SetPackedValue_Class::SetPackedValue(unsigned int auiLow, unsigned int auiHigh, unsigned int auiMid)
{
    *(unsigned int*)this = (auiHigh << 0x10) | (auiMid << 8) | auiLow;
}

struct bhkRigidBodyCinfo_SetShape_0_Class
{
    void bhkRigidBodyCinfo_SetShape_0(int a);
};
// @fnv 0x006222f0
// src: COMMUNITY 0x006222f0
void bhkRigidBodyCinfo_SetShape_0_Class::bhkRigidBodyCinfo_SetShape_0(int aiValue)
{
    *(int*)((char*)this + 4) = aiValue;
    *(int*)((char*)this + 0x24) = aiValue;
}

extern const char* const bhkTriSampledHeightFieldBvTreeShape_ms_RTTI_base;

#include "../../../include/bhkBvTreeShape.h"

// @fnv 0x006223c0
const char* const* bhkBvTreeShape::GetArg1Ptr()
{
    return &bhkTriSampledHeightFieldBvTreeShape_ms_RTTI_base;
}

void* __fastcall bhkBvTreeShape_GetShapeCollection(void*);

struct bhkBvTreeShape_View
{
    void* bhkBvTreeShape_GetShapeCollection();
};

// @fnv 0x006223d0
// src: XBOX_RETAIL_PDB 0x006223d0
// pdb: bhkBvTreeShape::FindShapeCollection | CellMopp.obj | retail, vtable slot, high
void* bhkBvTreeShape_View::bhkBvTreeShape_GetShapeCollection()
{
    return ::bhkBvTreeShape_GetShapeCollection(this);
}

extern "C" void* bhkTriSampledHeightFieldBvTreeShape_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268350 (old: g_01268350)

struct GetGlobalPtr_Class
{
    void* __thiscall GetGlobalPtr();
};

// @fnv 0x00622420
void* __thiscall GetGlobalPtr_Class::GetGlobalPtr()
{
    return &bhkTriSampledHeightFieldBvTreeShape_ms_RTTI;
}

int __fastcall NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(void*);


// @fnv 0x00622470
// src: XBOX_DEBUG_PDB 0x00622470
// pdb: CellMopp::QCreated | CellMopp.obj | debug, call graph, high
bool CellMopp::QCreated()
{
    return NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(reinterpret_cast<char*>(this) + 8) != 0;
}

struct Base537
{
    void hkUnaryActionCinfo_hkUnaryActionCinfo();
};
// 0x00622490 initializes parameters at +0x10 via 0x006224c0, not a NiRefObject-derived CellMopp.
struct HeightFieldResetCall
{
    void __thiscall Reset();
};
struct hkTriSampledHeightFieldBvTreeShapeCinfo : Base537
{
    hkTriSampledHeightFieldBvTreeShapeCinfo();
};
// @fnv 0x00622490
// src: XBOX_DEBUG_PDB 0x00622490
// pdb: hkTriSampledHeightFieldBvTreeShapeCinfo::hkTriSampledHeightFieldBvTreeShapeCinfo | CellMopp.obj | debug, call graph (shared callers), high
hkTriSampledHeightFieldBvTreeShapeCinfo::hkTriSampledHeightFieldBvTreeShapeCinfo()
{
    hkUnaryActionCinfo_hkUnaryActionCinfo();
    ((HeightFieldResetCall*)((char*)this + 0x10))->Reset();
}

struct SetFlag_Class
{
    unsigned char m_kPointB;
    unsigned char* SetFlag(unsigned char b);
};

// @fnv 0x00622570
// src: GUESS 0x00622570 (confidence: low)
unsigned char* SetFlag_Class::SetFlag(unsigned char aucValue)
{
    m_kPointB = aucValue;
    return &m_kPointB;
}

// Calls the CellMopp destructor, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00621d90
// pdb: CellMopp::`scalar deleting destructor' | CellMopp.obj | retail, vtable slot, high
void* __thiscall CellMopp::Destroy(unsigned int flags)
{
    this->CellMopp::~CellMopp();
    if (flags & 1)
        operator delete(this, 24);
    return this;
}

extern "C" void* ChainB_cls_vtable;
extern "C" int ms_uiInstances_012682cc;
struct bhkBvTreeShape_Class_00622390
{
    void __thiscall bhkShape_View();
    void* __thiscall bhkBvTreeShape_bhkBvTreeShape();
};
// @fnv 0x00622390
// src: XBOX_RETAIL_PDB 0x00622390
// pdb: bhkBvTreeShape::bhkBvTreeShape | CellMopp.obj | retail, upstream name already matches, high
void* __thiscall bhkBvTreeShape_Class_00622390::bhkBvTreeShape_bhkBvTreeShape()
{
    bhkShape_View();
    *(void**)this = &ChainB_cls_vtable;
    ++ms_uiInstances_012682cc;
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void __thiscall bhkTriSampledHeightFieldBvTreeShape_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    static void operator delete(void* p, unsigned int size);
};

// @fnv 0x00622440
// src: EXE 0x00622440
// pdb: bhkTriSampledHeightFieldBvTreeShape::`scalar deleting destructor' | CellMopp.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    bhkTriSampledHeightFieldBvTreeShape_View();
    if (flags & 1)
        operator delete(this, 0x14);
    return this;
}

struct bhkWorld_View
{
    bool bhkWorld_RemoveBody(unsigned int);
};
struct Flt
{
    operator unsigned int();
};
struct Arr
{
    unsigned int* GetAt(int);
};
// Gets the array from LookupFirstFormID and, if non-null, calls Remove on each non-zero element of the list at this+8.
// @fnv 0x00621e80
// src: XBOX_RETAIL_PDB 0x00621e80
// pdb: CellMopp::Kill | CellMopp.obj | retail, upstream name already matches, high
void CellMopp::Kill()
{
    unsigned int* pArray = reinterpret_cast<unsigned int*>(LookupFirstFormID());
    if (pArray)
    {
        for (unsigned int i = 0; i < NiTArray_char_NiTMallocInterface_char_GetEffectiveSize((char*)this + 8); ++i)
        {
            unsigned int p = *(Flt*)((Arr*)((char*)this + 8))->GetAt(i);
            if (p)
                ((bhkWorld_View*)pArray)->bhkWorld_RemoveBody(p);
        }
    }
}

void __cdecl operator delete(void* p, unsigned int size);
struct bhkBvTreeShape_Class
{
    ~bhkBvTreeShape_Class();
};
struct Delete_Class : bhkBvTreeShape_Class
{
    void* __thiscall Delete(unsigned int flags);
};
// Runs the base destructor, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006223f0
// pdb: bhkBvTreeShape::`scalar deleting destructor' | CellMopp.obj | retail, vtable slot, high
void* Delete_Class::Delete(unsigned int flags)
{
    this->bhkBvTreeShape_Class::~bhkBvTreeShape_Class();
    if (flags & 1)
        operator delete(this, 0x14);
    return this;
}

// 0x006224c0 extends the scale/resolution initializer with fields at +0x30 and +0x34.
struct HeightFieldSampleParameters
{
    void InitializeHeightFieldParameters();
    void* __thiscall Reset();
};

// Calls InitializeHeightFieldParameters, then zeroes the int at offset 0x30 and the float at 0x34, and returns this.
// @fnv 0x006224c0
// pdb: hkBSHeightFieldShapeCinfo::hkBSHeightFieldShapeCinfo | CellMopp.obj | debug, object-file run extension, low
void* HeightFieldSampleParameters::Reset()
{
    InitializeHeightFieldParameters();
    *(int*)((char*)this + 0x30) = 0;
    *(float*)((char*)this + 0x34) = 0.0f;
    return this;
}

extern int g_iCellMoppCount;

// @fnv 0x00621dc0
// src: XBOX_RETAIL_PDB 0x00621dc0
// pdb: CellMopp::~CellMopp | CellMopp.obj | retail, upstream name already matches, high
CellMopp::~CellMopp()
{
    --g_iCellMoppCount;
    Remove();
}

extern int g_ig_iCountCount;

class g_iCount_Base
{
  public:
    int unk04;

    g_iCount_Base();
    virtual ~g_iCount_Base();
};

class bhkTriSampledHeightFieldBvTreeShape : public g_iCount_Base
{
  public:
    void bhkTriSampledHeightFieldBvTreeShape_Init(void* arInfo);

    bhkTriSampledHeightFieldBvTreeShape(void* pvArg);
    virtual ~bhkTriSampledHeightFieldBvTreeShape();
};

// Calls Init with pvArg, then increments g_ig_iCountCount.
// @fnv 0x00622310
// pdb: bhkTriSampledHeightFieldBvTreeShape::bhkTriSampledHeightFieldBvTreeShape | CellMopp.obj | debug, object-file run extension, low
// pdb params: arInfo
bhkTriSampledHeightFieldBvTreeShape::bhkTriSampledHeightFieldBvTreeShape(void* pvArg)
{
    bhkTriSampledHeightFieldBvTreeShape_Init(pvArg);
    g_ig_iCountCount++;
}

// 0x006224f0 sets scale[4], two grid resolutions, height limits and a projection flag at +0x20.
struct HeightFieldScaleAndResolution
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int m10;
    int m14;
    float m18;
    float m1c;
    void GetItem_Class_006815c0();
    void SetVectorComponents(float a, float b, float c, float d);
};
struct HeightFieldProjectionFlag
{
    unsigned char m_kPointB;
    void GetItem_Class_006815c0();
    unsigned char* SetFlag(unsigned char b);
};
extern float kFloat_m1_01012054;
struct SampledHeightFieldParameters : HeightFieldScaleAndResolution
{
    HeightFieldProjectionFlag m20;
    SampledHeightFieldParameters* InitializeHeightFieldParameters();
};
// @fnv 0x006224f0
// pdb: hkpSampledHeightFieldBaseCinfo::hkpSampledHeightFieldBaseCinfo | CellMopp.obj | debug, object-file run extension, low
SampledHeightFieldParameters* SampledHeightFieldParameters::InitializeHeightFieldParameters()
{
    ((HeightFieldScaleAndResolution*)this)->GetItem_Class_006815c0();
    m20.GetItem_Class_006815c0();
    SetVectorComponents(1.0f, 1.0f, 1.0f, 0.0f);
    m10 = 2;
    m14 = 2;
    m18 = 0.0f;
    m1c = kFloat_m1_01012054;
    m20.SetFlag(0);
    return this;
}

int __cdecl C621EF0Lookup(unsigned int apWorld);

// @fnv 0x00621ef0
// pdb: NiTObjectArray<NiPointer<bhkRigidBody> >::NiTObjectArray<NiPointer<bhkRigidBody> > | CellMopp.obj | retail, object-file run extension, low
// pdb params: uiMaxSize, uiGrowBy
int CellMopp::LookupFirstFormID()
{
    if (spRigidBodyA.GetSize() && (bhkRigidBody*)spRigidBodyA.GetAt(0))
        return C621EF0Lookup(((C621EF0Object*)(bhkRigidBody*)spRigidBodyA.GetAt(0))->GetFormID());
    else
        return 0;
}

struct NiMatrix3_View
{
    NiMatrix3_View();
};

struct NiQuaternion_View : public NiMatrix3_View
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    void NiQuaternion_FromAngleAxisX(float fAngle);
};

struct bhkRigidBody_View
{
    void bhkRigidBody_SetNiPosition(NiPoint3* arPos);
    void bhkRigidBody_SetNiRotation(NiQuaternion_View* arRot);
};

struct Add_Class
{
    void bhkWorld_Add(void* apObj);
    void bhkWorld_SetDebugObjectColor(void* apObject, unsigned int aiColor);
};

unsigned int __cdecl PackBytesBigEndian(int r, int g, int b, int a);

// @fnv 0x00622590
// src: XBOX_DEBUG_PDB 0x00622590
// pdb: CellMopp::Make | CellMopp.obj | debug, call graph, medium
// pdb params: apWorld, arPosition, arRotation
// pdb locals: bres, fy, K, rot, I, fx, J, pos, prb
bool CellMopp::PlaceGridObjects(bhkWorld* p1, const NiPoint3* pPos, int p3)
{
    bool bResultTmp = false;
    if (p1 && QCreated())
    {
        NiQuaternion_View kRot;
        kRot.NiQuaternion_FromAngleAxisX(1.5707964f);
        float offsetY2 = 0.0f;
        int kIdx = 0;
        for (unsigned int aI = 0; aI < 2; aI++)
        {
            float _offsetX = -2048.0f;
            for (unsigned int j8 = 0; j8 < 2; j8++)
            {
                bhkRigidBody_View* pObj4 = (bhkRigidBody_View*)(bhkRigidBody*)spRigidBodyA.GetAt(kIdx++);
                NiPoint3 kPos = *pPos;
                kPos.x += _offsetX;
                kPos.y += offsetY2;
                pObj4->bhkRigidBody_SetNiPosition(&kPos);
                pObj4->bhkRigidBody_SetNiRotation(&kRot);
                _offsetX += 2048.0;
            }
            offsetY2 += 2048.0;
        }
        if (LookupFirstFormID() == 0)
        {
            for (unsigned int k = 0; k < (unsigned int)NiTArray_char_NiTMallocInterface_char_GetEffectiveSize(&spRigidBodyA); k++)
            {
                bhkRigidBody_View* pObj3 = (bhkRigidBody_View*)(bhkRigidBody*)spRigidBodyA.GetAt(k);
                ((Add_Class*)p1)->bhkWorld_Add(pObj3);
                ((Add_Class*)p1)->bhkWorld_SetDebugObjectColor(pObj3, PackBytesBigEndian(0xdc, 0x96, 0x28, 0xff));
            }
        }
    }
    return bResultTmp;
}
