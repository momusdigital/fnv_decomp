#include "../../include/BSShaderProperty.h"
#include "../../include/NiFrustum.h"
#include "../../include/ImageSpaceTexture.h"
#include "../../include/NiTArray.h"
#include "../../include/NiFrustum.h"

// src/staging/blk_00bc0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/ImageSpaceEffectParam.h"
#include "../../include/Bound.h"
#include "../../include/BSFogProperty.h"
#include "../../include/BSShader.h"
#include "../../include/BSShaderPPLightingProperty.h"
#include "../../include/NiDX9Renderer.h"
#include "../../include/NiInterpolator.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiTimeController.h"
#include "../../include/NiUpdateData.h"
#include "../../include/Vec4.h"

#include "../../include/NiTPointerMap.h"
#include "../../include/NiTPrimitiveArray.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

#include "../../include/BSFaceGenMorphData.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSShaderAccumulator.h"
#include "../../include/BSShaderManager.h"
#include "../../include/BSShaderProperty.h"
#include "../../include/NiPoint3.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiCamera.h"
#include "../../include/NiColor.h"
#include "../../include/NiColorA.h"
#include "../../include/NiD3DGPUProgramCache.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DPixelShader.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiD3DShaderDeclaration.h"
#include "../../include/NiD3DVertexShader.h"
#include "../../include/NiFloatInterpController.h"
#include "../../include/NiFloatInterpolator.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiObject.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiRefObject.h"
#include "../../include/NiShader.h"
#include "../../include/NiSortAdjustNode.h"
#include "../../include/StrArr.h"
// LocalVec3: unit-local copy of the former shared stand-in Vec3. Same layout as NiPoint3; this unit defines inline bodies for both NiPoint3 and the stand-in in different forms (constructor/temporary, operand order), so one NiPoint3 cannot carry both.
#include "../../include/NiPoint3.h"
class Allocator;
class Elem16;
struct Mat;
struct Matrix4;
class NiPoint3;

struct LocalVec3
{
public:
    union
    {
        float x;
        unsigned int xb;
    };
    union
    {
        float y;
        unsigned int yb;
    };
    union
    {
        float z;
        unsigned int zb;
    };

    LocalVec3();
    // Keep the implicit copy constructor trivial for by-value calls.
    LocalVec3(float x, float y = 0.0f, float z = 0.0f);
    LocalVec3(const float* data);

    __forceinline LocalVec3& operator=(const LocalVec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    LocalVec3 operator+(const LocalVec3& other) const;
    LocalVec3 operator-(const LocalVec3& other) const;
    NiPoint3 operator-(const NiPoint3& other) const;
    LocalVec3 operator-() const;
    LocalVec3 operator*(float scale) const;
    LocalVec3 operator*(double scale) const;
    LocalVec3& operator+=(const LocalVec3& other);
    LocalVec3& operator*=(float scale);
    LocalVec3& operator/=(float scale);
    bool operator==(const LocalVec3& other) const;
    bool operator!=(const LocalVec3& other) const;
    float& operator[](int index);
    float& operator[](unsigned int index);

    LocalVec3* Self();
    void Set(float x, float y, float z);
    void AssignOutput(const LocalVec3& other);
    LocalVec3 Neg() const;
    LocalVec3 Add(const LocalVec3& other) const;
    LocalVec3 Added(const LocalVec3& other) const;
    LocalVec3& AddTo(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other);
    LocalVec3 AddVector(const LocalVec3& other) const;
    void Subtract(const LocalVec3& other);
    LocalVec3 Scale(float scale) const;
    LocalVec3 ApplyScaled(float scale);
    LocalVec3 ApplyScaled(float scale) const;
    LocalVec3 ScaleSwizzled(float scale);
    LocalVec3 ScaleSwizzled(float scale) const;
    void ScaleByInverse(float scale);
    void Normalize();
    void Unitize();
    LocalVec3 Cross(const LocalVec3& other) const;
    float Dot(const LocalVec3& other) const;
    float DotProduct(const LocalVec3& other);
    float DotProduct(const LocalVec3& other) const;
    float DotProduct(const LocalVec3* other) const;
    float Length() const;
    float LengthSquared() const;
    float GetSquaredXYLength();
    float GetSquaredXYLength() const;
    Elem16& expand(Allocator& allocator);

    void SetComponents(float x, float y, float z);
    bool Equal_00439090(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other);
    bool HasEqualComponents(const LocalVec3* other) const;
    bool HasEqualComponents(const char* other);
    void ScaleComponents(float scale);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other);
    LocalVec3 ProjectileLaunched_00439e90(const LocalVec3& other) const;
    void SubtractIntoVector();
    LocalVec3 SubtractIntoVector(const LocalVec3& other);
    LocalVec3 SubtractIntoVector(const LocalVec3& other) const;
    LocalVec3 SubtractIntoVector(LocalVec3* other);
    LocalVec3 SubtractIntoVector(const LocalVec3* other);
    void SubtractIntoVector(LocalVec3* output, const LocalVec3* other);
    LocalVec3* SubtractIntoVector(void* output, void* other);
    void UpdateObjectLighting_Class(float x, int y, int z);
    void UpdateObjectLighting_Class(float x, unsigned int y, unsigned int z);
    float NiPoint3_UnitizeGetLength();
    float Length_00457990();
    float Length_00457990() const;
    void Unitize_004a0c10();
    float BSMultiBound_QShape();
    float BSMultiBound_QShape() const;
    LocalVec3 NiPoint3_Cross(const LocalVec3& pt) const;
    LocalVec3 Divide_0053d280_2(float divisor);
    float NiPoint3_XYLength();
    float NiPoint3_XYLength() const;
    void AddTo_0063c8a0(const LocalVec3* other);
    void AddTo_0063c8a0(void* other);
    void GetItem_Class_006815c0();
    float CVec3_Distance(LocalVec3* cVec);
    float CVec3_Distance(const LocalVec3& cVec) const;
    LocalVec3 TransformPointByMatrix4(const Mat& cTransform);
    LocalVec3 TransformPointByMatrix4(const Matrix4* cTransform);
    void CVec3_Normalize();
    LocalVec3 Compute(void* other);
    LocalVec3 Compute(const LocalVec3& other) const;
    float DotProduct_Class(void* other);
    LocalVec3& AddComponents(void* other);
    void DestroyMonitorStreamStringMap();
    void ConstructEmptyArray_Class();
};

// The original constructors inline the shared RGBA initialization in this unit.
__forceinline NiColorA::NiColorA(float fR, float fG, float fB, float fA)
    : r(fR), g(fG), b(fB), a(fA)
{}

// NiColorA's shared header does not yet declare these methods. Keep their
// thiscall entry points here without introducing another color class.
extern "C" void NiColorA_LoadBinary();
extern "C" void NiColorA_SaveBinary();
extern "C" void NiColorA_FormatToBuffer();

// Keep this unit's smart-pointer bodies: using the shared NiPointer inline bodies
// changes 0x00bd4d30 from 405 to 407 bytes (comparison/assignment codegen).
template <class T> class StagingNiPointer
{
  public:
    T* m_pObject;
    StagingNiPointer(T* object = 0)
    {
        m_pObject = object;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    StagingNiPointer(const StagingNiPointer<T>& other)
    {
        m_pObject = other.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~StagingNiPointer()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    operator T*() const
    {
        return m_pObject;
    }
    T* operator->() const
    {
        return m_pObject;
    }
    StagingNiPointer<T>& operator=(T* object)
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
    StagingNiPointer<T>& operator=(const StagingNiPointer<T>& other)
    {
        if (m_pObject != other.m_pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = other.m_pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
    bool operator==(T* object) const
    {
        return m_pObject == object;
    }
    bool operator==(const StagingNiPointer<T>& other) const
    {
        return m_pObject == other.m_pObject;
    }
    bool operator!=(const StagingNiPointer<T>& other) const
    {
        return m_pObject != other.m_pObject;
    }
};

struct ShaderVector4
{
    float x, y, z, w;
};

// NiPoint3 methods the shared header only declares, inline in this unit (0x00bd66c0 reads the camera's
// up/right axes as points).
__forceinline NiPoint3::NiPoint3(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}
__forceinline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline float NiPoint3::operator*(const NiPoint3& pt) const
{
    return y * pt.y + x * pt.x + z * pt.z;
}

extern "C" void* BoltShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201f5c (old: g_01201f5c)

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);

inline void StrArr::AppendInline(char* string)
{
    unsigned int index = m_usSize;
    if (index >= m_usMaxSize)
        SetSize(index + m_usGrowBy);
    SetAt(index, string);
}

inline void NiRefObject::IncrementReferenceCount()
{
    InterlockedIncrement((volatile long*)&m_uiRefCount);
}
inline void NiRefObject::IncRefCount()
{
    ++*(volatile long*)&m_uiRefCount;
}
inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement((volatile long*)&m_uiRefCount) == 0)
        DeleteThis();
}
inline void NiD3DShaderConstantMap::IncRefCount()
{
    InterlockedIncrement((volatile long*)&m_uiRefCount);
}
inline void NiD3DShaderConstantMap::DecRefCount()
{
    if (!InterlockedDecrement((volatile long*)&m_uiRefCount))
        DeleteThis();
}
template <class T> class AtomicNiPointer
{
    static void IncRef(T* object)
    {
        InterlockedIncrement((volatile long*)&object->m_uiRefCount);
    }
    static void DecRef(T* object)
    {
        if (InterlockedDecrement((volatile long*)&object->m_uiRefCount) == 0)
            object->DeleteThis();
    }
public:
    T* m_pObject;
    AtomicNiPointer(T* object = 0)
    {
        m_pObject = object;
        if (m_pObject) IncRef(m_pObject);
    }
    ~AtomicNiPointer()
    {
        if (m_pObject) DecRef(m_pObject);
    }
    AtomicNiPointer& operator=(T* object)
    {
        if (m_pObject != object)
        {
            if (m_pObject) DecRef(m_pObject);
            m_pObject = object;
            if (m_pObject) IncRef(m_pObject);
        }
        return *this;
    }
};

inline bool IsKindOfType(const NiObject* object, const NiRTTI* type)
{
    const NiRTTI* compare = object->GetRTTI();
    while (compare)
    {
        if (compare == type)
            return true;
        compare = compare->m_pkBaseRTTI;
    }
    return false;
}

// @fnv 0x00bc0f70
// src: XBOX_PDB 0x00bc0f70
void* __cdecl BoltShader_GetRTTI()
{
    return &BoltShader_ms_RTTI;
}

extern MemoryManager g_memoryManager;
extern void* g_pBoltSegmentIndices;

// @fnv 0x00bc0c50
// src: XBOX_RETAIL_PDB 0x00bc0c50
// pdb: BoltShader::ClearSegmentIndexArray | BoltShader.obj | retail, upstream name already matches, high
void __cdecl BoltShader_ClearSegmentIndexArray()
{
    if (g_pBoltSegmentIndices)
        g_memoryManager.Deallocate(g_pBoltSegmentIndices);
    g_pBoltSegmentIndices = 0;
}

extern "C" void __cdecl operator delete(void* p, unsigned int size);

struct BoltShaderProperty_Class
{
    void BoltShaderProperty();
};
struct BoltShaderProperty_ScalarDtor_Class : BoltShaderProperty_Class
{
    void* BoltShaderProperty_ScalarDtor(int a);
};
// Calls BoltShaderProperty, then deletes this with size 0x190 when bit 0 of a is set, and returns this.
// @fnv 0x00bc2510
// src: XBOX_RETAIL_PDB 0x00bc2510
// pdb: BoltShaderProperty::`scalar deleting destructor' | BoltShaderProperty.obj | retail, object-file gap fill, high
void* BoltShaderProperty_ScalarDtor_Class::BoltShaderProperty_ScalarDtor(int aiFlags)
{
    BoltShaderProperty();
    if (aiFlags & 1)
        operator delete(this, 0x190);
    return this;
}

extern bool g_bMultiBoundsInitialized;
void __cdecl BSFadeNode_KillSDM();
void __cdecl ReleaseStringHolders();

// @fnv 0x00bc2960
// src: GUESS 0x00bc2960 (confidence: medium)
void __cdecl ShutdownMultiBounds()
{
    if (g_bMultiBoundsInitialized)
    {
        BSFadeNode_KillSDM();
        ReleaseStringHolders();
        g_bMultiBoundsInitialized = false;
    }
}

extern int kBSOrderedNodeVTable;
void __cdecl DestroyDerivedSceneNode_Class();
extern "C" void __cdecl operator delete(void*, unsigned int);

struct DeleteBSOrderedNode_Class
{
    int* m_pVT;
    void* DeleteBSOrderedNode(int bFlag);
};

// @fnv 0x00bc2c20
// src: GUESS 0x00bc2c20 (confidence: medium)
void* DeleteBSOrderedNode_Class::DeleteBSOrderedNode(int aiFlags)
{
    m_pVT = &kBSOrderedNodeVTable;
    DestroyDerivedSceneNode_Class();
    if (aiFlags & 1)
        operator delete(this, 0xc0);
    return this;
}

struct Unknown
{
    void ReleaseReference();
};
struct DeleteReleasedReference_Class : Unknown
{
    DeleteReleasedReference_Class* DeleteReleasedReference(int f);
};
void __cdecl _delete(void* p, int size);
// Calls ReleaseReference, then deletes this with size 0x38 when bit 0 of f is set, and returns this.
// @fnv 0x00bc3350
// src: GUESS 0x00bc3350 (confidence: low)
DeleteReleasedReference_Class* DeleteReleasedReference_Class::DeleteReleasedReference(int aiFlags)
{
    ReleaseReference();
    if (aiFlags & 1)
        _delete(this, 0x38);
    return this;
}

struct BSRefractionStrengthController
{
    void* __thiscall BSRefractionStrengthController_GetTargetFloatValue(float* fValue);
};

// @fnv 0x00bc34a0
// src: XBOX_DEBUG_PDB 0x00bc34a0
// pdb: BSRefractionStrengthController::GetTargetFloatValue | BSRefractionStrengthController.obj | debug, upstream name already matches, high
// pdb params: fValue
void* __thiscall BSRefractionStrengthController::BSRefractionStrengthController_GetTargetFloatValue(float* fValue)
{
    *fValue = *(float*)((char*)*(void**)((char*)this + 0x2c) + 0xe0);
    return *(void**)((char*)this + 0x2c);
}

struct NiStream;

struct SaveBinary_Class : BSShaderProperty
{
    // BSShaderProperty does not yet declare its stream override.
    void __thiscall BSShaderProperty_SaveBinary(NiStream&);
    void __thiscall VolumetricFogShaderProperty_SaveBinary(NiStream& kStream);
};
// @fnv 0x00bc3780
// src: XBOX_RETAIL_PDB 0x00bc3780
// pdb: VolumetricFogShaderProperty::SaveBinary | VolumetricFogShaderProperty.obj | retail, upstream name already matches, high
// pdb params: kStream
void __thiscall SaveBinary_Class::VolumetricFogShaderProperty_SaveBinary(NiStream& kStream)
{
    BSShaderProperty_SaveBinary(kStream);
    ((void (__thiscall*)(NiColorA*, NiStream&))NiColorA_SaveBinary)((NiColorA*)((char*)this + 0x60), kStream);
}

extern void* __cdecl operator new(unsigned int);
extern void __cdecl operator delete(void*, unsigned int);
extern int kVolumetricFogPropertyVTable;
void __fastcall BSShaderProperty_View(void*);
struct VolumetricFogShaderProperty_ScalarDtor_Class
{
    void* m_p;
    void* __thiscall VolumetricFogShaderProperty_ScalarDtor(int flags);
};
// @fnv 0x00bc3800
// src: XBOX_RETAIL_PDB 0x00bc3800
// pdb: VolumetricFogShaderProperty::`scalar deleting destructor' | VolumetricFogShaderProperty.obj | retail, object-file gap fill, high
void* __thiscall VolumetricFogShaderProperty_ScalarDtor_Class::VolumetricFogShaderProperty_ScalarDtor(int flags)
{
    m_p = &kVolumetricFogPropertyVTable;
    BSShaderProperty_View(this);
    if (flags & 1)
        operator delete(this, 0x70);
    return this;
}

struct ParticleShader_SetCurrentPass_Class
{
    void __thiscall ParticleShader_SetCurrentPass(void* p, char c);
};

// @fnv 0x00bc4980
// src: XBOX_PDB 0x00bc4980
void __thiscall ParticleShader_SetCurrentPass_Class::ParticleShader_SetCurrentPass(void* p, char c)
{
    *(void**)((char*)this + 0x6c) = p;
    *(char*)((char*)this + 0x64) = c;
}

void __cdecl DestroyVolumetricFogShader();

extern "C" void __cdecl operator delete(void* p, unsigned int size);

struct VolumetricFogShader_ScalarDtor_Class
{
    void* __thiscall VolumetricFogShader_ScalarDtor(int flags);
};

// @fnv 0x00bc5980
// src: XBOX_RETAIL_PDB 0x00bc5980
// pdb: VolumetricFogShader::`scalar deleting destructor' | VolumetricFogShader.obj | retail, object-file gap fill, high
void* __thiscall VolumetricFogShader_ScalarDtor_Class::VolumetricFogShader_ScalarDtor(int flags)
{
    DestroyVolumetricFogShader();
    if (flags & 1)
        operator delete(this, 0xa8);
    return this;
}

extern "C" void __cdecl _delete(void*, unsigned int);

struct DeleteSkinShader_Class
{
    void __thiscall DestroySkinShader_Class();
    void* __thiscall DeleteSkinShader(int);
};

// Calls DestroySkinShader_Class, then deletes this with size 0x128 when bit 0 of a is set, and returns this.
// @fnv 0x00bd0440
// src: GUESS 0x00bd0440 (confidence: medium)
void* __thiscall DeleteSkinShader_Class::DeleteSkinShader(int aiFlags)
{
    DestroySkinShader_Class();
    if (aiFlags & 1)
        _delete(this, 0x128);
    return this;
}

void __cdecl DestroySpeedTreeFrondShader_Class();
extern "C" void __cdecl operator delete(void*, unsigned int);
struct SpeedTreeFrondShader_ScalarDtor_Class
{
    void* __thiscall SpeedTreeFrondShader_ScalarDtor(int flags);
};
// @fnv 0x00bd2fd0
// src: XBOX_RETAIL_PDB 0x00bd2fd0
// pdb: SpeedTreeFrondShader::`scalar deleting destructor' | SpeedTreeFrondShader.obj | retail, object-file gap fill, high
void* __thiscall SpeedTreeFrondShader_ScalarDtor_Class::SpeedTreeFrondShader_ScalarDtor(int flags)
{
    DestroySpeedTreeFrondShader_Class();
    if (flags & 1)
        operator delete(this, 0xa8);
    return this;
}

struct DestroySpeedTreeBranchShader_Class_00bd4570
{
    void __thiscall DestroySpeedTreeBranchShader_Class();
};

void __cdecl operator delete(void* p, size_t n);

struct DeleteSpeedTreeBranchShader_Class
{
    DeleteSpeedTreeBranchShader_Class* __thiscall DeleteSpeedTreeBranchShader(int flag);
};

// Calls DestroySpeedTreeBranchShader_Class on this, frees this with operator delete when flag has bit 0 set, and returns this.
// @fnv 0x00bd4d00
// src: GUESS 0x00bd4d00 (confidence: medium)
DeleteSpeedTreeBranchShader_Class* __thiscall DeleteSpeedTreeBranchShader_Class::DeleteSpeedTreeBranchShader(int aiFlags)
{
    ((DestroySpeedTreeBranchShader_Class_00bd4570*)this)->DestroySpeedTreeBranchShader_Class();
    if (aiFlags & 1)
        operator delete(this, 0x12c);
    return this;
}

extern char g_bDepthOfFieldEnabled;
void* __cdecl GetImageSpaceTexture();
struct ImageSpaceEffectDepthOfField
{
    float m_f;
    int ImageSpaceEffectDepthOfField_IsActive();
};
// Returns 1 if the float at offset 0x70 is positive, g_bDepthOfFieldEnabled is set, and GetImageSpaceTexture returns non-null; otherwise 0.
// @fnv 0x00bd6ab0
// src: XBOX_RETAIL_PDB 0x00bd6ab0
// pdb: ImageSpaceEffectDepthOfField::IsActive | ImageSpaceEffectDepthOfField.obj | retail, upstream name already matches, high
int ImageSpaceEffectDepthOfField::ImageSpaceEffectDepthOfField_IsActive()
{
    if (*(float*)((char*)this + 0x70) > 0.0f && g_bDepthOfFieldEnabled)
    {
        void* p = GetImageSpaceTexture();
        if (p)
            return 1;
    }
    return 0;
}

void __cdecl DestroyBSCubeMapCamera_Class();
void __cdecl operator delete(void*, unsigned int);

struct DeleteBSCubeMapCamera_Class
{
    void* __thiscall DeleteBSCubeMapCamera(int flags);
};

// Calls DestroyBSCubeMapCamera_Class, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00bd8480
// src: GUESS 0x00bd8480 (confidence: medium)
void* __thiscall DeleteBSCubeMapCamera_Class::DeleteBSCubeMapCamera(int flags)
{
    DestroyBSCubeMapCamera_Class();
    if (flags & 1)
        operator delete(this, 0x140);
    return this;
}

struct LodShaderBase
{
    void RecreateRendererData();
};
struct RecreateRendererData_Class : LodShaderBase
{
    void BoltShader_RecreateRendererData();
};
// @fnv 0x00bc0970
// src: XBOX_RETAIL_PDB 0x00bc0970
// pdb: BoltShader::RecreateRendererData | BoltShader.obj | retail, upstream name already matches, high
void RecreateRendererData_Class::BoltShader_RecreateRendererData()
{
    if (*(int*)((char*)this + 0x28))
    {
        void(__thiscall * f1)(void*) = (void(__thiscall*)(void*))(*(int**)(*(int*)((char*)this + 0x18c)))[0x28];
        f1(*(void**)((char*)this + 0x18c));
        void(__thiscall * f2)(void*) = (void(__thiscall*)(void*))(*(int**)(*(int*)((char*)this + 0x190)))[0x22];
        f2(*(void**)((char*)this + 0x190));
    }
    RecreateRendererData();
}

extern "C" void __cdecl BSNiNode_Class();
extern int kBSOrderedNodeVTable;
extern float _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;

struct BSOrderedNode_View
{
    int* __thiscall BSOrderedNode_BSOrderedNode();
};

// @fnv 0x00bc2bd0
// src: XBOX_RETAIL_PDB 0x00bc2bd0
// pdb: BSOrderedNode::BSOrderedNode | BSOrderedNode.obj | retail, upstream name already matches, high
int* __thiscall BSOrderedNode_View::BSOrderedNode_BSOrderedNode()
{
    BSNiNode_Class();
    *(int**)(char*)this = &kBSOrderedNodeVTable;
    *(int*)((char*)this + 0xac) = *(int*)&_NiPoint3_ZERO;
    *(int*)((char*)this + 0xb0) = g_fZeroVectorY_011f4270;
    *(int*)((char*)this + 0xb4) = g_fZeroVectorZ_011f4274;
    *(float*)((char*)this + 0xb8) = 0.0f;
    *(char*)((char*)this + 0xbc) = 0;
    return (int*)this;
}

// @fnv 0x00bc3040
// src: XBOX_DEBUG_PDB 0x00bc3040
// pdb: BSMaterialEmittanceMultController::GetTargetFloatValue | BSMaterialEmittanceMultController.obj | debug, upstream name already matches, high
// pdb params: fValue
void __fastcall BSMaterialEmittanceMultController_GetTargetFloatValue(void* self, int, float* out)
{
    *out = *(float*)((char*)*(int**)((char*)self + 0x2c) + 0x40);
}

void __stdcall NiFloatInterpController_GetViewerStrings(StrArr*);
struct ConstructRtti_GlobalObjectO2
{
    char* pData;
};
extern ConstructRtti_GlobalObjectO2 BSMaterialEmittanceMultController_ms_RTTI;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);
// @fnv 0x00bc31f0
// src: XBOX_RETAIL_PDB 0x00bc31f0
// pdb: BSMaterialEmittanceMultController::GetViewerStrings | BSMaterialEmittanceMultController.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall BSMaterialEmittanceMultController_GetViewerStrings(StrArr* pkStrings)
{
    NiFloatInterpController_GetViewerStrings(pkStrings);
    char* p = NiViewerStrings_NiGetViewerString_Title(BSMaterialEmittanceMultController_ms_RTTI.pData);
    unsigned int i = *(unsigned short*)((char*)pkStrings + 0xa);
    unsigned int j = *(unsigned short*)((char*)pkStrings + 0x8);
    if (i >= j)
        pkStrings->SetSize(*(unsigned short*)((char*)pkStrings + 0xe) + i);
    pkStrings->SetAt(i, p);
}

// @fnv 0x00bd9150
// src: GUESS 0x00bd9150 (confidence: medium)
void __fastcall FreeElementArray(void* p)
{
    g_memoryManager.Deallocate(*(void**)p);
}

struct ShadowSceneLight;

struct BSShaderProperty_AddPass_Ambient_Shader
{
    char pad[0x3c];
    BSShaderProperty::ShaderPassList* pPasses;
    int BSShaderProperty_AddPass_Ambient(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type, bool* out,
                     bool a, bool b, bool c, bool d);
};
// Selects a shader pass from the four bool flags and type, adds it to pPasses for type 1 or increments count otherwise, then sets out to false.
// @fnv 0x00bd9540
// src: COMMUNITY 0x00bd9540
// pdb: BSShaderPPLightingProperty::AddAmbientPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, low
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abAlphaTest, abGlowMap, abTreeBranch
// pdb locals: ppass
int BSShaderProperty_AddPass_Ambient_Shader::BSShaderProperty_AddPass_Ambient(NiGeometry* geom, ShadowSceneLight* light, unsigned short* pusCount,
                                  unsigned char type, bool* pbOut, bool a, bool b, bool c, bool d)
{
    if (!a)
    {
        if (b)
        {
            if (c)
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5b, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
            else
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5a, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
        }
        else
        {
            if (c)
            {
                if (type == 1)
                    pPasses->Add(geom, 0x59, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
            else if (!d)
            {
                if (type == 1)
                    pPasses->Add(geom, 0x58, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
            else
            {
                if (type == 1)
                    pPasses->Add(geom, 0x60, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
        }
    }
    else
    {
        if (b)
        {
            if (c)
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5f, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
            else
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5e, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
        }
        else
        {
            if (c)
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5d, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
            else
            {
                if (type == 1)
                    pPasses->Add(geom, 0x5c, true, 1, light, 0, 0, 0);
                else
                    ++*pusCount;
            }
        }
    }
    *pbOut = false;
    return 0;
}

struct NiTexture;

// pdb: class ImageSpaceShaderParam, size 0x88 (here 0x1), bases: ImageSpaceEffectParam, 13 members
struct ImageSpaceShaderParam
{
    void SetShaderConstantVector4(int, float, float, float, float);
};
extern float g_fScanModeVerticalScale;
extern float g_fScanModeScanlineFrequency;
extern float g_fVatsScanParam;
extern float g_kVatsScanColor;
extern float g_fVatsScanColor_1;
extern float g_fVatsScanColor_2;
extern float g_fVatsScanColor_3;
extern NiTexture* g_ISTex0_01201f40;
extern NiTexture* g_ISTex1_01201f44;
extern NiTexture* g_ISTex2_01201f48;
struct ApplyImageSpaceTextures_Class
{
    char ApplyImageSpaceTextures(int);
};
// @fnv 0x00bc0550
char ApplyImageSpaceTextures_Class::ApplyImageSpaceTextures(int)
{
    char* pTileTexture = (char*)*(char**)((char*)this + 0x2c);
    ((ImageSpaceTexture*)(*(char**)(pTileTexture + 0xc)))->SetTexture(g_ISTex0_01201f40);
    ((ImageSpaceTexture*)(*(char**)(*(char**)((char*)this + 0x2c) + 0x10)))->SetTexture(g_ISTex2_01201f48);
    ((ImageSpaceTexture*)(*(char**)(*(char**)((char*)this + 0x2c) + 8)))->SetTexture(g_ISTex1_01201f44);
    ImageSpaceShaderParam* p = (ImageSpaceShaderParam*)*(char**)*(char**)((char*)this + 0x1c);
    p->SetShaderConstantVector4(1, g_fScanModeVerticalScale, g_fVatsScanParam, g_fScanModeScanlineFrequency, 0.0f);
    p->SetShaderConstantVector4(2, g_kVatsScanColor, g_fVatsScanColor_1, g_fVatsScanColor_2, g_fVatsScanColor_3);
    return 0;
}

struct ConstructRtti_GlobalObjectO2_2
{
    char* pData;
};
extern ConstructRtti_GlobalObjectO2_2 BSRefractionFirePeriodController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201f9c (old: g_01201f9c)
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);

// @fnv 0x00bc3450
// src: XBOX_RETAIL_PDB 0x00bc3450
// pdb: BSRefractionFirePeriodController::GetViewerStrings | BSRefractionFirePeriodController.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall BSRefractionFirePeriodController_GetViewerStrings(StrArr* pkStrings)
{
    NiFloatInterpController_GetViewerStrings((StrArr*)pkStrings);
    char* s = NiViewerStrings_NiGetViewerString_Title(BSRefractionFirePeriodController_ms_RTTI.pData);
    unsigned int i = *(unsigned short*)((char*)pkStrings + 0xa);
    if (i >= *(unsigned short*)((char*)pkStrings + 8))
        pkStrings->SetSize(i + *(unsigned short*)((char*)pkStrings + 0xe));
    pkStrings->SetAt(i, s);
}

// Adds a pass (0x1e5 or 0x1e6 depending on a and type) to pPasses, or increments count when type is not 1; clears out and returns 0.
// @fnv 0x00bd9e60
// src: XBOX_RETAIL_PDB 0x00bd9e60
// pdb: BSShaderPPLightingProperty::AddRenderNormalsClearPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file gap fill, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned
// pdb locals: ppass
int __fastcall BSShaderPPLightingProperty_AddRenderNormalsClearPass_1x(BSShaderProperty_AddPass_Ambient_Shader* self, int edx, NiGeometry* geom, unsigned short* count, unsigned char type,
                            bool* pbOut, bool a)
{
    if (!a)
    {
        if (type == 1)
        {
            self->pPasses->Add(geom, 0x1e5, *pbOut, 0, 0, 0, 0, 0);
            *pbOut = false;
            return 0;
        }
        ++*count;
        *pbOut = false;
        return 0;
    }
    if (type == 1)
    {
        self->pPasses->Add(geom, 0x1e6, *pbOut, 0, 0, 0, 0, 0);
        *pbOut = false;
        return 0;
    }
    ++*count;
    *pbOut = false;
    return 0;
}

struct AddZOnlyTextureEffectPass_1x_Class : BSShaderProperty_AddPass_Ambient_Shader
{
    int BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned);
};

// Adds geom to pPasses with pass 5 or 4 depending on a and type, or increments count when type is not 1; clears out and returns 0.
// @fnv 0x00bd9f90
// src: XBOX_RETAIL_PDB 0x00bd9f90
// pdb: BSShaderPPLightingProperty::AddZOnlyTextureEffectPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, call graph, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned
// pdb locals: ppass
int AddZOnlyTextureEffectPass_1x_Class::BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned)
{
    if (abSkinned)
    {
        if (abUpdateList == 1)
        {
            pPasses->Add(apGeom, 5, *abFirst, false, 0, 0, 0, 0);
            *abFirst = false;
        }
        else
        {
            (*asCount)++;
            *abFirst = false;
        }
    }
    else
    {
        if (abUpdateList == 1)
        {
            pPasses->Add(apGeom, 4, *abFirst, false, 0, 0, 0, 0);
            *abFirst = false;
        }
        else
        {
            (*asCount)++;
            *abFirst = false;
        }
    }
    return 0;
}

struct AddDepthMapPass_2x_Shader
{
    BSShaderProperty::ShaderPassList* pPasses;
    void BSShaderPPLightingProperty_AddDepthMapPass_2x(NiGeometry* apGeom, bool abSkinned, bool abAlphaTest, ShadowSceneLight* apAccum);
};

// Selects a pass index from the two bool flags and adds geom to the pass list at this+0x40 with the light from light+0x1a0.
// @fnv 0x00bdf650
// src: XBOX_RETAIL_PDB 0x00bdf650
// pdb: BSShaderPPLightingProperty::AddDepthMapPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, upstream name already matches, high
// pdb params: apGeom, abSkinned, abAlphaTest, apAccum
// pdb locals: pshadowmaplight
void AddDepthMapPass_2x_Shader::BSShaderPPLightingProperty_AddDepthMapPass_2x(NiGeometry* apGeom, bool abSkinned, bool abAlphaTest, ShadowSceneLight* apAccum)
{
    ShadowSceneLight* l = (ShadowSceneLight*)*(int*)((char*)apAccum + 0x1a0);
    if (!abSkinned)
    {
        if (!abAlphaTest)
            ((BSShaderProperty::ShaderPassList*)*(int*)((char*)this + 0x40))->Add(apGeom, 0x10, true, 1, l, 0, 0, 0);
        else
            ((BSShaderProperty::ShaderPassList*)*(int*)((char*)this + 0x40))->Add(apGeom, 0x11, true, 1, l, 0, 0, 0);
    }
    else
    {
        if (!abAlphaTest)
            ((BSShaderProperty::ShaderPassList*)*(int*)((char*)this + 0x40))->Add(apGeom, 0x12, true, 1, l, 0, 0, 0);
        else
            ((BSShaderProperty::ShaderPassList*)*(int*)((char*)this + 0x40))->Add(apGeom, 0x13, true, 1, l, 0, 0, 0);
    }
}

extern int _fnv_particle_shader_renderer_level_011f91c0;
extern unsigned int g_uiBoltDataRegisterCount;

// Initializes g_uiBoltDataRegisterCount to 75 plus 160 when _fnv_particle_shader_renderer_level_011f91c0 is at least 2, then returns it.
// @fnv 0x00bc0b40
// src: XBOX_DEBUG_PDB 0x00bc0b40
// pdb: BoltShader::GetMaxSegments | BoltShader.obj | debug, upstream name already matches, high
unsigned int __cdecl BoltShader_GetMaxSegments()
{
    if (g_uiBoltDataRegisterCount == 0)
        g_uiBoltDataRegisterCount = 75 + ((_fnv_particle_shader_renderer_level_011f91c0 < 2) ? 0 : 160);
    return g_uiBoltDataRegisterCount;
}

struct CallSlot4AWithStoredArgument_Class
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
    int CallVirtual128WithField168();
};
// @fnv 0x00bc0c70
// src: GUESS 0x00bc0c70 (confidence: low)
int CallSlot4AWithStoredArgument_Class::CallVirtual128WithField168()
{
    void** vt = *(void***)this;
    void* e = *(void**)((char*)this + 0x168);
    return ((int(__thiscall*)(void*, void*))vt[0x128 / 4])(this, e);
}

struct BoltShaderProperty_CleanupSegments_Class
{
    char pad[0x78];
    int m_field78;
    int m_field7c;
    char pad2[0x140 - 0x80];
    int m_field140;
    char pad3[0x174 - 0x144];
    char m_field174;
    char pad4[0x184 - 0x175];
    int m_field184;
    void BoltShaderProperty_CleanupSegments(int arg);
};

// @fnv 0x00bc1c70
// src: COMMUNITY 0x00bc1c70
void BoltShaderProperty_CleanupSegments_Class::BoltShaderProperty_CleanupSegments(int aiAmount)
{
    int divisor = m_field140;
    int rem = aiAmount % divisor;
    m_field78 += rem;
    if (m_field174 != 0 && m_field78 >= divisor)
    {
        m_field78 -= divisor;
        m_field174 = 0;
    }
    m_field184 -= rem;
    if (m_field174 == 0 && m_field78 >= m_field7c)
        m_field78 = m_field7c;
}

int __cdecl __ftol2_sse();

struct CleanupBolt_Class
{
    char pad0000[0x70];
    float m_f70;
    char pad0074[4];
    int m_i78;
    int m_i7c;
    char pad0080[0xC0];
    int m_i140;
    char pad0144[0x30];
    unsigned char m_b174;
    char pad0175[0x0B];
    float m_f180;
    int m_i184;
    int m_i188;

    void __thiscall BoltShaderProperty_CleanupBolt(float afTimeDelta, float afSpeed);
};

// Advances m_i78 by a remainder derived from f1 and m_i188/m_f70, clamps it, decrements m_i184 and adds f1*f2 to m_f180.
// @fnv 0x00bc1cc0
// src: XBOX_DEBUG_PDB 0x00bc1cc0
// pdb: BoltShaderProperty::CleanupBolt | BoltShaderProperty.obj | debug, upstream name already matches, high
// pdb params: afTimeDelta, afSpeed
// pdb locals: iremoveSegments, fMove
void __thiscall CleanupBolt_Class::BoltShaderProperty_CleanupBolt(float afTimeDelta, float afSpeed)
{
    float fProduct = afTimeDelta * afSpeed;
    int iValue = (int)(afTimeDelta * (m_i188 / m_f70));
    if (!(iValue > 0))
        iValue = 1;

    int iRemainder = iValue % m_i140;
    m_i78 += iRemainder;

    if (m_b174 != 0 && m_i78 >= m_i140)
    {
        m_i78 -= m_i140;
        m_b174 = 0;
    }

    if (m_b174 == 0 && m_i78 >= m_i7c)
        m_i78 = m_i7c;

    m_i184 -= iRemainder;
    m_f180 += fProduct;
}

struct BSRefractionFirePeriodController
{
    void BSRefractionFirePeriodController_GetTargetFloatValue(float* fValue);
};
// @fnv 0x00bc3240
// src: XBOX_DEBUG_PDB 0x00bc3240
// pdb: BSRefractionFirePeriodController::GetTargetFloatValue | BSRefractionFirePeriodController.obj | debug, upstream name already matches, high
// pdb params: fValue
void BSRefractionFirePeriodController::BSRefractionFirePeriodController_GetTargetFloatValue(float* fValue)
{
    *fValue = *reinterpret_cast<long*>(*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x2c) + 0xe4);
}

// @fnv 0x00bc3340
// src: XBOX_PDB 0x00bc3340
ConstructRtti_GlobalObjectO2_2* __cdecl BSRefractionFirePeriodController_GetRTTI()
{
    return &BSRefractionFirePeriodController_ms_RTTI;
}

struct ConstructRtti_GlobalObjectO2_3
{
    char* pData;
};
extern ConstructRtti_GlobalObjectO2_3 BSRefractionStrengthController_ms_RTTI;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);

// @fnv 0x00bc3700
// src: XBOX_RETAIL_PDB 0x00bc3700
// pdb: BSRefractionStrengthController::GetViewerStrings | BSRefractionStrengthController.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void __stdcall BSRefractionStrengthController_GetViewerStrings(StrArr* pkStrings)
{
    NiFloatInterpController_GetViewerStrings(pkStrings);
    char* p = NiViewerStrings_NiGetViewerString_Title(BSRefractionStrengthController_ms_RTTI.pData);
    unsigned int idx = *(unsigned short*)((char*)pkStrings + 0xa);
    unsigned int size = *(unsigned short*)((char*)pkStrings + 8);
    if (idx >= size)
        pkStrings->SetSize(*(unsigned short*)((char*)pkStrings + 0xe) + idx);
    pkStrings->SetAt(idx, p);
}

struct LoadFromStream_Class : BSShaderProperty
{
    // BSShaderProperty does not yet declare its stream override.
    void BSShaderProperty_LoadBinary(NiStream&);
    void LoadFromStream(NiStream& stream);
};
// @fnv 0x00bc3750
void LoadFromStream_Class::LoadFromStream(NiStream& stream)
{
    BSShaderProperty_LoadBinary(stream);
    ((void (__thiscall*)(NiColorA*, NiStream&))NiColorA_LoadBinary)((NiColorA*)((char*)this + 0x60), stream);
}

void __cdecl DestroyThreePointObject_Class();
struct DeleteThreePointObject_Class
{
    void* DeleteThreePointObject(int flags);
};
// Calls DestroyThreePointObject_Class, then if flags has bit 0 set deletes this with size 0x180, and returns this.
// @fnv 0x00bc3d80
// src: GUESS 0x00bc3d80 (confidence: low)
void* DeleteThreePointObject_Class::DeleteThreePointObject(int flags)
{
    DestroyThreePointObject_Class();
    if (flags & 1)
        _delete(this, 0x180);
    return this;
}

struct CallSlot74WithStoredArgument_Class
{
    int* vtbl;
    void CallVtblSlot74WithFieldB4();
};

// @fnv 0x00bc4810
// src: GUESS 0x00bc4810 (confidence: low)
void CallSlot74WithStoredArgument_Class::CallVtblSlot74WithFieldB4()
{
    ((void(__thiscall*)(void*, int))(vtbl[74]))(this, *(int*)((char*)this + 0xb4));
}

void __cdecl DestroyParallaxShader_Class();

struct DeleteParallaxShader_Class
{
    DeleteParallaxShader_Class* __thiscall DeleteParallaxShader(int flags);
};

// @fnv 0x00bce7d0
// src: GUESS 0x00bce7d0 (confidence: medium)
DeleteParallaxShader_Class* DeleteParallaxShader_Class::DeleteParallaxShader(int flags)
{
    DestroyParallaxShader_Class();
    if (flags & 1)
        _delete(this, 0x160);
    return this;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObject
{
    virtual void Unused() = 0;
    virtual void Release() = 0;

    long m_iObjectReferenceCount;
};

extern NiD3DPass* g_aiPassIndex_fd20_012022c0;
extern ConstructRtti_GlobalObjectO2 SkinShader_ms_RTTI;

struct ReleaseAllReferences_Class : NiShader
{
    char m_auiShapeKeys[0x78];
    RefObject* m_pObjects[26];
    RefObject* m_pOtherObjects[13];

    bool ReleaseAllReferences();
};

// Initializes the shader, then releases and clears all referenced objects in m_pObjects, m_pOtherObjects and the g_aiPassIndex_fd20_012022c0 pass array, returning true.
// @fnv 0x00bcfa50
// pdb: SkinShader::Initialize | SkinShader.obj | retail, object-file run extension, low
// pdb locals: i
bool ReleaseAllReferences_Class::ReleaseAllReferences()
{
    NiShader::Initialize();

    for (int i = 0; i < 26; ++i)
    {
        RefObject* object = m_pObjects[i];
        if (object)
        {
            if (InterlockedDecrement(&object->m_iObjectReferenceCount) == 0)
                object->Release();
            m_pObjects[i] = 0;
        }
    }

    for (int i = 0; i < 13; ++i)
    {
        RefObject* object = m_pOtherObjects[i];
        if (object)
        {
            if (InterlockedDecrement(&object->m_iObjectReferenceCount) == 0)
                object->Release();
            m_pOtherObjects[i] = 0;
        }
    }

    NiD3DPass** pass = &g_aiPassIndex_fd20_012022c0;
    NiD3DPass** end = (NiD3DPass**)&SkinShader_ms_RTTI;
    do
    {
        NiD3DPass* pPass = *pass;
        if (pPass)
        {
            if (--pPass->m_uiRefCount == 0)
                pPass->DestroyPass();
            *pass = 0;
        }
        ++pass;
    } while (reinterpret_cast<long>(pass) < reinterpret_cast<long>(end));

    return true;
}

struct HairShader_ScalarDtor_Class
{
    void DestroyHairShader_Class();
    void* HairShader_ScalarDtor(int flags);
};
// Calls DestroyHairShader_Class, then deletes this with size 0xec when flags has bit 0 set, and returns this.
// @fnv 0x00bd1480
// src: XBOX_RETAIL_PDB 0x00bd1480
// pdb: HairShader::`scalar deleting destructor' | HairShader.obj | retail, object-file gap fill, high
void* HairShader_ScalarDtor_Class::HairShader_ScalarDtor(int flags)
{
    DestroyHairShader_Class();
    if (flags & 1)
        operator delete(this, 0xec);
    return this;
}

struct DistantLODGroup_View
{
    char pad[0xc];
    unsigned short m_usElementCount;  // +0xc
    unsigned short m_usMax;           // +0xe
    void* m_pData;                    // +0x10
    void* m_pDataEnd;                 // +0x14
    char DistantLODGroup_Add(void* apInstanceData, unsigned int aiCellKey);
};

// @fnv 0x00bd5d70
// src: XBOX_RETAIL_PDB 0x00bd5d70
// pdb: DistantLODGroup::Add | DistantLODGroup.obj | retail, upstream name already matches, high
// pdb params: apInstanceData, aiCellKey
// pdb locals: iinsert
char DistantLODGroup_View::DistantLODGroup_Add(void* apInstanceData, unsigned int aiCellKey)
{
    if (m_usMax == m_usElementCount || apInstanceData == 0)
        return 0;
    unsigned int off = (unsigned int)m_usMax << 4;
    char* dst = (char*)m_pData + off;
    *(unsigned int*)(dst + 0) = *(unsigned int*)((char*)apInstanceData + 0);
    *(unsigned int*)(dst + 4) = *(unsigned int*)((char*)apInstanceData + 4);
    *(unsigned int*)(dst + 8) = *(unsigned int*)((char*)apInstanceData + 8);
    *(unsigned int*)(dst + 0xc) = *(unsigned int*)((char*)apInstanceData + 0xc);
    ((unsigned int*)m_pDataEnd)[m_usMax] = aiCellKey;
    m_usMax++;
    return 1;
}

struct ISTex
{
    char pad[0x10];
    void CreateRenderTargetTexture(unsigned int);
};

struct ImageSpaceTextureReturnHelper
{
    void AddRenderedTexture();
};

struct Main
{
    char pad_00[0x28];
    NiTPrimitiveArray<int> m_Array;
    char pad_38[0x24];  // Array is 0x10 bytes; the next original field is at 0x5c.
    char* m_pFlagOwner;
    char pad_5c[0x1c];
    char m_RenderedTexture[0x10];
    ISTex m_Texture1;
    ISTex m_Texture2;
    char m_Texture[0x10];

    void UpdateTextures(int);
};

// @fnv 0x00bd6980
// src: XBOX_RETAIL_PDB 0x00bd6980
// pdb: Main::UpdateTextures | Main.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: afTime
// pdb locals: bdone, tempAutoEvent, icurrentTraversedCount, bstopped, it, sptexture, epriority
void Main::UpdateTextures(int)
{
    int value;

    value = reinterpret_cast<int>(&m_Texture1);
    m_Texture1.CreateRenderTargetTexture(0x25);
    m_Array.SetAt(2, value);

    value = reinterpret_cast<int>(&m_Texture2);
    m_Texture2.CreateRenderTargetTexture(0x26);
    m_Array.SetAt(3, value);

    if (m_pFlagOwner[3] != 0)
    {
        value = reinterpret_cast<int>(m_RenderedTexture);
        m_Array.SetAt(5, value);
    }
    else
    {
        reinterpret_cast<ImageSpaceTextureReturnHelper*>(m_RenderedTexture)->AddRenderedTexture();
        value = 0;
        m_Array.SetAt(5, value);
    }

    value = reinterpret_cast<int>(m_Texture);
    reinterpret_cast<ImageSpaceTexture*>(m_Texture)->SetTexture(reinterpret_cast<NiTexture*>(GetImageSpaceTexture()));
    m_Array.SetAt(4, value);
}

struct DestroyEmptyObject_Class_00bd6f30
{
    void DestroyEmptyObject_Class();
};
struct DeleteEmptyObject_Class : DestroyEmptyObject_Class_00bd6f30
{
    DeleteEmptyObject_Class* DeleteEmptyObject(char aFlag);
};
// @fnv 0x00bd6fa0
// src: GUESS 0x00bd6fa0 (confidence: low)
DeleteEmptyObject_Class* DeleteEmptyObject_Class::DeleteEmptyObject(char aFlag)
{
    DestroyEmptyObject_Class();
    if (aFlag & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

extern MemoryManager g_memoryManager;
struct DeleteEffectWithParamArray_Class
{
    void DestroyEffectParamArray_Class();
    void* DeleteEffectWithParamArray(int bFlag);
};
// @fnv 0x00bd71e0
// src: GUESS 0x00bd71e0 (confidence: medium)
void* DeleteEffectWithParamArray_Class::DeleteEffectWithParamArray(int bFlag)
{
    DestroyEffectParamArray_Class();
    if (bFlag & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct PushEntry_Class
{
    char pad0[0x10];
    unsigned short m_usElementCount;  // +0x10
    unsigned short m_usIndex;         // +0x12
    void* m_pData;                    // +0x14
    int* m_pEntryData;                // +0x18
    bool PushEntry(void* src, int value);
};

// @fnv 0x00bd8550
bool PushEntry_Class::PushEntry(void* src, int value)
{
    if (m_usIndex != m_usElementCount && src)
    {
        unsigned int idx = m_usIndex;
        void* dst = (char*)m_pData + (idx << 4);
        *(int*)dst = *(int*)src;
        *(int*)((char*)dst + 4) = *(int*)((char*)src + 4);
        *(int*)((char*)dst + 8) = *(int*)((char*)src + 8);
        *(int*)((char*)dst + 0xc) = *(int*)((char*)src + 0xc);
        m_pEntryData[m_usIndex] = value;
        m_usIndex++;
        return true;
    }
    return false;
}

namespace fnv_IsActive {
struct ISTex
{
    void* GetTexture();
};
// @fnv 0x00bd9230
// src: XBOX_RETAIL_PDB 0x00bd9230
// pdb: ImageSpaceEffectRefraction::IsActive | ImageSpaceEffectRefraction.obj | retail, upstream name already matches, high
int __fastcall ImageSpaceEffectRefraction_IsActive(ISTex* p, int)
{
    return !((ISTex*)((char*)p + 0x58))->GetTexture() ? 0 : 1;
}
}  // namespace fnv_IsActive

struct AddTextureEffectPass_1x_Class
{
    char pad[0x3c];
    BSShaderProperty::ShaderPassList* pPasses;

    int __thiscall BSShaderPPLightingProperty_AddTextureEffectPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned);
};

// Adds a pass to pPasses for type 1 (0x24f when flag is set, else 0x24e), otherwise increments *count, and clears *enabled; returns 0.
// @fnv 0x00bd9d00
// src: XBOX_RETAIL_PDB 0x00bd9d00
// pdb: BSShaderPPLightingProperty::AddTextureEffectPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, call graph, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned
// pdb locals: ppass
int __thiscall AddTextureEffectPass_1x_Class::BSShaderPPLightingProperty_AddTextureEffectPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList,
                                                bool* abFirst, bool abSkinned)
{
    if (abSkinned)
    {
        if (abUpdateList == 1)
        {
            pPasses->Add(apGeom, 0x24f, *abFirst, 0, 0, 0, 0, 0);
            *abFirst = false;
        }
        else
        {
            ++(*asCount);
            *abFirst = false;
        }
    }
    else
    {
        if (abUpdateList == 1)
        {
            pPasses->Add(apGeom, 0x24e, *abFirst, 0, 0, 0, 0, 0);
            *abFirst = false;
        }
        else
        {
            ++(*asCount);
            *abFirst = false;
        }
    }

    return 0;
}

struct AddTextureEffectPass_2x_Class
{
    char pad[0x3c];
    BSShaderProperty::ShaderPassList* pPasses;

    int __thiscall BSShaderPPLightingProperty_AddTextureEffectPass_2x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned);
};

// Adds geometry to pPasses with pass id 0x251 or 0x250 when type is 1, otherwise increments count; always clears out and returns 0.
// @fnv 0x00bdc030
// src: XBOX_RETAIL_PDB 0x00bdc030
// pdb: BSShaderPPLightingProperty::AddTextureEffectPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, call graph, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned
// pdb locals: ppass
int __thiscall AddTextureEffectPass_2x_Class::BSShaderPPLightingProperty_AddTextureEffectPass_2x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList,
                                                bool* abFirst, bool abSkinned)
{
    if (abSkinned)
    {
        if (abUpdateList == 1)
        {
            pPasses->Add(apGeom, 0x251, *abFirst, false, 0, 0, 0, 0);
            *abFirst = false;
            return 0;
        }

        ++(*asCount);
        *abFirst = false;
        return 0;
    }

    if (abUpdateList == 1)
    {
        pPasses->Add(apGeom, 0x250, *abFirst, false, 0, 0, 0, 0);
        *abFirst = false;
        return 0;
    }

    ++(*asCount);
    *abFirst = false;
    return 0;
}

struct HairShader_RefObject
{
    // Virtual destructor for the reference object; does nothing.
// @fnv 0x00bd0f70
// src: XBOX_RETAIL_PDB 0x00bd0f70
// pdb: HairShader::Initialize | HairShader.obj | retail, upstream name already matches, high
// pdb locals: i
    virtual ~HairShader_RefObject()
    {}
    virtual void DeleteThis()
    {}
};

struct Initialize_Class : public NiShader
{
    bool HairShader_Initialize();
};

// src: COMMUNITY 0x00bd0f70
bool Initialize_Class::HairShader_Initialize()
{
    NiShader::Initialize();

    HairShader_RefObject** objects = reinterpret_cast<HairShader_RefObject**>(reinterpret_cast<char*>(this) + 0x94);
    int count = 7;
    do
    {
        HairShader_RefObject* object = *objects;
        if (object)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(object) + 4)) == 0)
                object->DeleteThis();
            *objects = 0;
        }
        ++objects;
        --count;
    } while (count);

    objects = reinterpret_cast<HairShader_RefObject**>(reinterpret_cast<char*>(this) + 0xBC);
    count = 7;
    do
    {
        HairShader_RefObject* object = *objects;
        if (object)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(object) + 4)) == 0)
                object->DeleteThis();
            *objects = 0;
        }
        ++objects;
        --count;
    } while (count);

    objects = reinterpret_cast<HairShader_RefObject**>(reinterpret_cast<char*>(this) + 0xB0);
    count = 3;
    do
    {
        HairShader_RefObject* object = *objects;
        if (object)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(object) + 4)) == 0)
                object->DeleteThis();
            *objects = 0;
        }
        ++objects;
        --count;
    } while (count);

    objects = reinterpret_cast<HairShader_RefObject**>(reinterpret_cast<char*>(this) + 0xD8);
    count = 3;
    do
    {
        HairShader_RefObject* object = *objects;
        if (object)
        {
            if (InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(object) + 4)) == 0)
                object->DeleteThis();
            *objects = 0;
        }
        ++objects;
        --count;
    } while (count);

    NiD3DPass** passes = reinterpret_cast<NiD3DPass**>(reinterpret_cast<char*>(this) + 0x8C);
    count = 2;
    do
    {
        NiD3DPass* pass = *passes;
        if (pass)
        {
            int* refCount = reinterpret_cast<int*>(reinterpret_cast<char*>(pass) + 0x64);
            if (--*refCount == 0)
                pass->DestroyPass();
            *passes = 0;
        }
        ++passes;
        --count;
    } while (count);

    return true;
}

class BC0500RefObject
{
  public:
    virtual ~BC0500RefObject();
    virtual void DeleteThis();

    unsigned int m_uiRefCount;

    void IncRefCount()
    {
        InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
            DeleteThis();
    }
};

extern StagingNiPointer<BC0500RefObject> g_spBC0500Shared;

class BC0500Effect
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
    ImageSpaceTexture** m_ppTextures;

    void ReleaseTextures();
};

// Clears the shared pointer and, for each of the 5 textures, releases its texture via SetTexture(0).
// @fnv 0x00bc0500
void BC0500Effect::ReleaseTextures()
{
    g_spBC0500Shared = 0;
    for (int i = 0; i < 5; i++)
    {
        ImageSpaceTexture* pkTexture = m_ppTextures[i];
        if (pkTexture)
            pkTexture->SetTexture(0);
    }
}

struct S__VTable_Class;

typedef void(__thiscall* S__VTable_FN)(S__VTable_Class*);

struct S__VTable_VTable
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1c;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2c;
    void* unk30;
    void* unk34;
    void* unk38;
    void* unk3c;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4c;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5c;
    void* unk60;
    void* unk64;
    void* unk68;
    void* unk6c;
    void* unk70;
    void* unk74;
    void* unk78;
    void* unk7c;
    void* unk80;
    void* unk84;
    void* unk88;
    void* unk8c;
    void* unk90;
    void* unk94;
    void* unk98;
    void* unk9c;
    void* unkA0;
    void* unkA4;
    void* unkA8;
    void* unkAc;
    void* unkB0;
    void* unkB4;
    void* unkB8;
    void* unkBc;
    void* unkC0;
    void* unkC4;
    void* unkC8;
    void* unkCc;
    void* unkD0;
    void* unkD4;
    void* unkD8;
    void* unkDc;
    void* unkE0;
    void* unkE4;
    void* unkE8;
    void* unkEc;
    void* unkF0;
    void* unkF4;
    void* unkF8;
    void* unkFc;
    void* unk100;
    void* unk104;
    void* unk108;
    void* unk10c;
    void* unk110;
    void* unk114;
    void* unk118;
    void* unk11c;
    void* unk120;
    void* unk124;
    void* unk128;
    void* unk12c;
    void* unk130;
    void* unk134;
    void* unk138;
    S__VTable_FN unk13c;
    S__VTable_FN unk140;
};

struct S__VTable_Class
{
    S__VTable_VTable* vtbl;
    void CallVTableSlots13cAnd140();
};

// @fnv 0x00bc0920
void S__VTable_Class::CallVTableSlots13cAnd140()
{
    this->vtbl->unk13c(this);
    this->vtbl->unk140(this);
}

extern "C" void* __cdecl fnv_zlib_memset(void* dst, int value, unsigned int size);
int __cdecl sprintf_s(char* buffer, unsigned int size, const char* format, ...);

struct ShaderObject
{
    virtual void Destroy();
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

void __cdecl MakePath(const char* src, char* dst);

struct ShaderMacroInfo
{
    int iCount;
    int iFlags;
    char acData[64];
};

struct ShaderDesc
{
    const char* pcFile;
    ShaderMacroInfo kInfo;
    ShaderDesc(const char* file) : pcFile(file)
    {
        kInfo.iCount = 0;
        kInfo.iFlags = 0;
        fnv_zlib_memset(kInfo.acData, 0, sizeof(kInfo.acData));
    }
};

// pdb: class BoltShader, size 0x194, bases: BSShader, 11 members
struct BoltShader
{
    void* vtbl;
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
    int ePass; // src: XBOX_RETAIL_PDB +0x6c (old: unk06c)
    int pSegmentData; // src: XBOX_RETAIL_PDB +0x70 (old: unk070)
    int fTimer; // src: XBOX_RETAIL_PDB +0x74 (old: unk074)
    int fTortuosity; // src: XBOX_RETAIL_PDB +0x78 (old: unk078)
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
    int unk10c;
    int unk110;
    int unk114;
    int EyePosition; // src: XBOX_RETAIL_PDB +0x118 (old: unk118)
    int unk11c;
    int unk120;
    int unk124;
    int fVars; // src: XBOX_RETAIL_PDB +0x128 (old: unk128)
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int spBoltPass; // src: XBOX_RETAIL_PDB +0x168 (old: unk168)
    int CoreColor; // src: XBOX_RETAIL_PDB +0x16c (old: unk16c)
    int unk170;
    int unk174;
    int unk178;
    int GlowColor; // src: XBOX_RETAIL_PDB +0x17c (old: unk17c)
    int unk180;
    int unk184;
    int unk188;
    StagingNiPointer<ShaderObject> spBoltVertexShader; // src: XBOX_RETAIL_PDB +0x18c (old: m_spTreeVertexShader)
    StagingNiPointer<ShaderObject> spBoltPixelShader; // src: XBOX_RETAIL_PDB +0x190 (old: m_spPixelShaderVariants)

    ShaderObject* CreateVS(char* apFilename, ShaderMacroInfo* apMacro, const char* apTarget, char* apCacheName);
    ShaderObject* CreatePS(char* path, ShaderMacroInfo* info, const char* profile, char* name);
    void LoadShaders();
};

// Builds the vertex and pixel shader paths and names, then creates the VS and PS and stores them in the two shader pointers.
// @fnv 0x00bc09b0
// src: XBOX_RETAIL_PDB 0x00bc09b0
// pdb: BoltShader::LoadShaders | BoltShader.obj | retail, string-set bridge, high
// pdb locals: pixelShaderParams, ptempFName, ptarget, vertexShaderParams, pcacheFName
void BoltShader::LoadShaders()
{
    char acPath[260];
    char acName[260];

    ShaderDesc kVS("bolt\\v\\bolt.v.hlsl");
    MakePath(kVS.pcFile, acPath);
    sprintf_s(acName, 260, "BOLT.vso");
    spBoltVertexShader = CreateVS(acPath, &kVS.kInfo, "vs_1_1", acName);

    const char* pcPixelProfile = NiD3DGPUProgramCache::GetPixelShaderProfile(true);
    ShaderDesc kPS("bolt\\p\\bolt.p.hlsl");
    MakePath(kPS.pcFile, acPath);
    sprintf_s(acName, 260, "BOLT.pso");
    spBoltPixelShader = CreatePS(acPath, &kPS.kInfo, pcPixelProfile, acName);
}

struct BC1BA0Cell
{
    int unk00;
    float m_fValue;
    int unk08;
    int unk0C;
};

class BC1BA0Graph
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    BC1BA0Cell* m_pkCells;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int m_iStart;
    int m_iEnd;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    int m_iRows;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int m_iColumns;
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
    bool m_bWrapped;

    void AddValueToColumnRange(float fTimeSinceScaleStart);
};

// @fnv 0x00bc1ba0
void BC1BA0Graph::AddValueToColumnRange(float afDelta)
{
    bool bWrap = m_bWrapped;
    int i = m_iStart;
    while ((bWrap && i < m_iColumns) || i <= m_iEnd)
    {
        for (int j = 0; j < m_iRows; j++)
        {
            int iIndex = j * m_iColumns + i;
            m_pkCells[iIndex].m_fValue = m_pkCells[iIndex].m_fValue + afDelta;
        }
        if (++i >= m_iColumns && bWrap)
        {
            i = 0;
            bWrap = false;
        }
    }
}

class BC1C10Graph
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int m_iStart;
    int m_iEnd;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    int m_iColumns;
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
    bool m_bWrapped;
    unsigned char unk175;
    unsigned char unk176;
    unsigned char unk177;
    int unk178;
    int unk17C;
    int unk180;
    int m_iTotal;

    void RemoveFromEnd(int iCount);
};

// Removes iCount modulo m_iColumns entries from the end, adjusting m_iEnd, m_iStart, m_bWrapped and m_iTotal.
// @fnv 0x00bc1c10
void BC1C10Graph::RemoveFromEnd(int iCount)
{
    int iRemove = iCount % m_iColumns;
    m_iEnd -= iRemove;
    if (m_bWrapped && m_iEnd < 0)
    {
        m_iStart += m_iColumns;
        m_bWrapped = false;
    }
    if (!m_bWrapped)
    {
        m_iTotal -= iRemove;
        if (m_iEnd <= m_iStart)
            m_iEnd = m_iStart;
    }
    else
    {
        m_iTotal -= iRemove;
    }
}

// BoltShaderProperty_GetRTTI : a one-line function - getter
extern int BoltShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201f68 (old: g_01201f68/g_target_00bc1f90)
// @fnv 0x00bc1f90
// src: XBOX_PDB 0x00bc1f90
void* BoltShaderProperty_GetRTTI()
{
    return &BoltShaderProperty_ms_RTTI;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct ConstructBoltShaderPropertyClone_SpawnedBase
{
    char unk00[0x190];
};

struct ConstructBoltShaderPropertyClone_SpawnedObj : ConstructBoltShaderPropertyClone_SpawnedBase
{
    static void operator delete(void* memory, unsigned int size);
    ConstructBoltShaderPropertyClone_SpawnedObj();
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};

struct BoltShaderProperty_View : BSShaderProperty
{
    ConstructBoltShaderPropertyClone_SpawnedBase* BoltShaderProperty_CreateClone(unsigned int arCloneData);
};

// Allocates a ConstructBoltShaderPropertyClone_SpawnedObj, initializes it via CopyMembers with arg, and returns it as a ConstructBoltShaderPropertyClone_SpawnedBase pointer.
// @fnv 0x00bc2020
// src: XBOX_RETAIL_PDB 0x00bc2020
// pdb: BoltShaderProperty::CreateClone | BoltShaderProperty.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: pprop
ConstructBoltShaderPropertyClone_SpawnedBase* BoltShaderProperty_View::BoltShaderProperty_CreateClone(unsigned int arCloneData)
{
    ConstructBoltShaderPropertyClone_SpawnedBase* obj = new ConstructBoltShaderPropertyClone_SpawnedObj();
    CopyMemberData(reinterpret_cast<BSShaderProperty*>(obj), reinterpret_cast<CloningProcess*>(arCloneData));
    return obj;
}

struct GetRenderPasses_Class : BSShaderProperty
{
    BSShaderProperty::ShaderPassList* __thiscall BoltShaderProperty_GetRenderPasses(NiGeometry* apGeom, int aiEnabledPasses, int asCount, int auiRenderMode, int apAccumulator, int abUpdateList);
};
// @fnv 0x00bc2540
// src: XBOX_RETAIL_PDB 0x00bc2540
// pdb: BoltShaderProperty::GetRenderPasses | BoltShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: ambPass
BSShaderProperty::ShaderPassList* GetRenderPasses_Class::BoltShaderProperty_GetRenderPasses(NiGeometry* apGeom, int aiEnabledPasses, int asCount, int auiRenderMode, int apAccumulator, int abUpdateList)
{
    CheckCreateRenderPassArray(1);
    BSShaderProperty::ShaderPassList* passes = static_cast<BSShaderProperty::ShaderPassList*>(pRenderPassList);
    if (passes->m_uiCount == 0)
    {
        passes->Add(apGeom, 0x242, true, 0, 0, 0, 0, 0);
        passes = static_cast<BSShaderProperty::ShaderPassList*>(pRenderPassList);
        BSShaderProperty::ShaderPassEntry* last = passes->m_kRenderPasses.m_pBase[passes->m_uiCount - 1];
        last->m_ucLightIndex = 1;
    }
    return static_cast<BSShaderProperty::ShaderPassList*>(pRenderPassList);
}

// ExtendSegments: ring-buffer advance loop, thiscall, one int count parameter.
class ExtendSegments_Class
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
    int m_74;
    int m_78;
    int m_7c;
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
    int m_128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int m_140;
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
    bool m_174;
    unsigned char unk175;
    unsigned char unk176;
    unsigned char unk177;
    void BoltShaderProperty_CreateSegment(int aiBolt, int aiSegment, int aiLastSegment, int aiLookBackSegment);
    void BoltShaderProperty_ExtendSegments(int aiNewSegments);
};

// Advances m_7c by count steps, wraps it at m_140, keeps m_78 in sync, sets m_174, and calls CreateSegment for each of m_128 entries.
// @fnv 0x00bc2590
// src: XBOX_RETAIL_PDB 0x00bc2590
// pdb: BoltShaderProperty::ExtendSegments | BoltShaderProperty.obj | retail, upstream name already matches, high
// pdb params: aiNewSegments
// pdb locals: isegment, icurrentSegment, ibolt, ilookBackSegment, ilastSegment
void ExtendSegments_Class::BoltShaderProperty_ExtendSegments(int aiNewSegments)
{
    int step = 1;
    if (aiNewSegments > 0)
    {
        int remaining = aiNewSegments;
        do
        {
            m_7c += step;
            if (m_7c >= m_140)
            {
                m_7c = 0;
            }
            int cursor = m_7c;
            if (cursor == m_78)
            {
                m_78 += step;
                if (m_78 >= m_140)
                {
                    m_78 -= m_140;
                }
            }
            m_174 = m_78 > cursor;
            for (int i = 0; i < m_128; i += step)
            {
                int prev;
                if (cursor == 0)
                {
                    prev = m_174 ? m_140 - step : 0;
                }
                else
                {
                    prev = cursor - step;
                }
                int wrap;
                if (cursor < m_74)
                {
                    wrap = m_174 ? m_140 - m_74 + cursor : 0;
                }
                else
                {
                    wrap = cursor - m_74;
                }
                BoltShaderProperty_CreateSegment(i, cursor, prev, wrap);
            }
            remaining -= step;
        } while (remaining != 0);
    }
}

struct BSClearZNode_Foo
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    BSShaderAccumulator* unkC4;
};

extern void __stdcall NiNode_OnVisible(BSClearZNode_Foo*);

// @fnv 0x00bc2ae0
// src: XBOX_RETAIL_PDB 0x00bc2ae0
// pdb: BSClearZNode::OnVisible | BSClearZNode.obj | retail, upstream name already matches, high
// pdb params: arCuller
// pdb locals: paccum, pshaderaccum
void __stdcall BSClearZNode_OnVisible(BSClearZNode_Foo* arCuller)
{
    BSShaderAccumulator* target = arCuller->unkC4;

    if (target)
    {
        target->bAccumulate = 0;
        target->eAccumulationMode = BSShaderAccumulator::BSSA_ACCUMLOD;
    }

    NiNode_OnVisible(arCuller);

    if (target)
    {
        target->bAccumulate = 1;
        target->eAccumulationMode = BSShaderAccumulator::BSSA_ACCUMNORMAL;
    }
}

struct CopyTailFields_Class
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
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    float unkB8;
    unsigned char unkBC;

    void __thiscall ForwardToBase(CopyTailFields_Class* destination, int value);

    void __thiscall CopyTailFields(CopyTailFields_Class* destination, int value);
};

// Calls ForwardToBase, then copies unkAC through unkBC from this object into destination.
// @fnv 0x00bc2c50
// pdb: BSOrderedNode::`scalar deleting destructor' | BSOrderedNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSOrderedNode::CopyMembers
void __thiscall CopyTailFields_Class::CopyTailFields(CopyTailFields_Class* destination, int value)
{
    ForwardToBase(destination, value);

    float copiedValue = unkB8;

    destination->unkAC = unkAC;
    destination->unkB0 = unkB0;
    destination->unkB4 = unkB4;
    destination->unkB8 = copiedValue;
    destination->unkBC = unkBC;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedObj_b9965
{
    static void operator delete(void* memory, unsigned int size);
    unsigned int unk00;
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
    SpawnedObj_b9965();
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};

// Allocates and constructs a new SpawnedObj_b9965 via its operator new and returns the pointer.
// @fnv 0x00bc2cb0
// src: XBOX_RETAIL_PDB 0x00bc2cb0
// pdb: BSOrderedNode::CreateObject | BSOrderedNode.obj | retail, upstream name already matches, high
// pdb locals: pkObject
SpawnedObj_b9965* BSOrderedNode_CreateObject()
{
    return new SpawnedObj_b9965();
}

struct BSOrderedNode_sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    bool Object_HasEqualFloatComponents(void* other);
};

struct BSOrderedNode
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
    BSOrderedNode_sub m_ac;
    unsigned char m_bc;
    bool NiNode_IsEqual(BSOrderedNode* other);
    unsigned char BSOrderedNode_IsEqual(BSOrderedNode* pkObject);
};

// Compares this object with another: checks NiNode_IsEqual, m_bc equality, and if m_bc is nonzero delegates to m_ac.Object_HasEqualFloatComponents.
// @fnv 0x00bc2d20
// src: XBOX_RETAIL_PDB 0x00bc2d20
// pdb: BSOrderedNode::IsEqual | BSOrderedNode.obj | retail, object-file gap fill, high
// pdb params: pkObject
// pdb locals: bres, pobj
unsigned char BSOrderedNode::BSOrderedNode_IsEqual(BSOrderedNode* pkObject)
{
    unsigned char ok = NiNode_IsEqual(pkObject);
    if (ok)
    {
        if (m_bc != pkObject->m_bc)
            return 0;
        if (m_bc != 0)
            return m_ac.Object_HasEqualFloatComponents(&pkObject->m_ac);
        ok = 1;
    }
    return ok;
}

struct CpuOpaque;
extern CpuOpaque BSMaterialEmittanceMultController_ms_RTTI_01201f90;
// @fnv 0x00bc3100
// src: XBOX_PDB 0x00bc3100
CpuOpaque* __cdecl BSMaterialEmittanceMultController_GetRTTI()
{
    return &BSMaterialEmittanceMultController_ms_RTTI_01201f90;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedBase_b9523
{
    virtual void unk00();
    char unk04[0x34];
    SpawnedBase_b9523();
};

struct SpawnedObj_b9523 : SpawnedBase_b9523
{
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};

struct BSMaterialEmittanceMultController_View
{
    void CopyMemberData(SpawnedBase_b9523* p, unsigned int arg);
    SpawnedBase_b9523* BSMaterialEmittanceMultController_CreateClone(unsigned int kCloning);
};

// Allocates a SpawnedObj_b9523, initializes it via CopyMemberData with arg, and returns it as a SpawnedBase_b9523 pointer.
// @fnv 0x00bc3110
// src: XBOX_RETAIL_PDB 0x00bc3110
// pdb: BSMaterialEmittanceMultController::CreateClone | BSMaterialEmittanceMultController.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
SpawnedBase_b9523* BSMaterialEmittanceMultController_View::BSMaterialEmittanceMultController_CreateClone(unsigned int kCloning)
{
    SpawnedBase_b9523* p = new SpawnedObj_b9523();
    CopyMemberData(p, kCloning);
    return p;
}

struct StrListNode
{
    void* m_pData;
    StrListNode* m_pNext;
};

struct StrListOwner
{
    virtual void v0();
    virtual void v1();
    virtual StrListNode* v2();
};

extern char g_sentinel_BSShaderPPLightingProperty_ms_RTTI;

// Walks the linked list returned by the object's v2() and returns true if it reaches the sentinel node, false otherwise or when pObj is null.
// @fnv 0x00bc3260
bool __stdcall ContainsSentinelNode(void* apListOwner)
{
    if (apListOwner == 0)
        return false;
    StrListNode* pNode = ((StrListOwner*)apListOwner)->v2();
    while (pNode != 0)
    {
        if (pNode == (StrListNode*)&g_sentinel_BSShaderPPLightingProperty_ms_RTTI)
            return true;
        pNode = pNode->m_pNext;
    }
    return false;
}

class BBC3370CloningProcess;

class BBC3370Object
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);
};

class BBC3370Controller : public BBC3370Object
{
  public:
    BBC3370Controller();
    virtual ~BBC3370Controller();

    void CopyMemberData(BBC3370Controller* pkDest, BBC3370CloningProcess& kCloning);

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
};

class BBC3370DerivedController : public BBC3370Controller
{
  public:
    BBC3370DerivedController()
    {}
    virtual ~BBC3370DerivedController();

    BBC3370Controller* BSRefractionFirePeriodController_CreateClone(BBC3370CloningProcess& kCloning);
};

// @fnv 0x00bc3370
// src: XBOX_RETAIL_PDB 0x00bc3370
// pdb: BSRefractionFirePeriodController::CreateClone | BSRefractionFirePeriodController.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
BBC3370Controller* BBC3370DerivedController::BSRefractionFirePeriodController_CreateClone(BBC3370CloningProcess& kCloning)
{
    BBC3370DerivedController* pkClone = new BBC3370DerivedController;
    CopyMemberData(pkClone, kCloning);
    return pkClone;
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern void __fastcall NiFloatInterpController_Construct(void* self);
extern void* BBC3370DerivedController_vtable;

void* __cdecl operator new(unsigned int size)
{
    return Object_DispatchCommandFour(size);
}

struct NiFloatInterpController_Base
{
    void* m_pvt;
};

struct BSRefractionFirePeriodController_Derived : NiFloatInterpController_Base
{
    char pad04[0x34];

    BSRefractionFirePeriodController_Derived()
    {
        NiFloatInterpController_Construct(this);
        m_pvt = (void*)&BBC3370DerivedController_vtable;
    }
};

// Allocates a BSRefractionFirePeriodController_Derived object with operator new and returns it after its constructor runs.
// @fnv 0x00bc33f0
// src: XBOX_RETAIL_PDB 0x00bc33f0
// pdb: BSRefractionFirePeriodController::CreateObject | BSRefractionFirePeriodController.obj | retail, object-file gap fill, high
// pdb locals: pkObject
BSRefractionFirePeriodController_Derived* __cdecl BSRefractionFirePeriodController_CreateObject()
{
    return new BSRefractionFirePeriodController_Derived();
}

struct CpuOpaque;
extern CpuOpaque BSRefractionStrengthController_ms_RTTI_01201fa8;
// @fnv 0x00bc3610
// src: XBOX_PDB 0x00bc3610
CpuOpaque* __cdecl BSRefractionStrengthController_GetRTTI()
{
    return &BSRefractionStrengthController_ms_RTTI_01201fa8;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct Base_b9218
{
    virtual ~Base_b9218();
    Base_b9218();
};

struct Obj_b9218 : Base_b9218
{
    static void operator delete(void* memory, unsigned int size);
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
    Obj_b9218()
    {}
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};

struct CreateAndAttach_Class
{

    void Attach(Obj_b9218* o, int p);
    Obj_b9218* CreateAndAttach(int p);
};

// Allocates a new Obj_b9218, attaches it with the given parameter, and returns the new object.
// @fnv 0x00bc3620
// pdb: BSRefractionStrengthController::CreateClone | BSRefractionStrengthController.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
Obj_b9218* CreateAndAttach_Class::CreateAndAttach(int p)
{
    Obj_b9218* o = new Obj_b9218();
    Attach(o, p);
    return o;
}

struct InterpDerivedBc36 : NiFloatInterpController
{
};
// Allocates and returns a new InterpDerivedBc36 object.
// @fnv 0x00bc36a0
// pdb: BSRefractionStrengthController::CreateObject | BSRefractionStrengthController.obj | retail, object-file run extension, low
// pdb locals: pkObject
void* __cdecl CreateInterpDerivedBc36()
{
    return new InterpDerivedBc36;
}

extern unsigned char VolumetricFogShaderProperty_ms_RTTI_01201fb0;

// @fnv 0x00bc37a0
// src: XBOX_PDB 0x00bc37a0
void* __cdecl VolumetricFogShaderProperty_GetRTTI()
{
    return &VolumetricFogShaderProperty_ms_RTTI_01201fb0;
}

struct RGBWords
{
    unsigned int r, g, b;
};
extern int kVolumetricFogPropertyVTable;
extern RGBWords g_defaultImageSpaceParam;
extern float kFloat_100_01016410;
struct __declspec(novtable) VolumetricFogShaderProperty_View : BSShaderProperty
{
    VolumetricFogShaderProperty_View();
};
// @fnv 0x00bc37b0
// src: XBOX_RETAIL_PDB 0x00bc37b0
// pdb: VolumetricFogShaderProperty::VolumetricFogShaderProperty | VolumetricFogShaderProperty.obj | retail, call graph, high
VolumetricFogShaderProperty_View::VolumetricFogShaderProperty_View()
{
    *reinterpret_cast<int**>(this) = &kVolumetricFogPropertyVTable;
    NiColorA& color = *reinterpret_cast<NiColorA*>(reinterpret_cast<char*>(this) + 0x60);
    color.a = color.b = color.g = color.r = 0.0f;
    RGBWords& rgb = *reinterpret_cast<RGBWords*>(&color);
    unsigned int red = g_defaultImageSpaceParam.r;
    double alpha = kFloat_100_01016410;
    rgb.r = red;
    rgb.g = g_defaultImageSpaceParam.g;
    rgb.b = g_defaultImageSpaceParam.b;
    *reinterpret_cast<volatile float*>(&color.a) = alpha;
    iShaderPropertyType = 0x16;

}

struct VolumetricFogShaderProperty : BSShaderProperty
{
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    static void* operator new(unsigned int size)
    {
        return BSFadeNode::operator new(size);
    }
    VolumetricFogShaderProperty();
};

struct Bc38Quad
{
    int a;
    int b;
    int c;
    int d;
};

struct Bc38Owner : BSShaderProperty
{
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    VolumetricFogShaderProperty* VolumetricFogShaderProperty_CreateClone(int arCloneData);
};

// Allocates a VolumetricFogShaderProperty, initializes it via CopyMembers with aArg, copies the quad at unk60 into the new object, and returns it.
// @fnv 0x00bc3830
// src: XBOX_RETAIL_PDB 0x00bc3830
// pdb: VolumetricFogShaderProperty::CreateClone | VolumetricFogShaderProperty.obj | retail, object-file gap fill, high
// pdb params: arCloneData
// pdb locals: pprop
VolumetricFogShaderProperty* Bc38Owner::VolumetricFogShaderProperty_CreateClone(int arCloneData)
{
    VolumetricFogShaderProperty* pNode = new VolumetricFogShaderProperty();
    CopyMemberData(pNode, reinterpret_cast<CloningProcess*>(arCloneData));
    Bc38Quad* pQuad = (Bc38Quad*)&unk60;
    *(Bc38Quad*)&pNode->unk60 = *pQuad;
    return pNode;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedObj_b9755
{
    static void operator delete(void* memory, unsigned int size);
    unsigned int unk00;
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
    SpawnedObj_b9755();
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};

// Allocates and constructs a new SpawnedObj_b9755, returning the pointer.
// @fnv 0x00bc38c0
// src: XBOX_RETAIL_PDB 0x00bc38c0
// pdb: VolumetricFogShaderProperty::CreateObject | VolumetricFogShaderProperty.obj | retail, upstream name already matches, high
// pdb locals: pkObject
SpawnedObj_b9755* VolumetricFogShaderProperty_CreateObject()
{
    return new SpawnedObj_b9755();
}

class BC3930Key
{
  public:
    bool operator!=(const BC3930Key& kOther) const;

    int unk00;
};

class BC3930Property : public BSShaderProperty
{
  public:
    // The shared base does not yet declare the equality implementation used here.
    bool IsEqualBase(BSShaderProperty* pkOther);
    BC3930Key m_kControlPoint;

    bool VolumetricFogShaderProperty_IsEqual(BC3930Property* pkObject);
};

// Returns false if the control-point keys differ, otherwise compares the base property.
// @fnv 0x00bc3930
// src: XBOX_DEBUG_PDB 0x00bc3930
// pdb: VolumetricFogShaderProperty::IsEqual | VolumetricFogShaderProperty.obj | debug, upstream name already matches, high
// pdb params: pkObject
bool BC3930Property::VolumetricFogShaderProperty_IsEqual(BC3930Property* pkObject)
{
    if (pkObject->m_kControlPoint != m_kControlPoint)
        return false;
    return IsEqualBase(pkObject);
}

extern const char* VolumetricFogShaderProperty_ms_RTTI;
extern const char str_FogProps[];
char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char*);

struct VolumetricFogShaderProperty_Prop : BSShaderProperty
{
    NiColorA m_kColor60;
    void WriteToSettingArray(StrArr* apStrings);
    void VolumetricFogShaderProperty_GetViewerStrings(StrArr* apStrings);
};

// @fnv 0x00bc3960
// src: XBOX_RETAIL_PDB 0x00bc3960
// pdb: VolumetricFogShaderProperty::GetViewerStrings | VolumetricFogShaderProperty.obj | retail, string-set bridge, high
// pdb params: apStrings
void VolumetricFogShaderProperty_Prop::VolumetricFogShaderProperty_GetViewerStrings(StrArr* apStrings)
{
    WriteToSettingArray(apStrings);
    apStrings->AppendInline(NiViewerStrings_NiGetViewerString_Title(VolumetricFogShaderProperty_ms_RTTI));
    apStrings->AppendInline(((char* (__thiscall*)(NiColorA*, char*))NiColorA_FormatToBuffer)(&m_kColor60, (char*)str_FogProps));
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

extern const NiPoint3 NiPoint3_ZERO;
struct RefObj
{
    virtual ~RefObj();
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
struct DestroyShaderPPLightingProperty_Base
{
    virtual ~DestroyShaderPPLightingProperty_Base();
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
};
struct DestroyThreePointObject_Class : DestroyShaderPPLightingProperty_Base
{
    StagingNiPointer<RefObj> m_sp104;
    StagingNiPointer<RefObj> m_sp108;
    NiPoint3 m_akPts[3];
    float m_afVals[3];
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    StagingNiPointer<RefObj> m_sp17c;
    virtual ~DestroyThreePointObject_Class();
};
// Clears the three NiPointer members and resets each of the three m_akPts points to NiPoint3_ZERO and each m_afVals entry to 0.0f.
// @fnv 0x00bc39f0
// src: GUESS 0x00bc39f0 (confidence: low)
DestroyThreePointObject_Class::~DestroyThreePointObject_Class()
{
    m_sp17c = 0;
    m_sp104 = 0;
    m_sp108 = 0;
    for (int i = 0; i < 3; i++)
    {
        memcpy(&m_akPts[i], &NiPoint3_ZERO, sizeof(NiPoint3));
        m_afVals[i] = 0.0f;
    }
}

extern int HairShaderProperty_ms_RTTI_01201fb8;

// @fnv 0x00bc3ba0
// src: COMMUNITY 0x00bc3ba0
void* __cdecl HairShaderProperty_GetRTTI()
{
    return &HairShaderProperty_ms_RTTI_01201fb8;
}

class BC3DB0RefObject
{
  public:
    virtual ~BC3DB0RefObject();
    virtual void DeleteThis();

    unsigned int m_uiRefCount;

    void IncRefCount()
    {
        InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
            DeleteThis();
    }
};


class BC3DB0CloningProcess;

class BC3DB0Base
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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

    void Lighting30ShaderProperty_CopyMembers(BC3DB0Base* pkDest, BC3DB0CloningProcess& kCloning);
};

class BC3DB0Property : public BC3DB0Base
{
  public:
    NiColorA m_kFogTint;
    StagingNiPointer<BC3DB0RefObject> m_spTexture;

    void CloneTo(BC3DB0Property* pkDest, BC3DB0CloningProcess& kCloning);
};

// CopyMemberData
// Copies the base data, then copies m_spTexture and the color into pkDest.
// @fnv 0x00bc3db0
// pdb: HairShaderProperty::`scalar deleting destructor' | HairShaderProperty.obj | retail, object-file run extension, low
// pdb note: debug build links it to HairShaderProperty::SetupGeometry
void BC3DB0Property::CloneTo(BC3DB0Property* pkDest, BC3DB0CloningProcess& kCloning)
{
    Lighting30ShaderProperty_CopyMembers(pkDest, kCloning);
    pkDest->m_spTexture = m_spTexture;
    pkDest->m_kFogTint = m_kFogTint;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedObj9441
{
    static void operator delete(void* memory, unsigned int size);
    unsigned int unk00;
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
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10C;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11C;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12C;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13C;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14C;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15C;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16C;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17C;
    SpawnedObj9441();
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
};

// Allocates and constructs a new SpawnedObj9441 via its operator new and returns the pointer.
// @fnv 0x00bc4340
// src: XBOX_RETAIL_PDB 0x00bc4340
// pdb: HairShaderProperty::CreateObject | HairShaderProperty.obj | retail, object-file gap fill, high
// pdb locals: pkObject
SpawnedObj9441* HairShaderProperty_CreateObject()
{
    return new SpawnedObj9441();
}

struct TlsBlock_t
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    int unk194;
    int unk198;
    int unk19C;
    int unk1A0;
    int unk1A4;
    int unk1A8;
    int unk1AC;
    int unk1B0;
    int unk1B4;
    int unk1B8;
    int unk1BC;
    int unk1C0;
    int unk1C4;
    int unk1C8;
    int unk1CC;
    int unk1D0;
    int unk1D4;
    int unk1D8;
    int unk1DC;
    int unk1E0;
    int unk1E4;
    int unk1E8;
    int unk1EC;
    int unk1F0;
    int unk1F4;
    int unk1F8;
    int unk1FC;
    int unk200;
    int unk204;
    int unk208;
    int unk20C;
    int unk210;
    int unk214;
    int unk218;
    int unk21C;
    int unk220;
    int unk224;
    int unk228;
    int unk22C;
    int unk230;
    int unk234;
    int unk238;
    int unk23C;
    int unk240;
    int unk244;
    int unk248;
    int unk24C;
    int unk250;
    int unk254;
    int unk258;
    int unk25C;
    int unk260;
    int unk264;
    int unk268;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    int unk27C;
    int unk280;
    int unk284;
    int unk288;
    int unk28C;
    int unk290;
    int unk294;
    int unk298;
    int unk29C;
    int unk2A0;
    int unk2A4;
    int unk2A8;
    int unk2AC;
    int unk2B0;
    int m_2b4;
};

extern __declspec(thread) TlsBlock_t g_tlsBlock;

struct TlsGuard_t
{
    int m_saved;

    TlsGuard_t(int value)
    {
        m_saved = g_tlsBlock.m_2b4;
        g_tlsBlock.m_2b4 = value;
    }

    ~TlsGuard_t()
    {
        g_tlsBlock.m_2b4 = m_saved;
    }
};

void* Object_DispatchCommandFour(unsigned int size);

struct Spawned_t
{
    char data[0x180];
    void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    void operator delete(void* memory, unsigned int size);
    Spawned_t();
};

struct HairShaderProperty_View
{
    int unk00;
    void CloneTo(Spawned_t* obj, bool flag);
    Spawned_t* HairShaderProperty_CreateClone(bool arCloneData);
};

// Sets the TLS value to 0x28, allocates a Spawned_t, initializes it via CloneTo with flag, and returns it.
// @fnv 0x00bc43b0
// src: XBOX_RETAIL_PDB 0x00bc43b0
// pdb: HairShaderProperty::CreateClone | HairShaderProperty.obj | retail, object-file gap fill, high
// pdb params: arCloneData
// pdb locals: tempMemContext, pprop
Spawned_t* HairShaderProperty_View::HairShaderProperty_CreateClone(bool arCloneData)
{
    TlsGuard_t guard(0x28);
    Spawned_t* obj = new Spawned_t();
    bool take = arCloneData;
    arCloneData = false;
    CloneTo(obj, take);
    return obj;
}

class SomeObj
{
  public:
    unsigned int Query(unsigned int key);
    void Apply(unsigned int pkProperty);
};

unsigned char __stdcall ProbeObj(SomeObj* apGeometry);

// Calls ProbeObj on obj, queries key 0xa, and applies the value if it is nonzero; returns the probe result.
// @fnv 0x00bc45d0
// src: GUESS 0x00bc45d0 (confidence: medium)
// pdb: HairShaderProperty::SetupGeometry | HairShaderProperty.obj | retail, object-file run extension, low
// pdb params: apGeometry
// pdb locals: ret, pvcprop
unsigned char __stdcall ProbeAndApply(SomeObj* obj)
{
    unsigned char result = ProbeObj(obj);
    unsigned int value = obj->Query(0xa);
    if (value != 0)
    {
        obj->Apply(value);
    }
    return result;
}

extern StagingNiPointer<NiRefObject> ms_spShared;

// @fnv 0x00bc4610
// pdb: BeamShader::Initialize | BeamShader.obj | debug, object-file run extension, low
void __cdecl ClearRefObject()
{
    ms_spShared = static_cast<NiRefObject*>(0);
}

struct LodChildA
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
};
struct LodChildB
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
};
struct BeamShader_View : LodShaderBase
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
    int m_28;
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
    LodChildA* m_b8;
    LodChildB* m_bc;
    void BeamShader_RecreateRendererData();
};
// If m_28 is nonzero, calls v28 on m_b8 and v22 on m_bc, then calls LodShaderBase::RecreateRendererData.
// @fnv 0x00bc4640
// src: XBOX_RETAIL_PDB 0x00bc4640
// pdb: BeamShader::RecreateRendererData | BeamShader.obj | retail, upstream name already matches, high
void BeamShader_View::BeamShader_RecreateRendererData()
{
    if (m_28 != 0)
    {
        m_b8->v28();
        m_bc->v22();
    }
    LodShaderBase::RecreateRendererData();
}

void* __cdecl _fnv_zlib_memset_00ec61c0(void*, int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __cdecl MakePath(const char*, char*);
int __cdecl BSsprintf(char*, int, const char*, ...);
const char* __cdecl GetPixelShaderProfile_00b4f380(bool);
struct BeamDesc
{
    const char* file;
    unsigned int count;
    unsigned int flags;
    char arguments[64];
    BeamDesc(const char* name) : file(name), count(0), flags(0)
    {
        _fnv_zlib_memset_00ec61c0(arguments, 0, 64);
    }
};
struct BeamPtr
{
    RefObject* ptr;
    void Assign(RefObject* p)
    {
        RefObject* old = ptr;
        if (old != p)
        {
            if (old && InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->Release();
            ptr = p;
            if (p)
                InterlockedIncrement(&p->m_iObjectReferenceCount);
        }
    }
};
struct TargetBeam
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
    BeamPtr vertex;
    BeamPtr pixel;
    RefObject* CompileVertexShaderHLSL(const char*, unsigned int*, const char*, const char*);
    RefObject* CompilePixelShaderHLSL(const char*, unsigned int*, const char*, const char*);
    void BeamShader_LoadShaders();
};
// Builds source and binary paths for the beam vertex and pixel shaders and assigns the compiled shader objects to vertex and pixel.
// @fnv 0x00bc4680
// src: XBOX_RETAIL_PDB 0x00bc4680
// pdb: BeamShader::LoadShaders | BeamShader.obj | retail, string-set bridge, high
// pdb locals: pixelShaderParams, ptempFName, ptarget, vertexShaderParams, pcacheFName
void TargetBeam::BeamShader_LoadShaders()
{
    BeamDesc vertexDesc("beam\\v\\beam.v.hlsl");
    char sourcePath[260];
    char binaryPath[260];
    MakePath(vertexDesc.file, sourcePath);
    BSsprintf(binaryPath, 260, "BEAM.vso");
    vertex.Assign(CompileVertexShaderHLSL(sourcePath, &vertexDesc.count, "vs_1_1", binaryPath));
    const char* profile = GetPixelShaderProfile_00b4f380(true);
    BeamDesc pixelDesc("beam\\p\\beam.p.hlsl");
    MakePath(pixelDesc.file, sourcePath);
    BSsprintf(binaryPath, 260, "BEAM.pso");
    pixel.Assign(CompilePixelShaderHLSL(sourcePath, &pixelDesc.count, profile, binaryPath));
}

void* __cdecl _fnv_zlib_memset_00ec61c0(void*, int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct CountedRef
{
    virtual void unused();
    virtual void Release();
    long references;
};
struct PassView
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
    int references;
    void ReturnPassToPool();
};
struct PassPtr
{
    PassView* ptr;
    PassPtr() : ptr(0)
    {}
    ~PassPtr()
    {
        if (ptr && --ptr->references == 0)
            ptr->ReturnPassToPool();
    }
    void clear()
    {
        PassView* old = ptr;
        if (old)
        {
            if (--old->references == 0)
                old->ReturnPassToPool();
            ptr = 0;
        }
    }
};
struct RefPtr
{
    CountedRef* ptr;
    RefPtr() : ptr(0)
    {}
    ~RefPtr()
    {
        if (ptr && InterlockedDecrement(&ptr->references) == 0)
            ptr->Release();
    }
    void assign(CountedRef* value)
    {
        CountedRef* old = ptr;
        if (old != value)
        {
            if (old && InterlockedDecrement(&old->references) == 0)
                old->Release();
            ptr = value;
            if (value)
                InterlockedIncrement(&value->references);
        }
    }
    void clear()
    {
        CountedRef* old = ptr;
        if (old)
        {
            if (InterlockedDecrement(&old->references) == 0)
                old->Release();
            ptr = 0;
        }
    }
};
struct BSShader_Class
{
    virtual ~BSShader_Class();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    unsigned char flag24;
    RefPtr source;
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
    int mode;
    int flags;
    float value;
    float matrix[16];
    BSShader_Class();
};
struct BeamShader : BSShader_Class
{
    PassPtr pass;
    RefPtr first;
    RefPtr second;
    BeamShader(CountedRef* source);
    virtual ~BeamShader();
};
// @fnv 0x00bc4830
// src: XBOX_RETAIL_PDB 0x00bc4830
// pdb: BeamShader::BeamShader | BeamShader.obj | retail, call graph, medium
// pdb params: apShaderDecl
BeamShader::BeamShader(CountedRef* pSource)
{
    mode = 16;
    flag24 = 1;
    flags = 0x243;
    pass.clear();
    source.assign(pSource);
    first.clear();
    second.clear();
    value = 0.0f;
    _fnv_zlib_memset_00ec61c0(matrix, 0, 0x40);
}

extern char BeamShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201fc8 (old: DAT_01201fc8/g_01201fc8)

// @fnv 0x00bc4970
// src: XBOX_PDB 0x00bc4970
void* BeamShader_GetRTTI()
{
    return &BeamShader_ms_RTTI;
}

// TileShader_LoadShaders: thiscall member that calls virtual slot 0x140 and then
// tail-jumps to the next virtual slot 0x144 of the same object.
struct TileShader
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v80();
    virtual void v81();

    void TileShader_LoadShaders();
};

// @fnv 0x00bc5030
// src: XBOX_DEBUG_PDB 0x00bc5030
// pdb: TileShader::LoadShaders | TileShader.obj | debug, upstream name already matches, high
void TileShader::TileShader_LoadShaders()
{
    v80();
    v81();
}

struct ClearPassStages_Class
{
    virtual void unk00() = 0;
    virtual void unk01() = 0;
    virtual void unk02() = 0;
    virtual void unk03() = 0;
    virtual void unk04() = 0;
    virtual void unk05() = 0;
    virtual void unk06() = 0;
    virtual void unk07() = 0;
    virtual void unk08() = 0;
    virtual void unk09() = 0;
    virtual void unk10() = 0;
    virtual void unk11() = 0;
    virtual void unk12() = 0;
    virtual void unk13() = 0;
    virtual void unk14() = 0;
    virtual void unk15() = 0;
    virtual void unk16() = 0;
    virtual void unk17() = 0;
    virtual void unk18() = 0;
    virtual void unk19() = 0;
    virtual void unk20() = 0;
    virtual void unk21() = 0;
    virtual void unk22() = 0;
    virtual void unk23() = 0;
    virtual void unk24() = 0;
    virtual void unk25() = 0;
    virtual void unk26() = 0;
    virtual void unk27() = 0;
    virtual void unk28() = 0;
    virtual void unk29() = 0;
    virtual void unk30() = 0;
    virtual void unk31() = 0;
    virtual void unk32() = 0;
    virtual void unk33() = 0;
    virtual void unk34() = 0;
    virtual void unk35() = 0;
    virtual void unk36() = 0;
    virtual void unk37() = 0;
    virtual void unk38() = 0;
    virtual void unk39() = 0;
    virtual void unk40() = 0;
    virtual void unk41() = 0;
    virtual void unk42() = 0;
    virtual void unk43() = 0;
    virtual void unk44() = 0;
    virtual void unk45() = 0;
    virtual void unk46() = 0;
    virtual void unk47() = 0;
    virtual void unk48() = 0;
    virtual void unk49() = 0;
    virtual void unk50() = 0;
    virtual void unk51() = 0;
    virtual void unk52() = 0;
    virtual void unk53() = 0;
    virtual void unk54() = 0;
    virtual void unk55() = 0;
    virtual void unk56() = 0;
    virtual void unk57() = 0;
    virtual void unk58() = 0;
    virtual void unk59() = 0;
    virtual void unk60() = 0;
    virtual void unk61() = 0;
    virtual void unk62() = 0;
    virtual void unk63() = 0;
    virtual void unk64() = 0;
    virtual void unk65() = 0;
    virtual void unk66() = 0;
    virtual void unk67() = 0;
    virtual void unk68() = 0;
    virtual void unk69() = 0;
    virtual void unk70() = 0;
    virtual void unk71() = 0;
    virtual void unk72() = 0;
    virtual void unk73() = 0;
    virtual void unk128(int) = 0;

    void* field04;
    void* field08;
    void* field0c;
    void* field10;
    void* field14;
    void* field18;
    void* field1c;
    void* field20;
    void* field24;
    void* field28;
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

    int field6c;
    int field70;
    int field74;

    void __thiscall VolumetricFogShader_ClearPassStages();
};

// @fnv 0x00bc52f0
// src: XBOX_RETAIL_PDB 0x00bc52f0
// pdb: VolumetricFogShader::ClearPassStages | VolumetricFogShader.obj | retail, upstream name already matches, high
// pdb locals: i
void __thiscall ClearPassStages_Class::VolumetricFogShader_ClearPassStages()
{
    int* p = &field6c;
    int count = 3;

    do
    {
        unk128(*p);
        ++p;
        --count;
    } while (count != 0);
}

struct ShaderBase5320
{
    unsigned field04, field08, field0c, field10, field14, field18, field1c;
    unsigned field20, field24, field28, field2c, field30, field34, field38, field3c;
    unsigned field40, field44, field48, field4c, field50, field54, field58, field5c;
    unsigned field60, field64, field68;
    virtual ~ShaderBase5320();
};
struct Resource5320
{
    virtual void Unused();
    virtual void Release();
    long refs;
};
struct Slot5320
{
    Resource5320* object;
    ~Slot5320();
};
struct OtherSlot5320
{
    void* object;
    ~OtherSlot5320();
};
extern int kObjectVTable;
struct DestroyVolumetricFogShader_Class : ShaderBase5320
{
    OtherSlot5320 other[3];
    Slot5320 first[2];
    Slot5320 second[2];
    ~DestroyVolumetricFogShader_Class();
};
// Releases the two resource slots in first and second by decrementing each object's ref count and calling Release when it reaches zero.
// @fnv 0x00bc5320
// src: GUESS 0x00bc5320 (confidence: medium)
// pdb: VolumetricFogShader::~VolumetricFogShader | VolumetricFogShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroyVolumetricFogShader_Class::~DestroyVolumetricFogShader_Class()
{
    for (unsigned i = 0; i < 2; ++i)
    {
        Resource5320* p = first[i].object;
        if (p)
        {
            if (!InterlockedDecrement(&p->refs))
                p->Release();
            first[i].object = 0;
        }
    }
    for (unsigned i = 0; i < 2; ++i)
    {
        Resource5320* p = second[i].object;
        if (p)
        {
            if (!InterlockedDecrement(&p->refs))
                p->Release();
            second[i].object = 0;
        }
    }
}

// VolumetricFogShader_GetRTTI : a one-line function - getter
extern int VolumetricFogShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201fd8 (old: g_01201fd8/g_target_00bc5440)
// @fnv 0x00bc5440
// src: XBOX_PDB 0x00bc5440
void* VolumetricFogShader_GetRTTI()
{
    return &VolumetricFogShader_ms_RTTI;
}

struct RefList0
{
    char pad[0x64];
    int m_refs;
    void ReturnPassToPool();
};
struct RefEnt
{
    virtual void v0();
    virtual void Release();
    volatile long m_iObjectReferenceCount;
};

struct ReleaseAllRefs_Class
{
    char pad[0x6c];
    RefList0* m_pRefs[3];
    RefEnt* m_pRefs2[2];
    RefEnt* m_pRefs3[2];
    bool BSShader_Initialize();
    bool ReleaseAllRefs();
};

// Calls BSShader_Initialize, then releases and clears every entry in m_pRefs, m_pRefs2 and m_pRefs3, returning the first call's result.
// @fnv 0x00bc5450
// pdb: VolumetricFogShader::Initialize | VolumetricFogShader.obj | retail, object-file run extension, low
// pdb locals: retval, i
bool ReleaseAllRefs_Class::ReleaseAllRefs()
{
    bool b = BSShader_Initialize();

    int delta = -1;
    RefList0** pCur = m_pRefs;
    for (int i = 3; i != 0; --i)
    {
        RefList0* p = *pCur;
        if (p)
        {
            if ((p->m_refs += delta) == 0)
            {
                p->ReturnPassToPool();
            }
            *pCur = 0;
        }
        ++pCur;
    }

    RefEnt** ppRefs2 = m_pRefs2;
    for (int i = 2; i != 0; --i)
    {
        RefEnt* q = *ppRefs2;
        if (q)
        {
            if (InterlockedDecrement(&q->m_iObjectReferenceCount) == 0)
            {
                q->Release();
            }
            *ppRefs2 = 0;
        }
        ++ppRefs2;
    }

    RefEnt** ppRefs3 = m_pRefs3;
    for (int i = 2; i != 0; --i)
    {
        RefEnt* q = *ppRefs3;
        if (q)
        {
            if (InterlockedDecrement(&q->m_iObjectReferenceCount) == 0)
            {
                q->Release();
            }
            *ppRefs3 = 0;
        }
        ++ppRefs3;
    }

    return b;
}

namespace fnv_VolumetricFogShader {
struct BSShader_Class
{
    virtual ~BSShader_Class();
    unsigned int m_state04;
    unsigned int m_state08;
    unsigned int m_state0c;
    unsigned int m_state10;
    unsigned int m_state14;
    unsigned int m_state18;
    unsigned int m_state1c;
    unsigned int m_state20;
    unsigned int m_state24;
    unsigned int m_state28;
    unsigned int m_state2c;
    unsigned int m_state30;
    unsigned int m_state34;
    unsigned int m_state38;
    unsigned int m_state3c;
    unsigned int m_state40;
    unsigned int m_state44;
    unsigned int m_state48;
    unsigned int m_state4c;
    unsigned int m_state50;
    unsigned int m_state54;
    unsigned int m_state58;
    unsigned int m_state5c;
    unsigned int m_state60;
    unsigned int m_state64;
    volatile unsigned int m_shaderStage;
    BSShader_Class();
};
struct ShaderValue
{
    unsigned int m_uiFilterValue;
    ShaderValue();
};
struct InputShaderValue : ShaderValue
{
    ~InputShaderValue();
};
struct OutputShaderValue : ShaderValue
{
    ~OutputShaderValue();
};
struct VolumetricFogShader : BSShader_Class
{
    InputShaderValue m_inputValues[3];
    OutputShaderValue m_outputValues[2];
    OutputShaderValue m_auxiliaryValues[2];
    float m_constants[8];
    VolumetricFogShader();
    virtual ~VolumetricFogShader();
};
// Initializes all eight m_constants to 0.0f and sets m_shaderStage to 19.
// @fnv 0x00bc58a0
// src: XBOX_RETAIL_PDB 0x00bc58a0
// pdb: VolumetricFogShader::VolumetricFogShader | VolumetricFogShader.obj | retail, call graph, high
VolumetricFogShader::VolumetricFogShader()
{
    m_constants[7] = m_constants[6] = m_constants[5] = m_constants[4] = m_constants[3] = m_constants[2] =
        m_constants[1] = m_constants[0] = 0.0f;
    m_shaderStage = 19;
}
}  // namespace fnv_VolumetricFogShader

extern int GeometryDecalShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202228 (old: DAT_01202228/g_01202228)

// @fnv 0x00bcb450
// src: XBOX_PDB 0x00bcb450
void* __cdecl GeometryDecalShader_GetRTTI()
{
    return &GeometryDecalShader_ms_RTTI;
}

struct BlockRecord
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
    unsigned int eventType;
};
struct DispatchInfo
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned short eventCode;
};
struct DispatchHandler
{
    virtual void unknownVirtual0();
    virtual void unknownVirtual1();
    virtual void unknownVirtual2();
    virtual void unknownVirtual3();
    virtual void unknownVirtual4();
    virtual void unknownVirtual5();
    virtual void unknownVirtual6();
    virtual void unknownVirtual7();
    virtual void unknownVirtual8();
    virtual void unknownVirtual9();
    virtual void unknownVirtual10();
    virtual void unknownVirtual11();
    virtual void unknownVirtual12();
    virtual void unknownVirtual13();
    virtual void unknownVirtual14();
    virtual void unknownVirtual15();
    virtual void unknownVirtual16();
    virtual void unknownVirtual17();
    virtual void unknownVirtual18();
    virtual void unknownVirtual19();
    virtual void unknownVirtual20();
    virtual void unknownVirtual21();
    virtual void unknownVirtual22();
    virtual void unknownVirtual23();
    virtual void unknownVirtual24();
    virtual void unknownVirtual25();
    virtual void unknownVirtual26();
    virtual void unknownVirtual27();
    virtual void unknownVirtual28();
    virtual void unknownVirtual29();
    virtual void Dispatch(void* target, unsigned int eventType, unsigned short eventCode, int mode,
                          unsigned int eventData);
};
struct DispatchRegistry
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
    DispatchHandler* handler;
};
extern DispatchRegistry* g_pCurrentShaderObject_0126f74c;
struct EventSystem
{
    void NiDX9Renderer_CalculateBoneMatrices(BlockRecord* block, unsigned int token, int zero, int type, int enabled);
};
extern EventSystem* g_pkRenderer_011f9508;
struct EventInvoker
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
    unsigned int disabledFlag;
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
    void* channel;
    int DispatchEvent(int unused1, BlockRecord* block, DispatchInfo* info, int unused4, int unused5, int unused6,
                      unsigned int token, int unused8);
};
// @fnv 0x00bcb460
// pdb: GeometryDecalShader::SetupBoneMatrices | GeometryDecalShader.obj | retail, object-file run extension, low
// pdb params: apGeometry, apSkin, apPartition, apBuffData, apState, apEffects, aWorld, aWorldBound
// pdb locals: pfBoneMatrices
int EventInvoker::DispatchEvent(int unused1, BlockRecord* block, DispatchInfo* info, int unused4, int unused5,
                                int unused6, unsigned int token, int unused8)
{
    if (block != 0 && info != 0 && disabledFlag == 0 && channel != 0)
    {
        g_pkRenderer_011f9508->NiDX9Renderer_CalculateBoneMatrices(block, token, 0, 3, 1);
        g_pCurrentShaderObject_0126f74c->handler->Dispatch(channel, block->eventType, info->eventCode, 3, info->unk04);
    }
    return 0;
}

struct CallSlots81And86_Class
{
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual void V19() = 0;
    virtual void V20() = 0;
    virtual void V21() = 0;
    virtual void V22() = 0;
    virtual void V23() = 0;
    virtual void V24() = 0;
    virtual void V25() = 0;
    virtual void V26() = 0;
    virtual void V27() = 0;
    virtual void V28() = 0;
    virtual void V29() = 0;
    virtual void V30() = 0;
    virtual void V31() = 0;
    virtual void V32() = 0;
    virtual void V33() = 0;
    virtual void V34() = 0;
    virtual void V35() = 0;
    virtual void V36() = 0;
    virtual void V37() = 0;
    virtual void V38() = 0;
    virtual void V39() = 0;
    virtual void V40() = 0;
    virtual void V41() = 0;
    virtual void V42() = 0;
    virtual void V43() = 0;
    virtual void V44() = 0;
    virtual void V45() = 0;
    virtual void V46() = 0;
    virtual void V47() = 0;
    virtual void V48() = 0;
    virtual void V49() = 0;
    virtual void V50() = 0;
    virtual void V51() = 0;
    virtual void V52() = 0;
    virtual void V53() = 0;
    virtual void V54() = 0;
    virtual void V55() = 0;
    virtual void V56() = 0;
    virtual void V57() = 0;
    virtual void V58() = 0;
    virtual void V59() = 0;
    virtual void V60() = 0;
    virtual void V61() = 0;
    virtual void V62() = 0;
    virtual void V63() = 0;
    virtual void V64() = 0;
    virtual void V65() = 0;
    virtual void V66() = 0;
    virtual void V67() = 0;
    virtual void V68() = 0;
    virtual void V69() = 0;
    virtual void V70() = 0;
    virtual void V71() = 0;
    virtual void V72() = 0;
    virtual void V73() = 0;
    virtual void V74() = 0;
    virtual void V75() = 0;
    virtual void V76() = 0;
    virtual void V77() = 0;
    virtual void V78() = 0;
    virtual void V79() = 0;
    virtual void V80() = 0;
    virtual void V81() = 0;
    virtual void V82() = 0;
    virtual void V83() = 0;
    virtual void V84() = 0;
    virtual void V85() = 0;
    virtual void V86() = 0;

    void __thiscall CallV81ThenV86();
};

// @fnv 0x00bcc570
// src: GUESS 0x00bcc570 (confidence: low)
void __thiscall CallSlots81And86_Class::CallV81ThenV86()
{
    V81();
    return V86();
}

extern int g_aiPassIndex_ce40_01202230[33];

struct ParallaxShader_View
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74(int);
    void ParallaxShader_ClearPassStages();
};

// Calls vf74 for each of the 33 entries in g_aiPassIndex_ce40_01202230.
// @fnv 0x00bcce10
// src: XBOX_RETAIL_PDB 0x00bcce10
// pdb: ParallaxShader::ClearPassStages | ParallaxShader.obj | retail, upstream name already matches, high
// pdb locals: i
void ParallaxShader_View::ParallaxShader_ClearPassStages()
{
    for (int i = 0; i < 33; ++i)
        vf74(g_aiPassIndex_ce40_01202230[i]);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefObj_bcd
{
    virtual void v00();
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

template <class T> struct NiPtr_bcd
{
    T* m_pObject;
    NiPtr_bcd& operator=(T* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};

struct Base_bcd
{
    virtual void v00();
    int unk04[23];
    int m_i60;
    bool m_b64;
    int m_i68;
    NiPtr_bcd<RefObj_bcd> m_spA;
    NiPtr_bcd<RefObj_bcd> m_spB;
    int unk74[6];
    Base_bcd(RefObj_bcd* p, int a, int b, int c);
    ~Base_bcd();
};

struct Elem_bcd
{
    int unk00;
    Elem_bcd();
    ~Elem_bcd();
};

struct ParallaxShader_Class : Base_bcd
{
    Elem_bcd m_aA[20];
    Elem_bcd m_aB[33];
    virtual void v00();
    ParallaxShader_Class(RefObj_bcd* p);
};

// Constructs the object by initializing the base with p, then sets m_i68 to 3, clears m_b64, assigns m_spA to p and m_spB to null, and m_i60 to 0.
// @fnv 0x00bcd390
// src: XBOX_RETAIL_PDB 0x00bcd390
// pdb: ParallaxShader::ParallaxShader | ParallaxShader.obj | retail, call graph, medium
// pdb params: apShaderDecl
ParallaxShader_Class::ParallaxShader_Class(RefObj_bcd* apRefObj) : Base_bcd(apRefObj, 0, 0, 0)
{
    m_i68 = 3;
    m_b64 = false;
    m_spA = apRefObj;
    m_spB = 0;
    m_i60 = 0;
}

extern int ParallaxShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012022b4 (old: DAT_012022b4/g_012022b4)
// @fnv 0x00bcd490
// src: COMMUNITY 0x00bcd490
int* __cdecl ParallaxShader_GetRTTI()
{
    return &ParallaxShader_ms_RTTI;
}

namespace fnv_ClearAllSlots {
struct NiD3DPass_Item
{
    char pad[0x64];
    int m_refs;
    void ReturnPassToPool();
};
struct ClearAllSlots_Class
{
    virtual void v0();
    virtual void Release();
    volatile long m_iObjectReferenceCount;
};

extern NiD3DPass_Item* g_aiPassIndex_ce40_01202230[33];

struct ClearAllSlots_Class_00bcd5d0
{
    char pad[0x8c];
    ClearAllSlots_Class* m_slots[20];
    ClearAllSlots_Class* m_slots2[33];

    void BSShader_Initialize();
    bool ClearAllSlots();
};

// @fnv 0x00bcd5d0
// pdb: ParallaxShader::Initialize | ParallaxShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to ParallaxShader::RecreateRendererData
// pdb locals: i
bool ClearAllSlots_Class_00bcd5d0::ClearAllSlots()
{
    BSShader_Initialize();

    int i;
    ClearAllSlots_Class** pCur = m_slots;
    for (i = 20; i != 0; --i)
    {
        ClearAllSlots_Class* o = *pCur;
        if (o)
        {
            if (InterlockedDecrement(&o->m_iObjectReferenceCount) == 0)
            {
                o->Release();
            }
            *pCur = 0;
        }
        ++pCur;
    }

    pCur = m_slots2;
    for (i = 33; i != 0; --i)
    {
        ClearAllSlots_Class* o = *pCur;
        if (o)
        {
            if (InterlockedDecrement(&o->m_iObjectReferenceCount) == 0)
            {
                o->Release();
            }
            *pCur = 0;
        }
        ++pCur;
    }

    int delta = -1;
    NiD3DPass_Item** pItem = g_aiPassIndex_ce40_01202230;
    for (i = 0; i < 33; i++)
    {
        NiD3DPass_Item* it = pItem[i];
        if (it)
        {
            if ((it->m_refs += delta) == 0)
            {
                it->ReturnPassToPool();
            }
            pItem[i] = 0;
        }
    }
    return true;
}
}  // namespace fnv_ClearAllSlots

namespace fnv_CreateShader {
struct RendererStub;
extern RendererStub* g_pkRenderer_011f9508;
struct PassStub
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
    virtual void SetStage(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e);
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void Finish();
};
PassStub* __cdecl NiDX9ShaderDeclaration_Create(RendererStub* r, int a, int b);
struct ShaderObj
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
    virtual void Init19();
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
    virtual void SetPass(PassStub* p);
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
    virtual void Init71();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void Init81();
    virtual void v52();
    virtual void v53();
    virtual void Init84();
    ShaderObj(PassStub* p);
    static void* operator new(unsigned int);
    static void operator delete(void* memory, unsigned int size);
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
};

// Creates a pass with six stages, finishes it, constructs a ShaderObj from it, runs several init calls, sets the pass and returns the object.
// @fnv 0x00bcd680
// src: XBOX_RETAIL_PDB 0x00bcd680
// pdb: ParallaxShader::CreateShader | ParallaxShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDecl, pshader
ShaderObj* __cdecl ParallaxShader_CreateShader()
{
    PassStub* pass = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 6, 1);
    pass->SetStage(0, 0, 0, 2, 0);
    pass->SetStage(1, 3, 3, 2, 0);
    pass->SetStage(2, 5, 4, 3, 0);
    pass->SetStage(3, 7, 5, 1, 0);
    pass->SetStage(4, 0xe, 0xd, 2, 0);
    pass->SetStage(5, 0xf, 0xe, 2, 0);
    pass->Finish();
    ShaderObj* obj = new ShaderObj(pass);
    obj->Init19();
    obj->Init81();
    obj->Init84();
    obj->Init71();
    obj->SetPass(pass);
    return obj;
}
}  // namespace fnv_CreateShader

extern unsigned int g_b3804_table[26];

struct SkinShader_View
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void Dispatch(unsigned int value);
    void SkinShader_ClearPassStages();
};

// Iterates over the 26 entries of g_b3804_table and calls Dispatch on each value.
// @fnv 0x00bcf7c0
// src: XBOX_RETAIL_PDB 0x00bcf7c0
// pdb: SkinShader::ClearPassStages | SkinShader.obj | retail, object-file gap fill, high
// pdb locals: i
void SkinShader_View::SkinShader_ClearPassStages()
{
    unsigned int* p = g_b3804_table;
    while ((int)p < (int)(g_b3804_table + 26))
    {
        Dispatch(*p);
        ++p;
    }
}

struct CpuOpaque;
extern CpuOpaque SkinShader_ms_RTTI_01202328;
// @fnv 0x00bcf910
// src: COMMUNITY 0x00bcf910
CpuOpaque* __cdecl SkinShader_GetRTTI()
{
    return &SkinShader_ms_RTTI_01202328;
}

struct ShaderBase
{
    virtual void Initialize();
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
    ~ShaderBase();
};
struct DestroySkinShader_Class : ShaderBase
{
    StagingNiPointer<NiD3DVertexShader> vertex[26];
    StagingNiPointer<NiD3DPixelShader> pixel[13];
    virtual void Initialize();
    ~DestroySkinShader_Class();
};
// @fnv 0x00bcf920
// src: GUESS 0x00bcf920 (confidence: medium)
// pdb: SkinShader::~SkinShader | SkinShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroySkinShader_Class::~DestroySkinShader_Class()
{
    for (unsigned i = 0; i < 26; ++i)
    {
        NiD3DVertexShader* p = vertex[i].m_pObject;
        if (p)
        {
            if (!InterlockedDecrement((volatile long*)&p->m_uiRefCount))
                p->DeleteThis();
            vertex[i].m_pObject = 0;
        }
    }
    for (unsigned j = 0; j < 13; ++j)
    {
        NiD3DPixelShader* p = pixel[j].m_pObject;
        if (p)
        {
            if (!InterlockedDecrement((volatile long*)&p->m_uiRefCount))
                p->DeleteThis();
            pixel[j].m_pObject = 0;
        }
    }
    NiD3DPass** p = &g_aiPassIndex_fd20_012022c0;
    do
    {
        NiD3DPass* pass = *p;
        if (pass)
        {
            if (!--pass->m_uiRefCount)
                pass->DestroyPass();
            *p = 0;
        }
        ++p;
    } while ((int)p < (int)&SkinShader_ms_RTTI);
}

// ShadowLightShader_LoadShaders: thiscall member that calls virtual slot 0x148 and tail-jumps to slot 0x14c
struct LoadShaders_Class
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();

    void ShadowLightShader_LoadShaders();
};

// @fnv 0x00bd0470
// src: XBOX_DEBUG_PDB 0x00bd0470
// pdb: ShadowLightShader::LoadShaders | ShadowLightShader.obj | debug, upstream name already matches, high
void LoadShaders_Class::ShadowLightShader_LoadShaders()
{
    v82();
    v83();
}

struct HairShader_View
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v80();
    virtual void v81();

    void HairShader_ReloadShaders();
};

// @fnv 0x00bd0490
// src: XBOX_DEBUG_PDB 0x00bd0490
// pdb: HairShader::ReloadShaders | HairShader.obj | debug, upstream name already matches, high
void HairShader_View::HairShader_ReloadShaders()
{
    v81();
}

struct HairShader_Res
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
};
struct ShadowLightShader
{
    virtual void vf00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int m_28;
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
    HairShader_Res* m_a94[7];
    HairShader_Res* m_b0[3];
    HairShader_Res* m_bc[7];
    HairShader_Res* m_d8[3];
    void ShadowLightShader_RecreateRendererData();
    void HairShader_RecreateRendererData();
};
// @fnv 0x00bd04a0
// src: XBOX_RETAIL_PDB 0x00bd04a0
// pdb: HairShader::RecreateRendererData | HairShader.obj | retail, upstream name already matches, high
// pdb locals: i
void ShadowLightShader::HairShader_RecreateRendererData()
{
    if (m_28)
    {
        for (int i = 0; i < 7; i++)
        {
            HairShader_Res* r = m_a94[i];
            if (r)
                r->vfa0();
        }
        for (int i = 0; i < 7; i++)
        {
            HairShader_Res* r = m_bc[i];
            if (r)
                r->vfa0();
        }
    }
    for (int i = 0; i < 3; i++)
    {
        HairShader_Res* r = m_b0[i];
        if (r)
            r->vf88();
        HairShader_Res* q = m_d8[i];
        if (q)
            q->vf88();
    }
    ShadowLightShader_RecreateRendererData();
}

namespace fnv_LoadVertexShaders {
extern const char str_Hair1xHairVHlsl[];
extern const char str_DIRP[];
extern const char str_PTS[];
extern const char str_PTP[];
extern const char str_DIRS[];
extern const char str_PTT[];
extern const char str_Hair2xHairVHlsl[];
extern const char str_HAIR1Vso[];
extern const char str_HAIR2Vso[];
extern const char str_Vs11_010a93ec[];
extern const char str_Vs20_010a93e4[];
extern char g_emptyTopicInfoPrompt_01011584;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void* __cdecl _fnv_zlib_memset_00ec61c0(void* dst, int val, unsigned int n);
void __cdecl MakePath(void* val, void* buf);
void __cdecl BSsprintf(char* dst, unsigned int n, const char* fmt, int i);

struct Elem540
{
    const char* f00;
    const char* f04;
    void* f08;
    const char* f0c;
    void* f10;
    const char* f14;
    void* f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
};

struct LoadVertexShaders_Class
{
    char pad00[0x94];
    RefObject* m_arr94[7];
    char padb0[0x0c];
    RefObject* m_arrBC[7];
    RefObject* __thiscall CompileVertexShaderHLSL(void* apFilename, void* apMacro, const char* apTarget, char* apCacheName);
    void HairShader_LoadVertexShaders();
};

// @fnv 0x00bd0540
// src: XBOX_RETAIL_PDB 0x00bd0540
// pdb: HairShader::LoadVertexShaders | HairShader.obj | retail, unique string literal, high
// pdb locals: pvs1Shader, ptempFName, pvs2Shader, pcacheFName, i
void LoadVertexShaders_Class::HairShader_LoadVertexShaders()
{
    Elem540 arrB[7];
    Elem540 arrA[7];
    char bufB[0x104];
    char bufA[0x104];

    arrA[0].f00 = str_Hair1xHairVHlsl;
    arrA[0].f04 = str_DIRP;
    arrA[0].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[0].f0c = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[0].f10, 0, 0x3c);
    arrA[1].f00 = str_Hair1xHairVHlsl;
    arrA[1].f04 = str_DIRP;
    arrA[1].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[1].f0c = str_PTS;
    arrA[1].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[1].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[1].f18, 0, 0x34);
    arrA[2].f00 = str_Hair1xHairVHlsl;
    arrA[2].f04 = str_PTP;
    arrA[2].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[2].f0c = str_DIRS;
    arrA[2].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[2].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[2].f18, 0, 0x34);
    arrA[3].f00 = str_Hair1xHairVHlsl;
    arrA[3].f04 = str_DIRP;
    arrA[3].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[3].f0c = str_PTS;
    arrA[3].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[3].f14 = str_PTT;
    arrA[3].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrA[3].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[3].f20, 0, 0x2c);
    arrA[4].f00 = str_Hair1xHairVHlsl;
    arrA[4].f04 = str_PTP;
    arrA[4].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[4].f0c = str_DIRS;
    arrA[4].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[4].f14 = str_PTT;
    arrA[4].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrA[4].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[4].f20, 0, 0x2c);
    arrA[5].f00 = str_Hair1xHairVHlsl;
    arrA[5].f04 = str_PTP;
    arrA[5].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[5].f0c = str_PTS;
    arrA[5].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[5].f14 = str_PTT;
    arrA[5].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrA[5].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[5].f20, 0, 0x2c);
    arrA[6].f00 = str_Hair1xHairVHlsl;
    arrA[6].f04 = str_PTP;
    arrA[6].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrA[6].f0c = str_PTS;
    arrA[6].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrA[6].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrA[6].f18, 0, 0x34);

    arrB[0].f00 = str_Hair2xHairVHlsl;
    arrB[0].f04 = str_DIRP;
    arrB[0].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[0].f0c = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[0].f10, 0, 0x3c);
    arrB[1].f00 = str_Hair2xHairVHlsl;
    arrB[1].f04 = str_DIRP;
    arrB[1].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[1].f0c = str_PTS;
    arrB[1].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[1].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[1].f18, 0, 0x34);
    arrB[2].f00 = str_Hair2xHairVHlsl;
    arrB[2].f04 = str_PTP;
    arrB[2].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[2].f0c = str_DIRS;
    arrB[2].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[2].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[2].f18, 0, 0x34);
    arrB[3].f00 = str_Hair2xHairVHlsl;
    arrB[3].f04 = str_DIRP;
    arrB[3].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[3].f0c = str_PTS;
    arrB[3].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[3].f14 = str_PTT;
    arrB[3].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrB[3].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[3].f20, 0, 0x2c);
    arrB[4].f00 = str_Hair2xHairVHlsl;
    arrB[4].f04 = str_PTP;
    arrB[4].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[4].f0c = str_DIRS;
    arrB[4].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[4].f14 = str_PTT;
    arrB[4].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrB[4].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[4].f20, 0, 0x2c);
    arrB[5].f00 = str_Hair2xHairVHlsl;
    arrB[5].f04 = str_PTP;
    arrB[5].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[5].f0c = str_PTS;
    arrB[5].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[5].f14 = str_PTT;
    arrB[5].f18 = &g_emptyTopicInfoPrompt_01011584;
    arrB[5].f1c = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[5].f20, 0, 0x2c);
    arrB[6].f00 = str_Hair2xHairVHlsl;
    arrB[6].f04 = str_PTP;
    arrB[6].f08 = &g_emptyTopicInfoPrompt_01011584;
    arrB[6].f0c = str_PTS;
    arrB[6].f10 = &g_emptyTopicInfoPrompt_01011584;
    arrB[6].f14 = 0;
    _fnv_zlib_memset_00ec61c0(&arrB[6].f18, 0, 0x34);

    for (int i = 0; i < 7; i++)
    {
        if (arrA[i].f00 != 0)
        {
            MakePath((void*)arrA[i].f00, bufB);
            BSsprintf(bufA, 0x104, str_HAIR1Vso, i);
            RefObject* nv = CompileVertexShaderHLSL(bufB, &arrA[i].f04, str_Vs11_010a93ec, bufA);
            RefObject* old = m_arr94[i];
            if (old != nv)
            {
                if (old != 0)
                {
                    if (InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                        old->Release();
                }
                m_arr94[i] = nv;
                if (nv != 0)
                    InterlockedIncrement(&nv->m_iObjectReferenceCount);
            }
        }
    }
    if (_fnv_particle_shader_renderer_level_011f91c0 >= 2)
    {
        for (int i = 0; i < 7; i++)
        {
            MakePath((void*)arrB[i].f00, bufB);
            BSsprintf(bufA, 0x104, str_HAIR2Vso, i);
            RefObject* nv = CompileVertexShaderHLSL(bufB, &arrB[i].f04, str_Vs20_010a93e4, bufA);
            RefObject* old = m_arrBC[i];
            if (old != nv)
            {
                if (old != 0)
                {
                    if (InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                        old->Release();
                }
                m_arrBC[i] = nv;
                if (nv != 0)
                    InterlockedIncrement(&nv->m_iObjectReferenceCount);
            }
        }
    }
}
}  // namespace fnv_LoadVertexShaders

namespace fnv_HairShader_CreatePasses {
struct StageReturn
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
    int m_iObjectReferenceCount;
    void ReturnToPool();
    void DecRef()
    {
        if (--m_iObjectReferenceCount == 0)
            ReturnToPool();
    }
};

struct StageReturnPtr
{
    StageReturn* m_p;
    StageReturnPtr() : m_p(0)
    {}
    operator StageReturn*() const
    {
        return m_p;
    }
    ~StageReturnPtr()
    {
        if (m_p)
            m_p->DecRef();
    }
};

void __cdecl CreateNewStage(StageReturnPtr& out);
struct ShaderPassOwner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* m_pDirectInputDevice;
    void InsertStage(void* list, StageReturn* stage);
};

struct ShaderPassOwnerPtr
{
    ShaderPassOwner* m_p;
    ShaderPassOwner* operator->() const
    {
        return m_p;
    }
};
void __cdecl CreateNewPass(ShaderPassOwnerPtr& owner);
void __cdecl SetupDefaultStage(StageReturn* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);

int __cdecl GetSupportedShaderLevel_004dc060(int arg);

extern int g_iHairSharedPassValue_0;
extern int g_iHairSharedPassValue_1;
extern int g_iHairPassSettingA;
extern int g_iHairPassSettingB;

struct ShaderBase
{
    virtual void Initialize();
};

struct HairShader_CreatePasses_Class : ShaderBase
{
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
    ShaderPassOwnerPtr m_spOwners[2];

    bool HairShader_CreatePasses();
};

// @fnv 0x00bd0ae0
// src: COMMUNITY 0x00bd0ae0
// pdb: HairShader::LoadStagesAndPasses | HairShader.obj | retail, object-file run extension, low
// pdb locals: ui, eshaderlevel, spStage
bool HairShader_CreatePasses_Class::HairShader_CreatePasses()
{
    for (int i = 0; i < 2; i++)
    {
        CreateNewPass(m_spOwners[i]);
        StageReturnPtr spRenderPass;

        CreateNewStage(spRenderPass);
        SetupDefaultStage(spRenderPass.m_p, 0, 1, 2, 1);
        m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);

        CreateNewStage(spRenderPass);
        SetupDefaultStage(spRenderPass.m_p, 1, 1, 2, 1);
        m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);

        CreateNewStage(spRenderPass);
        SetupDefaultStage(spRenderPass.m_p, 2, 1, 2, 1);
        m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);

        CreateNewStage(spRenderPass);
        SetupDefaultStage(spRenderPass.m_p, 3, 3, 2, 1);
        m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);

        CreateNewStage(spRenderPass);
        SetupDefaultStage(spRenderPass.m_p, 4, 1, 2, 1);
        m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);

        if (GetSupportedShaderLevel_004dc060(0) >= 2)
        {
            CreateNewStage(spRenderPass);
            SetupDefaultStage(spRenderPass.m_p, 5, 3, 2, 1);
            m_spOwners[i]->InsertStage(m_spOwners[i]->m_pDirectInputDevice, spRenderPass);
        }
    }
    g_iHairSharedPassValue_0 = g_iHairSharedPassValue_1 = 0x482;
    g_iHairPassSettingA = 0x2c;
    g_iHairPassSettingB = 0x3c;
    return true;
}
}  // namespace fnv_HairShader_CreatePasses

extern int g_passTable_011fdff8;
extern int g_spZOnlyPass_1;

class ApplyVirtualToGlobalPasses_base
{
  public:
    virtual void v00(int) = 0;
    virtual void v01(int) = 0;
    virtual void v02(int) = 0;
    virtual void v03(int) = 0;
    virtual void v04(int) = 0;
    virtual void v05(int) = 0;
    virtual void v06(int) = 0;
    virtual void v07(int) = 0;
    virtual void v08(int) = 0;
    virtual void v09(int) = 0;
    virtual void v10(int) = 0;
    virtual void v11(int) = 0;
    virtual void v12(int) = 0;
    virtual void v13(int) = 0;
    virtual void v14(int) = 0;
    virtual void v15(int) = 0;
    virtual void v16(int) = 0;
    virtual void v17(int) = 0;
    virtual void v18(int) = 0;
    virtual void v19(int) = 0;
    virtual void v20(int) = 0;
    virtual void v21(int) = 0;
    virtual void v22(int) = 0;
    virtual void v23(int) = 0;
    virtual void v24(int) = 0;
    virtual void v25(int) = 0;
    virtual void v26(int) = 0;
    virtual void v27(int) = 0;
    virtual void v28(int) = 0;
    virtual void v29(int) = 0;
    virtual void v30(int) = 0;
    virtual void v31(int) = 0;
    virtual void v32(int) = 0;
    virtual void v33(int) = 0;
    virtual void v34(int) = 0;
    virtual void v35(int) = 0;
    virtual void v36(int) = 0;
    virtual void v37(int) = 0;
    virtual void v38(int) = 0;
    virtual void v39(int) = 0;
    virtual void v40(int) = 0;
    virtual void v41(int) = 0;
    virtual void v42(int) = 0;
    virtual void v43(int) = 0;
    virtual void v44(int) = 0;
    virtual void v45(int) = 0;
    virtual void v46(int) = 0;
    virtual void v47(int) = 0;
    virtual void v48(int) = 0;
    virtual void v49(int) = 0;
    virtual void v50(int) = 0;
    virtual void v51(int) = 0;
    virtual void v52(int) = 0;
    virtual void v53(int) = 0;
    virtual void v54(int) = 0;
    virtual void v55(int) = 0;
    virtual void v56(int) = 0;
    virtual void v57(int) = 0;
    virtual void v58(int) = 0;
    virtual void v59(int) = 0;
    virtual void v60(int) = 0;
    virtual void v61(int) = 0;
    virtual void v62(int) = 0;
    virtual void v63(int) = 0;
    virtual void v64(int) = 0;
    virtual void v65(int) = 0;
    virtual void v66(int) = 0;
    virtual void v67(int) = 0;
    virtual void v68(int) = 0;
    virtual void v69(int) = 0;
    virtual void v70(int) = 0;
    virtual void v71(int) = 0;
    virtual void v72(int) = 0;
    virtual void v73(int) = 0;
};

class ApplyVirtualToGlobalPasses_Class : public ApplyVirtualToGlobalPasses_base
{
  public:
    virtual void v74(int) = 0;
    void __thiscall CallVirtualOnGlobalRange();
};

// Calls v74 on this for each int in the global range from g_passTable_011fdff8 up to g_spZOnlyPass_1.
// @fnv 0x00bd0cb0
// src: GUESS 0x00bd0cb0 (confidence: low)
// pdb: HairShader::ClearPassStages | HairShader.obj | retail, object-file run extension, low
// pdb locals: i
void __thiscall ApplyVirtualToGlobalPasses_Class::CallVirtualOnGlobalRange()
{
    int* p = &g_passTable_011fdff8;
    int* end = &g_spZOnlyPass_1;

    do
    {
        this->v74(*p);
        ++p;
    } while ((long)p < (long)end);
}

struct HairShader_GetRTTI_GlobalObjectO2
{
    char* pData;
};
extern HairShader_GetRTTI_GlobalObjectO2 HairShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202330 (old: g_01202330)

// @fnv 0x00bd0f60
// src: COMMUNITY 0x00bd0f60
HairShader_GetRTTI_GlobalObjectO2* __cdecl HairShader_GetRTTI()
{
    return &HairShader_ms_RTTI;
}

struct BdElem
{
    int m_00;

    BdElem();
    ~BdElem();
};

struct SpeedTreeFrondShader_base
{
    virtual void unk00();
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

    SpeedTreeFrondShader_base();
    ~SpeedTreeFrondShader_base();
};

struct SpeedTreeFrondShader : SpeedTreeFrondShader_base
{
    int m_68;
    BdElem m_6c[4];
    BdElem m_7c[2];
    int m_84;
    float m_88;
    float m_8c;
    float m_90;
    float m_94;
    float m_98;
    float m_9c;
    float m_a0;
    float m_a4;

    SpeedTreeFrondShader();
    virtual void unk00();
};

// Zeroes the float members m_88 through m_a4, sets m_84 to 0 and m_68 to 8.
// @fnv 0x00bd2b60
// src: XBOX_RETAIL_PDB 0x00bd2b60
// pdb: SpeedTreeFrondShader::SpeedTreeFrondShader | SpeedTreeFrondShader.obj | retail, call graph, medium
SpeedTreeFrondShader::SpeedTreeFrondShader()
{
    m_84 = 0;
    *(volatile float*)&m_88 = 0.0f;
    m_8c = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    m_98 = 0.0f;
    m_9c = 0.0f;
    m_a0 = 0.0f;
    m_a4 = 0.0f;
    *(volatile int*)&m_68 = 8;
}

extern int SpeedTreeFrondShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0120233c (old: DAT_0120233c/g_0120233c)

// @fnv 0x00bd2c30
// src: COMMUNITY 0x00bd2c30
void* __cdecl SpeedTreeFrondShader_GetRTTI()
{
    return &SpeedTreeFrondShader_ms_RTTI;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);

struct ShaderRefObject
{
    virtual void Destroy();
    virtual void DeleteThis();
    long m_uiRefCount;
};

template <class T> struct ShaderRefPtr
{
    T* m_pObject;
    ShaderRefPtr<T>& operator=(T* object)
    {
        T* old = m_pObject;
        if (old != object)
        {
            if (old)
            {
                if (InterlockedDecrement((volatile long*)&old->m_uiRefCount) == 0)
                    old->DeleteThis();
            }
            m_pObject = object;
            if (m_pObject)
                InterlockedIncrement(&m_pObject->m_uiRefCount);
        }
        return *this;
    }
};

struct StageReturn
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
    int m_iObjectReferenceCount;
    void ReturnToPool();
    void DecRefCount()
    {
        if (--m_iObjectReferenceCount == 0)
            ReturnToPool();
    }
};

struct StagePtr
{
    StageReturn* m_pObject;
    StagePtr() : m_pObject(0)
    {}
    ~StagePtr()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }
};

struct ShaderPass
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int m_kTextureStages;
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
    ShaderRefPtr<ShaderRefObject> m_spObject44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    ShaderRefPtr<ShaderRefObject> m_spObject5c;
    int SetStage(unsigned int index, StageReturn* stage);
};

struct ShaderPassPtr
{
    ShaderPass* m_pObject;
    ShaderPass* operator->() const
    {
        return m_pObject;
    }
};

void __cdecl ShaderCreatePass(ShaderPassPtr& pass);
void __cdecl AssignStageFromPool(StagePtr& stage);
void __cdecl ShaderSetupStage(StageReturn* apStage, int aiStageNum, int aiAddressValue, int aiMipFilter, int abAniso);

struct SpeedTreeFrondShader_View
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
    ShaderRefObject* m_pObject6c;
    int unk70;
    int unk74;
    int unk78;
    ShaderRefObject* m_pObject7c;
    int unk80;
    ShaderPassPtr m_spPass;
    void CreateShaderPassWithStage();
};

// Creates a shader pass, builds a stage, configures it with ShaderSetupStage, assigns the stage to the pass, and sets the pass's two shader objects.
// @fnv 0x00bd2d50
// src: XBOX_RETAIL_PDB 0x00bd2d50
// pdb: SpeedTreeFrondShader::LoadStagesAndPasses | SpeedTreeFrondShader.obj | retail, call graph, high
// pdb locals: spStage
void SpeedTreeFrondShader_View::CreateShaderPassWithStage()
{
    ShaderCreatePass(m_spPass);
    StagePtr stage;
    AssignStageFromPool(stage);
    ShaderSetupStage(stage.m_pObject, 0, 3, 2, 1);
    m_spPass->SetStage(m_spPass->m_kTextureStages, stage.m_pObject);
    m_spPass->m_spObject5c = m_pObject6c;
    m_spPass->m_spObject44 = m_pObject7c;
}

extern void* g_apvBD4000Shaders[30];

class BD4000Renderer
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
    virtual void vfunc3D();
    virtual void vfunc3E();
    virtual void vfunc3F();
    virtual void vfunc40();
    virtual void vfunc41();
    virtual void vfunc42();
    virtual void vfunc43();
    virtual void vfunc44();
    virtual void vfunc45();
    virtual void vfunc46();
    virtual void vfunc47();
    virtual void vfunc48();
    virtual void vfunc49();
    virtual void Register(void* pvShader);

    void RegisterAllShaders();
};

// Registers each of the 30 shader pointers in g_apvBD4000Shaders via Register.
// @fnv 0x00bd4000
// pdb: SpeedTreeBranchShader::ClearPassStages | SpeedTreeBranchShader.obj | retail, object-file run extension, low
// pdb locals: i
void BD4000Renderer::RegisterAllShaders()
{
    for (int i = 0; i < 30; i++)
        Register(g_apvBD4000Shaders[i]);
}

namespace fnv_UpdateReferenceState {
extern void* g_apvBD4000Shaders_01202350;
extern void* g_spSpeedTreeBranchPass_1;
extern void* g_spSpeedTreeBranchPass_2;
extern void* g_spReferenceStatePass_0;
extern void* g_spSpeedTreeBranchPass_4;
extern void* g_spSpeedTreeBranchPass_5;
extern void* g_spSpeedTreeBranchPass_6;
extern void* g_spReferenceStatePass_1;
extern void* g_spSpeedTreeBranchPass_8;
extern void* g_spSpeedTreeBranchPass_9;
extern void* g_spSpeedTreeBranchPass_10;
extern void* g_spReferenceStatePass_2;
extern void* g_spSpeedTreeBranchPass_12;
extern void* g_spSpeedTreeBranchPass_13;
extern void* g_spSpeedTreeBranchPass_14;
extern void* g_spReferenceStatePass_3;
extern void* g_spSpeedTreeBranchPass_16;
extern void* g_spSpeedTreeBranchPass_17;
extern void* g_spSpeedTreeBranchPass_18;
extern void* g_spReferenceStatePass_4;
extern void* g_spReferenceStatePass_5;
extern void* g_spReferenceStatePass_6;
extern void* g_spReferenceStatePass_7;
extern void* g_spReferenceStatePass_8;
extern void* g_spReferenceStatePass_9;
extern void* g_spReferenceStatePass_10;
extern void* g_spReferenceStatePass_11;
extern void* g_spReferenceStatePass_12;
extern void* g_spReferenceStatePass_13;
extern void* g_spReferenceStatePass_14;
extern void* g_pCurrentShaderObject;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct RefObj
{
    virtual void v0();
    virtual void Release();
    long m_iObjectReferenceCount;
};
struct UpdateReferenceState_Class
{
    char pad00[0x28];
    RefObj* m_p28;
    char pad2c[0x40];
    RefObj* m_p6c;
    void UpdateReferenceState(unsigned int code);
};
// @fnv 0x00bd4030
// src: GUESS 0x00bd4030 (confidence: low)
void UpdateReferenceState_Class::UpdateReferenceState(unsigned int code)
{
    switch (code)
    {
    case 0x151:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_6;
        break;
    case 0xdf:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_10;
        break;
    case 0xe8:
        g_pCurrentShaderObject = g_spReferenceStatePass_2;
        break;
    case 0xf1:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_12;
        break;
    case 0xfa:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_13;
        break;
    case 0x108:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_14;
        break;
    case 0x114:
        g_pCurrentShaderObject = g_spReferenceStatePass_3;
        break;
    case 0x11f:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_16;
        break;
    case 0x12a:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_17;
        break;
    case 0x9f:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_18;
        break;
    case 0xaa:
        g_pCurrentShaderObject = g_spReferenceStatePass_4;
        break;
    case 0xb5:
        g_pCurrentShaderObject = g_spReferenceStatePass_5;
        break;
    case 0xc0:
        g_pCurrentShaderObject = g_spReferenceStatePass_6;
        break;
    case 0x137:
        g_pCurrentShaderObject = g_spReferenceStatePass_7;
        break;
    case 0x143:
        g_pCurrentShaderObject = g_spReferenceStatePass_8;
        break;
    case 0x60:
        g_pCurrentShaderObject = g_apvBD4000Shaders_01202350;
        break;
    case 0x7a:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_1;
        break;
    case 0x7b:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_2;
        break;
    case 0x7e:
        g_pCurrentShaderObject = g_spReferenceStatePass_0;
        break;
    case 0x130:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_4;
        break;
    case 0x131:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_5;
        break;
    case 0x158:
        g_pCurrentShaderObject = g_spReferenceStatePass_1;
        break;
    case 0x159:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_8;
        break;
    case 0x15f:
        g_pCurrentShaderObject = g_spReferenceStatePass_9;
        break;
    case 0x256:
        g_pCurrentShaderObject = g_spSpeedTreeBranchPass_9;
        break;
    case 0x165:
        g_pCurrentShaderObject = g_spReferenceStatePass_10;
        break;
    case 0x16b:
        g_pCurrentShaderObject = g_spReferenceStatePass_11;
        break;
    case 0x171:
        g_pCurrentShaderObject = g_spReferenceStatePass_12;
        break;
    case 0x177:
        g_pCurrentShaderObject = g_spReferenceStatePass_13;
        break;
    case 0x234:
        g_pCurrentShaderObject = g_spReferenceStatePass_14;
        break;
    }
    RefObj* nv = m_p6c;
    RefObj* old = m_p28;
    if (old != nv)
    {
        if (old)
        {
            if (InterlockedDecrement(&old->m_iObjectReferenceCount) == 0)
                old->Release();
        }
        m_p28 = nv;
        if (nv)
            InterlockedIncrement(&nv->m_iObjectReferenceCount);
    }
}
}  // namespace fnv_UpdateReferenceState

namespace fnv_SpeedTreeBranchShader {

struct ShadowLightShader_View
{
    virtual void vf00();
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
    ShadowLightShader_View(int, int, int, int);
    ~ShadowLightShader_View();
};

struct SpeedTreeBranchShader : ShadowLightShader_View
{
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    StagingNiPointer<NiD3DPixelShader> unk8c[30];
    StagingNiPointer<NiD3DVertexShader> unk104[10];
    SpeedTreeBranchShader(int a);
};

// Initializes the base ShadowLightShader_View with a and zeros, then sets unk68 to 5.
// @fnv 0x00bd44c0
// src: XBOX_RETAIL_PDB 0x00bd44c0
// pdb: SpeedTreeBranchShader::SpeedTreeBranchShader | SpeedTreeBranchShader.obj | retail, call graph, medium
// pdb params: apShaderDecl
SpeedTreeBranchShader::SpeedTreeBranchShader(int a) : ShadowLightShader_View(a, 0, 0, 0)
{
    unk68 = 5;
}
}  // namespace fnv_SpeedTreeBranchShader

extern int SpeedTreeBranchShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01202348 (old: DAT_01202348/g_01202348)

// @fnv 0x00bd4560
// src: COMMUNITY 0x00bd4560
void* __cdecl SpeedTreeBranchShader_GetRTTI()
{
    return &SpeedTreeBranchShader_ms_RTTI;
}

namespace fnv_DestroySpeedTreeBranchShader {
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct DestroyShadowLightShader_Class
{
    virtual ~DestroyShadowLightShader_Class();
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
};
struct GlobalRef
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
    int refs;
    void ReturnPassToPool();
};
extern GlobalRef* g_apvBD4000Shaders_01202350[30];
struct DestroySpeedTreeBranchShader_Class : DestroyShadowLightShader_Class
{
    AtomicNiPointer<NiD3DPixelShader> pixels[30];
    AtomicNiPointer<NiD3DVertexShader> vertices[10];
    virtual ~DestroySpeedTreeBranchShader_Class();
};
// @fnv 0x00bd4570
// src: GUESS 0x00bd4570 (confidence: medium)
// pdb: SpeedTreeBranchShader::~SpeedTreeBranchShader | SpeedTreeBranchShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroySpeedTreeBranchShader_Class::~DestroySpeedTreeBranchShader_Class()
{
    for (unsigned int i = 0; i < 30; ++i)
        pixels[i] = (NiD3DPixelShader*)0;
    for (unsigned int i = 0; i < 10; ++i)
        vertices[i] = (NiD3DVertexShader*)0;
    for (int i = 0; i < 30; ++i)
    {
        GlobalRef* object = g_apvBD4000Shaders_01202350[i];
        if (object)
        {
            if (--object->refs == 0)
                object->ReturnPassToPool();
            g_apvBD4000Shaders_01202350[i] = 0;
        }
    }
}
}  // namespace fnv_DestroySpeedTreeBranchShader

struct ClearAllReferences_Class
{
    virtual void Unused();
    virtual void Release();
    long m_iObjectReferenceCount;
};

struct ClearAllReferences_Item
{
    char pad_00[0x64];
    int m_uiItemCount;

    void __thiscall OnLastRef();
};

struct ClearAllReferences_Class_00bd46a0
{
    char pad_00[0x8c];
    ClearAllReferences_Class* m_slots[30];
    ClearAllReferences_Class* m_slots2[10];

    bool __thiscall ClearAllReferences();
    void __thiscall BSShader_Initialize();
};

extern ClearAllReferences_Item* g_apvBD4000Shaders_01202350[30];

// @fnv 0x00bd46a0
// pdb: SpeedTreeBranchShader::Initialize | SpeedTreeBranchShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to SpeedTreeBranchShader::CreateConstantMaps
// pdb locals: i
bool __thiscall ClearAllReferences_Class_00bd46a0::ClearAllReferences()
{
    int i;
    ClearAllReferences_Class* obj;
    ClearAllReferences_Item* item;

    BSShader_Initialize();
    for (i = 0; i < 30; i++)
    {
        obj = m_slots[i];
        if (obj != 0)
        {
            if (InterlockedDecrement(&obj->m_iObjectReferenceCount) == 0)
            {
                obj->Release();
            }
            m_slots[i] = 0;
        }
    }
    for (i = 0; i < 10; i++)
    {
        obj = m_slots2[i];
        if (obj != 0)
        {
            if (InterlockedDecrement(&obj->m_iObjectReferenceCount) == 0)
            {
                obj->Release();
            }
            m_slots2[i] = 0;
        }
    }
    for (i = 0; i < 30; i++)
    {
        item = g_apvBD4000Shaders_01202350[i];
        if (item != 0)
        {
            item->m_uiItemCount += -1;
            if (item->m_uiItemCount == 0)
            {
                item->OnLastRef();
            }
            g_apvBD4000Shaders_01202350[i] = 0;
        }
    }
    return true;
}

struct DistantLODGroup_Foo
{
    int unk00;
    int unk04;
    int unk08;
    short unk0c;
    unsigned short m_uiItemCount;
    float* m_kFloatData;
    int* m_intData;

    void __thiscall DistantLODGroup_UpdateGroupBound();
    void ResetEntries();
};

// @fnv 0x00bd6150
// pdb: NiPointer<DistantLODShaderProperty>::NiPointer<DistantLODShaderProperty> | DistantLODGroup.obj | debug, object-file run extension, low
// pdb params: pObject
void DistantLODGroup_Foo::ResetEntries()
{
    for (int i = 0; i < (int)m_uiItemCount; ++i)
    {
        m_kFloatData[i * 4 + 2] = 0.0f;
        m_kFloatData[i * 4 + 3] = 0.0f;
        m_intData[i] = 0;
    }

    m_uiItemCount = 0;
    DistantLODGroup_UpdateGroupBound();
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);

struct CallbackOwner;
struct ReleaseCallback
{
    virtual void Method00();
    virtual void Method01();
    virtual void Method02();
    virtual void Method03();
    virtual void Method04();
    virtual void Method05();
    virtual void Method06();
    virtual void Method07();
    virtual void Method08();
    virtual void Method09();
    virtual void Method10();
    virtual void Method11();
    virtual void Method12();
    virtual void Method13();
    virtual void Method14();
    virtual void Method15();
    virtual void Method16();
    virtual void Method17();
    virtual void Method18();
    virtual void Method19();
    virtual void Method20();
    virtual void Method21();
    virtual void Method22();
    virtual void Method23();
    virtual void Method24();
    virtual void Method25();
    virtual void Method26();
    virtual void Method27();
    virtual void Method28();
    virtual void Method29();
    virtual void Method30();
    virtual void Method31();
    virtual void Method32();
    virtual void Method33();
    virtual void Method34();
    virtual void Method35();
    virtual void Method36();
    virtual void Method37();
    virtual void Method38();
    virtual void Method39();
    virtual void Method40();
    virtual void Method41();
    virtual void Method42();
    virtual void Method43();
    virtual void Method44();
    virtual void Method45();
    virtual void Method46();
    virtual void Method47();
    virtual void Method48();
    virtual void Method49();
    virtual void Method50();
    virtual void Method51();
    virtual void Method52();
    virtual void Method53();
    virtual void Method54();
    virtual void Method55();
    virtual void Method56();
    virtual void Method57();
    virtual void OnDetach(CallbackOwner* owner);
};

struct CallbackOwner
{
    virtual void Unused();
    virtual void Release();
    volatile long referenceCount;
    void* unknown08;
    void* unknown0c;
    void* unknown10;
    void* unknown14;
    ReleaseCallback* callback;
    void DecrementReference()
    {
        if (InterlockedDecrement(&referenceCount) == 0)
            Release();
    }
};

struct ObjectReference
{
    CallbackOwner* object;
    void Reset()
    {
        if (object)
        {
            object->DecrementReference();
            object = 0;
        }
    }
    ~ObjectReference()
    {
        if (object)
            object->DecrementReference();
    }
};

struct DestroyCallbackOwner_Class
{
    ObjectReference owner;
    ObjectReference other;
    ObjectReference additional;
    void* unknown0c;
    void* allocation10;
    void* allocation14;
    void ResetEntries();
    ~DestroyCallbackOwner_Class();
};
// Releases the three object references, detaches the owner's callback, frees allocation10 and allocation14, and calls ResetEntries.
// @fnv 0x00bd6570
// src: GUESS 0x00bd6570 (confidence: low)
// pdb: SystemUtilityEventNotificationCallback | Main.obj | retail, object-file run extension, low
// pdb params: aeEventNotification
DestroyCallbackOwner_Class::~DestroyCallbackOwner_Class()
{
    additional.Reset();
    other.Reset();
    if (owner.object->callback)
        owner.object->callback->OnDetach(owner.object);
    owner.Reset();
    ResetEntries();
    if (allocation10)
    {
        g_memoryManager.Deallocate(allocation10);
        allocation10 = 0;
    }
    {
        void* buffer = allocation14;
        g_memoryManager.Deallocate(buffer);
    }
    allocation14 = 0;
}

class BdRef;
class BdData;
class BdQuery
{
  public:
    unsigned int unk00;
    void Query(int slot, unsigned int* out);
};
class BdRef
{
  public:
    unsigned int unk00;
    void Touch();
};
class BdData
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    BdRef* m_08;
    BdRef* m_0c;
    unsigned int unk10;
    int m_14;
};
class TouchRefsAndQuery_Class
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
    unsigned int unk24;
    BdQuery m_28;
    BdData* m_2c;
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
    BdRef m_7c;
    void TouchRefsAndQuery();
};
// Touches m_2c's refs, queries slots 2-4 into v, and if m_2c->m_14 is nonzero touches m_7c and queries slot 5.
// @fnv 0x00bd6a30
// pdb: ImageSpaceEffectDepthOfField::ReturnTextures | ImageSpaceEffectDepthOfField.obj | debug, object-file run extension, low
// pdb locals: ptex
void TouchRefsAndQuery_Class::TouchRefsAndQuery()
{
    m_2c->m_08->Touch();
    unsigned int v = 0;
    m_28.Query(2, &v);
    m_2c->m_0c->Touch();
    v = 0;
    m_28.Query(3, &v);
    v = 0;
    m_28.Query(4, &v);
    if (m_2c->m_14 != 0)
    {
        m_7c.Touch();
        v = 0;
        m_28.Query(5, &v);
    }
}

void* __cdecl NiMalloc(unsigned int uiSize);
void __cdecl NiFree(void* pvMem);

template <class T> class BBD6AE0MallocInterface
{
  public:
    static T* Allocate(unsigned int auiCount)
    {
        return (T*)NiMalloc(sizeof(T) * auiCount);
    }
    static void Deallocate(T* pArray)
    {
        NiFree(pArray);
    }
};



// Resizes the array to uiMaxSize: trims and clears removed elements, reallocates storage, copies existing elements and zero-fills the rest.
// @fnv 0x00bd6ae0
template <class T, class TAlloc> void NiTArray<T, TAlloc>::SetSize(unsigned int uiMaxSize)
{
    if (uiMaxSize == m_usMaxSize)
        return;

    unsigned short i;
    if (uiMaxSize < m_usSize)
    {
        for (i = (unsigned short)uiMaxSize; i < m_usSize; i++)
        {
            if (m_pBase[i] != T(0))
            {
                m_pBase[i] = T(0);
                m_usESize--;
            }
        }
        m_usSize = (unsigned short)uiMaxSize;
    }

    T* pSaveBase = m_pBase;
    m_usMaxSize = (unsigned short)uiMaxSize;
    if (uiMaxSize > 0)
    {
        m_pBase = TAlloc::Allocate(m_usMaxSize);
        for (i = 0; i < m_usSize; i++)
            m_pBase[i] = pSaveBase[i];
        for (i = m_usSize; i < m_usMaxSize; i++)
            m_pBase[i] = T(0);
    }
    else
    {
        m_pBase = 0;
    }
    TAlloc::Deallocate(pSaveBase);
}

template class NiTArray<bool, BBD6AE0MallocInterface<bool> >;

// Candidate reconstruction of FNV_SetSize (a constructor).
struct FNV_SetSize_FNV_Elem
{
    unsigned char b00;
    unsigned char b01;
    unsigned char b02;
    int p04;
    volatile int p08;
    int p0c;
    FNV_SetSize_FNV_Elem();
    ~FNV_SetSize_FNV_Elem();
};

FNV_SetSize_FNV_Elem::FNV_SetSize_FNV_Elem()
{
    b00 = 0;
    b01 = 0;
    b02 = 0;
    p04 = 0;
    p08 = 0;
    p0c = 0;
}

struct FNV_SetSize_FNV_Sub28
{
    void FNV_SetSize(int n);
    char pad[0x10];
};

struct FNV_SetSize_FNV_Sub58
{
    void FNV_SetSize(int n);
    char pad[0x10];
};

struct ImageSpaceEffectDepthOfField_FNV_Base
{
    char unk04[0x24];
    FNV_SetSize_FNV_Sub28 m_28;
    char unk38[0x20];
    FNV_SetSize_FNV_Sub58 m_58;
    ImageSpaceEffectDepthOfField_FNV_Base();
    virtual ~ImageSpaceEffectDepthOfField_FNV_Base();
    void FNV_SetSize();
};

struct FNV_SetSize_Class : ImageSpaceEffectDepthOfField_FNV_Base
{
    float m_f68;
    float m_f6c;
    float m_f70;
    int m_i74;
    int m_i78;
    FNV_SetSize_FNV_Elem m_uiX;
    FNV_SetSize_FNV_Elem m_aiIndexedValues[3];
    FNV_SetSize_Class();
    ~FNV_SetSize_Class();
    virtual void FNV_SetSize_v1();
};

// Initializes the object: sets the sizes of m_28 and m_58, zeroes m_f68, m_f6c, m_f70 and m_i74, then calls FNV_SetSize.
// @fnv 0x00bd7120
FNV_SetSize_Class::FNV_SetSize_Class()
{
    m_28.FNV_SetSize(6);
    m_f68 = 0.0f;
    m_f6c = 0.0f;
    m_f70 = 0.0f;
    m_i74 = 0;
    m_58.FNV_SetSize(4);
    FNV_SetSize();
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct DestroyBSCubeMapCamera_Base
{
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
    int unk10c;
    int unk110;
    int unk114;
    virtual ~DestroyBSCubeMapCamera_Base();
};

struct DestroyBSCubeMapCamera_Class : DestroyBSCubeMapCamera_Base
{
    AtomicNiPointer<NiRefObject> m_spArr[6];
    AtomicNiPointer<NiRefObject> m_sp130;
    int unk134;
    AtomicNiPointer<NiRefObject> m_sp138;
    AtomicNiPointer<NiRefObject> m_sp13c;
    virtual ~DestroyBSCubeMapCamera_Class();
};

// Destructor that clears the six m_spArr entries and the m_sp130 and m_sp13c reference-counted pointers.
// @fnv 0x00bd74a0
// src: GUESS 0x00bd74a0 (confidence: medium)
// pdb: BSCubeMapCamera::BSCubeMapCamera | BSCubeMapCamera.obj | retail, object-file run extension, low
// pdb params: aecubemaptype
// pdb locals: ftanangle, kfrustum, i
DestroyBSCubeMapCamera_Class::~DestroyBSCubeMapCamera_Class()
{
    for (int i = 0; i < 6; i++)
        m_spArr[i] = 0;
    m_sp130 = 0;
    m_sp13c = 0;
}

// Accessor for the global object at 0x012023e8.
extern int BSCubeMapCamera_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012023e8 (old: DAT_012023e8/g_012023e8)

// @fnv 0x00bd7610
// src: XBOX_PDB 0x00bd7610
int* __cdecl BSCubeMapCamera_GetRTTI()
{
    return &BSCubeMapCamera_ms_RTTI;
}

extern float kFloat_m10_0104eb20;
extern int g_uiTotalGrassCount;

struct RemovableEntry
{
    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0C;
};

struct RemoveEntry_Class
{
    int m_unk00;
    int m_unk04;
    int m_unk08;
    int m_unk0C;
    unsigned short m_unk10;
    unsigned short m_uiItemCount;
    RemovableEntry* m_pEntries;
    unsigned int* m_pKeys;
    int RemoveEntry(unsigned short index);
};

// Removes the entry at index by moving the last entry into its slot, clearing the last slot, and decrementing the count and a global counter.
// @fnv 0x00bd85b0
// pdb: TallGrassGroup::Add | TallGrassGroup.obj | retail, object-file run extension, low
// pdb params: apInstanceData, alTerrainChunkSeed
int RemoveEntry_Class::RemoveEntry(unsigned short index)
{
    if (index < m_uiItemCount)
    {
        if ((int)index != (int)m_uiItemCount - 1)
        {
            m_pEntries[index] = m_pEntries[m_uiItemCount - 1];
            m_pKeys[index] = m_pKeys[m_uiItemCount - 1];
        }
        m_pEntries[m_uiItemCount - 1].m_f00 = 0.0f;
        m_pEntries[m_uiItemCount - 1].m_f04 = 0.0f;
        m_pEntries[m_uiItemCount - 1].m_f08 = kFloat_m10_0104eb20;
        m_pEntries[m_uiItemCount - 1].m_f0C = 0.0f;
        m_pKeys[m_uiItemCount - 1] = 0;
        m_uiItemCount--;
        g_uiTotalGrassCount--;
    }
    return m_uiItemCount;
}

// AllocateElementArray_Class: builds an array of 4-byte elements and hands the pointer to the owner.
//
// The element type carries its own array allocator: the compiler turns
// "new Element[count]" into the total byte count (with the usual overflow
// guard) and then calls the allocator that lives in the global holder.

struct Bd9120Allocator
{
    void* Game_DoHeapAlloc(unsigned int size);  // allocates size bytes, callee pops
};

extern Bd9120Allocator g_memoryManager_011f6238_2;

// Allocate unconstructed vector storage with the game's array allocator.
inline void* operator new[](unsigned int size, Bd9120Allocator& allocator)
{
    return allocator.Game_DoHeapAlloc(size);
}
  // the global allocator holder
extern int g_uiTextureStageSlotCount;              // number of elements to build

struct Bd9120Element
{
    static void* operator new[](unsigned int bytes)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(bytes);
    }
    int m_uiFilterValue;
};

struct Bd9120Buffer
{
    Bd9120Element* m_pElements;

    void* AllocateElementArray();
};

// Allocates an array of Bd9120Element of size g_uiTextureStageSlotCount, stores it in m_pElements and returns this.
// @fnv 0x00bd9120
// src: GUESS 0x00bd9120 (confidence: medium)
void* Bd9120Buffer::AllocateElementArray()
{
    m_pElements = new Bd9120Element[g_uiTextureStageSlotCount];
    return this;
}

struct RunWithGlobalVector_Global
{
    char pad[0x2f8];
    Vec4 m_2f8;
};

extern RunWithGlobalVector_Global* g_pSh651Holder_011f91ac;

struct SetShaderConstantVector4_Callee
{
    int Run(int flag, float x, float y, float z, float w);
};

struct RunWithGlobalVector_Inner
{
    SetShaderConstantVector4_Callee* m_00;
};

struct RunWithGlobalVector_Class
{
    char pad[0x1c];
    RunWithGlobalVector_Inner* m_1c;

    bool RunWithGlobalVector(unsigned char flag);
};

// Copies the global Vec4 at g_pSh651Holder_011f91ac->m_2f8 and passes its components to m_1c->m_00->Run with flag 0, then returns true.
// @fnv 0x00bd9240
// pdb: ImageSpaceEffectRefraction::UpdateParams | ImageSpaceEffectRefraction.obj | retail, object-file run extension, low
// pdb params: apParam
// pdb locals: pparam, ambient
bool RunWithGlobalVector_Class::RunWithGlobalVector(unsigned char flag)
{
    Vec4 tmp(Vec4::Uninitialized);
    tmp = g_pSh651Holder_011f91ac->m_2f8;
    m_1c->m_00->Run(0, tmp.x, tmp.y, tmp.z, tmp.w);
    return true;
}

struct BSTextureManager_mgr
{
    virtual void v0();
    virtual void v1(int a, int b, int c, int d);
    void SetAccumulatorAt(int idx, int val, int flag);
    void BSTextureManager_ReturnRenderedTexture(int apTexToReturn);
};

struct ImageSpaceTexture_sub
{
    void ImageSpaceTexture_ClearTexture();
    int ImageSpaceTexture_GetRenderedTexture();
};

extern int g_pkBSTextureManager_011f91a8;

struct ImageSpaceEffectRefraction
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual unsigned char v7(int a);
    char m_pad4;
    unsigned char m_b5;
    char unk06[6];
    int* m_p0c;
    char unk10[0x0c];
    int* m_p1c;
    char unk20[0x0c];
    int* m_p2c;

    void ImageSpaceEffectRefraction_Render(int apGeometry, int apRenderer, int apParam, int abEndFrame);
};

// @fnv 0x00bd92b0
// src: XBOX_RETAIL_PDB 0x00bd92b0
// pdb: ImageSpaceEffectRefraction::Render | ImageSpaceEffectRefraction.obj | retail, upstream name already matches, high
// pdb params: apGeometry, apRenderer, apParam, abEndFrame
// pdb locals: pparam, peffect
void ImageSpaceEffectRefraction::ImageSpaceEffectRefraction_Render(int apGeometry, int apRenderer, int apParam, int abEndFrame)
{
    if (m_b5)
        m_b5 = v7(apParam);

    int inner = *m_p0c;
    char* base = inner ? (char*)inner - 0x6c : 0;
    BSTextureManager_mgr* pMgr = (BSTextureManager_mgr*)(base + 0x6c);

    int* pField2c = m_p2c;
    int* pField1c = m_p1c;
    int iField2c0 = *pField2c;
    int b = *pField1c;

    pMgr->SetAccumulatorAt(0, iField2c0, 0);
    pMgr->SetAccumulatorAt(1, m_p2c[1], 0);
    ImageSpaceTexture_sub* sub = (ImageSpaceTexture_sub*)((char*)this + 0x58);
    pMgr->SetAccumulatorAt(2, (int)sub, 0);

    pMgr->v1(apGeometry, apRenderer, b, 1);

    pMgr->SetAccumulatorAt(0, 0, 0);
    pMgr->SetAccumulatorAt(1, 0, 0);
    pMgr->SetAccumulatorAt(2, 0, 0);

    BSTextureManager_mgr* g = (BSTextureManager_mgr*)g_pkBSTextureManager_011f91a8;
    int r = sub->ImageSpaceTexture_GetRenderedTexture();
    g->BSTextureManager_ReturnRenderedTexture(r);
    sub->ImageSpaceTexture_ClearTexture();
}

struct ShadowSceneLight;
struct PassArray9840
{
    void __thiscall BSShaderProperty_RenderPassArray_Add(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*,
                                 ShadowSceneLight*, ShadowSceneLight*);
};
struct Shader9840
{
    void* field00;
    void* field04;
    void* field08;
    void* field0c;
    void* field10;
    void* field14;
    void* field18;
    void* field1c;
    void* field20;
    void* field24;
    void* field28;
    void* field2c;
    void* field30;
    void* field34;
    void* field38;
    PassArray9840* passes;
    int __thiscall BSShaderPPLightingProperty_AddDiffusePass_1x(NiGeometry*, ShadowSceneLight*, unsigned short*, unsigned char, bool&, bool, bool, bool,
                                bool);
};
// Chooses a pass index from the boolean flags and type, calls the pass array for type 1 or increments count otherwise, then clears out and returns 0.
// @fnv 0x00bd9840
// src: XBOX_RETAIL_PDB 0x00bd9840
// pdb: BSShaderPPLightingProperty::AddDiffusePass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, high
// pdb params: apGeom, apLight, asCount, abUpdateList, abFirst, abSkinned, abPointLight, abMultitexture, abTreeBranch
// pdb locals: ppass
int Shader9840::BSShaderPPLightingProperty_AddDiffusePass_1x(NiGeometry* apGeom, ShadowSceneLight* apLight, unsigned short* asCount, unsigned char abUpdateList,
                             bool& abFirst, bool abSkinned, bool abPointLight, bool abMultitexture, bool abTreeBranch)
{
    if (!abSkinned)
    {
        if (!abPointLight)
        {
            if (!abTreeBranch)
            {
                if (abUpdateList == 1)
                {
                    passes->BSShaderProperty_RenderPassArray_Add(apGeom, 300, abFirst, 1, apLight, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    passes->BSShaderProperty_RenderPassArray_Add(apGeom, 304, abFirst, 1, apLight, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (!abTreeBranch)
            {
                if (abUpdateList == 1)
                {
                    passes->BSShaderProperty_RenderPassArray_Add(apGeom, 301, abFirst, 1, apLight, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    passes->BSShaderProperty_RenderPassArray_Add(apGeom, 305, abFirst, 1, apLight, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
    }
    else
    {
        if (!abPointLight)
        {
            if (abUpdateList == 1)
            {
                passes->BSShaderProperty_RenderPassArray_Add(apGeom, 302, abFirst, 1, apLight, 0, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                passes->BSShaderProperty_RenderPassArray_Add(apGeom, 303, abFirst, 1, apLight, 0, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    abFirst = false;
    return 0;
}

struct ShadowSceneLight;

struct BSShaderPPLightingProperty_Shader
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
    BSShaderProperty::ShaderPassList* pPasses;

    int BSShaderPPLightingProperty_AddFogPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abTreeBranch,
                     bool abAlphaBlend);
};

// @fnv 0x00bd9bc0
// src: XBOX_RETAIL_PDB 0x00bd9bc0
// pdb: BSShaderPPLightingProperty::AddFogPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, call graph, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned, abTreeBranch, abAlphaBlend
// pdb locals: ppass
int BSShaderPPLightingProperty_Shader::BSShaderPPLightingProperty_AddFogPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned,
                                  bool abTreeBranch, bool abAlphaBlend)
{
    if (!abTreeBranch)
    {
        if (!abSkinned)
        {
            if (!abAlphaBlend)
            {
                if (abUpdateList == 1)
                    pPasses->Add(apGeom, 0x252, *abFirst, 0, 0, 0, 0, 0);
                else
                    ++*asCount;
            }
            else
            {
                if (abUpdateList == 1)
                    pPasses->Add(apGeom, 0x253, *abFirst, 0, 0, 0, 0, 0);
                else
                    ++*asCount;
            }
        }
        else
        {
            if (!abAlphaBlend)
            {
                if (abUpdateList == 1)
                    pPasses->Add(apGeom, 0x254, *abFirst, 0, 0, 0, 0, 0);
                else
                    ++*asCount;
            }
            else
            {
                if (abUpdateList == 1)
                    pPasses->Add(apGeom, 0x255, *abFirst, 0, 0, 0, 0, 0);
                else
                    ++*asCount;
            }
        }
    }
    else
    {
        if (abUpdateList == 1)
            pPasses->Add(apGeom, 0x256, *abFirst, 0, 0, 0, 0, 0);
        else
            ++*asCount;
    }
    *abFirst = false;
    return 0;
}

struct ShaderPassSelection : BSShaderProperty_AddPass_Ambient_Shader
{
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    BSShaderProperty::ShaderPassList* additionalPasses;
    int AddAdditionalPass(NiGeometry* geometry, unsigned int unused, bool enabled, bool alternate);
};

// If enabled and additionalPasses is set, adds geometry to additionalPasses with pass id 21 when alternate is true, otherwise 20, and returns 0.
// @fnv 0x00bda030
int ShaderPassSelection::AddAdditionalPass(NiGeometry* geometry, unsigned int unused, bool enabled, bool alternate)
{
    if (enabled && additionalPasses)
        additionalPasses->Add(geometry, alternate ? 21 : 20, false, 0, 0, 0, 0, 0);
    return 0;
}

struct BSShaderProperty_RenderPassArray
{
    void __thiscall BSShaderProperty_RenderPassArray_Add(int apGeometry, int ausPassEnum, int abFirstPass, int ausNumLights, int apSceneLight, int apSceneLight1, int apSceneLight2, int apSceneLight3);
};

struct BSShaderProperty_AddConstAlphaPass_Class
{
    char pad[0x44];
    BSShaderProperty_RenderPassArray* m_44;

    void __thiscall BSShaderProperty_AddConstAlphaPass(int a, bool b, bool c);
};

// @fnv 0x00bda060
// src: COMMUNITY 0x00bda060
void __thiscall BSShaderProperty_AddConstAlphaPass_Class::BSShaderProperty_AddConstAlphaPass(int a, bool abUseMode8, bool abUseMode7)
{
    if (abUseMode8)
    {
        m_44->BSShaderProperty_RenderPassArray_Add(a, 8, 1, 0, 0, 0, 0, 0);
    }
    else
    {
        m_44->BSShaderProperty_RenderPassArray_Add(a, abUseMode7 ? 7 : 6, 1, 0, 0, 0, 0, 0);
    }
}

namespace fnv_AddSelfIllumAlphaPass {
struct Key
{
    unsigned int first, second, third;
    bool Equal_00439090(const Key* other);
};
extern "C" Key g_kColorZero;
struct AllocationManager
{
    void* Game_DoHeapAlloc(unsigned int count);
};
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" AllocationManager g_memoryManager_011f6238_2 __asm__("_DAT_011f6238");
#else
extern "C" AllocationManager g_memoryManager_011f6238_2;
#endif
// Exe 0x00bdb380: unit-local ShaderPassEntry view; declarations and layout are preserved.

struct RenderPassStack
{
    unsigned int field00;
    BSShaderProperty::ShaderPassEntry** passes;
    unsigned int field08;
    unsigned int field0c;
    unsigned int count;
    BSShaderProperty::ShaderPassEntry* Last() const
    {
        return passes[count - 1];
    }
};
struct Message
{
    unsigned int type;
    unsigned int actor;
    unsigned int data;
    unsigned int state;
    __cdecl Message(void* actor, unsigned int code, int first, int second, int third, ...);
    static void* operator new(unsigned int count)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(count);
    }
};
struct Shader
{
    Message* BSShaderPPLightingProperty_AddSelfIllumAlphaPass(void* apGeom, unsigned short* asCount, unsigned char abUpdateList, unsigned char abSkinned,
                               unsigned int abGlow);
};
// Checks the actor's resource key against g_kColorZero, enables the last render pass, and returns a new Message (0x2d6/0x2d7) or increments missed.
// @fnv 0x00bdb380
// src: XBOX_RETAIL_PDB 0x00bdb380
// pdb: BSShaderPPLightingProperty::AddSelfIllumAlphaPass | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file gap fill, high
// pdb params: apGeom, asCount, abUpdateList, abSkinned, abGlow
// pdb locals: pmat, ppass, kemit, plastpass
Message* Shader::BSShaderPPLightingProperty_AddSelfIllumAlphaPass(void* apGeom, unsigned short* asCount, unsigned char abUpdateList,
                                   unsigned char abSkinned, unsigned int abGlow)
{
    Message* result = 0;
    void* resource = *reinterpret_cast<void**>(reinterpret_cast<char*>(apGeom) + 0xa4);
    if (resource)
    {
        Key* key = *reinterpret_cast<Key**>(reinterpret_cast<char*>(resource) + 0x34);
        if (!key)
            key = reinterpret_cast<Key*>(reinterpret_cast<char*>(resource) + 0x28);
        if (Key(*key).Equal_00439090(&g_kColorZero))
        {
            RenderPassStack* stack = *reinterpret_cast<RenderPassStack**>(reinterpret_cast<char*>(this) + 0x3c);
            BSShaderProperty::ShaderPassEntry* last = stack->Last();
            if (last)
                last->m_bRendered = true;
            if (!abSkinned)
            {
                if (abUpdateList == 1)
                {
                    result = new Message(apGeom, 0x2d6, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    result = new Message(apGeom, 0x2d7, 0, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
    }
    return result;
}
}  // namespace fnv_AddSelfIllumAlphaPass

struct ShaderTarget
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
    BSShaderProperty::ShaderPassList* pPasses;
    int BSShaderProperty_AddPass_AD2(NiGeometry*, ShadowSceneLight*, ShadowSceneLight*, unsigned short*, unsigned char, bool*, bool,
                     bool, bool, bool, bool, bool, bool);
};
// Selects a shader pass index from the boolean flags and type, adds it to pPasses when type is 1, otherwise increments count; sets out to false and returns 0.
// @fnv 0x00bdc0d0
// src: COMMUNITY 0x00bdc0d0
// pdb: BSShaderPPLightingProperty::AddAmbDiff2Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | debug, object-file run extension, low
// pdb params: apGeom, apSunlight, apPtLight, asCount, abUpdateList, abFirst, abSkinned, abGlowMap, abFacegenBlend, abMultitexture, abProjShadow, abParallax, abTreeBranch
// pdb locals: ppass
int ShaderTarget::BSShaderProperty_AddPass_AD2(NiGeometry* geometry, ShadowSceneLight* light0, ShadowSceneLight* light1,
                               unsigned short* count, unsigned char type, bool* out, bool a, bool b, bool c,
                               bool unused, bool d, bool e, bool f)
{
    if (!a)
    {
        if (!b)
        {
            if (!c)
            {
                if (!e)
                {
                    if (!d)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xd7, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xdf, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xe0, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xe8, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
                else
                {
                    if (!d)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xd9, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xe2, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
            else
            {
                if (!d)
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xdb, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
                else
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xe4, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
            }
        }
        else
        {
            if (!c)
            {
                if (!d)
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xd8, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
                else
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xe1, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
            }
        }
    }
    else
    {
        if (!b)
        {
            if (!c)
            {
                if (!e)
                {
                    if (!d)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xdc, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xe5, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
            else
            {
                if (!d)
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xde, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
                else
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xe7, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
            }
        }
        else
        {
            if (!c)
            {
                if (!d)
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xdd, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
                else
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xe6, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
            }
        }
    }
    *out = false;
    return 0;
}

struct PassArray
{
    void BSShaderProperty_RenderPassArray_Add(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*,
                      ShadowSceneLight*, ShadowSceneLight*);
};
struct ShaderPassSelector : BSShaderProperty_AddPass_Ambient_Shader
{
    int BSShaderPPLightingProperty_AddDiffusePt2Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apPtLight1, ShadowSceneLight* apPtLight2, unsigned short* asCount,
                     unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abFacegenBlend, bool abMultitexture, bool abParallax, bool abTreeBranch);
};
// Picks a shadow pass id from the a/b/d/e flags and type, adds it via BSShaderProperty_RenderPassArray_Add when type==1, otherwise increments *count, then clears *out.
// @fnv 0x00bdda20
// src: XBOX_RETAIL_PDB 0x00bdda20
// pdb: BSShaderPPLightingProperty::AddDiffusePt2Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, high
// pdb params: apGeom, apPtLight1, apPtLight2, asCount, abUpdateList, abFirst, abSkinned, abFacegenBlend, abMultitexture, abParallax, abTreeBranch
// pdb locals: ppass
int ShaderPassSelector::BSShaderPPLightingProperty_AddDiffusePt2Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apPtLight1, ShadowSceneLight* apPtLight2,
                                     unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abFacegenBlend, bool abMultitexture,
                                     bool abParallax, bool abTreeBranch)
{
    if (!abSkinned)
    {
        if (!abFacegenBlend)
        {
            if (!abParallax)
            {
                if (!abTreeBranch)
                {
                    if (abUpdateList == 1)
                    {
                        ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x132, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
                else
                {
                    if (abUpdateList == 1)
                    {
                        ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x137, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x134, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x133, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    else
    {
        if (!abFacegenBlend)
        {
            if (!abParallax)
            {
                if (abUpdateList == 1)
                {
                    ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x135, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                ((PassArray*)pPasses)->BSShaderProperty_RenderPassArray_Add(apGeom, 0x136, *abFirst, 2, apPtLight1, apPtLight2, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    *abFirst = false;
    return 0;
}

// Shader property render-pass collection: when only counting/adding the single override pass, add pass
// 0x153 (or just count it); otherwise defer to the base implementation.

class BDD80Geometry;
class BDD80ShadowLight;

class BDD80RenderPassArray
{
  public:
    void Add(BDD80Geometry* apGeometry, unsigned short ausPassEnum, bool abFirstPass, unsigned char ausNumLights,
             BDD80ShadowLight* apSceneLight, BDD80ShadowLight* apSceneLight1, BDD80ShadowLight* apSceneLight2,
             BDD80ShadowLight* apSceneLight3);
};

class BDD80ShaderPropertyBase
{
  public:
    int CreateRenderPasses(BDD80Geometry* pkGeometry, int iRenderMode, unsigned short* pusPassCount,
                           unsigned char ucMode, bool* pbFirst, bool bSkip, int iArg6, int iArg7, int iArg8, int iArg9,
                           int iArg12);
};

class BDD80ShaderProperty : public BDD80ShaderPropertyBase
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
    BDD80RenderPassArray* m_pkRenderPasses;

    int BSShaderPPLightingProperty_AddTexturePass_2x(BDD80Geometry* apGeom, int apSunlight, unsigned short* asCount, unsigned char abUpdateList,
                      bool* abFirst, bool abSkinned, int abMultitexture, int abFacegenBlend, int abVertexColors, int abTreeBranch, int abProjShadow, bool abParallax,
                      int abHair);
};

// @fnv 0x00bddd80
// src: XBOX_RETAIL_PDB 0x00bddd80
// pdb: BSShaderPPLightingProperty::AddTexturePass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, high
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abMultitexture, abFacegenBlend, abVertexColors, abTreeBranch, abProjShadow, abParallax, abHair
// pdb locals: ppass
int BDD80ShaderProperty::BSShaderPPLightingProperty_AddTexturePass_2x(BDD80Geometry* apGeom, int apSunlight, unsigned short* asCount,
                                       unsigned char abUpdateList, bool* abFirst, bool abSkinned, int abMultitexture, int abFacegenBlend, int abVertexColors,
                                       int abTreeBranch, int abProjShadow, bool abParallax, int abHair)
{
    if (abParallax)
    {
        if (!abSkinned)
        {
            if (abUpdateList == 1)
            {
                m_pkRenderPasses->Add(apGeom, 0x153, *abFirst, 0, 0, 0, 0, 0);
                return 0;
            }
            ++*asCount;
        }
        return 0;
    }
    return CreateRenderPasses(apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abMultitexture, abFacegenBlend, abVertexColors, abTreeBranch,
                              abHair);
}

struct AddSpecularPt2Pass_2x_Shader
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
    BSShaderProperty::ShaderPassList* pPasses;
    int BSShaderPPLightingProperty_AddSpecularPt2Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apLight, ShadowSceneLight* apLight2, unsigned short* asCount,
                     unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abParallax, bool abTreeBranch, bool abHair);
};

// @fnv 0x00bdde10
// src: XBOX_RETAIL_PDB 0x00bdde10
// pdb: BSShaderPPLightingProperty::AddSpecularPt2Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, high
// pdb params: apGeom, apLight, apLight2, asCount, abUpdateList, abFirst, abSkinned, abParallax, abTreeBranch, abHair
// pdb locals: ppass
int AddSpecularPt2Pass_2x_Shader::BSShaderPPLightingProperty_AddSpecularPt2Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apLight, ShadowSceneLight* apLight2,
                                  unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abParallax, bool abTreeBranch,
                                  bool abHair)
{
    if (!abSkinned)
    {
        if (!abParallax)
        {
            if (!abTreeBranch)
            {
                if (!abHair)
                {
                    if (abUpdateList == 1)
                    {
                        pPasses->Add(apGeom, 0x16c, *abFirst, 2, apLight, apLight2, 0, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
                else
                {
                    if (abUpdateList == 1)
                    {
                        pPasses->Add(apGeom, 0x16d, *abFirst, 2, apLight, apLight2, 0, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    pPasses->Add(apGeom, 0x171, *abFirst, 2, apLight, apLight2, 0, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                pPasses->Add(apGeom, 0x16e, *abFirst, 2, apLight, apLight2, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    else if (!abParallax)
    {
        if (!abHair)
        {
            if (abUpdateList == 1)
            {
                pPasses->Add(apGeom, 0x16f, *abFirst, 2, apLight, apLight2, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                pPasses->Add(apGeom, 0x170, *abFirst, 2, apLight, apLight2, 0, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    *abFirst = false;
    return 0;
}

struct ShadowSceneLight;
struct RPA
{
    void Add(NiGeometry* apGeometry, unsigned short ausPassEnum, bool abFirstPass, unsigned char ausNumLights, ShadowSceneLight* apSceneLight,
             ShadowSceneLight* apSceneLight1, ShadowSceneLight* apSceneLight2, ShadowSceneLight* apSceneLight3);
};
struct AddSpecularPt3Pass_2x_Shader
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
    RPA* pPasses;
    int BSShaderPPLightingProperty_AddSpecularPt3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apLight, ShadowSceneLight* apLight2, ShadowSceneLight* apLight3,
                     unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abParallax, bool abTreeBranch, bool abHair);
};

// @fnv 0x00bddfb0
// src: XBOX_RETAIL_PDB 0x00bddfb0
// pdb: BSShaderPPLightingProperty::AddSpecularPt3Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, high
// pdb params: apGeom, apLight, apLight2, apLight3, asCount, abUpdateList, abFirst, abSkinned, abParallax, abTreeBranch, abHair
// pdb locals: ppass
int AddSpecularPt3Pass_2x_Shader::BSShaderPPLightingProperty_AddSpecularPt3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apLight, ShadowSceneLight* apLight2,
                                ShadowSceneLight* apLight3, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned,
                                bool abParallax, bool abTreeBranch, bool abHair)
{
    if (!abSkinned)
    {
        if (!abParallax)
        {
            if (!abTreeBranch)
            {
                if (!abHair)
                {
                    if (abUpdateList == 1)
                        pPasses->Add(apGeom, 0x172, *abFirst, 3, apLight, apLight2, apLight3, 0);
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == 1)
                        pPasses->Add(apGeom, 0x173, *abFirst, 3, apLight, apLight2, apLight3, 0);
                    else
                        ++*asCount;
                }
            }
            else
            {
                if (abUpdateList == 1)
                    pPasses->Add(apGeom, 0x177, *abFirst, 3, apLight, apLight2, apLight3, 0);
                else
                    ++*asCount;
            }
        }
        else
        {
            if (abUpdateList == 1)
                pPasses->Add(apGeom, 0x174, *abFirst, 3, apLight, apLight2, apLight3, 0);
            else
                ++*asCount;
        }
    }
    else if (!abParallax)
    {
        if (!abHair)
        {
            if (abUpdateList == 1)
                pPasses->Add(apGeom, 0x175, *abFirst, 3, apLight, apLight2, apLight3, 0);
            else
                ++*asCount;
        }
        else
        {
            if (abUpdateList == 1)
                pPasses->Add(apGeom, 0x176, *abFirst, 3, apLight, apLight2, apLight3, 0);
            else
                ++*asCount;
        }
    }
    *abFirst = false;
    return 0;
}

struct ISRefObject
{
    virtual ~ISRefObject();
    virtual void DeleteThis();
    long m_uiRefCount;
    void DecRefCount()
    {
        if (!InterlockedDecrement(&m_uiRefCount))
            DeleteThis();
    }
    void IncRefCount()
    {
        InterlockedIncrement(&m_uiRefCount);
    }
};
struct ISTexRef : ISRefObject
{
};

struct ISTexPtr
{
    ISTexRef* m_pObject;
    ISTexPtr& operator=(ISTexRef* p)
    {
        if (m_pObject != p)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = p;
            if (p)
                p->IncRefCount();
        }
        return *this;
    }
};
extern ISTexPtr g_ISTex0;
extern ISTexPtr g_ISTex1;
extern ISTexPtr g_ISTex2;

struct ISParam
{
    virtual ~ISParam();
};
struct ISTexObj
{
    ~ISTexObj();
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};

struct ISParamArr
{
    void* m_vt;
    ISParam** m_pBase;
    int unk08;
    int unk0c;
    void SetAt(unsigned int index, ISParam* const& item);
};
struct ISTexArr
{
    void* m_vt;
    ISTexObj** m_pBase;
    int unk08;
    int unk0c;
    void SetAt(unsigned int index, ISTexObj* const& item);
};

struct ISEffectBase
{
    virtual ~ISEffectBase();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ISParamArr m_params;
    ISTexArr m_textures;
};

struct DestroyThreeTextureEffect_Class : ISEffectBase
{
    virtual ~DestroyThreeTextureEffect_Class();
};

// Releases the three global texture references and deletes parameter 0 and texture slots 3, 4 and 2, clearing each slot afterwards.
// @fnv 0x00bc0360
// src: GUESS 0x00bc0360 (confidence: low)
DestroyThreeTextureEffect_Class::~DestroyThreeTextureEffect_Class()
{
    g_ISTex0 = 0;
    g_ISTex1 = 0;
    g_ISTex2 = 0;
    if (m_params.m_pBase[0])
    {
        delete m_params.m_pBase[0];
        m_params.SetAt(0, 0);
    }
    if (m_textures.m_pBase[3])
    {
        delete m_textures.m_pBase[3];
        m_textures.SetAt(3, 0);
    }
    if (m_textures.m_pBase[4])
    {
        delete m_textures.m_pBase[4];
        m_textures.SetAt(4, 0);
    }
    if (m_textures.m_pBase[2])
    {
        delete m_textures.m_pBase[2];
        m_textures.SetAt(2, 0);
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);

class Free_Class
{
  public:
    virtual void v00();
    virtual void v01();
    long m_iObjectReferenceCount;
};

extern Free_Class* g_spBoltGeometry;

// Decrements the reference count of the global object at g_spBoltGeometry and calls its v01() when the count reaches zero, then clears the pointer.
// @fnv 0x00bc0940
// src: XBOX_RETAIL_PDB 0x00bc0940
// pdb: BoltShader::Free | BoltShader.obj | retail, upstream name already matches, high
void __cdecl BoltShader_Free()
{
    if (g_spBoltGeometry == 0)
        return;
    Free_Class* obj = g_spBoltGeometry;
    long* rc = &g_spBoltGeometry->m_iObjectReferenceCount;
    if (InterlockedDecrement(rc) == 0)
        obj->v01();
    g_spBoltGeometry = 0;
}

// 0x00bc34c0 evaluates the interpolator at 0x34 and calls the refraction setter 0x00b66700.
class ShaderRefractionController : public NiFloatInterpController
{
public:
    void UpdateFloatController(NiUpdateData& kUpdateData);
};

inline bool NiTimeController::GetManagerControlled() const
{
    return (bool)(((m_uiObjectFlags & MANAGERCONTROLLED_MASK) >> 5) & 1);
}

extern const float NiInterpController_INVALID_TIME; // src: XBOX_RETAIL_PDB 0x01096324 (old: DAT_01096324/INVALID_TIME_A4F/g_fInvalidTimeBC3/kInvalidTime)

// @fnv 0x00bc34c0
void ShaderRefractionController::UpdateFloatController(NiUpdateData& kUpdateData)
{
    if (GetManagerControlled())
    {
        m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (AdvanceController(kUpdateData.fTime) &&
             (!m_spInterpolator.m_pObject || !m_spInterpolator.m_pObject->AlwaysUpdate()))
    {
        return;
    }

    if (m_spInterpolator.m_pObject)
    {
        float fValue;
        if (m_spInterpolator.m_pObject->UpdateFloat(m_fScaledTime, m_pkTarget, fValue))
            ((BSShaderPPLightingProperty*)m_pkTarget)->SetRefractionPower(fValue);
    }
}

#include "../../include/NiMemObject.h"

class NiFloatData;

struct GetLoadedObject_Class
{
    NiFloatData* GetLoadedObject_00a63430();
};


struct NiFloatInterpController_View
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
    NiFloatInterpolator* m_object34;
    void NiFloatInterpController_LinkObject(void* value);
    void SetInterpolatorFromValue(void* value);
};
// @fnv 0x00bc3540
void NiFloatInterpController_View::SetInterpolatorFromValue(void* value)
{
    NiFloatInterpController_LinkObject(value);
    if (*(unsigned int*)((char*)value + 0xd8) < 0x0a010068u)
    {
        NiFloatData* data = ((GetLoadedObject_Class*)value)->GetLoadedObject_00a63430();
        NiFloatInterpolator* replacement = new NiFloatInterpolator(data);
        NiFloatInterpolator* old = m_object34;
        if (old != replacement)
        {
            if (old != 0 && InterlockedDecrement((volatile long*)&old->m_uiRefCount) == 0)
                old->DeleteThis();
            m_object34 = replacement;
            if (replacement != 0)
                InterlockedIncrement((volatile long*)&replacement->m_uiRefCount);
        }
        m_object34->Collapse();
    }
}

extern "C" void _ReadWriteBarrier();

__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct EffectRef
{
    virtual ~EffectRef();
    virtual void DeleteThis();
    volatile long count;
};
template <bool Ordered> struct EffectPtr
{
    EffectRef* value;
    EffectPtr()
    {
        if (Ordered)
            _ReadWriteBarrier();
        value = 0;
    }
    ~EffectPtr()
    {
        if (value && !InterlockedDecrement(&value->count))
            value->DeleteThis();
    }
    EffectPtr& operator=(EffectRef* other)
    {
        EffectRef* previous = value;
        if (previous != other)
        {
            if (previous && !InterlockedDecrement(&previous->count))
                previous->DeleteThis();
            value = other;
        }
        return *this;
    }
};
struct EffectVector
{
    float x, y, z;
};
extern EffectVector ZERO_011f426c;
struct EffectQuad
{
    float x, y, z, w;
    EffectQuad() : x(0), y(0), z(0), w(0)
    {}
};
struct BSShaderPPLightingProperty_View
{
    virtual ~BSShaderPPLightingProperty_View();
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    BSShaderPPLightingProperty_View();
};
struct HairShaderProperty : BSShaderPPLightingProperty_View
{
    EffectPtr<false> first, second;
    EffectVector a, b, c;
    volatile float d, e, f;
    EffectQuad q0, q1, q2, RunFourthVirtual;
    EffectPtr<true> third;
    HairShaderProperty();
    virtual ~HairShaderProperty();
};
// Constructor: clears the effect pointers, initialises three vectors from ZERO_011f426c, zeroes the floats, and sets unk1c to 9.
// @fnv 0x00bc3bb0
// src: XBOX_RETAIL_PDB 0x00bc3bb0
// pdb: HairShaderProperty::HairShaderProperty | HairShaderProperty.obj | retail, call graph, medium
// pdb locals: i
HairShaderProperty::HairShaderProperty()
{
    third = 0;
    first = 0;
    second = 0;
    a = ZERO_011f426c;
    d = 0.0f;
    b = ZERO_011f426c;
    e = 0.0f;
    c = ZERO_011f426c;
    f = 0.0f;
    unk1c = 9;
}

struct StrArray
{
    void* vtbl;
    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
    unsigned int Add(char* item)
    {
        unsigned int idx = m_usSize;
        if (idx >= m_usMaxSize)
            SetSize(idx + m_usGrowBy);
        SetAt(idx, item);
        return idx;
    }
};
struct NiTexture;
struct TexPtr
{
    NiTexture* m_pObject;
    operator NiTexture*() const
    {
        return m_pObject;
    }
};
struct DebugStrGlobal
{
    char* pData;
};
extern DebugStrGlobal HairShaderProperty_ms_RTTI;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(char*);
char* __cdecl NiGetViewerString_00a7d5a0(const char*, void*);
char* __cdecl NiGetViewerString(const char*, bool);

struct BSShaderPPLightingProperty_ShaderBase
{
    void GetViewerStrings(StrArray* arr);
};
struct TerrainShader : BSShaderPPLightingProperty_ShaderBase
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
    unsigned int flags24;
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    TexPtr m_kTerrainTexture;
    bool GetFlag(unsigned int mask)
    {
        return (flags24 & mask) > 0;
    }
    void HairShaderProperty_GetViewerStrings(StrArray* apStrings);
};

// Appends base debug info plus height map, light flags and point-light status strings to arr.
// @fnv 0x00bc4460
// src: XBOX_RETAIL_PDB 0x00bc4460
// pdb: HairShaderProperty::GetViewerStrings | HairShaderProperty.obj | retail, string-set bridge, high
// pdb params: apStrings
void TerrainShader::HairShaderProperty_GetViewerStrings(StrArray* apStrings)
{
    GetViewerStrings(apStrings);
    apStrings->Add(NiViewerStrings_NiGetViewerString_Title(HairShaderProperty_ms_RTTI.pData));
    apStrings->Add(NiGetViewerString_00a7d5a0("height map", m_kTerrainTexture));
    apStrings->Add(NiGetViewerString("primary light is point", GetFlag(0x80)));
    apStrings->Add(NiGetViewerString("second light", GetFlag(0x100)));
    apStrings->Add(NiGetViewerString("third light", GetFlag(0x200)));
}

struct PrecipitationShader_base
{
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0a() = 0;
    virtual void vf0b() = 0;
    virtual void vf0c() = 0;
    virtual void vf0d() = 0;
    virtual void vf0e() = 0;
    virtual void vf0f() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf1a() = 0;
    virtual void vf1b() = 0;
    virtual void vf1c() = 0;
    virtual void vf1d() = 0;
    virtual void vf1e() = 0;
    virtual void vf1f() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf2a() = 0;
    virtual void vf2b() = 0;
    virtual void vf2c() = 0;
    virtual void vf2d() = 0;
    virtual void vf2e() = 0;
    virtual void vf2f() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38() = 0;
    virtual void vf39() = 0;
    virtual void vf3a() = 0;
    virtual void vf3b() = 0;
    virtual void vf3c() = 0;
    virtual void vf3d() = 0;
    virtual void vf3e() = 0;
    virtual void vf3f() = 0;
    virtual void vf40() = 0;
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46() = 0;
    virtual void vf47() = 0;
    virtual void vf48() = 0;
    virtual void vf49() = 0;
    virtual void vf4a() = 0;
    virtual void vf4b() = 0;
    virtual void vf4c() = 0;
    virtual void vf4d() = 0;
    virtual void vf4e() = 0;
    virtual void vf4f() = 0;
    virtual void vf50() = 0;
    virtual void vf51() = 0;
    virtual void vf52() = 0;
};

struct PrecipitationShader : PrecipitationShader_base
{
    void PrecipitationShader_ReloadShaders();
};

// @fnv 0x00bc5050
// src: XBOX_RETAIL_PDB 0x00bc5050
// pdb: PrecipitationShader::ReloadShaders | PrecipitationShader.obj | retail, upstream name already matches, high
void PrecipitationShader::PrecipitationShader_ReloadShaders()
{
    vf4f();
    vf52();
}

void* __cdecl _fnv_zlib_memset_00ec61c0(void*, int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct VolumetricFogShader_ShaderRef : RefObject
{
    void IncRefCount()
    {
        InterlockedIncrement(&m_iObjectReferenceCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&m_iObjectReferenceCount) == 0)
            Release();
    }
};
struct VolumetricFogShader_Config
{
    const char* filename;
    unsigned int flags;
    unsigned int macros[17];
    VolumetricFogShader_Config(const char* path)
    {
        filename = path;
        flags = 0;
        _fnv_zlib_memset_00ec61c0(macros, 0, 0x44);
    }
};
void __cdecl MakePath(const char*, char*);
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
extern bool g_bSh651Flag;
struct VolumetricFogShader_View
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
    StagingNiPointer<VolumetricFogShader_ShaderRef> shaders[2];
    VolumetricFogShader_ShaderRef* CompileVertexShaderHLSL(const char*, unsigned int*, const char*, const char*);
    void VolumetricFogShader_LoadVertexShaders();
};
// @fnv 0x00bc5070
// src: XBOX_RETAIL_PDB 0x00bc5070
// pdb: VolumetricFogShader::LoadVertexShaders | VolumetricFogShader.obj | retail, string-set bridge, high
// pdb locals: pvshader, ptempFName, pvtarget, pcacheFName, i, VSHADER_PATH
void VolumetricFogShader_View::VolumetricFogShader_LoadVertexShaders()
{
    const char* profileNames[2] = {"vs_2_0", "vs_3_0"};
    VolumetricFogShader_Config configs[2] = {VolumetricFogShader_Config("vfog\\VolumetricFog.v.hlsl"),
                                VolumetricFogShader_Config("vfog\\VolumetricFog.v.hlsl")};
    char binaryName[260];
    char sourceName[260];
    for (int i = 0; i < 2; ++i)
    {
        if (i == 1 && !g_bSh651Flag)
            continue;
        MakePath(configs[i].filename, sourceName);
        sprintf_s(binaryName, 260, "VolumetricFog%03d.vso", i);
        shaders[i] = CompileVertexShaderHLSL(sourceName, &configs[i].flags, profileNames[i], binaryName);
    }
}

extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
extern bool g_bSh651Flag;
void __cdecl MakePath(const char*, char*);
int __cdecl BSsprintf(char*, int, const char*, ...);

struct ShaderMacro
{
    const char* Name;
    const char* Definition;
};

struct FogShaderDesc
{
    const char* filename;
    ShaderMacro macros[9];
};

struct VolumetricFog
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
    BeamPtr pixelShaders[2];

    RefObject* CompilePixelShaderHLSL(const char*, unsigned int*, const char*, const char*);
    void VolumetricFogShader_LoadPixelShaders();
};

// @fnv 0x00bc51a0
// src: XBOX_RETAIL_PDB 0x00bc51a0
// pdb: VolumetricFogShader::LoadPixelShaders | VolumetricFogShader.obj | retail, unique string literal, high
// pdb locals: ptempFName, pptarget, ppshader, pcacheFName, i, PSHADER_PATH
void VolumetricFog::VolumetricFogShader_LoadPixelShaders()
{
    const char* shaderTargets[2];
    shaderTargets[0] = "ps_2_a";
    shaderTargets[1] = "ps_3_0";

    FogShaderDesc shaderDescs[2];
    shaderDescs[0].filename = "vfog\\VolumetricFog.p.hlsl";
    shaderDescs[0].macros[0].Name = 0;
    fnv_zlib_memset(&shaderDescs[0].macros[0].Definition, 0, 0x44);

    shaderDescs[1].filename = "vfog\\VolumetricFog.p.hlsl";
    shaderDescs[1].macros[0].Name = "SINGLE_PASS";
    shaderDescs[1].macros[0].Definition = "";
    shaderDescs[1].macros[1].Name = 0;
    fnv_zlib_memset(&shaderDescs[1].macros[1].Definition, 0, 0x3c);

    for (int i = 0; i < 2; ++i)
    {
        if (i == 1 && !g_bSh651Flag)
            continue;

        char szFullPath[260];
        MakePath(shaderDescs[i].filename, szFullPath);

        char szShaderName[260];
        BSsprintf(szShaderName, 260, "VolumetricFog%03d.pso", i);

        RefObject* pShader =
            CompilePixelShaderHLSL(szFullPath, (unsigned int*)shaderDescs[i].macros, shaderTargets[i], szShaderName);
        pixelShaders[i].Assign(pShader);
    }
}

struct PassStates
{
    void Set(int state, int value, int enabled);
};
PassStates* __cdecl MakeStates();
struct LocalStage : StageReturn
{
    void Setup(int);
};

struct LocalPass
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int stages;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    PassStates* states;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    ShaderRefPtr<ShaderRefObject> object44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    ShaderRefPtr<ShaderRefObject> object5c;
    void SetPassStage(int stages, StageReturn* stage);
    PassStates* GetStates()
    {
        if (!states)
            states = MakeStates();
        return states;
    }
};
struct LocalPassPtr
{
    LocalPass* object;
    LocalPass* operator->() const
    {
        return object;
    }
};
void __cdecl CreateLocalPass(LocalPassPtr&);
extern bool g_bSh651Flag;
struct ShaderConfig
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
    LocalPassPtr passes[3];
    ShaderRefObject* object78;
    ShaderRefObject* object7c;
    ShaderRefObject* object80;
    ShaderRefObject* object84;
    bool VolumetricFogShader_LoadStagesAndPasses();
};
// @fnv 0x00bc5510
// src: XBOX_RETAIL_PDB 0x00bc5510
// pdb: VolumetricFogShader::LoadStagesAndPasses | VolumetricFogShader.obj | retail, upstream name already matches, high
// pdb locals: i, spStage
bool ShaderConfig::VolumetricFogShader_LoadStagesAndPasses()
{
    for (int index = 0; index < 3; ++index)
    {
        if (index == 2 && !g_bSh651Flag)
            continue;
        LocalPassPtr& pass = passes[index];
        if (!pass.object)
        {
            CreateLocalPass(pass);
            StagePtr stage;
            AssignStageFromPool(stage);
            ShaderSetupStage(stage.m_pObject, 0, 3, 2, 1);
            ((LocalStage*)stage.m_pObject)->Setup(0);
            pass->SetPassStage(pass->stages, stage.m_pObject);
        }
        switch (index)
        {
        case 0:
        case 1:
            pass->object44 = object80;
            pass->object5c = object78;
            break;
        case 2:
            pass->object44 = object84;
            pass->object5c = object7c;
            break;
        }
        pass->GetStates()->Set(168, 15, 1);
        pass->GetStates()->Set(7, 0, 1);
        pass->GetStates()->Set(14, 0, 1);
        pass->GetStates()->Set(23, 8, 1);
        pass->GetStates()->Set(27, 1, 1);
        LocalPass* cachedPass = pass.object;
        cachedPass->GetStates()->Set(19, 2, 1);
        cachedPass->GetStates()->Set(20, 2, 1);
        if (index == 1)
            passes[1]->GetStates()->Set(22, 3, 1);
        else if (index == 0)
            passes[0]->GetStates()->Set(22, 2, 1);
        else if (index == 2)
            passes[2]->GetStates()->Set(22, 1, 1);
        pass->GetStates()->Set(52, 1, 1);
        pass->GetStates()->Set(56, 8, 1);
        pass->GetStates()->Set(57, 1, 1);
        pass->GetStates()->Set(55, 3, 1);
        pass->GetStates()->Set(54, 3, 1);
    }
    return true;
}

extern StagingNiPointer<NiRefObject> g_spDecalShaderDeclaration;
extern StagingNiPointer<NiRefObject> g_spSkinnedDecalShaderDeclaration;
struct GeometryDecalShader_View : ShaderBase5320
{
    PassPtr passes[2];
    StagingNiPointer<NiRefObject> vertex[2];
    StagingNiPointer<NiRefObject> pixel[2];
    StagingNiPointer<NiRefObject> resource84;
    StagingNiPointer<NiRefObject> resource88;
    StagingNiPointer<NiRefObject> resource8c;
    virtual ~GeometryDecalShader_View();
};
// Releases the shader's two passes, vertex/pixel pointers, three resource pointers and two global references by clearing them.
// @fnv 0x00bcb210
// src: XBOX_DEBUG_PDB 0x00bcb210
// pdb: GeometryDecalShader::~GeometryDecalShader | GeometryDecalShader.obj | debug, call graph, medium
// pdb locals: ui
GeometryDecalShader_View::~GeometryDecalShader_View()
{
    resource84 = 0;
    resource88 = 0;
    resource8c = 0;
    for (int i = 0; i < 2; ++i)
    {
        passes[i].clear();
        vertex[i] = 0;
        pixel[i] = 0;
    }
    g_spDecalShaderDeclaration = 0;
    g_spSkinnedDecalShaderDeclaration = 0;
}

struct DestroyParallaxShader_Class : ShaderBase
{
    StagingNiPointer<NiD3DVertexShader> vertex[20];
    StagingNiPointer<NiD3DPixelShader> pixel[33];
    virtual void Initialize();
    ~DestroyParallaxShader_Class();
};

// Releases the vertex and pixel shader references and clears the pass pointers.
// @fnv 0x00bcd4a0
// src: GUESS 0x00bcd4a0 (confidence: medium)
// pdb: ParallaxShader::~ParallaxShader | ParallaxShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to ParallaxShader::Initialize
// pdb locals: i
DestroyParallaxShader_Class::~DestroyParallaxShader_Class()
{
    for (int i = 0; i < 20; i++)
    {
        NiD3DVertexShader* p = vertex[i].m_pObject;
        if (p)
        {
            if (InterlockedDecrement((volatile long*)&p->m_uiRefCount) == 0)
                p->DeleteThis();
            vertex[i].m_pObject = 0;
        }
    }
    for (int i = 0; i < 33; i++)
    {
        NiD3DPixelShader* p = pixel[i].m_pObject;
        if (p)
        {
            if (InterlockedDecrement((volatile long*)&p->m_uiRefCount) == 0)
                p->DeleteThis();
            pixel[i].m_pObject = 0;
        }
    }
    PassPtr* passes = (PassPtr*)g_aiPassIndex_ce40_01202230;
    for (int i = 0; i < 33; i++)
        passes[i].clear();
}

extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct PixelRef
{
    virtual void Destroy();
    virtual void DeleteThis();
    long refs;
    void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement(&refs) == 0)
            DeleteThis();
    }
};
struct PixelPtr
{
    PixelRef* ptr;
    void operator=(PixelRef* value)
    {
        if (ptr != value)
        {
            PixelRef* old = ptr;
            if (old)
                old->DecRefCount();
            ptr = value;
            if (value)
                value->IncRefCount();
        }
    }
};
extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);
struct Macro
{
    const char* name;
    const char* value;
};
struct PixelDesc
{
    const char* file;
    const char* macros[18];
};
extern int _fnv_particle_shader_renderer_level_011f91c0;
void __cdecl MakePath(const char*, char*);
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
struct PixelLoader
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
    PixelPtr shaders[33];
    PixelRef* CompilePixelShaderHLSL(char*, const char**, const char*, char*);
    void ParallaxShader_LoadPixelShaders();
};
// @fnv 0x00bcd7c0
// src: COMMUNITY 0x00bcd7c0
void PixelLoader::ParallaxShader_LoadPixelShaders()
{
    PixelDesc desc[33];
    desc[0].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[0].macros[0] = "PARALLAX";
    desc[0].macros[1] = "";
    desc[0].macros[2] = 0;
    fnv_zlib_memset(&desc[0].macros[3], 0, 60);
    desc[1].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[1].macros[0] = "PARALLAX";
    desc[1].macros[1] = "";
    desc[1].macros[2] = "OPT";
    desc[1].macros[3] = "";
    desc[1].macros[4] = 0;
    fnv_zlib_memset(&desc[1].macros[5], 0, 52);
    desc[2].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[2].macros[0] = "PARALLAX";
    desc[2].macros[1] = "";
    desc[2].macros[2] = "SI";
    desc[2].macros[3] = "";
    desc[2].macros[4] = 0;
    fnv_zlib_memset(&desc[2].macros[5], 0, 52);
    desc[3].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[3].macros[0] = "PARALLAX";
    desc[3].macros[1] = "";
    desc[3].macros[2] = "PROJ_SHADOW";
    desc[3].macros[3] = "";
    desc[3].macros[4] = 0;
    fnv_zlib_memset(&desc[3].macros[5], 0, 52);
    desc[4].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[4].macros[0] = "PARALLAX";
    desc[4].macros[1] = "";
    desc[4].macros[2] = "SI";
    desc[4].macros[3] = "";
    desc[4].macros[4] = "PROJ_SHADOW";
    desc[4].macros[5] = "";
    desc[4].macros[6] = 0;
    fnv_zlib_memset(&desc[4].macros[7], 0, 44);
    desc[5].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[5].macros[0] = "LIGHTS";
    desc[5].macros[1] = "2";
    desc[5].macros[2] = "PARALLAX";
    desc[5].macros[3] = "";
    desc[5].macros[4] = 0;
    fnv_zlib_memset(&desc[5].macros[5], 0, 52);
    desc[6].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[6].macros[0] = "LIGHTS";
    desc[6].macros[1] = "2";
    desc[6].macros[2] = "PARALLAX";
    desc[6].macros[3] = "";
    desc[6].macros[4] = "SI";
    desc[6].macros[5] = "";
    desc[6].macros[6] = 0;
    fnv_zlib_memset(&desc[6].macros[7], 0, 44);
    desc[7].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[7].macros[0] = "LIGHTS";
    desc[7].macros[1] = "2";
    desc[7].macros[2] = "PARALLAX";
    desc[7].macros[3] = "";
    desc[7].macros[4] = "PROJ_SHADOW";
    desc[7].macros[5] = "";
    desc[7].macros[6] = 0;
    fnv_zlib_memset(&desc[7].macros[7], 0, 44);
    desc[8].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[8].macros[0] = "LIGHTS";
    desc[8].macros[1] = "2";
    desc[8].macros[2] = "PARALLAX";
    desc[8].macros[3] = "";
    desc[8].macros[4] = "SI";
    desc[8].macros[5] = "";
    desc[8].macros[6] = "PROJ_SHADOW";
    desc[8].macros[7] = "";
    desc[8].macros[8] = 0;
    memset(&desc[8].macros[9], 0, 36);
    desc[9].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[9].macros[0] = "SPECULAR";
    desc[9].macros[1] = "";
    desc[9].macros[2] = "PARALLAX";
    desc[9].macros[3] = "";
    desc[9].macros[4] = 0;
    fnv_zlib_memset(&desc[9].macros[5], 0, 52);
    desc[10].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[10].macros[0] = "SPECULAR";
    desc[10].macros[1] = "";
    desc[10].macros[2] = "PARALLAX";
    desc[10].macros[3] = "";
    desc[10].macros[4] = "SI";
    desc[10].macros[5] = "";
    desc[10].macros[6] = 0;
    fnv_zlib_memset(&desc[10].macros[7], 0, 44);
    desc[11].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[11].macros[0] = "SPECULAR";
    desc[11].macros[1] = "";
    desc[11].macros[2] = "PARALLAX";
    desc[11].macros[3] = "";
    desc[11].macros[4] = "PROJ_SHADOW";
    desc[11].macros[5] = "";
    desc[11].macros[6] = 0;
    fnv_zlib_memset(&desc[11].macros[7], 0, 44);
    desc[12].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[12].macros[0] = "SPECULAR";
    desc[12].macros[1] = "";
    desc[12].macros[2] = "PARALLAX";
    desc[12].macros[3] = "";
    desc[12].macros[4] = "SI";
    desc[12].macros[5] = "";
    desc[12].macros[6] = "PROJ_SHADOW";
    desc[12].macros[7] = "";
    desc[12].macros[8] = 0;
    memset(&desc[12].macros[9], 0, 36);
    desc[13].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[13].macros[0] = "LIGHTS";
    desc[13].macros[1] = "2";
    desc[13].macros[2] = "PARALLAX";
    desc[13].macros[3] = "";
    desc[13].macros[4] = 0;
    fnv_zlib_memset(&desc[13].macros[5], 0, 52);
    desc[14].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[14].macros[0] = "LIGHTS";
    desc[14].macros[1] = "2";
    desc[14].macros[2] = "PARALLAX";
    desc[14].macros[3] = "";
    desc[14].macros[4] = "SI";
    desc[14].macros[5] = "";
    desc[14].macros[6] = 0;
    fnv_zlib_memset(&desc[14].macros[7], 0, 44);
    desc[15].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[15].macros[0] = "LIGHTS";
    desc[15].macros[1] = "2";
    desc[15].macros[2] = "PARALLAX";
    desc[15].macros[3] = "";
    desc[15].macros[4] = "PROJ_SHADOW";
    desc[15].macros[5] = "";
    desc[15].macros[6] = 0;
    fnv_zlib_memset(&desc[15].macros[7], 0, 44);
    desc[16].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[16].macros[0] = "LIGHTS";
    desc[16].macros[1] = "2";
    desc[16].macros[2] = "PARALLAX";
    desc[16].macros[3] = "";
    desc[16].macros[4] = "SI";
    desc[16].macros[5] = "";
    desc[16].macros[6] = "PROJ_SHADOW";
    desc[16].macros[7] = "";
    desc[16].macros[8] = 0;
    memset(&desc[16].macros[9], 0, 36);
    desc[17].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[17].macros[0] = "LIGHTS";
    desc[17].macros[1] = "3";
    desc[17].macros[2] = "PARALLAX";
    desc[17].macros[3] = "";
    desc[17].macros[4] = 0;
    fnv_zlib_memset(&desc[17].macros[5], 0, 52);
    desc[18].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[18].macros[0] = "LIGHTS";
    desc[18].macros[1] = "3";
    desc[18].macros[2] = "PARALLAX";
    desc[18].macros[3] = "";
    desc[18].macros[4] = "SI";
    desc[18].macros[5] = "";
    desc[18].macros[6] = 0;
    fnv_zlib_memset(&desc[18].macros[7], 0, 44);
    desc[19].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[19].macros[0] = "LIGHTS";
    desc[19].macros[1] = "3";
    desc[19].macros[2] = "PARALLAX";
    desc[19].macros[3] = "";
    desc[19].macros[4] = "PROJ_SHADOW";
    desc[19].macros[5] = "";
    desc[19].macros[6] = 0;
    fnv_zlib_memset(&desc[19].macros[7], 0, 44);
    desc[20].file = "lighting\\2x\\p\\AD.p.hlsl";
    desc[20].macros[0] = "LIGHTS";
    desc[20].macros[1] = "3";
    desc[20].macros[2] = "PARALLAX";
    desc[20].macros[3] = "";
    desc[20].macros[4] = "SI";
    desc[20].macros[5] = "";
    desc[20].macros[6] = "PROJ_SHADOW";
    desc[20].macros[7] = "";
    desc[20].macros[8] = 0;
    memset(&desc[20].macros[9], 0, 36);
    desc[21].file = "lighting\\2x\\p\\DiffusePt.p.hlsl";
    desc[21].macros[0] = "LIGHTS";
    desc[21].macros[1] = "2";
    desc[21].macros[2] = "PARALLAX";
    desc[21].macros[3] = "";
    desc[21].macros[4] = 0;
    fnv_zlib_memset(&desc[21].macros[5], 0, 52);
    desc[22].file = "lighting\\2x\\p\\DiffusePt.p.hlsl";
    desc[22].macros[0] = "LIGHTS";
    desc[22].macros[1] = "3";
    desc[22].macros[2] = "PARALLAX";
    desc[22].macros[3] = "";
    desc[22].macros[4] = 0;
    fnv_zlib_memset(&desc[22].macros[5], 0, 52);
    desc[23].file = "lighting\\2x\\p\\Texture.p.hlsl";
    desc[23].macros[0] = "PARALLAX";
    desc[23].macros[1] = "";
    desc[23].macros[2] = 0;
    fnv_zlib_memset(&desc[23].macros[3], 0, 60);
    desc[24].file = "lighting\\2x\\p\\Specular.p.hlsl";
    desc[24].macros[0] = "PARALLAX";
    desc[24].macros[1] = "";
    desc[24].macros[2] = 0;
    fnv_zlib_memset(&desc[24].macros[3], 0, 60);
    desc[25].file = "lighting\\2x\\p\\Specular.p.hlsl";
    desc[25].macros[0] = "PARALLAX";
    desc[25].macros[1] = "";
    desc[25].macros[2] = "PROJ_SHADOW";
    desc[25].macros[3] = "";
    desc[25].macros[4] = 0;
    fnv_zlib_memset(&desc[25].macros[5], 0, 52);
    desc[26].file = "lighting\\2x\\p\\Specular.p.hlsl";
    desc[26].macros[0] = "POINT";
    desc[26].macros[1] = "";
    desc[26].macros[2] = "PARALLAX";
    desc[26].macros[3] = "";
    desc[26].macros[4] = 0;
    fnv_zlib_memset(&desc[26].macros[5], 0, 52);
    desc[27].file = "lighting\\2x\\p\\Specular.p.hlsl";
    desc[27].macros[0] = "NUM_PT_LIGHTS";
    desc[27].macros[1] = "2";
    desc[27].macros[2] = "POINT";
    desc[27].macros[3] = "";
    desc[27].macros[4] = "PARALLAX";
    desc[27].macros[5] = "";
    desc[27].macros[6] = 0;
    fnv_zlib_memset(&desc[27].macros[7], 0, 44);
    desc[28].file = "lighting\\2x\\p\\Specular.p.hlsl";
    desc[28].macros[0] = "NUM_PT_LIGHTS";
    desc[28].macros[1] = "3";
    desc[28].macros[2] = "POINT";
    desc[28].macros[3] = "";
    desc[28].macros[4] = "PARALLAX";
    desc[28].macros[5] = "";
    desc[28].macros[6] = 0;
    fnv_zlib_memset(&desc[28].macros[7], 0, 44);
    desc[29].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[29].macros[0] = "SPECULAR";
    desc[29].macros[1] = "";
    desc[29].macros[2] = "LIGHTS";
    desc[29].macros[3] = "2";
    desc[29].macros[4] = "PARALLAX";
    desc[29].macros[5] = "";
    desc[29].macros[6] = 0;
    fnv_zlib_memset(&desc[29].macros[7], 0, 44);
    desc[30].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[30].macros[0] = "SPECULAR";
    desc[30].macros[1] = "";
    desc[30].macros[2] = "LIGHTS";
    desc[30].macros[3] = "2";
    desc[30].macros[4] = "PARALLAX";
    desc[30].macros[5] = "";
    desc[30].macros[6] = "SI";
    desc[30].macros[7] = "";
    desc[30].macros[8] = 0;
    memset(&desc[30].macros[9], 0, 36);
    desc[31].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[31].macros[0] = "SPECULAR";
    desc[31].macros[1] = "";
    desc[31].macros[2] = "LIGHTS";
    desc[31].macros[3] = "2";
    desc[31].macros[4] = "PARALLAX";
    desc[31].macros[5] = "";
    desc[31].macros[6] = "PROJ_SHADOW";
    desc[31].macros[7] = "";
    desc[31].macros[8] = 0;
    memset(&desc[31].macros[9], 0, 36);
    desc[32].file = "lighting\\2x\\p\\ADTS.p.hlsl";
    desc[32].macros[0] = "SPECULAR";
    desc[32].macros[1] = "";
    desc[32].macros[2] = "LIGHTS";
    desc[32].macros[3] = "2";
    desc[32].macros[4] = "PARALLAX";
    desc[32].macros[5] = "";
    desc[32].macros[6] = "SI";
    desc[32].macros[7] = "";
    desc[32].macros[8] = "PROJ_SHADOW";
    desc[32].macros[9] = "";
    desc[32].macros[10] = 0;
    memset(&desc[32].macros[11], 0, 28);
    static const char format[] = "PAR2%03i.pso";
    char path[260];
    char name[260];
    int shaderLevel = _fnv_particle_shader_renderer_level_011f91c0;
    if (shaderLevel >= 2)
    {
        for (int index = 0; index < 29; ++index)
        {
            MakePath(desc[index].file, path);
            sprintf_s(name, 260, format, index);
            shaders[index] = CompilePixelShaderHLSL(path, desc[index].macros, "ps_2_0", name);
        }
        if (shaderLevel >= 5)
        {
            for (int index = 29; index < 33; ++index)
            {
                MakePath(desc[index].file, path);
                sprintf_s(name, 260, format, index);
                shaders[index] = CompilePixelShaderHLSL(path, desc[index].macros, "ps_2_0", name);
            }
        }
    }
}

struct SPGeom;

struct SPPassInfo
{
    int unk00;
    int unk04;
    int unk08;
    SPGeom* pGeom;
};

extern unsigned int g_uiSPCurrentPass;

struct SPShaderBase
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void FinishSetup();

    void SetupStage(SPGeom* pprop, int auiStage, int auiIndex, bool abUseDefaultOnNULL);
    void SetSamplerA(SPGeom* pprop, int auiStage, int auiIndex);
    void SetSamplerB(SPGeom* pprop, int auiStage, int auiIndex);
    void SetTextureStage(SPGeom* apGeom, int aiStage, int aiUnk, bool abFlag);
    void SetExtraStage(SPGeom* apGeom, int aiStage, int aiUnk, bool abFlag);
    void SetAlphaStage(int auiStage);
    void BaseSetup(SPPassInfo* apState);
};

struct SPShader : SPShaderBase
{
    void SetupShaderPass(SPPassInfo* apPass);
};

// Selects shader stages and samplers based on g_uiSPCurrentPass, falling back to BaseSetup, then calls FinishSetup.
// @fnv 0x00bce500
void SPShader::SetupShaderPass(SPPassInfo* apPass)
{
    SPGeom* pGeom = apPass->pGeom;
    switch (g_uiSPCurrentPass)
    {
    case 0xDA:
    case 0xE3:
    case 0xEC:
    case 0xF5:
        SetupStage(pGeom, 3, 0, true);
    case 0xD9:
    case 0xE2:
    case 0xEB:
    case 0xF4:
        SetSamplerA(pGeom, 0, 0);
        SetSamplerB(pGeom, 1, 0);
        SetTextureStage(pGeom, 2, 0, true);
        break;
    case 0x103:
    case 0x10F:
    case 0x11A:
    case 0x125:
        SetupStage(pGeom, 4, 0, true);
    case 0x101:
    case 0x10E:
    case 0x119:
    case 0x124:
        SetSamplerA(pGeom, 0, 0);
        SetSamplerB(pGeom, 1, 0);
        SetTextureStage(pGeom, 3, 0, true);
        break;
    case 0x9A:
    case 0xA5:
    case 0xB0:
    case 0xBB:
        SetupStage(pGeom, 4, 0, true);
    case 0x99:
    case 0xA4:
    case 0xAF:
    case 0xBA:
        SetSamplerA(pGeom, 0, 0);
        SetSamplerB(pGeom, 1, 0);
        SetTextureStage(pGeom, 3, 0, true);
        SetExtraStage(pGeom, 2, 0, true);
        break;
    case 0x134:
    case 0x140:
        SetSamplerA(pGeom, 1, 0);
        SetSamplerB(pGeom, 0, 0);
        SetTextureStage(pGeom, 2, 0, true);
        break;
    case 0x153:
        SetSamplerA(pGeom, 0, 0);
        SetTextureStage(pGeom, 2, 0, true);
        break;
    case 0x15C:
    case 0x162:
    case 0x168:
    case 0x16E:
    case 0x174:
        SetSamplerA(pGeom, 1, 0);
        SetSamplerB(pGeom, 0, 0);
        SetTextureStage(pGeom, 2, 0, true);
        SetExtraStage(pGeom, 6, 0, true);
        break;
    case 0x231:
    case 0x232:
    case 0x233:
        SetSamplerA(pGeom, 0, 0);
        SetAlphaStage(6);
        break;
    default:
        BaseSetup(apPass);
        return;
    }
    FinishSetup();
}

extern char shader_lighting_2x_p_ADTS_p_hlsl;

extern char shader_FACEGENBLEND_010aed54;

extern char g_emptyTopicInfoPrompt_01011584;

extern char shader_PROJ_SHADOW_010aeba0;

extern char shader_LIGHTS_010aeb98;

extern char shader_2;

extern char shader_lighting_2x_p_AD_p_hlsl;

extern char shader_3;

extern char shader_lighting_2x_p_DiffusePt_p_hlsl;

extern char shader_lighting_2x_p_ADTS10_p_hlsl;

extern char shader_9;

extern char shader_4;

extern char shader_SPECULAR_010aeb8c;

extern char str_SKIN2Pso;

extern char str_Ps20_010a93cc;

extern int _fnv_particle_shader_renderer_level_011f91c0;

struct FeatureDescription
{

    const char* name;

    const char* family;

    const char* source;

    const char* variant;

    const char* suffix;

    const char* selection;

    const char* support;

    const char* fallback;

    const char* p08;

    const char* p09;

    const char* p0a;

    const char* p0b;

    const char* p0c;

    const char* p0d;

    const char* p0e;

    const char* p0f;

    const char* p10;

    const char* p11;

    const char* p12;
};

struct FeatureObject
{
    virtual void v00();
    virtual void Release();
    volatile long references;
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

extern "C" void* __cdecl fnv_zlib_memset(void*, int, unsigned int);

void __cdecl MakePath(const char*, char*);

int __cdecl BSsprintf(char*, unsigned int, const char*, ...);

struct FeatureManager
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    FeatureObject* features[13];
    FeatureObject* __thiscall LoadFeature(char*, const char**, const char*, char*);
    void __thiscall SkinShader_LoadPixelShaders();
};

// Builds 13 feature descriptors and, when _fnv_particle_shader_renderer_level_011f91c0 >= 2, loads each named feature into the features array with reference counting.
// @fnv 0x00bcf320
// src: XBOX_RETAIL_PDB 0x00bcf320
// pdb: SkinShader::LoadPixelShaders | SkinShader.obj | retail, string-set bridge, high
// pdb locals: ptempFName, ppsShader, elevel, pcacheFName, i
void FeatureManager::SkinShader_LoadPixelShaders()
{

    FeatureDescription descriptors[13];

    descriptors[0].name = &shader_lighting_2x_p_ADTS_p_hlsl;

    descriptors[0].family = &shader_FACEGENBLEND_010aed54;

    descriptors[0].source = &g_emptyTopicInfoPrompt_01011584;

    descriptors[0].variant = 0;

    fnv_zlib_memset(&descriptors[0].suffix, 0, 60);

    descriptors[1].name = &shader_lighting_2x_p_ADTS_p_hlsl;

    descriptors[1].family = &shader_FACEGENBLEND_010aed54;

    descriptors[1].source = &g_emptyTopicInfoPrompt_01011584;

    descriptors[1].variant = &shader_PROJ_SHADOW_010aeba0;

    descriptors[1].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[1].selection = 0;

    fnv_zlib_memset(&descriptors[1].support, 0, 52);

    descriptors[2].name = &shader_lighting_2x_p_ADTS_p_hlsl;

    descriptors[2].family = &shader_LIGHTS_010aeb98;

    descriptors[2].source = &shader_2;

    descriptors[2].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[2].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[2].selection = 0;

    fnv_zlib_memset(&descriptors[2].support, 0, 52);

    descriptors[3].name = &shader_lighting_2x_p_ADTS_p_hlsl;

    descriptors[3].family = &shader_LIGHTS_010aeb98;

    descriptors[3].source = &shader_2;

    descriptors[3].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[3].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[3].selection = &shader_PROJ_SHADOW_010aeba0;

    descriptors[3].support = &g_emptyTopicInfoPrompt_01011584;

    descriptors[3].fallback = 0;

    fnv_zlib_memset(&descriptors[3].p08, 0, 44);

    descriptors[4].name = &shader_lighting_2x_p_AD_p_hlsl;

    descriptors[4].family = &shader_LIGHTS_010aeb98;

    descriptors[4].source = &shader_2;

    descriptors[4].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[4].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[4].selection = 0;

    fnv_zlib_memset(&descriptors[4].support, 0, 52);

    descriptors[5].name = &shader_lighting_2x_p_AD_p_hlsl;

    descriptors[5].family = &shader_LIGHTS_010aeb98;

    descriptors[5].source = &shader_2;

    descriptors[5].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[5].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[5].selection = &shader_PROJ_SHADOW_010aeba0;

    descriptors[5].support = &g_emptyTopicInfoPrompt_01011584;

    descriptors[5].fallback = 0;

    fnv_zlib_memset(&descriptors[5].p08, 0, 44);

    descriptors[6].name = &shader_lighting_2x_p_AD_p_hlsl;

    descriptors[6].family = &shader_LIGHTS_010aeb98;

    descriptors[6].source = &shader_3;

    descriptors[6].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[6].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[6].selection = 0;

    fnv_zlib_memset(&descriptors[6].support, 0, 52);

    descriptors[7].name = &shader_lighting_2x_p_AD_p_hlsl;

    descriptors[7].family = &shader_LIGHTS_010aeb98;

    descriptors[7].source = &shader_3;

    descriptors[7].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[7].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[7].selection = &shader_PROJ_SHADOW_010aeba0;

    descriptors[7].support = &g_emptyTopicInfoPrompt_01011584;

    descriptors[7].fallback = 0;

    fnv_zlib_memset(&descriptors[7].p08, 0, 44);

    descriptors[8].name = &shader_lighting_2x_p_DiffusePt_p_hlsl;

    descriptors[8].family = &shader_LIGHTS_010aeb98;

    descriptors[8].source = &shader_2;

    descriptors[8].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[8].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[8].selection = 0;

    fnv_zlib_memset(&descriptors[8].support, 0, 52);

    descriptors[9].name = &shader_lighting_2x_p_DiffusePt_p_hlsl;

    descriptors[9].family = &shader_LIGHTS_010aeb98;

    descriptors[9].source = &shader_3;

    descriptors[9].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[9].suffix = &g_emptyTopicInfoPrompt_01011584;

    descriptors[9].selection = 0;

    fnv_zlib_memset(&descriptors[9].support, 0, 52);

    descriptors[10].name = &shader_lighting_2x_p_ADTS10_p_hlsl;

    descriptors[10].family = &shader_LIGHTS_010aeb98;

    descriptors[10].source = &shader_9;

    descriptors[10].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[10].suffix = 0;
    descriptors[10].selection = 0;

    fnv_zlib_memset(&descriptors[10].support, 0, 52);

    descriptors[11].name = &shader_lighting_2x_p_ADTS10_p_hlsl;

    descriptors[11].family = &shader_LIGHTS_010aeb98;

    descriptors[11].source = &shader_4;

    descriptors[11].variant = &shader_FACEGENBLEND_010aed54;

    descriptors[11].suffix = 0;
    descriptors[11].selection = 0;

    fnv_zlib_memset(&descriptors[11].support, 0, 52);

    descriptors[12].name = &shader_lighting_2x_p_ADTS10_p_hlsl;

    descriptors[12].family = &shader_SPECULAR_010aeb8c;

    descriptors[12].source = &g_emptyTopicInfoPrompt_01011584;

    descriptors[12].variant = &shader_LIGHTS_010aeb98;

    descriptors[12].suffix = &shader_4;

    descriptors[12].selection = &shader_FACEGENBLEND_010aed54;

    descriptors[12].support = 0;
    descriptors[12].fallback = 0;

    fnv_zlib_memset(&descriptors[12].p08, 0, 44);

    if (_fnv_particle_shader_renderer_level_011f91c0 >= 2)
    {

        char qualifiedName[260];

        char formatBuffer[260];

        int index = 0;
        FeatureDescription* descriptor = descriptors;
        FeatureObject** destination = features;

        for (; index < 13; ++index, ++destination, ++descriptor)
        {

            if (!descriptor->name)
                continue;

            MakePath(descriptor->name, qualifiedName);

            BSsprintf(formatBuffer, 0x104, &str_SKIN2Pso, index);

            FeatureObject* next = LoadFeature(qualifiedName, &descriptor->family, &str_Ps20_010a93cc, formatBuffer);

            FeatureObject* old = *destination;

            if (old != next)
            {

                if (old && InterlockedDecrement(&old->references) == 0)
                    old->Release();

                *destination = next;

                if (next)
                    InterlockedIncrement(&next->references);
            }
        }
    }
}

NiD3DShaderDeclaration* __cdecl NiDX9ShaderDeclaration_Create(void* apRenderer, int aiType, int aiFlag);

class SkinShader
{
  public:
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    static void* operator new(unsigned int size)
    {
        return BSFaceGenMorphData::operator new(size);
    }
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048(NiD3DShaderDeclaration* apDesc);
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    SkinShader(NiD3DShaderDeclaration* apShaderDecl, NiD3DShaderDeclaration* apSkinnedShaderDecl);
    char pad[0x124];
};

// Creates vertex and pixel descriptors, configures their elements, builds a shader from them, initializes it and returns the shader.
// @fnv 0x00bcfb00
// src: XBOX_RETAIL_PDB 0x00bcfb00
// pdb: SkinShader::CreateShader | SkinShader.obj | retail, call graph, high
// pdb locals: spShaderDecl, pshader, pSkinnedShaderDecl
SkinShader* __cdecl SkinShader_CreateShader()
{
    NiD3DShaderDeclaration* pVertexDesc = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 6, 1);
    NiD3DShaderDeclaration* pPixelDesc = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 8, 1);
    pVertexDesc->SetEntry(0, 0, (NiShaderDeclaration::ShaderParameter)0, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pVertexDesc->SetEntry(1, 3, (NiShaderDeclaration::ShaderParameter)3, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pVertexDesc->SetEntry(2, 5, (NiShaderDeclaration::ShaderParameter)4, (NiShaderDeclaration::ShaderParameterType)3, 0);
    pVertexDesc->SetEntry(3, 7, (NiShaderDeclaration::ShaderParameter)5, (NiShaderDeclaration::ShaderParameterType)1, 0);
    pVertexDesc->SetEntry(4, 0xe, (NiShaderDeclaration::ShaderParameter)0xd, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pVertexDesc->SetEntry(5, 0xf, (NiShaderDeclaration::ShaderParameter)0xe, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pVertexDesc->GetD3DDeclaration();
    pPixelDesc->SetEntry(0, 0, (NiShaderDeclaration::ShaderParameter)0, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pPixelDesc->SetEntry(1, 1, (NiShaderDeclaration::ShaderParameter)1, (NiShaderDeclaration::ShaderParameterType)3, 0);
    pPixelDesc->SetEntry(2, 2, (NiShaderDeclaration::ShaderParameter)2, (NiShaderDeclaration::ShaderParameterType)4, 0);
    pPixelDesc->SetEntry(3, 3, (NiShaderDeclaration::ShaderParameter)3, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pPixelDesc->SetEntry(4, 5, (NiShaderDeclaration::ShaderParameter)4, (NiShaderDeclaration::ShaderParameterType)3, 0);
    pPixelDesc->SetEntry(5, 7, (NiShaderDeclaration::ShaderParameter)5, (NiShaderDeclaration::ShaderParameterType)1, 0);
    pPixelDesc->SetEntry(6, 0xe, (NiShaderDeclaration::ShaderParameter)0xd, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pPixelDesc->SetEntry(7, 0xf, (NiShaderDeclaration::ShaderParameter)0xe, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pPixelDesc->GetD3DDeclaration();
    SkinShader* pShader = new SkinShader(pVertexDesc, pPixelDesc);
    pShader->v019();
    pShader->v081();
    pShader->v084();
    pShader->v071();
    pShader->v048(pVertexDesc);
    return pShader;
}

struct DestroyHairShader_Class : ShaderBase
{
    PassPtr passes[2];
    StagingNiPointer<RefObj> vs1[7];
    StagingNiPointer<RefObj> vs2[3];
    StagingNiPointer<RefObj> ps1[7];
    StagingNiPointer<RefObj> ps2[3];
    StagingNiPointer<RefObj> spE4;
    StagingNiPointer<RefObj> spE8;

    virtual void Initialize();
    ~DestroyHairShader_Class();
};

// Releases the shader's vertex/pixel shader pointers, clears both passes and resets the remaining references to null.
// @fnv 0x00bd0ce0
// src: GUESS 0x00bd0ce0 (confidence: medium)
// pdb: HairShader::~HairShader | HairShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroyHairShader_Class::~DestroyHairShader_Class()
{
    for (int i = 0; i < 7; ++i)
        vs1[i] = 0;
    for (int i = 0; i < 7; ++i)
        ps1[i] = 0;
    for (int i = 0; i < 3; ++i)
        vs2[i] = 0;
    for (int i = 0; i < 3; ++i)
        ps2[i] = 0;
    for (int i = 0; i < 2; ++i)
        passes[i].clear();
    spE4 = 0;
    spE8 = 0;
    unk060 = 0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Ref1090
{
    virtual void vf00();
    virtual void DeleteThis();
    volatile long refs;
    void Inc()
    {
        InterlockedIncrement(&refs);
    }
    void Dec()
    {
        if (InterlockedDecrement(&refs) == 0)
            DeleteThis();
    }
};
struct Ptr1090
{
    Ref1090* value;
    Ptr1090(const Ptr1090& p) : value(p.value)
    {
        if (value)
            value->Inc();
    }
    ~Ptr1090()
    {
        if (value)
            value->Dec();
    }
    Ptr1090& operator=(Ref1090* p)
    {
        if (value != p)
        {
            if (value)
                value->Dec();
            value = p;
            if (p)
                p->Inc();
        }
        return *this;
    }
    operator Ref1090*() const
    {
        return value;
    }
};
struct Obj1090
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
    Ptr1090 m_30;
    Ptr1090 m_34;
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
    Ptr1090 m_7c;
    Ptr1090 m_80;
    Ptr1090 m_84;
    Ptr1090 m_88;
    void ShadowLightShader_CreateConstantMapsAlt();
};
Obj1090* __cdecl BSShaderManager_GetShader(int);
// @fnv 0x00bd1090
// src: COMMUNITY 0x00bd1090
void Obj1090::ShadowLightShader_CreateConstantMapsAlt()
{
    Obj1090* source = BSShaderManager_GetShader(1);
    Ptr1090 first(source->m_30);
    Ptr1090 second(source->m_34);
    m_34 = second.value;
    m_30 = first.value;
    m_7c = source->m_7c.value;
    m_80 = source->m_80.value;
    m_84 = source->m_84.value;
    m_88 = source->m_88.value;
}

struct HairShader_Ref
{
    virtual void v00();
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
struct HairShader_Pass
{
    void IncRefCount();
    void DecRefCount();
};
struct HairShader_VShader
{
    void IncRefCount();
    void DecRefCount();
};
struct HairShader_PShader
{
    void IncRefCount();
    void DecRefCount();
};

struct HairShader_ShaderBase
{
    HairShader_ShaderBase(HairShader_Ref* a, HairShader_Ref* b, int c, int d);
    virtual ~HairShader_ShaderBase();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    StagingNiPointer<HairShader_Ref> m_sp28;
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
};

struct HairShader : HairShader_ShaderBase
{
    StagingNiPointer<HairShader_Pass> m_spPasses[2];
    StagingNiPointer<HairShader_VShader> m_spVS94[7];
    StagingNiPointer<HairShader_PShader> m_spPSb0[3];
    StagingNiPointer<HairShader_VShader> m_spVSbc[7];
    StagingNiPointer<HairShader_PShader> m_spPSd8[3];
    StagingNiPointer<HairShader_Ref> m_spe4;
    StagingNiPointer<HairShader_Ref> m_spe8;

    HairShader(HairShader_Ref* a, HairShader_Ref* b);
    virtual ~HairShader();
};

// @fnv 0x00bd12c0
// src: XBOX_RETAIL_PDB 0x00bd12c0
// pdb: HairShader::HairShader | HairShader.obj | retail, call graph, medium
// pdb params: apShaderDecl, apSkinnedShaderDecl
HairShader::HairShader(HairShader_Ref* apRefA, HairShader_Ref* apRefB) : HairShader_ShaderBase(apRefA, apRefB, 0, 0)
{
    unk68 = 2;
    m_spe4 = apRefA;
    m_spe8 = apRefB;
    m_sp28 = (HairShader_Ref*)m_spe8;
    unk60 = 0;
}

struct ShaderLayout
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void Set(int, int, int, int, int);
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void Finish();
};

ShaderLayout* __cdecl NiDX9ShaderDeclaration_Create(EventSystem*, int, int);
struct CreatedShader
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void Initialize19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void Attach(ShaderLayout*);
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void Initialize71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void Initialize81();
    virtual void slot82();
    virtual void slot83();
    virtual void Initialize84();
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    static void* operator new(unsigned int);
    static void operator delete(void* memory, unsigned int size);
    CreatedShader(ShaderLayout*, ShaderLayout*);
};
// @fnv 0x00bd14b0
// src: XBOX_RETAIL_PDB 0x00bd14b0
// pdb: HairShader::CreateShader | HairShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDecl, pshader, pSkinnedShaderDecl
CreatedShader* __cdecl HairShader_CreateShader()
{
    ShaderLayout* first = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 6, 1);
    ShaderLayout* second = NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 8, 1);
    first->Set(0, 0, 0, 2, 0);
    first->Set(1, 3, 3, 2, 0);
    first->Set(2, 5, 4, 3, 0);
    first->Set(3, 7, 5, 1, 0);
    first->Set(4, 14, 13, 2, 0);
    first->Set(5, 15, 14, 2, 0);
    first->Finish();
    second->Set(0, 0, 0, 2, 0);
    second->Set(1, 1, 1, 3, 0);
    second->Set(2, 2, 2, 4, 0);
    second->Set(3, 3, 3, 2, 0);
    second->Set(4, 5, 4, 3, 0);
    second->Set(5, 7, 5, 1, 0);
    second->Set(6, 14, 13, 2, 0);
    second->Set(7, 15, 14, 2, 0);
    second->Finish();
    CreatedShader* shader = new CreatedShader(first, second);
    shader->Initialize19();
    shader->Initialize81();
    shader->Initialize84();
    shader->Initialize71();
    shader->Attach(first);
    return shader;
}

struct NiD3DPassPtr
{
    PassView* m_pObject;
    ~NiD3DPassPtr()
    {
        PassView* pkPass = m_pObject;
        if (pkPass && --pkPass->references == 0)
            pkPass->ReturnPassToPool();
    }
};
struct BSShader_View
{
    virtual void Unk_00();
    char m_auiShapeKeys[0x68];
    ~BSShader_View();
};
struct DestroySpeedTreeFrondShader_Class : BSShader_View
{
    StagingNiPointer<NiD3DPixelShader> m_aspPixelShader[4];
    StagingNiPointer<NiD3DVertexShader> m_aspVertexShader[2];
    NiD3DPassPtr m_spPass;
    ~DestroySpeedTreeFrondShader_Class();
};

// Destructor releases the four pixel shader and two vertex shader references held by the object.
// @fnv 0x00bd2c40
// src: GUESS 0x00bd2c40 (confidence: medium)
// pdb: SpeedTreeFrondShader::~SpeedTreeFrondShader | SpeedTreeFrondShader.obj | retail, object-file run extension, low
// pdb locals: i
DestroySpeedTreeFrondShader_Class::~DestroySpeedTreeFrondShader_Class()
{
    for (unsigned int i = 0; i < 4; i++)
    {
        RefObject* pkShader = (RefObject*)m_aspPixelShader[i].m_pObject;
        if (pkShader)
        {
            if (InterlockedDecrement(&pkShader->m_iObjectReferenceCount) == 0)
                pkShader->Release();
            m_aspPixelShader[i].m_pObject = 0;
        }
    }
    for (unsigned int i = 0; i < 2; i++)
    {
        RefObject* pkShader = (RefObject*)m_aspVertexShader[i].m_pObject;
        if (pkShader)
        {
            if (InterlockedDecrement(&pkShader->m_iObjectReferenceCount) == 0)
                pkShader->Release();
            m_aspVertexShader[i].m_pObject = 0;
        }
    }
}

class NiRenderer;
namespace fnv_CreateShader_00bd2e70 {
struct TLSData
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
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    int unk214;
    int unk218;
    int unk21c;
    int unk220;
    int unk224;
    int unk228;
    int unk22c;
    int unk230;
    int unk234;
    int unk238;
    int unk23c;
    int unk240;
    int unk244;
    int unk248;
    int unk24c;
    int unk250;
    int unk254;
    int unk258;
    int unk25c;
    int unk260;
    int unk264;
    int unk268;
    int unk26c;
    int unk270;
    int unk274;
    int unk278;
    int unk27c;
    int unk280;
    int unk284;
    int unk288;
    int unk28c;
    int unk290;
    int unk294;
    int unk298;
    int unk29c;
    int unk2a0;
    int unk2a4;
    int unk2a8;
    int unk2ac;
    int unk2b0;
    int iAllocType;
};
extern __declspec(thread) TLSData g_tlsData;

struct MemContextGuard
{
    int iSaved;
    MemContextGuard(int iType)
    {
        iSaved = g_tlsData.iAllocType;
        g_tlsData.iAllocType = iType;
    }
    ~MemContextGuard()
    {
        g_tlsData.iAllocType = iSaved;
    }
};

extern NiRenderer* g_pkRenderer_011f9508;

struct ShaderDecl
{
    static ShaderDecl* __cdecl Create(NiRenderer* pRenderer, unsigned int uiMaxStreamEntryCount,
                                      unsigned int uiStreamCount);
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
    virtual bool SetEntry(unsigned int uiEntry, unsigned int uiRegister, unsigned int eInput, unsigned int eType,
                          unsigned int uiStream);
    virtual void v24();
    virtual bool SetEntryEx(unsigned int uiStream, unsigned int uiEntry, unsigned int uiElapsedMilliseconds,
                            unsigned int eType, unsigned int eMethod, unsigned int eUsage, unsigned int uiUsageIndex,
                            unsigned int uiExtra);
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void MarkAsModified();
};

struct ShaderObj
{
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* memory, unsigned int size);
    ShaderObj();
    void Setup();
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
    virtual void Initialize();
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
    virtual void SetShaderDeclaration(ShaderDecl* pDecl);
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
    virtual void InitPasses();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void CreatePasses();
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
};

// @fnv 0x00bd2e70
// src: XBOX_RETAIL_PDB 0x00bd2e70
// pdb: SpeedTreeFrondShader::CreateShader | SpeedTreeFrondShader.obj | retail, upstream name already matches, high
// pdb locals: tempMemContext, spShaderDecl, eInput, pshader
ShaderObj* __cdecl SpeedTreeFrondShader_CreateShader()
{
    MemContextGuard kGuard(0x1f);
    ShaderDecl* pDecl = ShaderDecl::Create(g_pkRenderer_011f9508, 5, 1);
    pDecl->SetEntry(0, 0, (NiShaderDeclaration::ShaderParameter)0, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntry(1, 3, (NiShaderDeclaration::ShaderParameter)3, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntry(2, 5, (NiShaderDeclaration::ShaderParameter)4, (NiShaderDeclaration::ShaderParameterType)3, 0);
    pDecl->SetEntry(3, 7, (NiShaderDeclaration::ShaderParameter)5, (NiShaderDeclaration::ShaderParameterType)1, 0);
    pDecl->SetEntryEx(0, 4, 8, 0x80000000, 3, 2, 0, 0);
    pDecl->MarkAsModified();
    ShaderObj* pShader = new ShaderObj;
    pShader->Initialize();
    pShader->CreatePasses();
    pShader->Setup();
    pShader->InitPasses();
    pShader->SetShaderDeclaration(pDecl);
    return pShader;
}
}  // namespace fnv_CreateShader_00bd2e70

namespace fnv_ApplyPasses {
struct GeomB8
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
};
struct GeomStub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    Bound* bound;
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
    GeomB8* unkb8;
    int unkbc;
};
struct PassArg
{
    int unk00;
    int unk04;
    int unk08;
};
struct FogStub;
struct PassShader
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
    virtual void SetupPass(void* handler, GeomStub* geom, int bc, int a, int b8, PassArg* arg, int c, int* bounds68,
                           Bound* bound, int d, int e);
};
struct PassOwner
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
    PassShader* unk30;
    PassShader* unk34;
};
extern GeomStub** g_pkSh651Pass;
extern Bound g_defaultBound;
extern unsigned char g_ucCurrentSceneGraphIndex;
FogStub* __cdecl BSShaderManager_GetFogProperty(int idx);
PassOwner* __cdecl BSShaderManager_GetShader(int aiShaderIndex);
struct ApplyPasses_Class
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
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
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void Apply(GeomStub* geom, FogStub* fog, int x);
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
    PassShader* unk30;
    PassShader* unk34;
    void UpdateRenderPass(PassArg* arg);
    void ApplyPasses(PassArg* arg);
};

// Reads the current geometry and its bound, calls UpdateRenderPass and Apply, then runs SetupPass on the owner's and this object's shader passes.
// @fnv 0x00bd4ba0
void ApplyPasses_Class::ApplyPasses(PassArg* pPassArg)
{
    GeomStub* geom = *g_pkSh651Pass;
    Bound* bound = geom->bound;
    if (!bound)
        bound = &g_defaultBound;
    int b8 = geom->unkb8->unk34;
    int bc = geom->unkbc;
    int x = pPassArg->unk08;
    UpdateRenderPass(pPassArg);
    FogStub* fog = BSShaderManager_GetFogProperty(g_ucCurrentSceneGraphIndex);
    Apply(geom, fog, x);
    PassOwner* owner = BSShaderManager_GetShader(1);
    owner->unk30->SetupPass((void*)g_pCurrentShaderObject_0126f74c->unk44, geom, bc, 0, b8, pPassArg, 0, &geom->unk68, bound, 0, 1);
    owner->unk34->SetupPass(g_pCurrentShaderObject_0126f74c->handler, geom, bc, 0, b8, pPassArg, 0, &geom->unk68, bound, 0, 1);
    PassShader* pShader30 = unk30;
    if (pShader30)
    {
        void* h = (void*)g_pCurrentShaderObject_0126f74c->unk44;
        if (h)
            pShader30->SetupPass(h, geom, bc, 0, b8, pPassArg, 0, &geom->unk68, bound, 0, 1);
    }
    PassShader* pShader34 = unk34;
    if (pShader34)
    {
        void* h = g_pCurrentShaderObject_0126f74c->handler;
        if (h)
            pShader34->SetupPass(h, geom, bc, 0, b8, pPassArg, 0, &geom->unk68, bound, 0, 1);
    }
}
}  // namespace fnv_ApplyPasses

void __cdecl SpeedTreeShader_SetShaderConstants(NiD3DShaderConstantMap* apVertexConstantMap, int aiStartRegister);

struct InitShaderConstantMaps_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* m_pD3DDevice;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    StagingNiPointer<NiD3DShaderConstantMap> m_spFirstShaderConstantMap;
    StagingNiPointer<NiD3DShaderConstantMap> m_spSecondShaderConstantMap;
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
    StagingNiPointer<NiD3DShaderConstantMap> m_spCurrPixelConstantMap;
    StagingNiPointer<NiD3DShaderConstantMap> m_spCurrVertexConstantMap;

    void InitShaderConstantMaps();
};

// @fnv 0x00bd4d30
void InitShaderConstantMaps_Class::InitShaderConstantMaps()
{
    if (m_spSecondShaderConstantMap == 0)
        m_spSecondShaderConstantMap = new NiD3DShaderConstantMap((GraphicsRenderer*)m_pD3DDevice, (unsigned int)0);
    if (m_spFirstShaderConstantMap == 0)
        m_spFirstShaderConstantMap = new NiD3DShaderConstantMap((GraphicsRenderer*)m_pD3DDevice, (unsigned int)2);
    m_spCurrPixelConstantMap = m_spFirstShaderConstantMap;
    m_spCurrVertexConstantMap = m_spSecondShaderConstantMap;
    SpeedTreeShader_SetShaderConstants(m_spSecondShaderConstantMap, 0x2a);
}

void* __cdecl Object_DispatchCommandFour(unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Ref
{
    virtual void unused();
    virtual void release();
    volatile long refs;
    void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }
    void DecRefCount()
    {
        if (!InterlockedDecrement(&refs))
            release();
    }
};
template <class T> struct Ptr
{
    T* p;
    Ptr() : p(0)
    {}
    ~Ptr()
    {
        if (p)
            p->DecRefCount();
    }
    void operator=(const Ptr& q)
    {
        T* old = p;
        if (old != q.p)
        {
            if (old)
                old->DecRefCount();
            p = q.p;
            if (p)
                p->IncRefCount();
        }
    }
    void operator=(T* q)
    {
        T* old = p;
        if (old != q)
        {
            if (old)
                old->DecRefCount();
            p = q;
            if (p)
                p->IncRefCount();
        }
    }
    operator T*() const
    {
        return p;
    }
    T* operator->() const
    {
        return p;
    }
};

struct IntElement
{
    void* value;
    static void* operator new[](unsigned n)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(n);
    }
};
struct Member
{
    int a, b, c;
    Member();
};
struct Source : Ref
{
    int data;
    unsigned char mode;
    int indices;
    int multiplier;
    Ptr<Ref> texture;
    Ref* prop1;
    Ref* prop2;
    Ref* prop3;
    int unk28;
    unsigned int count;
    bool flag;
};
struct NiAdditionalGeometryData_View
{
    static void operator delete(void* memory, unsigned int size);
    NiAdditionalGeometryData_View(int, bool);
    static void* operator new(unsigned size)
    {
        return Object_DispatchCommandFour(size);
    }
    int u00, u04, u08, u0c, u10, u14, u18, u1c, u20, u24, u28;
    void SetSize_Thunk(bool);
    void NiAdditionalGeometryData_SetDataBlock(int, int, unsigned, int);
    void NiAdditionalGeometryData_SetDataStream(int, int, int, int, int, int, int);
};
struct Owner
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
    NiAdditionalGeometryData_View* program;
    void SetProgram(NiAdditionalGeometryData_View*);
};
struct Geometry : Ref
{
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
    Owner* owner;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    static void* operator new(unsigned size)
    {
        return Object_DispatchCommandFour(size);
    }
    void NiAVObject_AttachProperty(Ref*);
};
struct ConstructTriStripsSubclass_Class : Geometry
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    ConstructTriStripsSubclass_Class(int);
};
struct ConstructTriShape_Class : Geometry
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    ConstructTriShape_Class(int);
};
struct ConstructPropertyDefaults_Class : Ref
{
    static void operator delete(void* memory, unsigned int size);
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    unsigned flags20, flags24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    void* volatile dirty;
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
    void* parent;
    Ptr<Ref> texture;
    int unk84, unk88;
    ConstructPropertyDefaults_Class();
    static void* operator new(unsigned size)
    {
        return Object_DispatchCommandFour(size);
    }
};
extern int _fnv_particle_shader_renderer_level_011f91c0;
void __cdecl PrepareObject(Geometry*, int, int);
struct DistantLODGroup
{
    Ptr<Geometry> geometry;
    Ptr<Source> source;
    Ptr<ConstructPropertyDefaults_Class> property;
    unsigned short capacity, count;
    ShaderVector4* values;
    IntElement* indices;
    Member member;
    int arg;
    DistantLODGroup(Source*, int, bool);
    void DistantLODGroup_UpdateGroupBound();
};
// @fnv 0x00bd6190
// src: GUESS 0x00bd6190 (confidence: medium)
DistantLODGroup::DistantLODGroup(Source* src, int argValue, bool flag)
{
    capacity = src->count;
    source = src;
    arg = argValue;
    values = (ShaderVector4*)new (g_memoryManager_011f6238_2) unsigned char[capacity][sizeof(ShaderVector4)];
    indices = new IntElement[capacity];
    for (int index = 0; index < capacity; ++index)
    {
        values[index].x = 0;
        values[index].y = 0;
        values[index].z = 0;
        values[index].w = 0;
        indices[index].value = 0;
    }
    count = capacity;
    for (int index = 0; index < count; ++index)
    {
        values[index].z = 0;
        values[index].w = 0;
        indices[index].value = 0;
    }
    count = 0;
    DistantLODGroup_UpdateGroupBound();
    geometry = (Geometry*)0;
    int data = src->data;
    if (src->mode == 1)
        geometry = new ConstructTriStripsSubclass_Class(data);
    else
        geometry = new ConstructTriShape_Class(data);
    Ref* prop = _fnv_particle_shader_renderer_level_011f91c0 < 2 ? src->prop2 : src->prop1;
    if (prop)
        geometry->NiAVObject_AttachProperty(prop);
    if (src->prop3)
        geometry->NiAVObject_AttachProperty(src->prop3);
    ConstructPropertyDefaults_Class* shader = new ConstructPropertyDefaults_Class;
    shader->texture = src->texture;
    shader->parent = this;
    if (flag)
    {
        if (!(shader->flags20 & 4))
            shader->dirty = 0;
        shader->flags20 |= 4;
    }
    else
    {
        if (shader->flags20 & 4)
            shader->dirty = 0;
        shader->flags20 &= ~4;
    }
    if (src->flag)
    {
        if (!(shader->flags24 & 0x2000))
            shader->dirty = 0;
        shader->flags24 |= 0x2000;
    }
    else
    {
        if (shader->flags24 & 0x2000)
            shader->dirty = 0;
        shader->flags24 &= ~0x2000;
    }
    geometry->NiAVObject_AttachProperty(shader);
    property = shader;
    PrepareObject(geometry, 0, 0);
    Owner* owner = geometry->owner;
    if (!owner || !owner->program)
    {
        int total = src->multiplier * src->count;
        NiAdditionalGeometryData_View* program = new NiAdditionalGeometryData_View(total, true);
        program->SetSize_Thunk(true);
        program->NiAdditionalGeometryData_SetDataBlock(0, src->indices, total * 4, 0);
        program->NiAdditionalGeometryData_SetDataStream(0, 0, 0, 1, total, 4, 4);
        geometry->owner->SetProgram(program);
    }
}

// The shared declaration has no virtual destructor; preserve the game's
// scalar-deleting virtual call without declaring another parameter class.
__forceinline void DeleteImageSpaceEffectParam(ImageSpaceEffectParam* param)
{
    typedef void* (__thiscall *DeletingDestructor)(ImageSpaceEffectParam*, unsigned int);
    if (param)
        (*(DeletingDestructor**)param)[0](param, 1);
}

#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTPrimitiveArray.h"
// Gamebryo NiTArray.inl: the original inlines GetAt
template <class T, class TAlloc> inline T& NiTArray<T, TAlloc>::GetAt(unsigned int uiIndex)
{
    return m_pBase[uiIndex];
}

struct DestroyEmptyObject_Class
{
    virtual ~DestroyEmptyObject_Class();
    int unk04, unk08, unk0C, unk10, unk14;
    NiTPrimitiveArray<ImageSpaceEffectParam*> m_Array;
    int unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44;
    int unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64;
    int unk68, unk6C, unk70, unk74, unk78;
};

struct DestroyEffectParamArray_ISTexture
{
    int unk00, unk04, unk08, unk0C;
    ~DestroyEffectParamArray_ISTexture();
};

struct DestroyEffectParamArray_Class : DestroyEmptyObject_Class
{
    DestroyEffectParamArray_ISTexture m_kTexture;
    DestroyEffectParamArray_ISTexture m_akTextures[3];
    virtual ~DestroyEffectParamArray_Class();
};

// Deletes the effect parameter objects stored in m_Array at indices 2, 1, 0, 0 and 3, clearing each slot to null.
// @fnv 0x00bd6fc0
// src: GUESS 0x00bd6fc0 (confidence: medium)
DestroyEffectParamArray_Class::~DestroyEffectParamArray_Class()
{
    if (m_Array.GetAt(2))
    {
        DeleteImageSpaceEffectParam(m_Array.GetAt(2));
        m_Array.SetAt(2, 0);
    }
    if (m_Array.GetAt(1))
    {
        DeleteImageSpaceEffectParam(m_Array.GetAt(1));
        m_Array.SetAt(1, 0);
    }
    if (m_Array.GetAt(0))
    {
        DeleteImageSpaceEffectParam(m_Array.GetAt(0));
        m_Array.SetAt(0, 0);
    }
    if (m_Array.GetAt(0))
    {
        DeleteImageSpaceEffectParam(m_Array.GetAt(0));
        m_Array.SetAt(0, 0);
    }
    if (m_Array.GetAt(3))
    {
        DeleteImageSpaceEffectParam(m_Array.GetAt(3));
        m_Array.SetAt(3, 0);
    }
}

extern NiPoint3 g_kOBUnitX_011a946c;
extern NiPoint3 xg_11a9478_011a9478;
extern const NiPoint3 xkUp_011a9484;

struct ViewCamera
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
    NiPoint3 position;
    void SetLookAt(const NiPoint3& kWorldPt, const NiPoint3& kWorldUp);
    void BSCubeMapCamera_SetupTransformation(unsigned int aeFace);
};

// @fnv 0x00bd7200
// src: XBOX_RETAIL_PDB 0x00bd7200
// pdb: BSCubeMapCamera::SetupTransformation | BSCubeMapCamera.obj | retail, upstream name already matches, high
// pdb params: aeFace
void ViewCamera::BSCubeMapCamera_SetupTransformation(unsigned int aeFace)
{
    NiPoint3 direction0, position0, direction1, position1, position2;
    NiPoint3 direction3, position3, direction4, position4, direction5, position5;
    switch (aeFace)
    {
    case 0: {
        direction0.x = -xg_11a9478_011a9478.x;
        direction0.y = -xg_11a9478_011a9478.y;
        direction0.z = -xg_11a9478_011a9478.z;
        position0.x = position.x - g_kOBUnitX_011a946c.x;
        position0.y = position.y - g_kOBUnitX_011a946c.y;
        position0.z = position.z - g_kOBUnitX_011a946c.z;
        SetLookAt(position0, direction0);
        break;
    }
    case 1: {
        direction1.x = -xg_11a9478_011a9478.x;
        direction1.y = -xg_11a9478_011a9478.y;
        direction1.z = -xg_11a9478_011a9478.z;
        double globalX = *(const volatile float*)&g_kOBUnitX_011a946c.x;
        position1.x = globalX + position.x;
        position1.y = position.y + g_kOBUnitX_011a946c.y;
        position1.z = position.z + g_kOBUnitX_011a946c.z;
        SetLookAt(position1, direction1);
        break;
    }
    case 2: {
        position2.x = position.x - xg_11a9478_011a9478.x;
        position2.y = position.y - xg_11a9478_011a9478.y;
        position2.z = position.z - xg_11a9478_011a9478.z;
        SetLookAt(position2, xkUp_011a9484);
        break;
    }
    case 3: {
        direction3.x = -xkUp_011a9484.x;
        direction3.y = -xkUp_011a9484.y;
        direction3.z = -xkUp_011a9484.z;
        position3.x = position.x + xg_11a9478_011a9478.x;
        position3.y = position.y + xg_11a9478_011a9478.y;
        position3.z = position.z + xg_11a9478_011a9478.z;
        SetLookAt(position3, direction3);
        break;
    }
    case 4: {
        direction4.x = -xg_11a9478_011a9478.x;
        direction4.y = -xg_11a9478_011a9478.y;
        direction4.z = -xg_11a9478_011a9478.z;
        position4.x = position.x - xkUp_011a9484.x;
        position4.y = position.y - xkUp_011a9484.y;
        position4.z = position.z - xkUp_011a9484.z;
        SetLookAt(position4, direction4);
        break;
    }
    case 5: {
        direction5.x = -xg_11a9478_011a9478.x;
        direction5.y = -xg_11a9478_011a9478.y;
        direction5.z = -xg_11a9478_011a9478.z;
        position5.x = position.x + xkUp_011a9484.x;
        position5.y = position.y + xkUp_011a9484.y;
        position5.z = position.z + xkUp_011a9484.z;
        SetLookAt(position5, direction5);
        break;
    }
    }
}

struct Bd84Owner : DestroyBSCubeMapCamera_Class
{
    void BSCubeMapCamera_ClickCubeMap();
    void BSCubeMapCamera_ClickCubeMapWithMask(int arg);
    void BSCubeMapCamera_Click(int aiFace);
};
// @fnv 0x00bd84b0
// src: XBOX_RETAIL_PDB 0x00bd84b0
// pdb: BSCubeMapCamera::Click | BSCubeMapCamera.obj | retail, upstream name already matches, high
// pdb params: aiFace
// pdb locals: i
void Bd84Owner::BSCubeMapCamera_Click(int aiFace)
{
    switch (unk114)
    {
    case 0:
        BSCubeMapCamera_ClickCubeMap();
        break;
    case 1:
        goto done;
    case 2:
        goto done;
    case 3:
        BSCubeMapCamera_ClickCubeMapWithMask(aiFace);
        break;
    }
done:
    m_sp130 = 0;
    for (int i = 0; i < 6; i++)
    {
        m_spArr[i] = 0;
    }
}

struct BSShaderProperty_AddPass_EnvMap_Cand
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
    BSShaderProperty::ShaderPassList* pPasses;

    int BSShaderProperty_AddPass_EnvMap(NiGeometry* geom, unsigned short* count, unsigned char type, bool* enabled, bool a, bool b);
};

// Adds a pass (0x244-0x247 selected by a/b/type) for the geometry, or increments count for non-type-1, then clears enabled and returns 0.
// @fnv 0x00bd9ac0
// src: COMMUNITY 0x00bd9ac0
// pdb: BSShaderPPLightingProperty::AddEnvmapPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, low
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned, abVertexColors
// pdb locals: ppass
int BSShaderProperty_AddPass_EnvMap_Cand::BSShaderProperty_AddPass_EnvMap(NiGeometry* geom, unsigned short* count, unsigned char type, bool* enabled, bool abFlagA,
                              bool abFlagB)
{
    if (!abFlagA)
    {
        if (!abFlagB)
        {
            if (type == 1)
            {
                pPasses->Add(geom, 0x244, enabled[0], 0, 0, 0, 0, 0);
            }
            else
            {
                (*count)++;
            }
        }
        else
        {
            if (type == 1)
            {
                pPasses->Add(geom, 0x245, enabled[0], 0, 0, 0, 0, 0);
            }
            else
            {
                (*count)++;
            }
        }
    }
    else
    {
        if (!abFlagB)
        {
            if (type == 1)
            {
                pPasses->Add(geom, 0x246, enabled[0], 0, 0, 0, 0, 0);
            }
            else
            {
                (*count)++;
            }
        }
        else
        {
            if (type == 1)
            {
                pPasses->Add(geom, 0x247, enabled[0], 0, 0, 0, 0, 0);
            }
            else
            {
                (*count)++;
            }
        }
    }
    *enabled = false;
    return 0;
}

class ShadowSceneLightBD9;

class RenderPassArrayBD9
{
  public:
    void Add(NiGeometry* apGeometry, unsigned short ausPassEnum, bool abFirstPass, unsigned char ausNumLights,
             ShadowSceneLightBD9* apSceneLight, ShadowSceneLightBD9* apSceneLight1, ShadowSceneLightBD9* apSceneLight2,
             ShadowSceneLightBD9* apSceneLight3);
};

class ShaderPropertyBD9
{
  public:
    int BSShaderPPLightingProperty_AddRenderNormalsPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst,
                     bool abSkinned, bool abRefractionFire);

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
    RenderPassArrayBD9* m_pkRenderPasses;
};

// @fnv 0x00bd9da0
// src: XBOX_RETAIL_PDB 0x00bd9da0
// pdb: BSShaderPPLightingProperty::AddRenderNormalsPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file gap fill, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned, abRefractionFire
// pdb locals: ppass
int ShaderPropertyBD9::BSShaderPPLightingProperty_AddRenderNormalsPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList,
                                    bool* abFirst, bool abSkinned, bool abRefractionFire)
{
    if (abRefractionFire)
    {
        if (abUpdateList == 1)
            m_pkRenderPasses->Add(apGeom, 0x1e4, *abFirst, 0, 0, 0, 0, 0);
        else
            (*asCount)++;
    }
    else if (!abSkinned)
    {
        if (abUpdateList == 1)
            m_pkRenderPasses->Add(apGeom, 0x1e2, *abFirst, 0, 0, 0, 0, 0);
        else
            (*asCount)++;
    }
    else
    {
        if (abUpdateList == 1)
            m_pkRenderPasses->Add(apGeom, 0x1e3, *abFirst, 0, 0, 0, 0, 0);
        else
            (*asCount)++;
    }
    *abFirst = false;
    return 0;
}

struct ShadowSceneLight;
struct RenderPassSink
{
    void SubmitPass(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*,
                    ShadowSceneLight*, ShadowSceneLight*);
};
struct ShaderSelector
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
    RenderPassSink* pPasses;
    int BSShaderProperty_AddPass_AmbDiffTex(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type, bool* out,
                     bool a, bool b, bool c, bool d, bool e, bool f, bool g);
};
// Chooses a pass id from the seven boolean flags and type, submits it via pPasses when type is 1, otherwise increments count; sets out to false and returns 0.
// @fnv 0x00bda0a0
// src: COMMUNITY 0x00bda0a0
// pdb: BSShaderPPLightingProperty::AddAmbDiffTexPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, low
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abAlphaTest, abGlowMap, abFacegenBlend, abFog, abVertexColors, abTreeBranch
// pdb locals: ppass
int ShaderSelector::BSShaderProperty_AddPass_AmbDiffTex(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type,
                                 bool* out, bool a, bool b, bool c, bool d, bool e, bool f, bool g)
{
    if (!a)
    {
        if (b)
        {
            if (c)
            {
                if (d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x88, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6e, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x86, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x87, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6b, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6c, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
            else
            {
                if (d)
                {
                    if (!e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6d, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x83, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x84, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x69, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6a, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
        }
        else
        {
            if (c)
            {
                if (!d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x81, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x82, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x66, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x67, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
                else
                {
                }
            }
            else
            {
                if (d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x85, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x68, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x7f, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (!g)
                            {
                                if (type == 1)
                                    pPasses->SubmitPass(geom, 0x80, true, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (type == 1)
                                    pPasses->SubmitPass(geom, 0x7b, true, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x64, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (!g)
                            {
                                if (type == 1)
                                    pPasses->SubmitPass(geom, 0x65, true, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (type == 1)
                                    pPasses->SubmitPass(geom, 0x7a, true, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (b)
        {
            if (c)
            {
                if (d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x92, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x79, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x90, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x91, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x76, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x77, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
            else
            {
                if (d)
                {
                    if (!e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x78, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8d, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8e, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x74, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x75, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
        }
        else
        {
            if (c)
            {
                if (!d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8b, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8c, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x71, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x72, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
                else
                {
                }
            }
            else
            {
                if (d)
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8f, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x73, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                        }
                    }
                }
                else
                {
                    if (e)
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x89, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x8a, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!f)
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x6f, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->SubmitPass(geom, 0x70, true, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
        }
    }
    *out = false;
    return 0;
}

struct ShaderTwoLightSelector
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
    PassArray* passes;

    __forceinline void RegisterPass(NiGeometry* geometry, ShadowSceneLight* light0, ShadowSceneLight* light1,
                                    unsigned short* count, unsigned char type, unsigned short pass)
    {
        if (type == 1)
            passes->BSShaderProperty_RenderPassArray_Add(geometry, pass, true, 2, light0, light1, 0, 0);
        else
            ++*count;
    }

    int SelectTwoLightPass(NiGeometry* geometry, ShadowSceneLight* light0, ShadowSceneLight* light1,
                           unsigned short* count, unsigned char type, bool* first, bool a, bool b, bool c, bool unused,
                           bool e, bool f, bool g, bool h);
};

// Chooses a pass index from the boolean flags and registers it via RegisterPass, then clears *first and returns 0.
// @fnv 0x00bdca60
int ShaderTwoLightSelector::SelectTwoLightPass(NiGeometry* geometry, ShadowSceneLight* light0, ShadowSceneLight* light1,
                                               unsigned short* count, unsigned char type, bool* first, bool a, bool b,
                                               bool c, bool unused, bool e, bool f, bool g, bool h)
{
    if (!a)
    {
        if (b)
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x117);
                    }
                    else
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x122);
                    }
                }
                else
                {
                    if (!e)
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x11a);
                    }
                    else
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x125);
                    }
                }
            }
            else
            {
            }
        }
        else
        {
            if (c)
            {
                if (!e)
                {
                    RegisterPass(geometry, light0, light1, count, type, 0x118);
                }
                else
                {
                    RegisterPass(geometry, light0, light1, count, type, 0x123);
                }
            }
            else
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                RegisterPass(geometry, light0, light1, count, type, 0x116);
                            }
                            else
                            {
                                RegisterPass(geometry, light0, light1, count, type, 0x11b);
                            }
                        }
                        else
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x11f);
                        }
                    }
                    else
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                RegisterPass(geometry, light0, light1, count, type, 0x121);
                            }
                            else
                            {
                                RegisterPass(geometry, light0, light1, count, type, 0x126);
                            }
                        }
                        else
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x12a);
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x119);
                    }
                    else
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x124);
                    }
                }
            }
        }
    }
    else
    {
        if (b)
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x11d);
                    }
                    else
                    {
                        RegisterPass(geometry, light0, light1, count, type, 0x128);
                    }
                }
                else
                {
                }
            }
            else
            {
            }
        }
        else
        {
            if (c)
            {
                if (!e)
                {
                    RegisterPass(geometry, light0, light1, count, type, 0x11e);
                }
                else
                {
                    RegisterPass(geometry, light0, light1, count, type, 0x129);
                }
            }
            else
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (!h)
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x11c);
                        }
                        else
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x120);
                        }
                    }
                    else
                    {
                        if (!h)
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x127);
                        }
                        else
                        {
                            RegisterPass(geometry, light0, light1, count, type, 0x12b);
                        }
                    }
                }
                else
                {
                }
            }
        }
    }
    *first = false;
    return 0;
}

class ShadowSceneLight;
struct Passes
{
    void BSShaderProperty_RenderPassArray_Add(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*,
                      ShadowSceneLight*, ShadowSceneLight*);
};
struct Shader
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
    Passes* passes;
    int BSShaderProperty_AddPass_ADTS(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type, bool* out,
                     bool a, bool b, bool c, bool d, bool e, bool f, bool g, bool h);
};
// @fnv 0x00bdd050
// src: XBOX_DEBUG_PDB 0x00bdd050
// pdb: BSShaderPPLightingProperty::AddAmbDiffTexPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | debug, call graph, medium
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abGlowMap, abFacegenBlend, abMultitexture, abProjShadow, abParallax, abModelSpaceNormals, abTreeBranch, abTreeBillboard, abHair, abAlphaTest
// pdb locals: ppass
int Shader::BSShaderProperty_AddPass_ADTS(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type,
                         bool* out, bool a, bool b, bool c, bool d, bool e, bool f, bool g, bool h)
{
    if (!a)
    {
        if (b)
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0x96, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa1, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0x9a, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa5, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
        else
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                if (type == 1)
                                {
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 0x95, true, 1, light, 0, 0, 0);
                                }
                                else
                                {
                                    ++*count;
                                }
                            }
                            else
                            {
                                if (type == 1)
                                {
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 0x97, true, 1, light, 0, 0, 0);
                                }
                                else
                                {
                                    ++*count;
                                }
                            }
                        }
                        else
                        {
                            if (type == 1)
                            {
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 0x9f, true, 1, light, 0, 0, 0);
                            }
                            else
                            {
                                ++*count;
                            }
                        }
                    }
                    else
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                if (type == 1)
                                {
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa0, true, 1, light, 0, 0, 0);
                                }
                                else
                                {
                                    ++*count;
                                }
                            }
                            else
                            {
                                if (type == 1)
                                {
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa2, true, 1, light, 0, 0, 0);
                                }
                                else
                                {
                                    ++*count;
                                }
                            }
                        }
                        else
                        {
                            if (type == 1)
                            {
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 0xaa, true, 1, light, 0, 0, 0);
                            }
                            else
                            {
                                ++*count;
                            }
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0x99, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa4, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (b)
        {
            if (!c && !f)
            {
                if (!e)
                {
                    if (type == 1)
                    {
                        passes->BSShaderProperty_RenderPassArray_Add(geom, 0x9c, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
                else
                {
                    if (type == 1)
                    {
                        passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa7, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
            }
        }
        else
        {
            if (!c && !f)
            {
                if (!e)
                {
                    if (!h)
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0x9b, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0x9d, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
                else
                {
                    if (!h)
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa6, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 0xa8, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
    }
    *out = false;
    return 0;
}

struct ShaderPassBuilder : BSShaderProperty_AddPass_Ambient_Shader
{
    int BSShaderProperty_AddPass_ADTS2(NiGeometry*, ShadowSceneLight*, ShadowSceneLight*, unsigned short*, unsigned char, bool*, bool,
                     bool, bool, bool, bool, bool, bool, bool);
};
// Selects a shader pass index from the boolean flags and adds it to pPasses when type==1, otherwise increments *count; sets *out to false and returns 0.
// @fnv 0x00bdd520
// src: COMMUNITY 0x00bdd520
int ShaderPassBuilder::BSShaderProperty_AddPass_ADTS2(NiGeometry* geometry, ShadowSceneLight* light0, ShadowSceneLight* light1,
                                    unsigned short* count, unsigned char type, bool* out, bool a, bool b, bool c,
                                    bool d, bool e, bool f, bool g, bool h)
{
    if (!a)
    {
        if (b)
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xac, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xb7, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xb0, true, 1, light0, 0, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xbb, true, 1, light0, 0, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
        }
        else
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                if (type == 1)
                                    pPasses->Add(geometry, 0xab, true, 2, light0, light1, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (type == 1)
                                    pPasses->Add(geometry, 0xad, true, 2, light0, light1, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xb5, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!g)
                        {
                            if (!h)
                            {
                                if (type == 1)
                                    pPasses->Add(geometry, 0xb6, true, 2, light0, light1, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (type == 1)
                                    pPasses->Add(geometry, 0xb8, true, 2, light0, light1, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                        else
                        {
                            if (type == 1)
                                pPasses->Add(geometry, 0xc0, true, 2, light0, light1, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xaf, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xba, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
        }
    }
    else
    {
        if (b)
        {
            if (!c && !f)
            {
                if (!e)
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xb2, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
                else
                {
                    if (type == 1)
                        pPasses->Add(geometry, 0xbd, true, 2, light0, light1, 0, 0);
                    else
                        ++*count;
                }
            }
        }
        else
        {
            if (!c && !f)
            {
                if (!e)
                {
                    if (!h)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xb1, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xb3, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
                else
                {
                    if (!h)
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xbc, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (type == 1)
                            pPasses->Add(geometry, 0xbe, true, 2, light0, light1, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
        }
    }
    *out = false;
    return 0;
}

struct SelectColor
{
    float r, g, b;
    bool HasEqualComponents(const SelectColor&);
};
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C" SelectColor g_kColorZero;
#else
extern SelectColor g_kColorZero;
#endif
extern bool g_bAddDecalToggle;
struct SelectMaterial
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
    SelectColor color;
    SelectColor* externalColor;
};
struct SelectLighting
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
    float alpha;
    float otherAlpha;
    bool CheckSilhouetteRenderPassArray_004a2020(int);
};
struct SelectGeometry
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
    SelectMaterial* material;
    SelectLighting* lighting;
};
struct SelectShader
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
    BSShaderProperty::ShaderPassList* passes;
    int BSShaderPPLightingProperty_AddAmbDiffTexSpecularPass_2x(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type, bool* out,
                     bool a, bool b, bool c, bool d, bool e, bool f, bool g, bool h, bool i, bool j, bool k);
};
// @fnv 0x00bde1d0
// src: XBOX_DEBUG_PDB 0x00bde1d0
// pdb: BSShaderPPLightingProperty::AddAmbDiffTexSpecularPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | debug, call graph, high
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abGlowMap, abFacegenBlend, abMultitexture, abProjShadow, abParallax, abTreeBranch, abHair
// pdb locals: ppass
int SelectShader::BSShaderPPLightingProperty_AddAmbDiffTexSpecularPass_2x(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type,
                               bool* out, bool a, bool b, bool c, bool d, bool e, bool f, bool g, bool h, bool i,
                               bool j, bool k)
{
    if (!a)
    {
        if (b)
        {
            if (!c)
            {
                if (!f)
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 255, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 268, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 259, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 271, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
        else
        {
            if (c)
            {
                if (!e)
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 256, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
                else
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 269, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
            }
            else
            {
                if (!f)
                {
                    if (!g)
                    {
                        if (!e)
                        {
                            if (!h && !i)
                            {
                                if (!j)
                                {
                                    if (type == 1)
                                    {
                                        SelectMaterial* mat = ((SelectGeometry*)geom)->material;
                                        SelectLighting* prop = ((SelectGeometry*)geom)->lighting;
                                        if (g_bAddDecalToggle &&
                                            (!mat || (mat->externalColor ? mat->externalColor : &mat->color)
                                                         ->HasEqualComponents(g_kColorZero)) &&
                                            !(prop->alpha < 1.0f) && prop->CheckSilhouetteRenderPassArray_004a2020(37))
                                        {
                                            passes->Add(geom, (prop->CheckSilhouetteRenderPassArray_004a2020(34) ? 253 : 252), true, 1, light, 0,
                                                        0, 0);
                                        }
                                        else
                                        {
                                            passes->Add(geom, 251, true, 1, light, 0, 0, 0);
                                        }
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                                else
                                {
                                    if (type == 1)
                                    {
                                        passes->Add(geom, 260, true, 1, light, 0, 0, 0);
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                            }
                            else
                            {
                                if (i)
                                {
                                    if (type == 1)
                                    {
                                        passes->Add(geom, 565, true, 1, light, 0, 0, 0);
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                                else
                                {
                                    if (type == 1)
                                    {
                                        passes->Add(geom, 264, true, 1, light, 0, 0, 0);
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (!h)
                            {
                                if (!j)
                                {
                                    if (type == 1)
                                    {
                                        passes->Add(geom, 266, true, 1, light, 0, 0, 0);
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                                else
                                {
                                    if (type == 1)
                                    {
                                        passes->Add(geom, 272, true, 1, light, 0, 0, 0);
                                    }
                                    else
                                    {
                                        ++*count;
                                    }
                                }
                            }
                            else
                            {
                                if (type == 1)
                                {
                                    passes->Add(geom, 276, true, 1, light, 0, 0, 0);
                                }
                                else
                                {
                                    ++*count;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (!e)
                        {
                            if (type == 1)
                            {
                                passes->Add(geom, 254, true, 1, light, 0, 0, 0);
                            }
                            else
                            {
                                ++*count;
                            }
                        }
                        else
                        {
                            if (type == 1)
                            {
                                passes->Add(geom, 267, true, 1, light, 0, 0, 0);
                            }
                            else
                            {
                                ++*count;
                            }
                        }
                    }
                }
                else
                {
                    if (!e)
                    {
                        if (type == 1)
                        {
                            SelectMaterial* mat = ((SelectGeometry*)geom)->material;
                            SelectLighting* prop = ((SelectGeometry*)geom)->lighting;
                            if (g_bAddDecalToggle &&
                                (!mat ||
                                 (mat->externalColor ? mat->externalColor : &mat->color)->HasEqualComponents(g_kColorZero)) &&
                                prop->CheckSilhouetteRenderPassArray_004a2020(37) && !(prop->otherAlpha < 1.0f))
                            {
                                passes->Add(geom, 258, true, 1, light, 0, 0, 0);
                            }
                            else
                            {
                                passes->Add(geom, 257, true, 1, light, 0, 0, 0);
                            }
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 270, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
    }
    else
    {
        if (b)
        {
            if (!c && !f)
            {
                if (!e)
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 262, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
                else
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 274, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
            }
        }
        else
        {
            if (c)
            {
                if (!e)
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 263, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
                else
                {
                    if (type == 1)
                    {
                        passes->Add(geom, 275, true, 1, light, 0, 0, 0);
                    }
                    else
                    {
                        ++*count;
                    }
                }
            }
            else if (!f)
            {
                if (!e)
                {
                    if (!j)
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 261, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 265, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
                else
                {
                    if (!j)
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 273, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                    else
                    {
                        if (type == 1)
                        {
                            passes->Add(geom, 277, true, 1, light, 0, 0, 0);
                        }
                        else
                        {
                            ++*count;
                        }
                    }
                }
            }
        }
    }
    *out = false;
    return 0;
}

namespace fnv_BSShaderPPLightingProperty_AddPass_Opt {
struct Vec91
{
    float x, y, z;
    bool HasEqualComponents(const Vec91&);
    bool Equal_00439090(const Vec91&);
};
extern Vec91 g_kColorZero;
extern bool g_bAddDecalToggle;
struct Color91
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
    Vec91 color;
    Vec91* external;
    Vec91& GetColor()
    {
        return external ? *external : color;
    }
};
struct Alpha91
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short flags;
    bool Enabled() const
    {
        return (flags >> 9) & 1;
    }
};
struct Flags91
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
    float alpha;
    float GetAlpha() const
    {
        return alpha;
    }
    bool CheckSilhouetteRenderPassArray_004a2020(int);
};
struct Geometry91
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
    Alpha91* alpha;
    int unka0;
    Color91* color;
    Flags91* shader;
};
struct LightData91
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    Vec91 color;
};
struct Light91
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    LightData91* data;
};
struct Pass91
{
    int unk00;
    unsigned short type;
    unsigned short unk06;
    unsigned char unk08, count, capacity, unk0b;
    Light91** lights;
    void BSShaderProperty_RenderPass_FreeLightArray();
    void BSShaderProperty_RenderPass_AllocateLightArray(unsigned int);
};
struct Passes91
{
    int unk00;
    Pass91** entries;
    int unk08, unk0c;
    unsigned int size;
    void BSShaderProperty_RenderPassArray_Add(Geometry91*, unsigned short, bool, unsigned char, Light91*, Light91*, Light91*, Light91*);
};
struct Shader91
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
    Passes91* passes;
    unsigned char BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    Light91* BSShaderLightingProperty_GetFirstActiveNonShadowLight(void*&);
    Light91* BSShaderLightingProperty_GetNextActiveNonShadowLight(void*&);
    bool CheckSilhouetteRenderPassArray_004a2020(int);
    Pass91* BSShaderPPLightingProperty_AddPass_Opt(Geometry91*, Light91*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool);
};
// Builds a light pass from the shader's passes, fills its light list, and picks a pass type from the mode, light count and flags; returns the pass.
// @fnv 0x00bde9b0
// src: COMMUNITY 0x00bde9b0
// pdb: BSShaderPPLightingProperty::AddAmbDiffTexSpecular10Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSShaderPPLightingProperty::AddAmbDiffTexSpecular2Pass_2x
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abSkinned, abGlowMap, abSpecular, abFaceGenBlend, abExtraLight
// pdb locals: ilightCount, ppass, pitlight, ilight, kiter, iextralight
Pass91* Shader91::BSShaderPPLightingProperty_AddPass_Opt(Geometry91* geometry, Light91* light, unsigned short* count, unsigned char mode,
                               bool* out, bool alternate, bool special, bool flagA, bool flagB, bool extra)
{
    Pass91* pass = 0;
    if (mode)
    {
        passes->BSShaderProperty_RenderPassArray_Add(geometry, 0, true, 0, 0, 0, 0, 0);
        pass = passes->entries[passes->size - 1];
        pass->capacity = pass->count = BSShaderLightingProperty_GetNumberofActiveNonShadowLights() + 1;
        pass->BSShaderProperty_RenderPass_FreeLightArray();
        pass->BSShaderProperty_RenderPass_AllocateLightArray(pass->count);
        pass->lights[0] = light;
        int lights = pass->count;
        int limit = extra ? 2 : 1;
        if (!flagA)
        {
            if (!flagB)
                limit += 5;
            else
                limit += 4;
            lights = lights < limit ? lights : limit;
        }
        else if (!flagB)
        {
            limit += 2;
            lights = lights < limit ? lights : limit;
        }
        pass->count = lights;
        void* position = 0;
        Light91* next = BSShaderLightingProperty_GetFirstActiveNonShadowLight(position);
        int i = 1;
        while (next && i < pass->count)
        {
            pass->lights[i++] = next;
            next = BSShaderLightingProperty_GetNextActiveNonShadowLight(position);
        }
    }
    int lights = pass->count;
    if (!alternate)
    {
        if (special)
        {
            if (flagA)
            {
                if (mode == 1)
                    pass->type = 210;
                else
                    ++*count;
            }
            else if (lights < 5)
            {
                if (mode == 1)
                    pass->type = 203;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                    pass->type = 196;
                else
                    ++*count;
            }
        }
        else if (flagA)
        {
            if (flagB)
            {
                if (mode == 1)
                    pass->type = 211;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                {
                    Color91* color = geometry->color;
                    Flags91* shader = geometry->shader;
                    Alpha91* alpha = geometry->alpha;
                    if (g_bAddDecalToggle && (!color || color->GetColor().HasEqualComponents(g_kColorZero)) &&
                        !light->data->color.Equal_00439090(g_kColorZero) && shader->CheckSilhouetteRenderPassArray_004a2020(37) &&
                        (!alpha || !alpha->Enabled() || !(shader->GetAlpha() < 1.0f)) && !CheckSilhouetteRenderPassArray_004a2020(7) &&
                        !CheckSilhouetteRenderPassArray_004a2020(21) && !CheckSilhouetteRenderPassArray_004a2020(17) && !shader->CheckSilhouetteRenderPassArray_004a2020(26) &&
                        !shader->CheckSilhouetteRenderPassArray_004a2020(27))
                        pass->type = 209;
                    else
                        pass->type = 208;
                }
                else
                    ++*count;
            }
        }
        else if (flagB)
        {
            if (lights < 5)
            {
                if (mode == 1)
                    pass->type = 204;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                    pass->type = 197;
                else
                    ++*count;
            }
        }
        else if (lights < 5)
        {
            if (mode == 1)
            {
                Color91* color = geometry->color;
                Flags91* shader = geometry->shader;
                if (g_bAddDecalToggle && (!color || color->GetColor().HasEqualComponents(g_kColorZero)) &&
                    !light->data->color.Equal_00439090(g_kColorZero) && shader->CheckSilhouetteRenderPassArray_004a2020(37) &&
                    !(shader->GetAlpha() < 1.0f) && !CheckSilhouetteRenderPassArray_004a2020(7) && !CheckSilhouetteRenderPassArray_004a2020(21) && !CheckSilhouetteRenderPassArray_004a2020(17) &&
                    !shader->CheckSilhouetteRenderPassArray_004a2020(26) && !shader->CheckSilhouetteRenderPassArray_004a2020(27))
                    pass->type = 202;
                else
                    pass->type = 201;
            }
            else
                ++*count;
        }
        else
        {
            if (mode == 1)
                pass->type = 195;
            else
                ++*count;
        }
    }
    else
    {
        if (special)
        {
            if (flagA)
            {
                if (mode == 1)
                    pass->type = 213;
                else
                    ++*count;
            }
            else if (lights < 5)
            {
                if (mode == 1)
                    pass->type = 206;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                    pass->type = 199;
                else
                    ++*count;
            }
        }
        else if (flagA)
        {
            if (flagB)
            {
                if (mode == 1)
                    pass->type = 214;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                    pass->type = 212;
                else
                    ++*count;
            }
        }
        else if (flagB)
        {
            if (lights < 5)
            {
                if (mode == 1)
                    pass->type = 207;
                else
                    ++*count;
            }
            else
            {
                if (mode == 1)
                    pass->type = 200;
                else
                    ++*count;
            }
        }
        else if (lights < 5)
        {
            if (mode == 1)
                pass->type = 205;
            else
                ++*count;
        }
        else
        {
            if (mode == 1)
                pass->type = 198;
            else
                ++*count;
        }
    }
    *out = false;
    return pass;
}
}  // namespace fnv_BSShaderPPLightingProperty_AddPass_Opt

namespace fnv_BSShaderProperty_AddPass_Specular {
struct Vec98
{
    float x, y, z;
    bool Equal(const Vec98& v) const
    {
        return x == v.x && y == v.y && z == v.z;
    }
};
extern Vec98 g_kColorZero;
struct Data98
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    Vec98 color;
};
struct Light98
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    bool special;
    unsigned char unkf5, unkf6, unkf7;
    Data98* data;
};
struct Passes98
{
    void BSShaderProperty_RenderPassArray_Add(NiGeometry*, unsigned short, bool, unsigned char, Light98*, Light98*, Light98*, Light98*);
};
struct Shader98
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
    Passes98* passes;
    int BSShaderProperty_AddPass_Specular(NiGeometry*, Light98*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool, bool);
};
// If the light's color differs from g_kColorZero, picks a pass id from the flag combination and either runs BSShaderProperty_RenderPassArray_Add or increments *count, then clears *out.
// @fnv 0x00bdef40
// src: COMMUNITY 0x00bdef40
// pdb: BSShaderPPLightingProperty::AddSpecularPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, low
// pdb params: apGeom, apLight, asCount, abUpdateList, abFirst, abSkinned, abMultitexture, abProjShadow, abParallax, abTreeBranch, abHair
// pdb locals: ptlight, ppass
int Shader98::BSShaderProperty_AddPass_Specular(NiGeometry* geom, Light98* light, unsigned short* count, unsigned char mode, bool* out,
                           bool alternate, bool unused, bool flagA, bool flagB, bool flagC, bool flagD)
{
    bool special = light->special;
    if (!light->data->color.Equal(g_kColorZero))
    {
        if (!alternate)
        {
            if (!special)
            {
                if (!flagB)
                {
                    if (!flagA)
                    {
                        if (!flagC)
                        {
                            if (!flagD)
                            {
                                if (mode == 1)
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 346, *out, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (mode == 1)
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 347, *out, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                        else
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 351, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!flagC)
                        {
                            if (!flagD)
                            {
                                if (mode == 1)
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 352, *out, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                            else
                            {
                                if (mode == 1)
                                    passes->BSShaderProperty_RenderPassArray_Add(geom, 353, *out, 1, light, 0, 0, 0);
                                else
                                    ++*count;
                            }
                        }
                        else
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 357, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
                else
                {
                    if (!flagA)
                    {
                        if (mode == 1)
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 348, *out, 1, light, 0, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (mode == 1)
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 354, *out, 1, light, 0, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
            else
            {
                if (!flagB)
                {
                    if (!flagC)
                    {
                        if (!flagD)
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 358, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 359, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (mode == 1)
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 363, *out, 1, light, 0, 0, 0);
                        else
                            ++*count;
                    }
                }
                else
                {
                    if (mode == 1)
                        passes->BSShaderProperty_RenderPassArray_Add(geom, 360, *out, 1, light, 0, 0, 0);
                    else
                        ++*count;
                }
            }
        }
        else
        {
            if (!special)
            {
                if (!flagB)
                {
                    if (!flagA)
                    {
                        if (!flagD)
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 349, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 350, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                    else
                    {
                        if (!flagD)
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 355, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                        else
                        {
                            if (mode == 1)
                                passes->BSShaderProperty_RenderPassArray_Add(geom, 356, *out, 1, light, 0, 0, 0);
                            else
                                ++*count;
                        }
                    }
                }
            }
            else
            {
                if (!flagB)
                {
                    if (!flagD)
                    {
                        if (mode == 1)
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 361, *out, 1, light, 0, 0, 0);
                        else
                            ++*count;
                    }
                    else
                    {
                        if (mode == 1)
                            passes->BSShaderProperty_RenderPassArray_Add(geom, 362, *out, 1, light, 0, 0, 0);
                        else
                            ++*count;
                    }
                }
            }
        }
        *out = false;
    }
    return 0;
}
}  // namespace fnv_BSShaderProperty_AddPass_Specular

// Credit: unverified prior contributor (2026-10-23).
struct ParallaxDescriptor
{
    const char* file;
    const char* macros[18];
};
struct ParallaxShader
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
    BeamPtr shaders[20];
    RefObject* CompileVertexShaderHLSL(const char*, unsigned int*, const char*, const char*);
    void CreateParallaxShaders();
};
// Builds 20 parallax vertex-shader descriptors and, when _fnv_particle_shader_renderer_level_011f91c0 >= 2, compiles each into shaders[i].
// @fnv 0x00bcc750
void ParallaxShader::CreateParallaxShaders()
{
    ParallaxDescriptor descriptors[20];
    descriptors[0].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[0].macros[0] = "PARALLAX";
    descriptors[0].macros[1] = "";
    descriptors[0].macros[2] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[0].macros[3], 0, 60);
    descriptors[1].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[1].macros[0] = "PARALLAX";
    descriptors[1].macros[1] = "";
    descriptors[1].macros[2] = "PROJ_SHADOW";
    descriptors[1].macros[3] = "";
    descriptors[1].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[1].macros[5], 0, 52);
    descriptors[2].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[2].macros[0] = "LIGHTS";
    descriptors[2].macros[1] = "2";
    descriptors[2].macros[2] = "PARALLAX";
    descriptors[2].macros[3] = "";
    descriptors[2].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[2].macros[5], 0, 52);
    descriptors[3].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[3].macros[0] = "LIGHTS";
    descriptors[3].macros[1] = "2";
    descriptors[3].macros[2] = "PARALLAX";
    descriptors[3].macros[3] = "";
    descriptors[3].macros[4] = "PROJ_SHADOW";
    descriptors[3].macros[5] = "";
    descriptors[3].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[3].macros[7], 0, 44);
    descriptors[4].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[4].macros[0] = "SPECULAR";
    descriptors[4].macros[1] = "";
    descriptors[4].macros[2] = "PARALLAX";
    descriptors[4].macros[3] = "";
    descriptors[4].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[4].macros[5], 0, 52);
    descriptors[5].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[5].macros[0] = "SPECULAR";
    descriptors[5].macros[1] = "";
    descriptors[5].macros[2] = "PARALLAX";
    descriptors[5].macros[3] = "";
    descriptors[5].macros[4] = "PROJ_SHADOW";
    descriptors[5].macros[5] = "";
    descriptors[5].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[5].macros[7], 0, 44);
    descriptors[6].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[6].macros[0] = "SPECULAR";
    descriptors[6].macros[1] = "";
    descriptors[6].macros[2] = "LIGHTS";
    descriptors[6].macros[3] = "2";
    descriptors[6].macros[4] = "PARALLAX";
    descriptors[6].macros[5] = "";
    descriptors[6].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[6].macros[7], 0, 44);
    descriptors[7].file = "lighting\\2x\\v\\ADTS.v.hlsl";
    descriptors[7].macros[0] = "SPECULAR";
    descriptors[7].macros[1] = "";
    descriptors[7].macros[2] = "LIGHTS";
    descriptors[7].macros[3] = "2";
    descriptors[7].macros[4] = "PARALLAX";
    descriptors[7].macros[5] = "";
    descriptors[7].macros[6] = "PROJ_SHADOW";
    descriptors[7].macros[7] = "";
    descriptors[7].macros[8] = 0;
    memset(&descriptors[7].macros[9], 0, 36);
    descriptors[8].file = "lighting\\2x\\v\\AD.v.hlsl";
    descriptors[8].macros[0] = "LIGHTS";
    descriptors[8].macros[1] = "2";
    descriptors[8].macros[2] = "PARALLAX";
    descriptors[8].macros[3] = "";
    descriptors[8].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[8].macros[5], 0, 52);
    descriptors[9].file = "lighting\\2x\\v\\AD.v.hlsl";
    descriptors[9].macros[0] = "LIGHTS";
    descriptors[9].macros[1] = "2";
    descriptors[9].macros[2] = "PARALLAX";
    descriptors[9].macros[3] = "";
    descriptors[9].macros[4] = "PROJ_SHADOW";
    descriptors[9].macros[5] = "";
    descriptors[9].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[9].macros[7], 0, 44);
    descriptors[10].file = "lighting\\2x\\v\\AD.v.hlsl";
    descriptors[10].macros[0] = "LIGHTS";
    descriptors[10].macros[1] = "3";
    descriptors[10].macros[2] = "PARALLAX";
    descriptors[10].macros[3] = "";
    descriptors[10].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[10].macros[5], 0, 52);
    descriptors[11].file = "lighting\\2x\\v\\AD.v.hlsl";
    descriptors[11].macros[0] = "LIGHTS";
    descriptors[11].macros[1] = "3";
    descriptors[11].macros[2] = "PARALLAX";
    descriptors[11].macros[3] = "";
    descriptors[11].macros[4] = "PROJ_SHADOW";
    descriptors[11].macros[5] = "";
    descriptors[11].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[11].macros[7], 0, 44);
    descriptors[12].file = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    descriptors[12].macros[0] = "LIGHTS";
    descriptors[12].macros[1] = "2";
    descriptors[12].macros[2] = "PARALLAX";
    descriptors[12].macros[3] = "";
    descriptors[12].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[12].macros[5], 0, 52);
    descriptors[13].file = "lighting\\2x\\v\\DiffusePt.v.hlsl";
    descriptors[13].macros[0] = "LIGHTS";
    descriptors[13].macros[1] = "3";
    descriptors[13].macros[2] = "PARALLAX";
    descriptors[13].macros[3] = "";
    descriptors[13].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[13].macros[5], 0, 52);
    descriptors[14].file = "lighting\\2x\\v\\Texture.v.hlsl";
    descriptors[14].macros[0] = "PARALLAX";
    descriptors[14].macros[1] = "";
    descriptors[14].macros[2] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[14].macros[3], 0, 60);
    descriptors[15].file = "lighting\\2x\\v\\Specular.v.hlsl";
    descriptors[15].macros[0] = "PARALLAX";
    descriptors[15].macros[1] = "";
    descriptors[15].macros[2] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[15].macros[3], 0, 60);
    descriptors[16].file = "lighting\\2x\\v\\Specular.v.hlsl";
    descriptors[16].macros[0] = "PARALLAX";
    descriptors[16].macros[1] = "";
    descriptors[16].macros[2] = "PROJ_SHADOW";
    descriptors[16].macros[3] = "";
    descriptors[16].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[16].macros[5], 0, 52);
    descriptors[17].file = "lighting\\2x\\v\\Specular.v.hlsl";
    descriptors[17].macros[0] = "POINT";
    descriptors[17].macros[1] = "";
    descriptors[17].macros[2] = "PARALLAX";
    descriptors[17].macros[3] = "";
    descriptors[17].macros[4] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[17].macros[5], 0, 52);
    descriptors[18].file = "lighting\\2x\\v\\Specular.v.hlsl";
    descriptors[18].macros[0] = "NUM_PT_LIGHTS";
    descriptors[18].macros[1] = "2";
    descriptors[18].macros[2] = "POINT";
    descriptors[18].macros[3] = "";
    descriptors[18].macros[4] = "PARALLAX";
    descriptors[18].macros[5] = "";
    descriptors[18].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[18].macros[7], 0, 44);
    descriptors[19].file = "lighting\\2x\\v\\Specular.v.hlsl";
    descriptors[19].macros[0] = "NUM_PT_LIGHTS";
    descriptors[19].macros[1] = "3";
    descriptors[19].macros[2] = "POINT";
    descriptors[19].macros[3] = "";
    descriptors[19].macros[4] = "PARALLAX";
    descriptors[19].macros[5] = "";
    descriptors[19].macros[6] = 0;
    _fnv_zlib_memset_00ec61c0(&descriptors[19].macros[7], 0, 44);

    char sourceName[260];
    char binaryName[260];
    if (_fnv_particle_shader_renderer_level_011f91c0 >= 2)
    {
        for (int i = 0; i < 20; ++i)
        {
            MakePath(descriptors[i].file, sourceName);
            BSsprintf(binaryName, 260, "PAR2%03i.vso", i);
            shaders[i].Assign(CompileVertexShaderHLSL(sourceName, (unsigned int*)descriptors[i].macros, "vs_2_0", binaryName));
        }
    }
}

extern int g_iBoltVerticesPerSegment;
struct FloatElem
{
    float v;
    static void* operator new[](unsigned int bytes)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(bytes);
    }
};
static inline unsigned int GetTableCount()
{
    if (g_uiBoltDataRegisterCount == 0)
        g_uiBoltDataRegisterCount = (_fnv_particle_shader_renderer_level_011f91c0 >= 2) ? 0xeb : 0x4b;
    return g_uiBoltDataRegisterCount;
}
// @fnv 0x00bc0b70
// src: XBOX_RETAIL_PDB 0x00bc0b70
// pdb: BoltShader::GetSegmentIndices | BoltShader.obj | retail, call graph (shared callers), high
// pdb locals: inumVertices, inumQuads, isegmentCount, i, fval1, vert, fval2
void* BoltShader_GetSegmentIndices()
{
    if (g_pBoltSegmentIndices)
        return g_pBoltSegmentIndices;
    unsigned int n = GetTableCount() * g_iBoltVerticesPerSegment;
    FloatElem* p = new FloatElem[n * 4];
    g_pBoltSegmentIndices = p;
    unsigned int i = 0;
    if (i < n)
    {
        do
        {
            float fIndex = (float)i;
            float fDivisor = (float)g_iBoltVerticesPerSegment;
            float q = fIndex / fDivisor;
            float r = (fIndex + 1.0f) / fDivisor;
            p[i * 4 + 0].v = q;
            p[i * 4 + 1].v = q;
            p[i * 4 + 2].v = r;
            p[i * 4 + 3].v = r;
            i++;
        } while (i < n);
        return g_pBoltSegmentIndices;
    }
    return g_pBoltSegmentIndices;
}

void __cdecl BSShaderProperty_RegisterStreamables();
// @fnv 0x00bc3770
// src: XBOX_DEBUG_PDB 0x00bc3770
// pdb: BSShaderLightingProperty::RegisterStreamables | BSShaderLightingProperty.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSShaderLightingProperty_RegisterStreamables()
{
    BSShaderProperty_RegisterStreamables();
}

void __cdecl BSShader_Initialize();
// @fnv 0x00bc4600
// src: XBOX_DEBUG_PDB 0x00bc4600
// pdb: ParticleShader::Initialize | ParticleShader.obj | debug, upstream name already matches, high
void __cdecl ParticleShader_Initialize()
{
    BSShader_Initialize();
}

struct ParallaxShader_GetShaderDeclaration_Class
{
    int __thiscall ParallaxShader_GetShaderDeclaration(int, int);
};
// @fnv 0x00bcd380
// src: COMMUNITY 0x00bcd380
int ParallaxShader_GetShaderDeclaration_Class::ParallaxShader_GetShaderDeclaration(int, int)
{
    return *(int*)((char*)this + 0x6c);
}

struct SkinShader_GetShaderDeclaration_Class
{
    int __fastcall SkinShader_GetShaderDeclaration(int edx, void* a, void* b);
};
// @fnv 0x00bd0420
// src: COMMUNITY 0x00bd0420
int __fastcall SkinShader_GetShaderDeclaration_Class::SkinShader_GetShaderDeclaration(int edx, void* a, void* apUnused)
{
    if (*(int*)((char*)a + 0xbc))
        return *(int*)((char*)this + 0x70);
    return *(int*)((char*)this + 0x6c);
}

struct SetupGeometry_Class
{
    bool SetupGeometry_00e81880(NiGeometry*);
};
struct ForwardSetupGeometry_Class
{
    bool ForwardSetupGeometry(NiGeometry*);
};
// @fnv 0x00bd16d0
// src: GUESS 0x00bd16d0 (confidence: high)
bool ForwardSetupGeometry_Class::ForwardSetupGeometry(NiGeometry* geom)
{
    return ((SetupGeometry_Class*)this)->SetupGeometry_00e81880(geom);
}

struct NiTexture;

struct PassTexSlot
{
    int unk00;
    int unk04;
    NiTexture* pTexture;
};

struct PassTextureSlotCollection
{
    PassTexSlot* pSlot0;
    PassTexSlot* pSlot1;
    PassTexSlot* pSlot2;
    PassTexSlot* pSlot3;
    PassTexSlot* pSlot4;
    PassTexSlot* pSlot5;
    PassTexSlot* pSlot6;
    PassTexSlot* pSlot7;
};

struct PassOwner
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
    PassTextureSlotCollection* pPasses;
};

struct TexHolder
{
    NiTexture* pTexture;
};

struct ShaderPropertyStub
{
    char m_ucType;
};

struct ShaderPropertyData
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct TextureReceiverStub
{
    NiTexture* GetTexture(int i);
};

struct RenderTargetHolder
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

struct GeomStub2
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct PropStub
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
    TexHolder* pTexHolder;
};

struct GeomArg
{
    int unk00;
    int unk04;
    int unk08;
    PropStub* pProp;
};

struct RendererObj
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
    TextureReceiverStub* m_pReceiver;
};

struct RendererHolder
{
    RendererObj* pObj;
};

struct SceneStub
{
    int unk00;
    int unk04;
    int unk08;
    RendererHolder* pHolder;
};

// extern PassOwner* g_pCurrentShaderObject_0126f74c;
extern unsigned int g_iSh651Pass;
extern NiTexture* g_pGrassPassTexture_0;
extern NiTexture* g_pGrassPassTexture_1;
extern SceneStub* g_pkSh651Pass;

struct ShaderStub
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
    virtual void UpdateConstants();

    NiTexture* LoadTexture(PropStub* prop, int i);
    void SetupPassTextures(GeomArg* geom);
};

// Assigns textures to the pass slots selected by g_iSh651Pass, loading from the geometry's prop or global textures, then calls UpdateConstants.
// @fnv 0x00bd4890
void ShaderStub::SetupPassTextures(GeomArg* geom)
{
    PropStub* prop = geom->pProp;
    PassOwner* owner = (PassOwner*)g_pCurrentShaderObject_0126f74c;
    unsigned int pass = g_iSh651Pass;

    switch (pass)
    {
    case 0x7e:
    case 0x130:
    case 0x131:
    case 0x137:
    case 0x143:
    case 0x158:
    case 0x159:
    case 0x15f:
    case 0x165:
    case 0x16b:
    case 0x171:
    case 0x177: {
        PassTexSlot* slot = owner->pPasses->pSlot0;
        slot->pTexture = LoadTexture(prop, 0);
    }
    break;
    case 0x7a:
    case 0x7b:
    case 0x9f:
    case 0xaa:
    case 0xb5:
    case 0xc0:
    case 0xdf:
    case 0xe8:
    case 0xf1:
    case 0xfa:
    case 0x108:
    case 0x114:
    case 0x11f:
    case 0x12a:
        owner->pPasses->pSlot0->pTexture = prop->pTexHolder->pTexture;
        {
            PassTexSlot* slot = owner->pPasses->pSlot1;
            slot->pTexture = LoadTexture(prop, 0);
        }
        break;
    case 0x151:
    case 0x234:
        owner->pPasses->pSlot0->pTexture = prop->pTexHolder->pTexture;
        break;
    }

    switch (pass)
    {
    case 0xe8:
    case 0xfa:
        owner->pPasses->pSlot5->pTexture = g_pGrassPassTexture_0;
        owner->pPasses->pSlot6->pTexture = g_pGrassPassTexture_1;
        break;
    case 0xaa:
    case 0xc0:
    case 0x114:
    case 0x12a:
        owner->pPasses->pSlot6->pTexture = g_pGrassPassTexture_0;
        owner->pPasses->pSlot7->pTexture = g_pGrassPassTexture_1;
        break;
    case 0x165:
        owner->pPasses->pSlot1->pTexture = g_pGrassPassTexture_0;
        owner->pPasses->pSlot2->pTexture = g_pGrassPassTexture_1;
        break;
    }

    if (pass == 0x234)
    {
        PassTexSlot* slot = owner->pPasses->pSlot6;
        slot->pTexture = g_pkSh651Pass->pHolder->pObj->m_pReceiver->GetTexture(0);
    }

    UpdateConstants();
}

struct ShaderSource
{
    int x, y, z;
};
struct ShaderSourceRecord
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    unsigned int flags;
    int unk28, unk2c, unk30, unk34;
    int associatedValue;
};
struct ShaderState
{
    int unk00, unk04;
    ShaderSourceRecord* controller;
    int unk0c, unk10, unk14;
    int x, y, z;
    void SetSource(const ShaderSource* source);
};
// Copies source x/y/z into this state, then clears flags 0x400, 0x800 and 0x1000 on the controller, zeroing its associatedValue when each was set.
// @fnv 0x00bd5dd0
// pdb: DistantLODGroup::SetDistantLODParam | DistantLODGroup.obj | retail, object-file run extension, low
// pdb params: apDistantLODParam
void ShaderState::SetSource(const ShaderSource* source)
{
    if (source)
    {
        x = source->x;
        y = source->y;
        z = source->z;
    }
    ShaderSourceRecord* state = controller;
    if (state->flags & 0x400)
        state->associatedValue = 0;
    *reinterpret_cast<volatile unsigned int*>(&state->flags) &= ~0x400u;
    state = controller;
    if (state->flags & 0x800)
        state->associatedValue = 0;
    *reinterpret_cast<volatile unsigned int*>(&state->flags) &= ~0x800u;
    state = controller;
    if (state->flags & 0x1000)
        state->associatedValue = 0;
    *reinterpret_cast<volatile unsigned int*>(&state->flags) &= ~0x1000u;
}

// pdb: class ImageSpaceEffect, size 0x58, 7 members
class ImageSpaceEffect
{
  public:
    ImageSpaceEffect();
    virtual ~ImageSpaceEffect();
    int bIsActive; // src: XBOX_RETAIL_PDB +0x4 (old: unk04)
    int pEffectList; // src: XBOX_RETAIL_PDB +0x8 (old: unk08)
    int unk0C;
    int unk10;
    int unk14;
    int pEffectParamList; // src: XBOX_RETAIL_PDB +0x18 (old: unk18)
    int unk1C;
    int unk20;
    int unk24;
    int pTextures; // src: XBOX_RETAIL_PDB +0x28 (old: unk28)
    int unk2C;
    int unk30;
    int unk34;
    int pEffectInputs; // src: XBOX_RETAIL_PDB +0x38 (old: unk38)
    int unk3C;
    int unk40;
    int unk44;
    int pEffectOutput; // src: XBOX_RETAIL_PDB +0x48 (old: unk48)
    int unk4C;
    int unk50;
    int unk54;
};

template <class T> class ISMallocIface6ec0
{
  public:
    static T* Allocate(unsigned int auiCount);
};



template <class T, class TAlloc>
inline NiTArray<T, TAlloc>::NiTArray(unsigned int uiMaxSize, unsigned int uiGrowBy)
{
    m_usMaxSize = (unsigned short)uiMaxSize;
    m_usGrowBy = (unsigned short)uiGrowBy;
    m_usSize = 0;
    m_usESize = 0;

    if (m_usMaxSize > 0)
        m_pBase = TAlloc::Allocate(m_usMaxSize);
    else
        m_pBase = 0;
}

template <class T> class ISTPrimitiveArray6ec0 : public NiTArray<T, ISMallocIface6ec0<T> >
{
  public:
    ISTPrimitiveArray6ec0(unsigned int uiMaxSize = 0, unsigned int uiGrowBy = 1)
        : NiTArray<T, ISMallocIface6ec0<T> >(uiMaxSize, uiGrowBy)
    {}
};

class ConstructEmptyImageSpaceEffect_Class : public ImageSpaceEffect
{
  public:
    ConstructEmptyImageSpaceEffect_Class();
    virtual ~ConstructEmptyImageSpaceEffect_Class();
    ISTPrimitiveArray6ec0<void*> m_kArray;
};

// Constructs the effect, default-initialising its m_kArray member.
// @fnv 0x00bd6ec0
// src: GUESS 0x00bd6ec0 (confidence: low)
ConstructEmptyImageSpaceEffect_Class::ConstructEmptyImageSpaceEffect_Class()
{}

extern int RefractionImageSpaceEffect_vtable;

struct TextureManager_9160
{
    void BSTextureManager_ReturnRenderedTexture(int apTexToReturn);
};
extern int g_pkBSTextureManager_011f91a8;

struct TextureResource_9160
{
    virtual void Release(int releaseFlag);
};
struct TextureList_9160
{
    int m_version;
    TextureResource_9160** m_data;
    void SetAt(unsigned int index, TextureResource_9160*& value);
};
struct TextureWrapper_9160
{
    int ImageSpaceTexture_GetTexture();
    int ImageSpaceTexture_GetRenderedTexture();
    void ImageSpaceTexture_ClearTexture();
    void ImageSpaceTexture_View();
    ~TextureWrapper_9160()
    {
        ImageSpaceTexture_View();
    }
};
struct __declspec(novtable) Base_9160
{
    virtual ~Base_9160()
    {
        DestroyImageSpaceEffect_Class();
    }
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    TextureList_9160 m_ppData;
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
    void DestroyImageSpaceEffect_Class();
};
struct DestroyRenderedTextureHolder_Class : Base_9160
{
    TextureWrapper_9160 m_texture;
    ~DestroyRenderedTextureHolder_Class();
};
// @fnv 0x00bd9160
// src: GUESS 0x00bd9160 (confidence: medium)
DestroyRenderedTextureHolder_Class::~DestroyRenderedTextureHolder_Class()
{
    if (m_ppData.m_data[0])
    {
        TextureResource_9160* entry = m_ppData.m_data[0];
        if (entry)
            entry->Release(1);
        TextureResource_9160* empty = 0;
        m_ppData.SetAt(0, empty);
    }
    if (m_texture.ImageSpaceTexture_GetTexture())
    {
        TextureManager_9160* manager = reinterpret_cast<TextureManager_9160*>(g_pkBSTextureManager_011f91a8);
        manager->BSTextureManager_ReturnRenderedTexture(m_texture.ImageSpaceTexture_GetRenderedTexture());
        m_texture.ImageSpaceTexture_ClearTexture();
    }
}

struct ShadowSceneLight;
// Exe 0x00bde170: unit-local ShaderPassList view; declarations and layout are preserved.
struct BlkShaderPassListView
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void __thiscall BSShaderProperty_RenderPassArray_Add(NiGeometry* apGeometry, unsigned short ausPassEnum, bool abFirstPass, unsigned char ausNumLights,
                                 ShadowSceneLight* apSceneLight, ShadowSceneLight* apSceneLight1, ShadowSceneLight* apSceneLight2,
                                 ShadowSceneLight* apSceneLight3);
};
struct ShaderPassController
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44;
    BlkShaderPassListView* passes;
    void __thiscall BSShaderPPLightingProperty_AddLocalMapPass_2x(NiGeometry* apGeom, bool abSkinned, bool abClear);
};
// If the first pass has no unk10 set, applies pass 0x1ee when enabled, else 0x1ec or 0x1ed depending on alternate.
// @fnv 0x00bde170
// src: XBOX_RETAIL_PDB 0x00bde170
// pdb: BSShaderPPLightingProperty::AddLocalMapPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, call graph, high
// pdb params: apGeom, abSkinned, abClear
void ShaderPassController::BSShaderPPLightingProperty_AddLocalMapPass_2x(NiGeometry* apGeom, bool abSkinned, bool abClear)
{
    BlkShaderPassListView* pPass = passes;
    if (pPass->unk10 != 0)
        return;
    if (abClear)
        pPass->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1ee, true, 0, 0, 0, 0, 0);
    else if (!abSkinned)
        pPass->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1ec, true, 0, 0, 0, 0, 0);
    else
        pPass->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1ed, true, 0, 0, 0, 0, 0);
}

extern float kFloat_283840;
extern float kFloat_100_01016410;

class Object_DispatchCommandFour_Class
{
  public:
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);
};

class Destroy_Tail
{
  public:
    Destroy_Tail()
    {
        m_fB4 = kFloat_100_01016410;
    }
    unsigned char m_bAC;
    unsigned char m_bAD;
    float m_fB0;
    float m_fB4;
};

class Destroy_Class : public NiSortAdjustNode, public Destroy_Tail
{
  public:
    Destroy_Class() : NiSortAdjustNode(0), Destroy_Tail()
    {
        m_fB0 = kFloat_283840;
        m_bAD = 0;
        m_bAC = 0;
    }
    virtual ~Destroy_Class();
};

class OwnerBC2A
{
  public:
    void CopyMembers(NiSortAdjustNode* pkNode, int iArg);
    Destroy_Class* CreateNode(int iArg);
};

// Allocates and constructs a Destroy_Class node, passes it and iArg to CopyMembers, and returns the node.
// @fnv 0x00bc2a30
Destroy_Class* OwnerBC2A::CreateNode(int iArg)
{
    Destroy_Class* pkNode = new Destroy_Class();
    CopyMembers(pkNode, iArg);
    return pkNode;
}

class hkSlotABCE8
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2C();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3C();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4C();
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5C();
    virtual void unk60();
    virtual void unk64();
    virtual void unk68();
    virtual void unk6C();
    virtual void unk70();
    virtual void unk74();
    virtual void unk78();
    virtual void unk7C();
    virtual void unk80();
    virtual void unk84();
    virtual void unk88();
    virtual void unk8C();
    virtual void unk90();
    virtual void unk94();
    virtual void unk98();
    virtual void unk9C();
    virtual void update();
};

class hkSlotBBCE8
{
  public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
    virtual void unk2C();
    virtual void unk30();
    virtual void unk34();
    virtual void unk38();
    virtual void unk3C();
    virtual void unk40();
    virtual void unk44();
    virtual void unk48();
    virtual void unk4C();
    virtual void unk50();
    virtual void unk54();
    virtual void unk58();
    virtual void unk5C();
    virtual void unk60();
    virtual void unk64();
    virtual void unk68();
    virtual void unk6C();
    virtual void unk70();
    virtual void unk74();
    virtual void unk78();
    virtual void unk7C();
    virtual void unk80();
    virtual void unk84();
    virtual void reset();
};

class hkBaseBCE8
{
  public:
    void ShadowLightShader_RecreateRendererData();
};

class hkObjBCE8 : public hkBaseBCE8
{
  public:
    unsigned int unknown00;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1c;
    unsigned int unknown20;
    unsigned int unknown24;
    unsigned int unknown28;
    unsigned int unknown2c;
    unsigned int unknown30;
    unsigned int unknown34;
    unsigned int unknown38;
    unsigned int unknown3c;
    unsigned int unknown40;
    unsigned int unknown44;
    unsigned int unknown48;
    unsigned int unknown4c;
    unsigned int unknown50;
    unsigned int unknown54;
    unsigned int unknown58;
    unsigned int unknown5c;
    unsigned int unknown60;
    unsigned int unknown64;
    unsigned int unknown68;
    unsigned int unknown6c;
    unsigned int unknown70;
    unsigned int unknown74;
    unsigned int unknown78;
    unsigned int unknown7c;
    unsigned int unknown80;
    unsigned int unknown84;
    unsigned int unknown88;
    hkSlotABCE8* m_kPointA[26];
    hkSlotBBCE8* m_kPointB[13];

    void SkinShader_RecreateRendererData();
};

// @fnv 0x00bce8f0
// src: XBOX_RETAIL_PDB 0x00bce8f0
// pdb: SkinShader::RecreateRendererData | SkinShader.obj | retail, upstream name already matches, high
// pdb locals: i
void hkObjBCE8::SkinShader_RecreateRendererData()
{
    for (int i = 0; i < 26; i++)
    {
        hkSlotABCE8* object = m_kPointA[i];
        if (object)
            object->update();
    }
    for (int i = 0; i < 13; i++)
    {
        hkSlotBBCE8* object = m_kPointB[i];
        if (object)
            object->reset();
    }
    ShadowLightShader_RecreateRendererData();
}

void* __cdecl _fnv_zlib_memset_00ec61c0(void*, int, unsigned int);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern const char str_SKIN2Vso;
extern const char str_Vs20;
extern const char str_Lighting2xVDiffusePtVHlsl;
extern const char str_Lighting2xVADVHlsl;
extern const char str_Lighting2xVADTS10VHlsl;
extern const char shader_SPECULAR;
extern const char shader_LIGHTS;
extern const char shader_PROJ_SHADOW;
extern const char str_Lighting2xVADTSVHlsl;
extern const char shader_SKIN;
extern const char shader_FACEGENBLEND;
void __cdecl MakePath(const char*, char*);
int __cdecl BSsprintf(char*, unsigned int, const char*, ...);
struct ShaderTail
{
    const char* arg12;
    const char* arg13;
    const char* arg14;
    const char* arg15;
    const char* arg16;
    const char* arg17;
};
struct ShaderEntry
{
    const char* filename;
    const char* arg00;
    const char* arg01;
    const char* arg02;
    const char* arg03;
    const char* arg04;
    const char* arg05;
    const char* arg06;
    const char* arg07;
    const char* arg08;
    const char* arg09;
    const char* arg10;
    const char* arg11;
    ShaderTail tail;
};
struct ShaderManager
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
    StagingNiPointer<ShaderObject> m_programs[26];
    ShaderObject* CompileVertexShaderHLSL(const char*, const char* const*, const char*, const char*);
    void SkinShader_LoadVertexShaders();
};
// Builds a table of 26 ShaderEntry records and, when _fnv_particle_shader_renderer_level_011f91c0 >= 2, creates m_programs entries via CompileVertexShaderHLSL.
// @fnv 0x00bce950
// src: XBOX_RETAIL_PDB 0x00bce950
// pdb: SkinShader::LoadVertexShaders | SkinShader.obj | retail, string-set bridge, high
// pdb locals: ptempFName, pcacheFName, pvsShader, i
void ShaderManager::SkinShader_LoadVertexShaders()
{
    ShaderEntry entries[26];
    // Shader variant 0
    entries[0].filename = &str_Lighting2xVADTSVHlsl;
    entries[0].arg00 = &shader_FACEGENBLEND;
    entries[0].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[0].arg02 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[0].arg03, 0, 60);
    // Shader variant 1
    entries[1].filename = &str_Lighting2xVADTSVHlsl;
    entries[1].arg00 = &shader_SKIN;
    entries[1].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[1].arg02 = &shader_FACEGENBLEND;
    entries[1].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[1].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[1].arg05, 0, 52);
    // Shader variant 2
    entries[2].filename = &str_Lighting2xVADTSVHlsl;
    entries[2].arg00 = &shader_FACEGENBLEND;
    entries[2].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[2].arg02 = &shader_PROJ_SHADOW;
    entries[2].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[2].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[2].arg05, 0, 52);
    // Shader variant 3
    entries[3].filename = &str_Lighting2xVADTSVHlsl;
    entries[3].arg00 = &shader_SKIN;
    entries[3].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[3].arg02 = &shader_FACEGENBLEND;
    entries[3].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[3].arg04 = &shader_PROJ_SHADOW;
    entries[3].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[3].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[3].arg07, 0, 44);
    // Shader variant 4
    entries[4].filename = &str_Lighting2xVADTSVHlsl;
    entries[4].arg00 = &shader_LIGHTS;
    entries[4].arg01 = &shader_2;
    entries[4].arg02 = &shader_FACEGENBLEND;
    entries[4].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[4].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[4].arg05, 0, 52);
    // Shader variant 5
    entries[5].filename = &str_Lighting2xVADTSVHlsl;
    entries[5].arg00 = &shader_SKIN;
    entries[5].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[5].arg02 = &shader_LIGHTS;
    entries[5].arg03 = &shader_2;
    entries[5].arg04 = &shader_FACEGENBLEND;
    entries[5].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[5].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[5].arg07, 0, 44);
    // Shader variant 6
    entries[6].filename = &str_Lighting2xVADTSVHlsl;
    entries[6].arg00 = &shader_LIGHTS;
    entries[6].arg01 = &shader_2;
    entries[6].arg02 = &shader_FACEGENBLEND;
    entries[6].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[6].arg04 = &shader_PROJ_SHADOW;
    entries[6].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[6].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[6].arg07, 0, 44);
    // Shader variant 7
    entries[7].filename = &str_Lighting2xVADTSVHlsl;
    entries[7].arg00 = &shader_SKIN;
    entries[7].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[7].arg02 = &shader_LIGHTS;
    entries[7].arg03 = &shader_2;
    entries[7].arg04 = &shader_FACEGENBLEND;
    entries[7].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[7].arg06 = &shader_PROJ_SHADOW;
    entries[7].arg07 = &g_emptyTopicInfoPrompt_01011584;
    entries[7].arg08 = 0;
    entries[7].arg09 = 0;
    entries[7].arg10 = 0;
    entries[7].arg11 = 0;
    entries[7].tail = ShaderTail();
    // Shader variant 8
    entries[8].filename = &str_Lighting2xVADVHlsl;
    entries[8].arg00 = &shader_LIGHTS;
    entries[8].arg01 = &shader_2;
    entries[8].arg02 = &shader_FACEGENBLEND;
    entries[8].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[8].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[8].arg05, 0, 52);
    // Shader variant 9
    entries[9].filename = &str_Lighting2xVADVHlsl;
    entries[9].arg00 = &shader_SKIN;
    entries[9].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[9].arg02 = &shader_LIGHTS;
    entries[9].arg03 = &shader_2;
    entries[9].arg04 = &shader_FACEGENBLEND;
    entries[9].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[9].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[9].arg07, 0, 44);
    // Shader variant 10
    entries[10].filename = &str_Lighting2xVADVHlsl;
    entries[10].arg00 = &shader_LIGHTS;
    entries[10].arg01 = &shader_2;
    entries[10].arg02 = &shader_FACEGENBLEND;
    entries[10].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[10].arg04 = &shader_PROJ_SHADOW;
    entries[10].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[10].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[10].arg07, 0, 44);
    // Shader variant 11
    entries[11].filename = &str_Lighting2xVADVHlsl;
    entries[11].arg00 = &shader_SKIN;
    entries[11].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[11].arg02 = &shader_LIGHTS;
    entries[11].arg03 = &shader_2;
    entries[11].arg04 = &shader_FACEGENBLEND;
    entries[11].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[11].arg06 = &shader_PROJ_SHADOW;
    entries[11].arg07 = &g_emptyTopicInfoPrompt_01011584;
    entries[11].arg08 = 0;
    entries[11].arg09 = 0;
    entries[11].arg10 = 0;
    entries[11].arg11 = 0;
    entries[11].tail = ShaderTail();
    // Shader variant 12
    entries[12].filename = &str_Lighting2xVADVHlsl;
    entries[12].arg00 = &shader_LIGHTS;
    entries[12].arg01 = &shader_3;
    entries[12].arg02 = &shader_FACEGENBLEND;
    entries[12].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[12].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[12].arg05, 0, 52);
    // Shader variant 13
    entries[13].filename = &str_Lighting2xVADVHlsl;
    entries[13].arg00 = &shader_SKIN;
    entries[13].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[13].arg02 = &shader_LIGHTS;
    entries[13].arg03 = &shader_3;
    entries[13].arg04 = &shader_FACEGENBLEND;
    entries[13].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[13].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[13].arg07, 0, 44);
    // Shader variant 14
    entries[14].filename = &str_Lighting2xVADVHlsl;
    entries[14].arg00 = &shader_LIGHTS;
    entries[14].arg01 = &shader_3;
    entries[14].arg02 = &shader_FACEGENBLEND;
    entries[14].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[14].arg04 = &shader_PROJ_SHADOW;
    entries[14].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[14].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[14].arg07, 0, 44);
    // Shader variant 15
    entries[15].filename = &str_Lighting2xVADVHlsl;
    entries[15].arg00 = &shader_SKIN;
    entries[15].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[15].arg02 = &shader_LIGHTS;
    entries[15].arg03 = &shader_3;
    entries[15].arg04 = &shader_FACEGENBLEND;
    entries[15].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[15].arg06 = &shader_PROJ_SHADOW;
    entries[15].arg07 = &g_emptyTopicInfoPrompt_01011584;
    entries[15].arg08 = 0;
    entries[15].arg09 = 0;
    entries[15].arg10 = 0;
    entries[15].arg11 = 0;
    entries[15].tail = ShaderTail();
    // Shader variant 16
    entries[16].filename = &str_Lighting2xVDiffusePtVHlsl;
    entries[16].arg00 = &shader_LIGHTS;
    entries[16].arg01 = &shader_2;
    entries[16].arg02 = &shader_FACEGENBLEND;
    entries[16].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[16].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[16].arg05, 0, 52);
    // Shader variant 17
    entries[17].filename = &str_Lighting2xVDiffusePtVHlsl;
    entries[17].arg00 = &shader_LIGHTS;
    entries[17].arg01 = &shader_2;
    entries[17].arg02 = &shader_SKIN;
    entries[17].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[17].arg04 = &shader_FACEGENBLEND;
    entries[17].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[17].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[17].arg07, 0, 44);
    // Shader variant 18
    entries[18].filename = &str_Lighting2xVDiffusePtVHlsl;
    entries[18].arg00 = &shader_LIGHTS;
    entries[18].arg01 = &shader_3;
    entries[18].arg02 = &shader_FACEGENBLEND;
    entries[18].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[18].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[18].arg05, 0, 52);
    // Shader variant 19
    entries[19].filename = &str_Lighting2xVDiffusePtVHlsl;
    entries[19].arg00 = &shader_LIGHTS;
    entries[19].arg01 = &shader_3;
    entries[19].arg02 = &shader_SKIN;
    entries[19].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[19].arg04 = &shader_FACEGENBLEND;
    entries[19].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[19].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[19].arg07, 0, 44);
    // Shader variant 20
    entries[20].filename = &str_Lighting2xVADTS10VHlsl;
    entries[20].arg00 = &shader_LIGHTS;
    entries[20].arg01 = &shader_9;
    entries[20].arg02 = &shader_FACEGENBLEND;
    entries[20].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[20].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[20].arg05, 0, 52);
    // Shader variant 21
    entries[21].filename = &str_Lighting2xVADTS10VHlsl;
    entries[21].arg00 = &shader_LIGHTS;
    entries[21].arg01 = &shader_9;
    entries[21].arg02 = &shader_SKIN;
    entries[21].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[21].arg04 = &shader_FACEGENBLEND;
    entries[21].arg05 = 0;
    entries[21].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[21].arg07, 0, 44);
    // Shader variant 22
    entries[22].filename = &str_Lighting2xVADTS10VHlsl;
    entries[22].arg00 = &shader_LIGHTS;
    entries[22].arg01 = &shader_4;
    entries[22].arg02 = &shader_FACEGENBLEND;
    entries[22].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[22].arg04 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[22].arg05, 0, 52);
    // Shader variant 23
    entries[23].filename = &str_Lighting2xVADTS10VHlsl;
    entries[23].arg00 = &shader_LIGHTS;
    entries[23].arg01 = &shader_4;
    entries[23].arg02 = &shader_SKIN;
    entries[23].arg03 = &g_emptyTopicInfoPrompt_01011584;
    entries[23].arg04 = &shader_FACEGENBLEND;
    entries[23].arg05 = 0;
    entries[23].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[23].arg07, 0, 44);
    // Shader variant 24
    entries[24].filename = &str_Lighting2xVADTS10VHlsl;
    entries[24].arg00 = &shader_SPECULAR;
    entries[24].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[24].arg02 = &shader_LIGHTS;
    entries[24].arg03 = &shader_4;
    entries[24].arg04 = &shader_FACEGENBLEND;
    entries[24].arg05 = 0;
    entries[24].arg06 = 0;
    _fnv_zlib_memset_00ec61c0(&entries[24].arg07, 0, 44);
    // Shader variant 25
    entries[25].filename = &str_Lighting2xVADTS10VHlsl;
    entries[25].arg00 = &shader_SPECULAR;
    entries[25].arg01 = &g_emptyTopicInfoPrompt_01011584;
    entries[25].arg02 = &shader_LIGHTS;
    entries[25].arg03 = &shader_4;
    entries[25].arg04 = &shader_SKIN;
    entries[25].arg05 = &g_emptyTopicInfoPrompt_01011584;
    entries[25].arg06 = &shader_FACEGENBLEND;
    entries[25].arg07 = 0;
    entries[25].arg08 = 0;
    entries[25].arg09 = 0;
    entries[25].arg10 = 0;
    entries[25].arg11 = 0;
    entries[25].tail = ShaderTail();
    if (_fnv_particle_shader_renderer_level_011f91c0 >= 2)
    {
        char name[260];
        char path[260];
        for (int i = 0; i < 26; ++i)
        {
            const ShaderEntry& entry = entries[i];
            if (entry.filename)
            {
                MakePath(entry.filename, path);
                BSsprintf(name, 260, &str_SKIN2Vso, i);
                m_programs[i] = CompileVertexShaderHLSL(path, &entry.arg00, &str_Vs20, name);
            }
        }
    }
}

class PropBD3F
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C(void* pObj);

    char unk04[0x18];
    int m_iShaderType;
    char unk20[0x38];
    int m_i58;
};

class ObjBD3F
{
  public:
    PropBD3F* NiAVObject_GetProperty(unsigned int uiType);
};

// Gets the type-3 property of pkObj, uses it only if m_iShaderType is 10, sets m_i58 to 4, calls vf9C(pkObj) and always returns true.
// @fnv 0x00bd3fc0
// src: XBOX_RETAIL_PDB 0x00bd3fc0
// pdb: SpeedTreeBranchShader::SetupGeometry | SpeedTreeBranchShader.obj | retail, upstream name already matches, high
// pdb params: apGeometry
// pdb locals: prop, pprop
bool __stdcall SpeedTreeBranchShader_SetupGeometry(ObjBD3F* apGeometry)
{
    PropBD3F* pkProp = apGeometry->NiAVObject_GetProperty(3);
    PropBD3F* pkShader = (pkProp ? pkProp->m_iShaderType == 10 : false) ? pkProp : 0;
    pkShader->m_i58 = 4;
    pkShader->vf9C(apGeometry);
    return true;
}

inline void NiCamera::UpdateViewFrustum(const NiFrustum& frustum)
{
    m_kViewFrustum = frustum;
}

extern "C" double __cdecl tan(double);
inline float tanf(float _X)
{
    return (float)tan((double)_X);
}

extern float fSurfaceTileSize_default;



class BSCubeMapCamera : public NiCamera
{
  public:
    int m_114;
    AtomicNiPointer<NiRefObject> m_spArr[6];
    AtomicNiPointer<NiRefObject> m_sp130;
    int m_134;
    AtomicNiPointer<NiRefObject> m_sp138;
    AtomicNiPointer<NiRefObject> m_sp13c;

    BSCubeMapCamera(int iArg);
    virtual ~BSCubeMapCamera();
};

// Stores iArg in m_114, nulls m_spArr/m_sp130/m_sp138, sets a tan(pi/4) perspective frustum via UpdateViewFrustum, and creates a BSShaderAccumulator in m_sp13c.
// @fnv 0x00bd8290
// src: GUESS 0x00bd8290 (confidence: medium)
BSCubeMapCamera::BSCubeMapCamera(int iArg)
{
    m_114 = iArg;
    for (int i = 0; i < 6; i++)
    {
        m_spArr[i] = 0;
    }
    m_sp130 = 0;
    m_sp138 = 0;

    NiFrustum kFrustum;
    kFrustum.Init(false);
    kFrustum.m_bOrthographic = false;
    double dTan = tanf(0.7853982f);
    float fTan = (float)dTan;
    kFrustum.m_fLeftBound = -fTan;
    kFrustum.m_fRightBound = fTan;
    kFrustum.m_fTopBound = fTan;
    kFrustum.m_fBottomBound = -fTan;
    kFrustum.m_fNearPlane = 1.0f;
    kFrustum.m_fFarPlane = fSurfaceTileSize_default;
    UpdateViewFrustum(kFrustum);

    m_sp13c = new BSShaderAccumulator((BSShaderManager::BATCHRENDERER_CREATION_MODE)0x63, 1, 0x2f7);
}

struct ShadowSceneLight;

extern SelectColor g_kColorZero;
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern unsigned int g_uiDecalCountLimit;
extern unsigned char g_bFogPlanesEnabled;

struct PassElem
{
    int unk00;
    int unk04;
    short unk08;
    unsigned char unk0a;
    unsigned char m_0b;
};

struct PassSinkBdaf10
{
    int unk00;
    PassElem** m_04;
    int unk08;
    int unk0c;
    int m_10;
    void __thiscall BSShaderProperty_RenderPassArray_Add(NiGeometry*, unsigned short, bool, unsigned char, ShadowSceneLight*, ShadowSceneLight*,
                                 ShadowSceneLight*, ShadowSceneLight*);
};

struct GeomInfo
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
    int* m_ac;
    int unk_b0;
    int* m_b4;
};

struct F8Obj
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    SelectColor m_d4;
};

struct IterObj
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    F8Obj* m_f8;
};



struct ShaderBdaf10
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
    PassArray9840* m_3c;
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
    int unkc4;
    unsigned short m_c8;
    short unk_ca;
    IterObj* __thiscall BSShaderLightingProperty_GetFirstActiveNonShadowLight(void*);
    IterObj* __thiscall BSShaderLightingProperty_GetNextActiveNonShadowLight(void*);
    void __thiscall BSShaderPPLightingProperty_AddLandscapePasses_1x(NiGeometry* apGeom, ShadowSceneLight* apSunlight, unsigned short* asCount,
                                     unsigned char abUpdateList, bool* abFirst, bool abProjShadow);
};

// Emits shadow rendering passes for geom and light into m_3c, or increments *count when type is not 1.
// @fnv 0x00bdaf10
// src: XBOX_RETAIL_PDB 0x00bdaf10
// pdb: BSShaderPPLightingProperty::AddLandscapePasses_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file gap fill, high
// pdb params: apGeom, apSunlight, asCount, abUpdateList, abFirst, abProjShadow
// pdb locals: pshprop, badddiffuselights, pprop, uslandscapetex, uctex, plight, kiter
void __thiscall ShaderBdaf10::BSShaderPPLightingProperty_AddLandscapePasses_1x(NiGeometry* apGeom, ShadowSceneLight* apSunlight, unsigned short* asCount,
                                               unsigned char abUpdateList, bool* abFirst, bool abProjShadow)
{
    GeomInfo* info = apGeom->NiAVObject_GetProperty(3);
    bool* pOut = abFirst;
    bool flag = _fnv_particle_shader_renderer_level_011f91c0 <= 1;
    unsigned short n = (m_c8 < g_uiDecalCountLimit) ? m_c8 : g_uiDecalCountLimit;
    if (g_bFogPlanesEnabled)
    {
        if (abUpdateList == 1)
            m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x93, *pOut, 0, 0, 0, 0, 0);
        else
            ++*asCount;
        *pOut = false;
        for (unsigned char i = 0; i < n; ++i)
        {
            if (info->m_ac[i + 1] != 0)
            {
                if (abUpdateList == 1)
                {
                    m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f2, *pOut, 0, 0, 0, 0, 0);
                    ((PassSinkBdaf10*)m_3c)->m_04[((PassSinkBdaf10*)m_3c)->m_10 - 1]->m_0b = i + 1;
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        return;
    }
    if (!abProjShadow)
    {
        if (abUpdateList == 1)
            m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x93, *pOut, 1, apSunlight, 0, 0, 0);
        else
            ++*asCount;
    }
    else
    {
        if (abUpdateList == 1)
            m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x94, *pOut, 1, apSunlight, 0, 0, 0);
        else
            ++*asCount;
    }
    *pOut = false;
    if (*info->m_b4 != 0)
    {
        if (abUpdateList == 1)
            m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f1, false, 0, 0, 0, 0, 0);
        else
            ++*asCount;
    }
    if (flag)
    {
        void* cursor;
        IterObj* obj = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor);
        while (obj)
        {
            if (!obj)
                break;
            SelectColor& col = obj->m_f8->m_d4;
            if (!(col.r == g_kColorZero.r && col.g == g_kColorZero.g && col.b == g_kColorZero.b))
            {
                if (abUpdateList == 1)
                    m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1ef, *pOut, 1, (ShadowSceneLight*)obj, 0, 0, 0);
                else
                    ++*asCount;
            }
            obj = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
        }
    }
    for (unsigned char i = 0; i < n; ++i)
    {
        if (info->m_ac[i + 1] != 0)
        {
            if (!abProjShadow)
            {
                if (abUpdateList == 1)
                {
                    m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f2, *pOut, 1, apSunlight, 0, 0, 0);
                    ((PassSinkBdaf10*)m_3c)->m_04[((PassSinkBdaf10*)m_3c)->m_10 - 1]->m_0b = i + 1;
                }
                else
                {
                    ++*asCount;
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f3, *pOut, 1, apSunlight, 0, 0, 0);
                    ((PassSinkBdaf10*)m_3c)->m_04[((PassSinkBdaf10*)m_3c)->m_10 - 1]->m_0b = i + 1;
                }
                else
                {
                    ++*asCount;
                }
            }
        }
    }
    for (unsigned char i = 0; i < n; ++i)
    {
        if (info->m_ac[i + 1] == 0)
            continue;
        if (info->m_b4[i + 1] != 0)
        {
            if (abUpdateList == 1)
            {
                m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f4, *pOut, 0, 0, 0, 0, 0);
                ((PassSinkBdaf10*)m_3c)->m_04[((PassSinkBdaf10*)m_3c)->m_10 - 1]->m_0b = i + 1;
            }
            else
            {
                ++*asCount;
            }
        }
        if (flag)
        {
            void* cursor;
            IterObj* obj = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor);
            while (obj)
            {
                if (!obj)
                    break;
                SelectColor& col = obj->m_f8->m_d4;
                if (!(col.r == g_kColorZero.r && col.g == g_kColorZero.g && col.b == g_kColorZero.b))
                {
                    if (abUpdateList == 1)
                    {
                        m_3c->BSShaderProperty_RenderPassArray_Add(apGeom, 0x1f5, *pOut, 1, (ShadowSceneLight*)obj, 0, 0, 0);
                        ((PassSinkBdaf10*)m_3c)->m_04[((PassSinkBdaf10*)m_3c)->m_10 - 1]->m_0b = i + 1;
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
                obj = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
            }
        }
    }
}

struct BDBF60_Shader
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
    BSShaderProperty::ShaderPassList* pPasses;
    int __thiscall BSShaderProperty_AddPass_2X_EnvMap(NiGeometry* geom, ShadowSceneLight* light, ShadowSceneLight* alternateLight,
                                unsigned short* count, unsigned char type, bool* enabled, bool sharedPass,
                                bool useAlternatePass, bool useSpecialPass);
};
// If type is 1, adds a pass to pPasses for geom, with the pass id and light chosen by the flags; otherwise increments *count.
// @fnv 0x00bdbf60
// src: COMMUNITY 0x00bdbf60
// pdb: BSShaderPPLightingProperty::AddEnvmapPass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, low
// pdb params: apGeom, apSunLight, apPtLight, asCount, abUpdateList, abFirst, abSkinned, abEyeReflect, abWindowReflect
// pdb locals: ppass, usnewPassEnum
int __thiscall BDBF60_Shader::BSShaderProperty_AddPass_2X_EnvMap(NiGeometry* geom, ShadowSceneLight* light, ShadowSceneLight* alternateLight,
                                           unsigned short* count, unsigned char type, bool* enabled, bool sharedPass,
                                           bool useAlternatePass, bool useSpecialPass)
{
    if (!sharedPass)
    {
        if (type == 1)
        {
            unsigned short pass;
            if (useAlternatePass)
                pass = 0x24B;
            else if (!useSpecialPass)
                pass = 0x248;
            else
            {
                pPasses->Add(geom, 0x24A, *enabled, 0, 0, 0, 0, 0);
                return 0;
            }
            if (alternateLight)
            {
                pPasses->Add(geom, pass, *enabled, 1, alternateLight, 0, 0, 0);
            }
            else
            {
                pPasses->Add(geom, pass, *enabled, 1, light, 0, 0, 0);
            }
            return 0;
        }
    }
    else if (type == 1)
    {
        if (alternateLight)
        {
            pPasses->Add(geom, 0x249, *enabled, 1, alternateLight, 0, 0, 0);
            return 0;
        }
        pPasses->Add(geom, 0x249, *enabled, 1, light, 0, 0, 0);
        return 0;
    }
    ++*count;
    return 0;
}

struct ShadowSceneLight;
struct ShaderPassOwner
{
    unsigned int unk00;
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
    BSShaderProperty::ShaderPassList* pPasses;
    typedef BSShaderProperty::ShaderPassList RPA;
    int __thiscall BSShaderPPLightingProperty_AddAmbDiff3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apSunlight, ShadowSceneLight* apPtLight, ShadowSceneLight* apPtLight2,
                                 unsigned short* asCount, bool abUpdateList, bool* abFirst, bool abSkinned, bool abGlowMap, bool abFacegenBlend, bool abMultitexture,
                                 bool abProjShadow, bool abParallax, bool abTreeBranch);
};
extern "C" void _ReadWriteBarrier();
// Picks a pass id (233-250) from the b8-b14 flags and adds it to pPasses with the lights when flag is true, else increments *count; always clears *out.
// @fnv 0x00bdc530
// src: XBOX_DEBUG_PDB 0x00bdc530
// pdb: BSShaderPPLightingProperty::AddAmbDiff3Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | debug, call graph, high
// pdb params: apGeom, apSunlight, apPtLight, apPtLight2, asCount, abUpdateList, abFirst, abSkinned, abGlowMap, abFacegenBlend, abMultitexture, abProjShadow, abParallax, abTreeBranch
// pdb locals: ppass
int __thiscall ShaderPassOwner::BSShaderPPLightingProperty_AddAmbDiff3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apSunlight,
                                              ShadowSceneLight* apPtLight, ShadowSceneLight* apPtLight2,
                                              unsigned short* asCount, bool abUpdateList, bool* abFirst, bool abSkinned, bool abGlowMap, bool abFacegenBlend,
                                              bool abMultitexture, bool abProjShadow, bool abParallax, bool abTreeBranch)
{
    if (!abSkinned)
    {
        if (!abGlowMap)
        {
            if (!abFacegenBlend)
            {
                if (!abParallax)
                {
                    if (!abProjShadow)
                    {
                        if (!abTreeBranch)
                        {
                            if (abUpdateList == true)
                            {
                                pPasses->Add(apGeom, 233, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                            }
                            else
                                ++*asCount;
                        }
                        else
                        {
                            if (abUpdateList == true)
                            {
                                pPasses->Add(apGeom, 241, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                            }
                            else
                                ++*asCount;
                        }
                    }
                    else
                    {
                        if (!abTreeBranch)
                        {
                            if (abUpdateList == true)
                            {
                                pPasses->Add(apGeom, 242, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                            }
                            else
                                ++*asCount;
                        }
                        else
                        {
                            if (abUpdateList == true)
                            {
                                pPasses->Add(apGeom, 250, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                            }
                            else
                                ++*asCount;
                        }
                    }
                }
                else
                {
                    if (!abProjShadow)
                    {
                        if (abUpdateList == true)
                        {
                            pPasses->Add(apGeom, 235, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                        }
                        else
                            ++*asCount;
                    }
                    else
                    {
                        if (abUpdateList == true)
                        {
                            pPasses->Add(apGeom, 244, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                        }
                        else
                            ++*asCount;
                    }
                }
            }
            else
            {
                if (!abProjShadow)
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 237, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 246, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
            }
        }
        else
        {
            if (abFacegenBlend)
                goto done;
            if (!abParallax)
            {
                if (!abProjShadow)
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 234, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 243, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
            }
            else
            {
                if (!abProjShadow)
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 236, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 245, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
            }
        }
    }
    else
    {
        if (!abGlowMap)
        {
            if (!abFacegenBlend)
            {
                if (abParallax)
                    goto done;
                if (!abProjShadow)
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 238, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 247, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
            }
            else
            {
                if (!abProjShadow)
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 240, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
                else
                {
                    if (abUpdateList == true)
                    {
                        pPasses->Add(apGeom, 249, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                    }
                    else
                        ++*asCount;
                }
            }
        }
        else
        {
            if (abFacegenBlend)
                goto done;
            if (abParallax)
                goto done;
            if (!abProjShadow)
            {
                if (abUpdateList == true)
                {
                    pPasses->Add(apGeom, 239, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                }
                else
                    ++*asCount;
            }
            else
            {
                if (abUpdateList == true)
                {
                    pPasses->Add(apGeom, 248, true, 3, apSunlight, apPtLight, apPtLight2, 0);
                }
                else
                    ++*asCount;
            }
        }
    }
done:
    *abFirst = false;
    return 0;
}

// ExtendBolt: thiscall, /MT /O2 /GS /EHsc /Gy, 2 float stack args, returns void
extern const double _gModifierZero_01012060;
float __cdecl CeilDouble(double x);
int __cdecl Stamp_00ec62c0();

class ExtendBolt_Class
{
  public:
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    float m_070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    float m_084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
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
    int m_140;
    float m_144;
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
    float m_180;
    int unk184;
    int m_188;
    void BoltShaderProperty_ExtendSegments(int aiNewSegments);
    void BoltShaderProperty_ExtendBolt(float afTimeDelta, float afDesiredBoltDistance);
};

// Adds a1 to m_070, advances m_084 toward a2 in whole m_144 steps, adds the step count to m_188 and stores a clamped remainder in m_180.
// @fnv 0x00bc2660
// src: XBOX_RETAIL_PDB 0x00bc2660
// pdb: BoltShaderProperty::ExtendBolt | BoltShaderProperty.obj | retail, upstream name already matches, high
// pdb params: afTimeDelta, afDesiredBoltDistance
// pdb locals: fnewSegments, fMove
void ExtendBolt_Class::BoltShaderProperty_ExtendBolt(float afTimeDelta, float afDesiredBoltDistance)
{
    m_070 = m_070 + afTimeDelta;
    float t1 = afDesiredBoltDistance - m_084;
    float x = t1 / m_144;
    volatile float t3v = CeilDouble(x);
    float t3 = t3v;
    m_084 = t3 * m_144 + m_084;
    int n = (int)t3;
    BoltShaderProperty_ExtendSegments(n);
    float t4 = m_084;
    float t5 = (float)m_140 * m_144;
    float t6 = (t4 < t5) ? t4 : t5;
    float t7 = m_084 - t6;
    float t8 = (t7 < _gModifierZero_01012060) ? 0.0f : t7;
    m_188 += n;
    m_180 = t8;
}

struct FloatTarget3080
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
    float m_fValue40;
    int m_iCount44;
};
struct FloatController3080 : ShaderRefractionController
{
    void BSMaterialEmittanceMultController_Update(NiUpdateData& UpdateData);
};
// @fnv 0x00bc3080
// src: XBOX_RETAIL_PDB 0x00bc3080
// pdb: BSMaterialEmittanceMultController::Update | BSMaterialEmittanceMultController.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: fValue
void FloatController3080::BSMaterialEmittanceMultController_Update(NiUpdateData& UpdateData)
{
    if (GetManagerControlled())
    {
        m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (AdvanceController(UpdateData.fTime) &&
             (!m_spInterpolator.m_pObject || !m_spInterpolator.m_pObject->AlwaysUpdate()))
    {
        return;
    }

    if (m_spInterpolator.m_pObject)
    {
        float fValue;
        if (m_spInterpolator.m_pObject->UpdateFloat(m_fScaledTime, m_pkTarget, fValue))
        {
            FloatTarget3080* pkTarget = (FloatTarget3080*)m_pkTarget;
            pkTarget->m_fValue40 = fValue;
            pkTarget->m_iCount44++;
        }
    }
}

struct IntTargetBC3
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
};
struct IntControllerBC3 : ShaderRefractionController
{
    void BSRefractionFirePeriodController_Update(NiUpdateData& UpdateData);
};
// Advances controller time unless manager-controlled, evaluates the interpolator, and stores its value rounded half away from zero in the target's unkE4.
// @fnv 0x00bc3290
// src: XBOX_RETAIL_PDB 0x00bc3290
// pdb: BSRefractionFirePeriodController::Update | BSRefractionFirePeriodController.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: fValue
void IntControllerBC3::BSRefractionFirePeriodController_Update(NiUpdateData& UpdateData)
{
    if (GetManagerControlled())
    {
        m_fScaledTime = NiInterpController_INVALID_TIME;
    }
    else if (AdvanceController(UpdateData.fTime) &&
             (!m_spInterpolator.m_pObject || !m_spInterpolator.m_pObject->AlwaysUpdate()))
    {
        return;
    }

    if (m_spInterpolator.m_pObject)
    {
        float fValue;
        if (m_spInterpolator.m_pObject->UpdateFloat(m_fScaledTime, m_pkTarget, fValue))
        {
            float fHalf = (fValue > 0.0f) ? 0.5f : -0.5f;
            fValue = fValue + fHalf;
            ((IntTargetBC3*)m_pkTarget)->unkE4 = (int)fValue;
        }
    }
}

namespace OnTextureEvent_Class {

class Source
{
  public:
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
    virtual void* GetTexture();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual int GetFlags();
};

struct Event
{
    int unk000;
    int unk004;
    int unk008;
    Source* m_pkSource;
};

struct Target
{
    int unk000;
    int unk004;
    void* m_pvTexture;

    void ApplyPairToState(int iFlags);
    void SetupPassOpt_ApplyAttMap(int iArg);
};

struct TargetHolder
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
    Target** m_ppkTarget;
};

extern TargetHolder* g_pCurrentShaderObject_0126f74c;

// If the event's source has a texture, stores it in the target at *g_pCurrentShaderObject_0126f74c->m_ppkTarget, calls ApplyPairToState with the source flags, then SetupPassOpt_ApplyAttMap(0).
// @fnv 0x00bc8d40
// pdb: BSShaderNoLighting::Initialize | BSShaderNoLighting.obj | debug, object-file run extension, low
// pdb locals: retval
void __stdcall OnTextureEvent(Event* pkEvent)
{
    Target* pkTarget = *g_pCurrentShaderObject_0126f74c->m_ppkTarget;
    if (pkTarget)
    {
        Source* pkSource = pkEvent->m_pkSource;
        void* pvTexture = pkSource->GetTexture();
        if (pvTexture)
        {
            pkTarget->m_pvTexture = pvTexture;
            pkTarget->ApplyPairToState(pkSource->GetFlags());
            pkTarget->SetupPassOpt_ApplyAttMap(0);
        }
    }
}

}

struct ShadowLightShader_Foo
{
    void SetEntryField(int);
    void ShadowLightShader_SetProjectedShadowMaskMap(int);
    void SetPassValues(unsigned int);
    void ParallaxShader_SetupStaticTextures(unsigned int);
};
// Switches on value: some set SetEntryField/SetProjectedShadowMaskMap to 4/5, 5/6 or 6/7, a listed set does nothing, and the rest call SetPassValues(value).
// @fnv 0x00bcc590
// src: COMMUNITY 0x00bcc590
void ShadowLightShader_Foo::ParallaxShader_SetupStaticTextures(unsigned int value)
{
    switch (value)
    {
    case 0x99:
    case 0x9a:
    case 0xaf:
    case 0xb0:
    case 0xda:
    case 0xec:
    case 0x101:
    case 0x103:
    case 0x119:
    case 0x11a:
    case 0x134:
    case 0x140:
    case 0x153:
    case 0x15c:
    case 0x168:
    case 0x16e:
    case 0x174:
        break;
    case 0x162:
        SetEntryField(4);
        ShadowLightShader_SetProjectedShadowMaskMap(5);
        break;
    case 0xe2:
    case 0xe3:
    case 0xf4:
    case 0xf5:
        SetEntryField(5);
        ShadowLightShader_SetProjectedShadowMaskMap(6);
        break;
    case 0xa4:
    case 0xa5:
    case 0xba:
    case 0xbb:
    case 0x10e:
    case 0x10f:
    case 0x124:
    case 0x125:
        SetEntryField(6);
        ShadowLightShader_SetProjectedShadowMaskMap(7);
        break;
    default:
        SetPassValues(value);
        break;
    }
}

struct ManagerBase
{
    void ShadowLightShader_RecreateRendererData();
};

namespace ResetAllPasses_Class {

class PassA
{
  public:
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
    virtual void Reset();
};

class PassB
{
  public:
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
    virtual void Reset();
};

struct Manager : ManagerBase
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
    PassA* m_apPassA[20];
    PassB* m_apPassB[33];

    void ResetAllPasses();
};

// Calls Reset on each non-null PassA and PassB in m_apPassA and m_apPassB, then calls RecreateRendererData.
// @fnv 0x00bcc6f0
void Manager::ResetAllPasses()
{
    for (int i = 0; i < 20; i++)
    {
        PassA* pkPass = m_apPassA[i];
        if (pkPass)
            pkPass->Reset();
    }
    for (int i = 0; i < 33; i++)
    {
        PassB* pkPass = m_apPassB[i];
        if (pkPass)
            pkPass->Reset();
    }
    ShadowLightShader_RecreateRendererData();
}

}

class PassObject_ce40
{
  public:
    virtual void v00();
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

template <class T> class PassPointer_ce40
{
  public:
    T* m_pObject;
    PassPointer_ce40<T>& operator=(T* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};

// 0x00b55560 returns a shader; slot 60 is BSShader::SetRenderPass.
BSShader* __cdecl GetTechniqueShader(int);

extern int g_iCurrentPass_ce40;
extern int g_aiPassIndex_ce40[33];

class TechniqueShader_ce40
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    PassPointer_ce40<PassObject_ce40> m_pkTechniquePass;
    unsigned int unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int unk60, unk64, unk68;
    PassObject_ce40* m_pkDefaultPass;

    void SelectShaderProgram(unsigned int uiTechnique);
    void SetTechniquePass(unsigned int uiTechnique);
};

// @fnv 0x00bcce40
// pdb: ParallaxShader::InitPass | ParallaxShader.obj | retail, object-file run extension, low
// pdb params: auiCurrentPass
void TechniqueShader_ce40::SetTechniquePass(unsigned int uiTechnique)
{
    m_pkTechniquePass = m_pkDefaultPass;
    switch (uiTechnique)
    {
    case 0xd9:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[0];
        break;
    case 0xda:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[1];
        break;
    case 0xe2:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[2];
        break;
    case 0xe3:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[3];
        break;
    case 0xeb:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[4];
        break;
    case 0xec:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[5];
        break;
    case 0xf4:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[6];
        break;
    case 0xf5:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[7];
        break;
    case 0x99:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[17];
        break;
    case 0x9a:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[18];
        break;
    case 0xa4:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[19];
        break;
    case 0xa5:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[20];
        break;
    case 0xaf:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[21];
        break;
    case 0xb0:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[22];
        break;
    case 0xba:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[23];
        break;
    case 0xbb:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[24];
        break;
    case 1:
    case 2:
        SelectShaderProgram(uiTechnique);
        GetTechniqueShader(1)->SetRenderPass(uiTechnique);
        m_pkTechniquePass = m_pkDefaultPass;
        break;
    case 0x101:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[8];
        break;
    case 0x102:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[9];
        break;
    case 0x103:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[10];
        break;
    case 0x10e:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[11];
        break;
    case 0x10f:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[12];
        break;
    case 0x119:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[13];
        break;
    case 0x11a:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[14];
        break;
    case 0x124:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[15];
        break;
    case 0x125:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[16];
        break;
    case 0x134:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[25];
        break;
    case 0x140:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[26];
        break;
    case 0x153:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[27];
        break;
    case 0x15c:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[28];
        break;
    case 0x162:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[29];
        break;
    case 0x168:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[30];
        break;
    case 0x16e:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[31];
        break;
    case 0x174:
        g_iCurrentPass_ce40 = g_aiPassIndex_ce40[32];
        break;
    default:
        SelectShaderProgram(uiTechnique);
        GetTechniqueShader(1)->SetRenderPass(uiTechnique);
        break;
    }
}

struct ShadowLightShader_ShaderPassSetup
{
    void SetVertexShaderSlot(int iSlot);
    void SetPixelShaderSlot(int auiStage);
    void SetupDefaultPass(unsigned int uiPass);
    void SkinShader_SetupStaticTextures(unsigned int uiPass);
};

// Sets vertex/pixel shader slots (5,6 or 6,7) for some pass ids, does nothing for other listed ids, and calls SetupDefaultPass for the rest.
// @fnv 0x00bce800
// src: COMMUNITY 0x00bce800
// pdb: SkinShader::Initialize | SkinShader.obj | debug, object-file run extension, low
// pdb locals: i
void ShadowLightShader_ShaderPassSetup::SkinShader_SetupStaticTextures(unsigned int uiPass)
{
    switch (uiPass)
    {
    case 0xc5:
    case 0xc8:
    case 0xcc:
    case 0xcf:
    case 0xd3:
    case 0xd6:
    case 0xdb:
    case 0xde:
    case 0xed:
    case 0xf0:
    case 0x100:
    case 0x107:
    case 0x118:
    case 0x11e:
    case 0x133:
    case 0x136:
    case 0x13f:
    case 0x142:
        break;
    case 0xe4:
    case 0xe7:
    case 0xf6:
    case 0xf9:
        SetVertexShaderSlot(5);
        SetPixelShaderSlot(6);
        break;
    case 0x10d:
    case 0x113:
    case 0x123:
    case 0x129:
        SetVertexShaderSlot(6);
        SetPixelShaderSlot(7);
        break;
    default:
        SetupDefaultPass(uiPass);
        break;
    }
}

class PassObject_fd20
{
  public:
    virtual void v00();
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

template <class T> class PassPointer_fd20
{
  public:
    T* m_pObject;
    PassPointer_fd20<T>& operator=(T* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
    PassPointer_fd20<T>& operator=(const PassPointer_fd20<T>& kOther)
    {
        if (m_pObject != kOther.m_pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = kOther.m_pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};


class Program_fd20
{
  public:
    virtual void v00();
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

extern int g_iCurrentPass_fd20;
extern int g_aiPassIndex_fd20[26];

class TechniqueShader_fd20
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    PassPointer_fd20<PassObject_fd20> m_pkTechniquePass;
    unsigned int unk2c;
    PassPointer_fd20<Program_fd20> m_spVertexProgram;
    PassPointer_fd20<Program_fd20> m_spPixelProgram;
    unsigned int unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68;
    PassObject_fd20* m_pkPass6c;
    PassObject_fd20* m_pkPass70;
    unsigned int unk74, unk78;
    PassPointer_fd20<Program_fd20> m_spVertexProgram250;
    PassPointer_fd20<Program_fd20> m_spPixelProgram250;
    PassPointer_fd20<Program_fd20> m_spVertexProgramDefault;
    PassPointer_fd20<Program_fd20> m_spPixelProgramDefault;

    void SelectShaderProgram(unsigned int uiTechnique);
    void SkinShader_InitPass(unsigned int auiCurrentPass);
};

// Per technique id sets the current pass and technique pass, or selects a shader and renderer technique, then picks the 0x250 or default vertex/pixel programs.
// @fnv 0x00bcfd20
// src: XBOX_RETAIL_PDB 0x00bcfd20
// pdb: SkinShader::InitPass | SkinShader.obj | retail, upstream name already matches, high
// pdb params: auiCurrentPass
void TechniqueShader_fd20::SkinShader_InitPass(unsigned int auiCurrentPass)
{
    switch (auiCurrentPass)
    {
    case 0xdb:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[0];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xde:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[1];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xe4:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[2];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xe7:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[3];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xed:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[4];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xf0:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[5];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xf6:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[6];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xf9:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[7];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xc5:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[20];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xc8:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[21];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xcc:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[22];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xcf:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[23];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0xd3:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[24];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0xd6:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[25];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 1:
    case 2:
        SelectShaderProgram(auiCurrentPass);
        GetTechniqueShader(1)->SetRenderPass(auiCurrentPass);
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 3:
        SelectShaderProgram(auiCurrentPass);
        GetTechniqueShader(1)->SetRenderPass(auiCurrentPass);
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x100:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[8];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x107:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[9];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x10d:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[10];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x113:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[11];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x118:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[12];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x11e:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[13];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x123:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[14];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x129:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[15];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x133:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[16];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x136:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[17];
        m_pkTechniquePass = m_pkPass70;
        break;
    case 0x13f:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[18];
        m_pkTechniquePass = m_pkPass6c;
        break;
    case 0x142:
        g_iCurrentPass_fd20 = g_aiPassIndex_fd20[19];
        m_pkTechniquePass = m_pkPass70;
        break;
    default:
        SelectShaderProgram(auiCurrentPass);
        GetTechniqueShader(1)->SetRenderPass(auiCurrentPass);
        break;
    }
    if (auiCurrentPass == 0x250 || auiCurrentPass == 0x251)
    {
        m_spVertexProgram = m_spVertexProgram250;
        m_spPixelProgram = m_spPixelProgram250;
    }
    else
    {
        m_spVertexProgram = m_spVertexProgramDefault;
        m_spPixelProgram = m_spPixelProgramDefault;
    }
}

extern unsigned int g_iSh651Pass;
struct RenderArgument625
{
    int unk00;
    int unk04;
    int unk08;
    void* unk0c;
};
struct RenderShader625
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    void ShadowLightShader_SetDiffuseMap(void*, unsigned int, unsigned int);
    void ShadowLightShader_SetNormalMap(void*, unsigned int, unsigned int);
    void ShadowLightShader_SetGlowMap(void*, unsigned int, unsigned int, unsigned int);
    void ShadowLightShader_SetupGeometryTextures(RenderArgument625*);
    void SetShaderPasses(RenderArgument625*);
};
// @fnv 0x00bd02e0
// pdb: SkinShader::SetupGeometryTextures | SkinShader.obj | retail, object-file run extension, low
// pdb note: debug build links it to SkinShader::SetupPassTextures
// pdb params: apState
// pdb locals: auiCurrentPass, pprop
void RenderShader625::SetShaderPasses(RenderArgument625* arg)
{
    void* pass = arg->unk0c;
    switch (g_iSh651Pass)
    {
    case 219:
    case 222:
    case 228:
    case 231:
    case 237:
    case 240:
    case 246:
    case 249:
        ShadowLightShader_SetDiffuseMap(pass, 0, 0);
        ShadowLightShader_SetNormalMap(pass, 1, 0);
        ShadowLightShader_SetGlowMap(pass, 3, 0, 1);
        break;
    case 197:
    case 200:
    case 204:
    case 207:
    case 211:
    case 214:
    case 256:
    case 263:
    case 269:
    case 275:
    case 280:
    case 286:
    case 291:
    case 297:
        ShadowLightShader_SetDiffuseMap(pass, 0, 0);
        ShadowLightShader_SetNormalMap(pass, 1, 0);
        ShadowLightShader_SetDiffuseMap(pass, 2, 1);
        ShadowLightShader_SetNormalMap(pass, 3, 1);
        ShadowLightShader_SetGlowMap(pass, 4, 0, 1);
        break;
    case 307:
    case 310:
    case 319:
    case 322:
        ShadowLightShader_SetNormalMap(pass, 0, 0);
        ShadowLightShader_SetGlowMap(pass, 4, 0, 1);
        break;
    default:
        ShadowLightShader_SetupGeometryTextures(arg);
        return;
    }
    v66();
}

extern NiCamera* g_pShaderManagerCamera;
extern float g_fShaderRangeDivisor;
extern "C" NiPoint3 g_kSavedCameraPosition;
extern "C" float g_fFrameDeltaTime;
extern "C" float g_fBlurBase;
struct ShaderPair66
{
    void* field00;
    void* field04;
    SetShaderConstantVector4_Callee* first;
    SetShaderConstantVector4_Callee* second;
};
struct Shader66
{
    unsigned int field00, field04, field08, field0c, field10, field14, field18;
    ShaderPair66* shaders;
    unsigned int field20, field24, field28, field2c, field30, field34, field38;
    unsigned int field3c, field40, field44, field48, field4c, field50, field54;
    unsigned int field58, field5c, field60, field64;
    float center, radius, parameter;
    int mode;
    float distance;
    bool UpdateShaderParameters(int unused);
};

// Calls Run(0-2) on both shader entries from fields of g_pShaderManagerCamera and mode, Run(3) on the second if g_fFrameDeltaTime > 0, and sets g_fBlurBase to 3.0f.
// @fnv 0x00bd66c0
// pdb: UpdateTexturesRecursive | Main.obj | retail, object-file run extension, low
// pdb params: apObj
// pdb locals: pnode, pgeom, inumChildren, i, pchild, pstate, pprop, iflag, ptex, geomBound
bool Shader66::UpdateShaderParameters(int unused)
{
    float nearClip = g_pShaderManagerCamera->m_kViewFrustum.m_fNearPlane;
    float farClip = g_pShaderManagerCamera->m_kViewFrustum.m_fFarPlane;
    float range = farClip - nearClip;
    float product = nearClip * farClip;
    float firstFlag = (mode == 1 || mode == 0) ? 1.0f : 0.0f;
    float secondFlag = (mode == 2 || mode == 0) ? 1.0f : 0.0f;
    SetShaderConstantVector4_Callee* shader = shaders->first;
    float low = center - radius;
    float high = radius + center;
    shader->Run(0, low, high, center, g_fShaderRangeDivisor);
    shader->Run(1, parameter, firstFlag, secondFlag, 0.0f);
    shader->Run(2, -100000000.0f, nearClip, range, product);
    shader = shaders->second;
    shader->Run(0, low, high, center, g_fShaderRangeDivisor);
    shader->Run(1, parameter, firstFlag, secondFlag, 0.0f);
    shader->Run(2, -100000000.0f, nearClip, range, product);
    NiPoint3 kUp;
    kUp.x = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[0][1];
    kUp.y = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[1][1];
    kUp.z = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[2][1];
    NiPoint3 kRight;
    kRight.x = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[0][2];
    kRight.y = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[1][2];
    kRight.z = g_pShaderManagerCamera->m_kWorld.m_Rotate.m_pEntry[2][2];
    NiPoint3 kPos = *(const NiPoint3*)&g_kSavedCameraPosition;
    float scale = g_fFrameDeltaTime;
    if (scale > 0.0f)
    {
        const float& ratio = distance / (30.0 * scale);
        shader->Run(3, kRight * kPos, -kUp * kPos, ratio, 0.0f);
    }
    g_fBlurBase = 3.0f;
    return true;
}

struct BSCubeMapCamera_Frustum
{
    float l;
    float r;
    float t;
    float b;
    float n;
    float f;
    bool ortho;
};
struct BSCubeMapCamera_Port
{
    float l;
    float r;
    float t;
    float b;
};
// The camera path initializes time and the five update flags, leaving trailing padding untouched.
inline NiUpdateData::NiUpdateData(float time)
    : fTime(time), pad1(0), pad2(0), pad3(0), pad4(0), pad5(0)
{}
// NiDX9Renderer::vf99 is the camera setter; retain its six-argument ABI until the shared declaration is typed.
static __forceinline void SetRendererCamera(NiDX9Renderer* renderer, const NiPoint3& pos,
    const NiPoint3& dir, const NiPoint3& up, const NiPoint3& right,
    const BSCubeMapCamera_Frustum& frustum, const BSCubeMapCamera_Port& port)
{
    typedef void (__thiscall* CameraSetter)(NiDX9Renderer*, const NiPoint3&, const NiPoint3&,
        const NiPoint3&, const NiPoint3&, const BSCubeMapCamera_Frustum&, const BSCubeMapCamera_Port&);
    ((CameraSetter)(*(void***)renderer)[99])(renderer, pos, dir, up, right, frustum, port);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct NiCullingProcess_Culler
{
    int unk00;
    int unk04;
    int unk08;
    void* m_pkAccumulationCamera;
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
    NiCullingProcess_Culler(void* vis);
    ~NiCullingProcess_Culler();
    void SetFrustum(const BSCubeMapCamera_Frustum* kFrustum);
};
struct ShadowSceneLight_Scene
{
    void Cull(NiCullingProcess_Culler* c);
};
struct BSCubeMapCamera_Cam : NiCamera
{
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    BSShaderAccumulator* m_p13c;
    void BSCubeMapCamera_RenderGeomForLight(ShadowSceneLight_Scene* apLight);
};

// Sets the renderer camera, runs the accumulation camera Begin/End, and culls the scene with a frustum culler.
// @fnv 0x00bd7620
// src: XBOX_RETAIL_PDB 0x00bd7620
// pdb: BSCubeMapCamera::RenderGeomForLight | BSCubeMapCamera.obj | retail, call graph, high
// pdb params: apLight
// pdb locals: UpdateData, prenderer, kcullingProc
void BSCubeMapCamera_Cam::BSCubeMapCamera_RenderGeomForLight(ShadowSceneLight_Scene* apLight)
{
    if (!apLight)
        return;
    NiPoint3 kRight;
    kRight.x = m_kWorld.m_Rotate.m_pEntry[0][2];
    NiDX9Renderer* r = (NiDX9Renderer*)g_pkRenderer_011f9508;
    int mode = r->m_eFrameState;
    kRight.y = m_kWorld.m_Rotate.m_pEntry[1][2];
    kRight.z = m_kWorld.m_Rotate.m_pEntry[2][2];
    NiPoint3 kUp;
    kUp.x = m_kWorld.m_Rotate.m_pEntry[0][1]; kUp.y = m_kWorld.m_Rotate.m_pEntry[1][1]; kUp.z = m_kWorld.m_Rotate.m_pEntry[2][1];
    NiPoint3 kWorldPosition;
    kWorldPosition.x = m_kWorld.m_Rotate.m_pEntry[0][0]; kWorldPosition.y = m_kWorld.m_Rotate.m_pEntry[1][0]; kWorldPosition.z = m_kWorld.m_Rotate.m_pEntry[2][0];
    if ((mode == 1 || mode == 2) && r->m_bRenderTargetGroupActive == 1)
        SetRendererCamera(r, m_kWorld.m_Translate, kWorldPosition, kUp, kRight, *(const BSCubeMapCamera_Frustum*)&m_kViewFrustum, *(const BSCubeMapCamera_Port*)&m_kPort);
    m_p13c->StartAccumulating((NiCamera*)this);
    BSShaderAccumulator* acc = m_p13c;
    acc->bAccumulate = true;
    NiCullingProcess_Culler kCuller(0);
    NiUpdateData kData(0.0f);
    NiCamera::Update(kData);
    kCuller.m_pkAccumulationCamera = this;
    kCuller.SetFrustum(&*(const BSCubeMapCamera_Frustum*)&m_kViewFrustum);
    apLight->Cull(&kCuller);
    m_p13c->FinishAccumulating();
    if (m_p13c->m_uiRefCount < 2)
        ((NiRefObject*)m_p13c)->IncrementReferenceCount();
}

struct BSShaderProperty_AmbientDirAndPoint_Shader : Shader9840
{
    int BSShaderProperty_AmbientDirAndPoint(NiGeometry* pkGeometry, ShadowSceneLight* pkLight0, ShadowSceneLight* pkLight1,
                     unsigned short* puiPassCount, unsigned char ucType, bool* pbEnabled, bool bFirst, bool bSecond);
};

// If ucType is 1, adds a pass for the two lights (id chosen by bFirst and bSecond); otherwise increments *puiPassCount; then clears *pbEnabled.
// @fnv 0x00bd9770
// src: COMMUNITY 0x00bd9770
// pdb: BSShaderPPLightingProperty::AddAmbDiffDirAndPtPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, low
// pdb params: apGeom, apSunlight, apPtLight, asCount, abUpdateList, abFirst, abSkinned, abTreeBranch
// pdb locals: ppass
int BSShaderProperty_AmbientDirAndPoint_Shader::BSShaderProperty_AmbientDirAndPoint(NiGeometry* pkGeometry, ShadowSceneLight* pkLight0, ShadowSceneLight* pkLight1,
                                  unsigned short* puiPassCount, unsigned char ucType, bool* pbEnabled, bool bFirst,
                                  bool bSecond)
{
    if (!bFirst)
    {
        if (!bSecond)
        {
            if (ucType == 1)
            {
                passes->BSShaderProperty_RenderPassArray_Add(pkGeometry, 0x7c, true, 2, pkLight0, pkLight1, 0, 0);
            }
            else
            {
                ++*puiPassCount;
            }
        }
        else
        {
            if (ucType == 1)
            {
                passes->BSShaderProperty_RenderPassArray_Add(pkGeometry, 0x7e, true, 2, pkLight0, pkLight1, 0, 0);
            }
            else
            {
                ++*puiPassCount;
            }
        }
    }
    else
    {
        if (ucType == 1)
        {
            passes->BSShaderProperty_RenderPassArray_Add(pkGeometry, 0x7d, true, 2, pkLight0, pkLight1, 0, 0);
        }
        else
        {
            ++*puiPassCount;
        }
    }
    *pbEnabled = false;
    return 0;
}

struct AddZOnlyPass_1x_Shader : Shader9840
{
    int BSShaderPPLightingProperty_AddZOnlyPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst,
                     bool abSkinned, bool abAlphaTest);
};

// If ucType is 1 adds pass 3 (bFirst) or 1 or 2 (bSecond) via passes->BSShaderProperty_RenderPassArray_Add, else increments *puiPassCount; then clears *pbEnabled.
// @fnv 0x00bd9f00
// src: XBOX_RETAIL_PDB 0x00bd9f00
// pdb: BSShaderPPLightingProperty::AddZOnlyPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file gap fill, high
// pdb params: apGeom, asCount, abUpdateList, abFirst, abSkinned, abAlphaTest
// pdb locals: ppass
int AddZOnlyPass_1x_Shader::BSShaderPPLightingProperty_AddZOnlyPass_1x(NiGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList,
                                  bool* abFirst, bool abSkinned, bool abAlphaTest)
{
    if (abSkinned)
    {
        if (abUpdateList == 1)
        {
            passes->BSShaderProperty_RenderPassArray_Add(apGeom, 3, *abFirst, 0, 0, 0, 0, 0);
        }
        else
        {
            ++*asCount;
        }
    }
    else
    {
        if (abUpdateList == 1)
        {
            passes->BSShaderProperty_RenderPassArray_Add(apGeom, abAlphaTest ? 2 : 1, *abFirst, 0, 0, 0, 0, 0);
        }
        else
        {
            ++*asCount;
        }
    }
    *abFirst = false;
    return 0;
}

namespace fnv_BoltShader {
extern "C" double __cdecl CeilDouble(double);

struct Vec2A
{
    float x, y;
    Vec2A() : x(0.0f), y(0.0f)
    {}
    Vec2A(float _x, float _y) : x(_x), y(_y)
    {}
};


struct BoltAllocElem
{
    float x, y, z, w;
    static void* operator new[](unsigned int bytes)
    {
        return g_memoryManager_011f6238_2.Game_DoHeapAlloc(bytes);
    }
};

struct BoltShader_View : BSShader_Class
{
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
    Vec2A pt1;
    Vec2A pt2;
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
    PassPtr pass;
    float f16C;
    float f170;
    float f174;
    float f178;
    float f17C;
    float f180;
    float f184;
    float f188;
    RefPtr first;
    RefPtr second;

    BoltShader_View(CountedRef* source);
    virtual ~BoltShader_View();
};

// Initializes mode, flags, and source, copies g_defaultImageSpaceParam into f16C and f17C, and allocates a zeroed BoltAllocElem array sized from g_uiBoltDataRegisterCount.
// @fnv 0x00bc0c90
// src: XBOX_RETAIL_PDB 0x00bc0c90
// pdb: BoltShader::BoltShader | BoltShader.obj | retail, call graph, medium
// pdb params: apShaderDecl
// pdb locals: isegmentCount
BoltShader_View::BoltShader_View(CountedRef* apSource)
    : BSShader_Class(), pt1(), pt2(), pass(), f16C(0.0f), f170(0.0f), f174(0.0f), f178(0.0f), f17C(0.0f), f180(0.0f),
      f184(0.0f), f188(0.0f), first(), second()
{
    mode = 0xf;
    flag24 = 1;
    flags = 0x242;
    pass.clear();
    source.assign(apSource);
    first.clear();
    second.clear();

    matrix[0] = 0.0f;
    *(NiColorA*)&pt1 = NiColorA(0.0f, 0.0f, 0.0f, 0.0f);
    *(NiColorA*)&f16C = *(NiColorA*)&g_defaultImageSpaceParam;
    *(NiColorA*)&f17C = *(NiColorA*)&g_defaultImageSpaceParam;

    if (!g_uiBoltDataRegisterCount)
    {
        g_uiBoltDataRegisterCount = (_fnv_particle_shader_renderer_level_011f91c0 < 2 ? 0 : 0xa0) + 0x4b;
    }
    float fVal = (float)g_uiBoltDataRegisterCount * 0.25;
    unsigned int count = (unsigned int)(float)CeilDouble(fVal);
    count *= 4;
    BoltAllocElem* p = new BoltAllocElem[count];
    *(void**)&value = p;
    fnv_zlib_memset(p, 0, count * sizeof(BoltAllocElem));
    fnv_zlib_memset(&unk128, 0, 0x40);
    fnv_zlib_memset(&matrix[1], 0, 0xa0);
}
}  // namespace fnv_BoltShader

#include <string.h>
struct NLPt4
{
    float x, y, z, w;
    NLPt4()
    {}
    NLPt4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
    {}
};
struct Lighting30Packet4
{
    float x, y, z, w;
};
extern NLPt4 g_kNoLightingFogParams;
extern NLPt4 g_kNoLightingFogColor;
extern Lighting30Packet4 g_kDefaultColor_011a9bd0;
extern unsigned char g_ucCurrentSceneGraphIndex;
BSFogProperty* __cdecl BSShaderManager_GetFogProperty(int);
struct FogFlag
{
    int unk0;
    int unk4;
    bool enabled;
};
struct FogShader
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    FogFlag* fogRange;
    int unk174;
    FogFlag* fogColor;
    void SetFogMode(unsigned int mode);
};
// Enables fogRange and fogColor based on mode, then writes fog start, end, density, and color into g_kNoLightingFogParams and g_kNoLightingFogColor from the BSFogProperty.
// @fnv 0x00bc6de0
void FogShader::SetFogMode(unsigned int mode)
{
    if (mode >= 82 && mode <= 87)
        fogRange->enabled = true;
    else
        fogRange->enabled = false;
    if ((mode >= 74 && mode <= 81) || mode == 86 || mode == 87)
        fogColor->enabled = true;
    else
        fogColor->enabled = false;
    BSFogProperty* fog = BSShaderManager_GetFogProperty(g_ucCurrentSceneGraphIndex);
    if (fog)
    {
        float start = fog->nearDepth;
        float end = fog->fEndDistance;
        NiColor color = fog->color;
        float density = fog->density;
        if (end == 0.0f && start == 0.0f)
        {
            g_kNoLightingFogParams = NLPt4(500000.0f, 0.0f, density, 0.0f);
            memcpy(&g_kNoLightingFogColor, &g_kDefaultColor_011a9bd0, sizeof(g_kNoLightingFogColor));
        }
        else
        {
            g_kNoLightingFogParams = NLPt4(end, end - start, density, 0.0f);
            g_kNoLightingFogColor = NLPt4(color.r, color.g, color.b, 1.0f);
        }
    }
}

inline void BSShaderProperty::SetFlag(unsigned int aiFlag, bool abSetFlag)
{
    if (abSetFlag)
    {
        if (!(ulFlags[1] & aiFlag))
            *static_cast<volatile int*>(&iLastRenderPassState) = 0;
        ulFlags[1] |= aiFlag;
    }
    else
    {
        if (ulFlags[1] & aiFlag)
            *static_cast<volatile int*>(&iLastRenderPassState) = 0;
        ulFlags[1] &= ~aiFlag;
    }
}
struct Settings383
{
    unsigned int value0, value1, value2, value3, value4, value5, value6;
    bool flag400, flag800, flag1000;
    unsigned char unk1f;
};
struct Owner383
{
    unsigned int unk00, unk04, unk08;
    BSShaderProperty* property;
    unsigned int unk10, unk14, unk18;
    Settings383 settings;
    void TallGrassGroup_SetGrassParam(const Settings383* apGrassParam);
};
// Copies the Settings383 block from source into settings and mirrors its three flags onto property via SetFlag.
// @fnv 0x00bd86a0
// src: XBOX_RETAIL_PDB 0x00bd86a0
// pdb: TallGrassGroup::SetGrassParam | TallGrassGroup.obj | retail, object-file gap fill, high
// pdb params: apGrassParam
void Owner383::TallGrassGroup_SetGrassParam(const Settings383* apGrassParam)
{
    if (apGrassParam)
        memmove(&settings, apGrassParam, sizeof(settings));
    property->SetFlag(0x400, settings.flag400);
    property->SetFlag(0x800, settings.flag800);
    property->SetFlag(0x1000, settings.flag1000);
}

struct AddDiffusePt3Pass_2x_Class : BSShaderProperty_AddPass_Ambient_Shader
{
    int BSShaderPPLightingProperty_AddDiffusePt3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apPtLight1, ShadowSceneLight* apPtLight2, ShadowSceneLight* apPtLight3,
                     unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abFacegenBlend, bool abMultitexture, bool abParallax, bool abTreeBranch);
};

// If type is 1, adds a pass to pPasses for geom and the three lights (id chosen by flags a, b, d, e), else increments *count; then clears *out.
// @fnv 0x00bddbc0
// src: XBOX_RETAIL_PDB 0x00bddbc0
// pdb: BSShaderPPLightingProperty::AddDiffusePt3Pass_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, object-file run extension, high
// pdb params: apGeom, apPtLight1, apPtLight2, apPtLight3, asCount, abUpdateList, abFirst, abSkinned, abFacegenBlend, abMultitexture, abParallax, abTreeBranch
// pdb locals: ppass
int AddDiffusePt3Pass_2x_Class::BSShaderPPLightingProperty_AddDiffusePt3Pass_2x(NiGeometry* apGeom, ShadowSceneLight* apPtLight1, ShadowSceneLight* apPtLight2, ShadowSceneLight* apPtLight3,
                                     unsigned short* asCount, unsigned char abUpdateList, bool* abFirst, bool abSkinned, bool abFacegenBlend,
                                     bool abMultitexture, bool abParallax, bool abTreeBranch)
{
    if (!abSkinned)
    {
        if (!abFacegenBlend)
        {
            if (!abParallax)
            {
                if (!abTreeBranch)
                {
                    if (abUpdateList == 1)
                    {
                        pPasses->Add(apGeom, 0x13e, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
                else
                {
                    if (abUpdateList == 1)
                    {
                        pPasses->Add(apGeom, 0x143, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
                    }
                    else
                    {
                        ++*asCount;
                    }
                }
            }
            else
            {
                if (abUpdateList == 1)
                {
                    pPasses->Add(apGeom, 0x140, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                pPasses->Add(apGeom, 0x13f, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    else
    {
        if (!abFacegenBlend)
        {
            if (!abParallax)
            {
                if (abUpdateList == 1)
                {
                    pPasses->Add(apGeom, 0x141, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
                }
                else
                {
                    ++*asCount;
                }
            }
        }
        else
        {
            if (abUpdateList == 1)
            {
                pPasses->Add(apGeom, 0x142, *abFirst, 3, apPtLight1, apPtLight2, apPtLight3, 0);
            }
            else
            {
                ++*asCount;
            }
        }
    }
    *abFirst = false;
    return 0;
}

struct S3e40_Count
{
    unsigned short* ptr;
};
struct S3e40_Color
{
    float r, g, b;
    float ComputeWeightedSum();
};
struct S3e40_Vec
{
    float x, y, z;
    float ComputeWeightedSum();
    float Length_00457990();
};
__forceinline float S3e40_Len(const S3e40_Color& v)
{
    S3e40_Color t = v;
    return t.ComputeWeightedSum();
}
struct S3e40_Xform
{
    float px, py, pz, angle;
};
extern const S3e40_Xform g_defaultBound;
struct S3e40_State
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
    float posX, posY, posZ;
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    S3e40_Color dir;
};
struct S3e40_Light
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    S3e40_State* state;
};
union SharedWork
{
    S3e40_Xform bound;
    S3e40_Color color;
    S3e40_Light* first;
    SharedWork(const S3e40_Xform& v) : bound(v)
    {}
    SharedWork(const S3e40_Color& v) : color(v)
    {}
};
struct S3e40_Ref
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short status;
    unsigned char Mode() const
    {
        return (status >> 9) & 1;
    }
};
struct S3e40_Geom
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    S3e40_Xform* world;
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
    S3e40_Ref* fallback;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    void* shader;
    S3e40_Ref* NiAVObject_GetProperty(bool b);
};
struct S3e40_Root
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    S3e40_Light* currentLight;
};
struct S3e40_View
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    S3e40_Root* root;
};
struct S3e40_Passes
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int count;
    void BSShaderProperty_RenderPassArray_Add(S3e40_Geom*, unsigned short, bool, unsigned char, S3e40_Light*, S3e40_Light*, S3e40_Light*,
                      S3e40_Light*);
};
S3e40_View* __cdecl BSShaderManager_GetAccumulator();
float __cdecl PrjMax_00404010(float, float);
bool __cdecl BSShaderManager_GetShadows();
struct S3e40_Shader
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    unsigned int renderFlags;
    unsigned int lightFlags;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    unsigned int passState;
    S3e40_Passes* passes;
    S3e40_Light* pass7;
    S3e40_Light* pass8;
    S3e40_Light* pass9;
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int callback;
    void SetBit(unsigned int& bits, unsigned int mask, bool on)
    {
        if (((bits & mask) != 0) != on)
            passState = 0;
        if (on)
            bits |= mask;
        else
            bits &= ~mask;
    }
    void SetFlag(unsigned int mask, bool on)
    {
        SetBit(lightFlags, mask, on);
    }
    S3e40_Light* GetPasses(S3e40_Geom*, unsigned int, unsigned short*, int, S3e40_Light*, bool);
    void BSShaderPPLightingProperty_AddLocalMapPass_2x(S3e40_Geom*, bool, int);
    void BSShaderProperty_CheckCreateRenderPassArray(int);
    unsigned short BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    S3e40_Light* BSShaderLightingProperty_GetFirstActiveNonShadowLight(int*);
    S3e40_Light* BSShaderLightingProperty_GetNextActiveNonShadowLight(int*);
    void BSShaderProperty_SetFlag(unsigned int, bool);
    void BSShaderPPLightingProperty_AddDepthMapPass_2x(S3e40_Geom*, bool, bool, S3e40_Light*);
    void BSShaderPPLightingProperty_AddTextureEffectPass_1x(S3e40_Geom*, unsigned short*, bool, bool*, int);
    S3e40_Light* HairShaderProperty_GetRenderPasses(S3e40_Geom* apGeom, unsigned int aiEnabledPasses, S3e40_Count asCount, int auiRenderMode,
                              S3e40_Light* apAccumulator, bool abUpdateList);
};
__forceinline bool S3e40_Less(const float& a, const double& b)
{
    return a < b;
}
// @fnv 0x00bc3e40
// src: XBOX_RETAIL_PDB 0x00bc3e40
// pdb: HairShaderProperty::GetRenderPasses | HairShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: tempMemContext, idebugPasses, bRefraction, pscenenode, psunlight, plight, inumlights, plightlist, pnilight, kiter, dist, ptillum, dirillum, objbound, ptcol, dircol, balphatest, palphaprop, bskinned, pprop, bfirst
S3e40_Light* S3e40_Shader::HairShaderProperty_GetRenderPasses(S3e40_Geom* apGeom, unsigned int aiEnabledPasses, S3e40_Count asCount, int auiRenderMode,
                                        S3e40_Light* apAccumulator, bool abUpdateList)
{
    TlsGuard_t guard(0x28);
    if ((renderFlags & 0x8000) > 0u)
        goto delegated;
    if ((renderFlags & 0x10000) > 0u)
        goto delegated;
    goto regular;
delegated:
    return GetPasses(apGeom, aiEnabledPasses, asCount.ptr, auiRenderMode, apAccumulator, abUpdateList);
regular:

    unsigned int key = (auiRenderMode << 8) | aiEnabledPasses;
    if (auiRenderMode == 7)
        return pass7;
    if (auiRenderMode == 8)
        return pass8;
    if (auiRenderMode == 9)
    {
        BSShaderPPLightingProperty_AddLocalMapPass_2x(apGeom, apGeom->shader != 0, 0);
        return pass9;
    }

    if (passState != key || !abUpdateList)
    {
        if (abUpdateList == true)
        {
            BSShaderProperty_CheckCreateRenderPassArray(-1);
            passes->count = 0;
            passState = key;
        }
        else
        {
            *asCount.ptr = 0;
        }

        S3e40_Light* sceneLight = BSShaderManager_GetAccumulator()->root->currentLight;
        if (BSShaderLightingProperty_GetNumberofActiveNonShadowLights() == 0)
        {
            if (abUpdateList == true)
            {
                passes->BSShaderProperty_RenderPassArray_Add(apGeom, 0xc1, true, 1, sceneLight, 0, 0, 0);
                SetFlag(0x80, false);
                SetFlag(0x100, false);
                SetFlag(0x200, false);
            }
            else
            {
                ++*asCount.ptr;
            }
        }
        else
        {
            float dist;
            auiRenderMode = 0;
            S3e40_Light* __restrict primary = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&auiRenderMode);
            {
                S3e40_State* ss = sceneLight->state;
                dist = S3e40_Len(ss->dir);
            }
            float quality;
            S3e40_State* ps;
            {
                const S3e40_Xform* wp = apGeom->world;
                if (!wp)
                    wp = &g_defaultBound;
                SharedWork world(*wp);
                ps = primary->state;
                {
                    S3e40_Vec delta = {ps->posX - world.bound.px, ps->posY - world.bound.py, ps->posZ - world.bound.pz};
                    quality = PrjMax_00404010(0.0f, delta.Length_00457990() - world.bound.angle);
                }
            }
            {
                SharedWork work(ps->dir);
                S3e40_Light* secondLight;
                S3e40_Light* secondary;
                {

                    if ((double)dist > (float)((1.0 / quality * quality) * work.color.ComputeWeightedSum()))
                    {
                        work.first = sceneLight;
                        secondLight = 0;
                        secondary = 0;
                        SetFlag(0x80, false);
                        SetFlag(0x100, false);
                        SetFlag(0x200, false);
                        if (primary)
                        {
                            secondLight = primary;
                            SetFlag(0x100, true);
                        }
                        primary = BSShaderLightingProperty_GetNextActiveNonShadowLight(&auiRenderMode);
                        if (primary)
                        {
                            secondary = primary;
                            SetFlag(0x200, true);
                        }
                    }
                    else
                    {
                        work.first = primary;
                        SetFlag(0x80, true);
                        if (dist > 0.0f)
                        {
                            primary = BSShaderLightingProperty_GetNextActiveNonShadowLight(&auiRenderMode);
                            if (primary)
                            {
                                secondLight = sceneLight;
                                secondary = primary;
                                SetFlag(0x100, true);
                                SetFlag(0x200, true);
                            }
                            else
                            {
                                secondLight = sceneLight;
                                secondary = 0;
                                SetFlag(0x100, true);
                                SetFlag(0x200, false);
                            }
                        }
                        else
                        {
                            primary = BSShaderLightingProperty_GetNextActiveNonShadowLight(&auiRenderMode);
                            if (primary)
                            {
                                secondLight = primary;
                                primary = BSShaderLightingProperty_GetNextActiveNonShadowLight(&auiRenderMode);
                                secondary = primary;
                                SetFlag(0x100, true);
                                BSShaderProperty_SetFlag(0x29, primary != 0);
                            }
                            else
                            {
                                secondLight = 0;
                                secondary = 0;
                                SetFlag(0x100, false);
                                SetFlag(0x200, false);
                            }
                        }
                    }
                }
                if (abUpdateList == true)
                    passes->BSShaderProperty_RenderPassArray_Add(apGeom, 0xc2, true, 3, work.first, secondLight, secondary, 0);
                else
                    ++*asCount.ptr;
            }
        }
        if (BSShaderManager_GetShadows() && abUpdateList)
        {
            S3e40_Ref* ref = apGeom->NiAVObject_GetProperty(false);
            if (!ref)
                ref = apGeom->fallback;
            bool marked = ref && (ref->Mode() != 0);
            BSShaderPPLightingProperty_AddDepthMapPass_2x(apGeom, apGeom->shader != 0, marked, apAccumulator);
        }
    }
    if (callback)
    {
        bool changed = true;
        BSShaderPPLightingProperty_AddTextureEffectPass_1x(apGeom, asCount.ptr, abUpdateList, &changed, 0);
    }
    return reinterpret_cast<S3e40_Light*>(passes);
}

extern "C" void _ReadWriteBarrier();
static __forceinline float Lower(float a, float b)
{
    return a < b ? a : b;
}
static __forceinline float Upper(float a, float b)
{
    return a > b ? a : b;
}
extern "C" double __cdecl sqrt(double);
inline float sqrtf(float value)
{
    return (float)sqrt((double)value);
}

inline LocalVec3::LocalVec3()
{}

inline LocalVec3::LocalVec3(float a, float b, float c) : x(a), y(b), z(c)
{}

inline LocalVec3 LocalVec3::operator-(const LocalVec3& b) const
{
    LocalVec3 r;
    r.x = x - b.x;
    r.y = y - b.y;
    r.z = z - b.z;
    return r;
}

inline LocalVec3 LocalVec3::operator*(double f) const
{
    LocalVec3 r;
    r.x = (float)(x * f);
    r.y = (float)(y * f);
    r.z = (float)(z * f);
    return r;
}

inline LocalVec3 LocalVec3::operator+(const LocalVec3& b) const
{
    LocalVec3 r;
    r.x = x + b.x;
    r.y = y + b.y;
    r.z = z + b.z;
    return r;
}

inline LocalVec3& LocalVec3::operator+=(const LocalVec3& b)
{
    x += b.x;
    y += b.y;
    z += b.z;
    return *this;
}

inline float LocalVec3::Length() const
{
    return sqrtf(x * x + y * y + z * z);
}

inline NiPoint3 NiPoint3::operator-(const NiPoint3& b) const
{
    return NiPoint3(x - b.x, y - b.y, z - b.z);
}

inline NiPoint3 NiPoint3::operator+(const NiPoint3& b) const
{
    return NiPoint3(x + b.x, y + b.y, z + b.z);
}

inline NiPoint3 NiPoint3::operator*(float a) const
{
    return NiPoint3(x * a, y * a, z * a);
}

inline float NiPoint3::Length() const
{
    double squaredX = x * x;
    double squaredY = y * y;
    double squaredZ = z * z;
    float squaredLength = (float)(squaredX + squaredY + squaredZ);
    return (float)sqrt(squaredLength);
}
// Temporaries call the non-const overload: same inline body.
inline float NiPoint3::Length()
{
    double squaredX = x * x;
    double squaredY = y * y;
    double squaredZ = z * z;
    float squaredLength = (float)(squaredX + squaredY + squaredZ);
    return (float)sqrt(squaredLength);
}


// pdb: structure Sphere, size 0x10, 2 members
struct Sphere
{
    float Center[3]; // src: XBOX_RETAIL_PDB +0x0 (old: center)
    float fRadius; // src: XBOX_RETAIL_PDB +0xc (old: radius)
    Sphere()
    {}
    void Set(const LocalVec3& point, float value)
    {
        memcpy(&Center, &point, sizeof(Center));
        fRadius = value;
    }
};
struct Vertex
{
    float x;
    float y;
    float z;
    float w;
};

extern NiRTTI TallGrassTriShape_ms_RTTI_012024c0;
extern NiRTTI TallGrassTriStrips_ms_RTTI_012024b8;
extern float kFloat_5e09;

struct SphereRenderer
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
    virtual void slot_0f4();
    virtual void slot_0f8();
    virtual void SetSphere(Sphere sphere);              // slot_0fc
    virtual void SetVertexCount(unsigned short count);  // slot_100
};
struct RendererCountTable
{
    void* slot_000;
    void* slot_004;
    void* slot_008;
    void* slot_00c;
    void* slot_010;
    void* slot_014;
    void* slot_018;
    void* slot_01c;
    void* slot_020;
    void* slot_024;
    void* slot_028;
    void* slot_02c;
    void* slot_030;
    void* slot_034;
    void* slot_038;
    void* slot_03c;
    void* slot_040;
    void* slot_044;
    void* slot_048;
    void* slot_04c;
    void* slot_050;
    void* slot_054;
    void* slot_058;
    void* slot_05c;
    void* slot_060;
    void* slot_064;
    void* slot_068;
    void* slot_06c;
    void* slot_070;
    void* slot_074;
    void* slot_078;
    void* slot_07c;
    void* slot_080;
    void* slot_084;
    void* slot_088;
    void* slot_08c;
    void* slot_090;
    void* slot_094;
    void* slot_098;
    void* slot_09c;
    void* slot_0a0;
    void* slot_0a4;
    void* slot_0a8;
    void* slot_0ac;
    void* slot_0b0;
    void* slot_0b4;
    void* slot_0b8;
    void* slot_0bc;
    void* slot_0c0;
    void* slot_0c4;
    void* slot_0c8;
    void* slot_0cc;
    void* slot_0d0;
    void* slot_0d4;
    void* slot_0d8;
    void* slot_0dc;
    void* slot_0e0;
    void* slot_0e4;
    void* slot_0e8;
    void* slot_0ec;
    void* slot_0f0;
    void* slot_0f4;
    void* slot_0f8;
    void* sphere;
    void(__thiscall* count)(SphereRenderer*, unsigned short);
};
struct RendererCountView
{
    RendererCountTable* vtable;
};
struct BoundsObject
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
    virtual void SetGridPosition(LocalVec3* center);  // slot_0b8
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    LocalVec3 SetCenterPosition;
};
struct SpatialObject
{
    int unk00;
    int unk04;
    int unk08;
    BoundsObject* m_pBounds;  // +0x0c
};
struct HierarchyObject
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
    SpatialObject* m_pSpatial;  // +0xac
};
struct RadiusDataObject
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
    float m_fRadiusAdjustment;  // +0x28
};
struct GeometryBounds
{
    NiObject* m_pPrimary;             // +0x00
    HierarchyObject* m_pHierarchy;    // +0x04
    RadiusDataObject* m_pRadiusData;  // +0x08
    int m_unk0c;
    unsigned short m_unk10;
    unsigned short m_uiItemCount;  // +0x12
    Vertex* m_pVertexData;         // +0x14
    unsigned int* m_pKeys;         // +0x18
    void TallGrassGroup_UpdateGroupBound();
};
struct SavedGeometry
{
    GeometryBounds* ptr;
};
// Computes the vertex bounding sphere and radius, then applies it to the primary or alternate SphereRenderer and updates the spatial bounds grid position.
// @fnv 0x00bd8750
// src: XBOX_RETAIL_PDB 0x00bd8750
// pdb: TallGrassGroup::UpdateGroupBound | TallGrassGroup.obj | retail, object-file gap fill, high
// pdb locals: max, pbound, fbig, min, i, radius, ptrishape, pshape, center, ptristrips
void GeometryBounds::TallGrassGroup_UpdateGroupBound()
{
    Sphere sphere;
    float f = kFloat_5e09;
    if (!m_uiItemCount)
        f = 0.0f;

    int count = m_uiItemCount;

    LocalVec3 min(f, f, f);
    LocalVec3 max(-f, -f, -f);

    for (int index = 0; index < m_uiItemCount; ++index)
    {
        min.x = Lower(min.x, m_pVertexData[index].x);
        max.x = Upper(max.x, m_pVertexData[index].x);
        min.y = Lower(min.y, m_pVertexData[index].y);
        max.y = Upper(max.y, m_pVertexData[index].y);
        min.z = Lower(min.z, m_pVertexData[index].z);
        max.z = Upper(max.z, m_pVertexData[index].z);
    }

    RadiusDataObject* radiusData = m_pRadiusData;
    if (radiusData != 0)
    {
        NiObject* primary = m_pPrimary;
        if (primary != 0)
        {
            LocalVec3 center = min + (max - min) * 0.5;
            sphere.Set(center, (max - center).Length() + radiusData->m_fRadiusAdjustment);

            SphereRenderer* renderer = IsKindOfType(primary, &TallGrassTriShape_ms_RTTI_012024c0) ? (SphereRenderer*)primary : 0;
            if (renderer)
            {
                renderer->SetSphere(sphere);
                RendererCountTable* table = reinterpret_cast<RendererCountView*>(renderer)->vtable;
                table->count(renderer, this->m_uiItemCount);
            }
            else
            {
                NiObject* fallback = this->m_pPrimary;
                SphereRenderer* alternate = fallback ? (SphereRenderer*)fallback->DynamicCast(&TallGrassTriStrips_ms_RTTI_012024b8) : 0;
                if (alternate)
                {
                    alternate->SetSphere(sphere);
                    RendererCountTable* table = reinterpret_cast<RendererCountView*>(alternate)->vtable;
                    table->count(alternate, this->m_uiItemCount);
                }
            }

            BoundsObject* bounds = this->m_pHierarchy->m_pSpatial->m_pBounds;
            bounds->SetGridPosition(&center);
            LocalVec3 extent = max - center;
            memcpy(&bounds->SetCenterPosition, &extent, sizeof(extent));
        }
    }
}

namespace fnv_DestroyBoltShader {
struct NiD3DPass_Pass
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
    int count;
    void ReturnPassToPool();
    void IncRefCount()
    {
        ++count;
    }
    void DecRefCount()
    {
        if (--count == 0)
            ReturnPassToPool();
    }
};

extern StagingNiPointer<ShaderObject> g_spBoltGeometry;
struct BSShader_View
{
    virtual ~BSShader_View();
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
    void* unk070;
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
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
};
struct DestroyBoltShader_Class : BSShader_View
{
    StagingNiPointer<NiD3DPass_Pass> pass;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    StagingNiPointer<ShaderObject> refA;
    StagingNiPointer<ShaderObject> refB;
    virtual ~DestroyBoltShader_Class();
};

// @fnv 0x00bc0f80
// src: GUESS 0x00bc0f80 (confidence: medium)
// pdb: BoltShader::~BoltShader | BoltShader.obj | retail, object-file run extension, low
DestroyBoltShader_Class::~DestroyBoltShader_Class()
{
    g_spBoltGeometry = 0;
    g_memoryManager.Deallocate(unk070);
    unk070 = 0;
    pass = 0;
    if (ShaderObject* obj = refA)
    {
        long volatile* p = &obj->m_uiRefCount;
        if (InterlockedDecrement(p) == 0)
            obj->DeleteThis();
        refA.m_pObject = 0;
    }
    refB = 0;
}
}  // namespace fnv_DestroyBoltShader

namespace fnv_SkinShader {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct ShaderRefObject
{
    virtual ~ShaderRefObject();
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

template <class T> struct ShaderPtr
{
    T* m_pObject;
    ShaderPtr();
    ~ShaderPtr();
};

struct ShaderRefPtr
{
    ShaderRefObject* m_pObject;
    ShaderRefPtr& operator=(ShaderRefObject* p)
    {
        if (m_pObject != p)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = p;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};

struct ShaderBase
{
    ShaderBase(void* a, void* b, int c, int d);
    virtual ~ShaderBase();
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
    bool unk64;
    int unk68;
    ShaderRefPtr m_spPixelShaderObject;
    ShaderRefPtr m_spVertexShaderObject;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
};

struct SkinShader : ShaderBase
{
    ShaderPtr<ShaderRefObject> m_aspPasses[26];
    ShaderPtr<ShaderRefObject> m_aspOtherPasses[13];
    SkinShader(ShaderRefObject* apShaderDecl, ShaderRefObject* apSkinnedShaderDecl);
    virtual ~SkinShader();
};

// Passes pPixel and pVertex to the base and stores them in the reference pointers; sets unk68 to 4, unk64 to false and unk60 to 0.
// @fnv 0x00bcf7f0
// src: XBOX_RETAIL_PDB 0x00bcf7f0
// pdb: SkinShader::SkinShader | SkinShader.obj | retail, call graph, high
// pdb params: apShaderDecl, apSkinnedShaderDecl
SkinShader::SkinShader(ShaderRefObject* apShaderDecl, ShaderRefObject* apSkinnedShaderDecl) : ShaderBase(apShaderDecl, apSkinnedShaderDecl, 0, 0)
{
    unk68 = 4;
    unk64 = false;
    m_spPixelShaderObject = apShaderDecl;
    m_spVertexShaderObject = apSkinnedShaderDecl;
    unk60 = 0;
}
}  // namespace fnv_SkinShader

namespace fnv_GetRenderPasses_1x {
static __forceinline bool AlphaOrdered(float left, float right)
{
    return left < right;
}
struct SceneGeometry;
struct DrawLight;
// Exe 0x00bdb4a0: unit-local ShaderPassEntry view; declarations and layout are preserved.

struct RenderPassCollection
{
    unsigned int unknown00;
    BSShaderProperty::ShaderPassEntry** entries;
    unsigned int unknown08;
    unsigned int unknown0c;
    unsigned int size;
    void AddPass(SceneGeometry*, unsigned short, bool, unsigned char, DrawLight*, DrawLight*, DrawLight*, DrawLight*);
};
struct GeometryState
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned char flags;
};
struct GeometryData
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
    int normalCount;
};
struct GeometryProperty
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned short flags;
};
struct PropHelper
{
    void* GetProperty(unsigned int);
};
struct SceneGeometry : PropHelper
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
    GeometryState* state;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    GeometryData* data;
};
struct AttributeTester
{
    bool Equal_00439090(const void* property);
};
struct LightProperties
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
    AttributeTester primary;
    unsigned char unkd5;
    unsigned short unkd6;
    unsigned int unkd8;
    unsigned int unkdc;
    AttributeTester alternate;
};
struct DrawLight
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
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    LightProperties* properties;
    bool Matches(const void* property)
    {
        return properties->primary.Equal_00439090(property);
    }
    bool MatchesAlternate(const void* property)
    {
        return properties->alternate.Equal_00439090(property);
    }
};
struct ExtraPassContext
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
struct LightConfiguration
{
    unsigned int reserved00;
    unsigned int reserved04;
    unsigned int reserved08;
    unsigned int reserved0c;
    unsigned int VirtualFunction10;
    unsigned int reserved14;
    unsigned int reserved18;
    unsigned int reserved1c;
    unsigned int reserved20;
    unsigned int VirtualFunction24;
    unsigned int VirtualFunction28;
    unsigned int reserved2c;
    unsigned int reserved30;
    unsigned int category34;
};
struct DynCastHelper
{
    NiObject* DynamicCast(const void*);
};
struct ConfigurationArg
{
    LightConfiguration* value;
};
struct ShaderPassBuilder : DynCastHelper
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    unsigned int renderFlags;
    unsigned int propertyFlags;
    float alphaCutoff;
    unsigned int unk2c;
    unsigned int unk30;
    float fade;
    unsigned int unk38;
    RenderPassCollection* passes;
    unsigned int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    unsigned int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    unsigned int unka0, unka4, unka8, unkac, unkb0;
    int* renderContext;
    unsigned int unkb8, unkbc, unkc0, unkc4, unkc8, unkcc, unkd0, unkd4, unkd8;
    ExtraPassContext* extraContext;
    unsigned short BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    DrawLight* BSShaderLightingProperty_GetFirstActiveNonShadowLight(void**);
    DrawLight* BSShaderLightingProperty_GetNextActiveNonShadowLight(void**);
    BSShaderProperty::ShaderPassEntry* BSShaderPPLightingProperty_AddZOnlyPass_1x(SceneGeometry*, unsigned short*, unsigned char, bool*, bool, bool);
    BSShaderProperty::ShaderPassEntry* BSShaderPPLightingProperty_AddRenderNormalsClearPass_1x(SceneGeometry*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderProperty_AmbientDirAndPoint(SceneGeometry*, DrawLight*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool);
    void BSShaderProperty_AddPass_Ambient(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddDiffusePass_1x(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddTexturePass_1x(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool);
    void BSShaderProperty_AddPass_SpecularAmbientDirPoint(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool);
    void BSShaderProperty_AddPass_EnvMap(SceneGeometry*, unsigned short*, unsigned char, bool*, bool, bool);
    void BSShaderPPLightingProperty_AddLandscapePasses_1x(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderPPLightingProperty_AddFogPass_1x(SceneGeometry*, unsigned short*, unsigned char, bool*, bool, bool, bool);
    BSShaderProperty::ShaderPassEntry* BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(SceneGeometry*, unsigned short*, unsigned char, bool*, bool);
    BSShaderProperty::ShaderPassEntry* BSShaderPPLightingProperty_AddTextureEffectPass_1x(SceneGeometry*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderPPLightingProperty_AddSelfIllumAlphaPass(SceneGeometry*, unsigned short*, unsigned char, bool, bool);
    void BSShaderProperty_AddPass_AmbDiffTex(SceneGeometry*, DrawLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool, bool);
// src: XBOX_RETAIL_PDB 0x00bd9da0 (was COMMUNITY)
    BSShaderProperty::ShaderPassEntry* BSShaderPPLightingProperty_AddRenderNormalsPass_1x(SceneGeometry* apGeom, unsigned short* asCount, unsigned char abUpdateList, bool* abFirst,
                                  bool abSkinned, bool abRefractionFire)
    {
        if (abRefractionFire)
        {
            if (abUpdateList == 1)
            {
                passes->AddPass(apGeom, 0x1e4, *abFirst, 0, 0, 0, 0, 0);
                *abFirst = false;
                return 0;
            }
        }
        else if (!abSkinned)
        {
            if (abUpdateList == 1)
            {
                passes->AddPass(apGeom, 0x1e2, *abFirst, 0, 0, 0, 0, 0);
                *abFirst = false;
                return 0;
            }
        }
        else if (abUpdateList == 1)
        {
            passes->AddPass(apGeom, 0x1e3, *abFirst, 0, 0, 0, 0, 0);
            *abFirst = false;
            return 0;
        }
        ++*static_cast<unsigned short*>(asCount);
        *abFirst = false;
        return 0;
    }
    BSShaderProperty::ShaderPassEntry* AddEffectPass(SceneGeometry* geometry, unsigned short* count, unsigned char type, bool* first,
                                   bool overlay, bool effect)
    {
        BSShaderPPLightingProperty_AddRenderNormalsPass_1x(geometry, count, type, first, overlay, effect);
        return 0;
    }
    __forceinline void GenerateLightingPasses(SceneGeometry* geometry, unsigned int passMask, unsigned short* count,
                                              unsigned char effectType, bool hasNoBasePass, bool addAdditional,
                                              bool basePass, bool hasNoOverlay, bool& needsShadow,
                                              bool hasRenderContext, bool needsExtraPass, bool needsNormal, bool attr0,
                                              bool attr1, bool attr2, bool opaque, bool translucent,
                                              bool blockedByEffect, bool allowFirstPass, bool specialBlend,
                                              bool hasHighFlags, bool lightingCondition, bool extraLight, bool useAlpha,
                                              bool useAlternate, DrawLight* primaryLight);
    void BSShaderPPLightingProperty_GetRenderPasses_1x(SceneGeometry* apGeom, unsigned int aiEnabledPasses, unsigned short* asCount, int auiRenderMode,
                      LightConfiguration* apAccumulator, unsigned char abUpdateList);
};
extern unsigned int g_uiFirstPassEnableMask;
extern unsigned char g_bFogPlanesEnabled;
extern unsigned char g_bUseBlurShader;
extern float g_fFadeDistanceFlag01;
extern float g_fFadeDistanceFlag80;
extern float g_fDecalFadeDistance;
extern int g_kColorZero;
extern int SpeedTreeBranchShaderProperty_ms_RTTI_01200788;
extern int SpeedTreeFrondShaderProperty_ms_RTTI_012024c8;
extern int SpeedTreeLeafShaderProperty_ms_RTTI_012007a0;
extern void* __cdecl BSShaderManager_GetAccumulator();
struct DefaultRenderer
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
    DrawLight* light;
};
struct ShaderEngine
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
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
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
    DefaultRenderer* renderer;
};
static DrawLight* GetDefaultLight()
{
    return static_cast<ShaderEngine*>(BSShaderManager_GetAccumulator())->renderer->light;
}
__forceinline void ShaderPassBuilder::GenerateLightingPasses(
    SceneGeometry* geometry, unsigned int passMask, unsigned short* count, unsigned char effectType, bool hasNoBasePass,
    bool addAdditional, bool basePass, bool hasNoOverlay, bool& needsShadow, bool hasRenderContext, bool needsExtraPass,
    bool needsNormal, bool attr0, bool attr1, bool attr2, bool opaque, bool translucent, bool blockedByEffect,
    bool allowFirstPass, bool specialBlend, bool hasHighFlags, bool lightingCondition, bool extraLight, bool useAlpha,
    bool useAlternate, DrawLight* primaryLight)
{
    bool first = true;
    if (translucent || blockedByEffect)
    {
        AddEffectPass(geometry, count, effectType, &first, hasNoOverlay, blockedByEffect)->m_ucLightIndex = 6;
        return;
    }
    if ((propertyFlags & 0x40) > 0)
        BSShaderPPLightingProperty_AddRenderNormalsClearPass_1x(geometry, count, effectType, &first, hasNoOverlay)->m_ucLightIndex = 7;
    unsigned short numLights = BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    if (allowFirstPass && (needsShadow || passMask == g_uiFirstPassEnableMask))
    {
        if (!needsShadow && opaque)
            goto afterLighting;
        if (numLights >= 1 && !needsShadow)
        {
            DrawLight* light;
            void* cursor = 0;
            light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor);
            if (!extraLight && !hasNoOverlay && !hasRenderContext)
            {
                BSShaderProperty_AmbientDirAndPoint(geometry, primaryLight, light, count, effectType, &first, false, attr0);
            }
            else
            {
                if ((passMask & 1) != 0)
                    BSShaderProperty_AddPass_Ambient(geometry, primaryLight, count, effectType, &first, hasNoOverlay, extraLight,
                                 hasRenderContext, attr0);
                if (primaryLight->Matches(&g_kColorZero))
                    BSShaderPPLightingProperty_AddDiffusePass_1x(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, false, attr0);
                if (light->Matches(&g_kColorZero))
                    BSShaderPPLightingProperty_AddDiffusePass_1x(geometry, light, count, effectType, &first, hasNoOverlay, true, false, attr0);
            }
            for (light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor); light; light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor))
            {
                if (light->Matches(&g_kColorZero))
                    BSShaderPPLightingProperty_AddDiffusePass_1x(geometry, light, count, effectType, &first, hasNoOverlay, true, false, attr0);
            }
            BSShaderPPLightingProperty_AddTexturePass_1x(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, needsExtraPass,
                         needsNormal, attr0, specialBlend);
            if (basePass)
            {
                light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor);
                if (useAlternate && primaryLight->Matches(&g_kColorZero))
                {
                    BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, false,
                                 hasNoBasePass, false, attr0);
                }
                else
                {
                    BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, light, count, effectType, &first, hasNoOverlay, true, false, hasNoBasePass,
                                 false, attr0);
                    light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
                }
                while (light)
                {
                    if (light->Matches(&g_kColorZero))
                        BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, light, count, effectType, &first, hasNoOverlay, true, false,
                                     hasNoBasePass, false, attr0);
                    light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
                }
            }
            if (addAdditional)
                BSShaderProperty_AddPass_EnvMap(geometry, count, effectType, &first, hasNoOverlay, needsNormal);
        }
        else
        {
            if ((needsShadow || !useAlternate) && !attr1 && !attr2)
            {
                BSShaderProperty_AddPass_AmbDiffTex(geometry, primaryLight, count, effectType, &first, hasNoOverlay, extraLight,
                             hasRenderContext, needsExtraPass, true, needsNormal, attr0);
                needsShadow = true;
            }
            else
            {
                BSShaderProperty_AddPass_AmbDiffTex(geometry, primaryLight, count, effectType, &first, hasNoOverlay, extraLight,
                             hasRenderContext, needsExtraPass, false, needsNormal, attr0);
            }
            if (useAlternate && !needsShadow)
                BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, false,
                             hasNoBasePass, false, attr0);
            if (addAdditional)
                BSShaderProperty_AddPass_EnvMap(geometry, count, effectType, &first, hasNoOverlay, needsNormal);
        }
    }
    else
    {
        if (opaque)
            goto afterLighting;
        first = true;
        if (passMask & 1)
            BSShaderProperty_AddPass_Ambient(geometry, primaryLight, count, effectType, &first, hasNoOverlay, extraLight, hasRenderContext,
                         attr0);
        if (passMask & 2)
        {
            DrawLight* light;
            if (primaryLight->Matches(&g_kColorZero))
                BSShaderPPLightingProperty_AddDiffusePass_1x(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, false, attr0);
            void* cursor = 0;
            for (light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor); light; light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor))
                if (light->Matches(&g_kColorZero))
                    BSShaderPPLightingProperty_AddDiffusePass_1x(geometry, light, count, effectType, &first, hasNoOverlay, true, false, attr0);
        }
        if (passMask & 4)
            BSShaderPPLightingProperty_AddTexturePass_1x(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, needsExtraPass,
                         needsNormal, attr0, specialBlend);
        if (basePass && (passMask & 8))
        {
            DrawLight* light;
            void* cursor = 0;
            light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&cursor);
            if (useAlternate && primaryLight->Matches(&g_kColorZero))
            {
                BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, primaryLight, count, effectType, &first, hasNoOverlay, false, false,
                             hasNoBasePass, false, attr0);
                first = false;
            }
            else if (light && light->Matches(&g_kColorZero))
            {
                BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, light, count, effectType, &first, hasNoOverlay, true, false, hasNoBasePass,
                             false, attr0);
                light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
            }
            while (light)
            {
                if (light->Matches(&g_kColorZero))
                    BSShaderProperty_AddPass_SpecularAmbientDirPoint(geometry, light, count, effectType, &first, hasNoOverlay, true, false, hasNoBasePass,
                                 false, attr0);
                light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&cursor);
            }
        }
        if (addAdditional && (8 & passMask))
            BSShaderProperty_AddPass_EnvMap(geometry, count, effectType, &first, hasNoOverlay, needsNormal);
    }
afterLighting:
    if (opaque)
        BSShaderPPLightingProperty_AddLandscapePasses_1x(geometry, primaryLight, count, effectType, &first, false);
    if (passMask == g_uiFirstPassEnableMask && !needsShadow)
        BSShaderPPLightingProperty_AddFogPass_1x(geometry, count, effectType, &first, hasNoOverlay, attr0, useAlpha);
    if (extraContext)
    {
        if (0 != extraContext->enabled)
            BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(geometry, count, effectType, &first, hasNoOverlay)->m_ucLightIndex = 1;
        BSShaderPPLightingProperty_AddTextureEffectPass_1x(geometry, count, effectType, &first, hasNoOverlay)->m_ucLightIndex = 1;
    }
    if (g_bUseBlurShader && (passMask & 1))
        BSShaderPPLightingProperty_AddSelfIllumAlphaPass(geometry, count, effectType, hasNoOverlay, hasRenderContext);
    unsigned long missingPassStatus = 0;
    if (lightingCondition)
        missingPassStatus = 10;
    else if (hasHighFlags)
        missingPassStatus = ((propertyFlags & 0x200000) > 0) ? 1 : 4;
    else if (useAlpha)
        missingPassStatus = 1;
    for (unsigned int i = 0; i < passes->size; ++i)
        if (passes->entries[i]->m_ucLightIndex == 0)
            passes->entries[i]->m_ucLightIndex = static_cast<unsigned char>(missingPassStatus);
}
// @fnv 0x00bdb4a0
// src: XBOX_RETAIL_PDB 0x00bdb4a0
// pdb: BSShaderPPLightingProperty::GetRenderPasses_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: bbasespecular, btreeleaf, bsinglePass, bzPrePass, balphatest, balphblend, bdecalspecular, kaccumhint, btreebranch, bLOD, pscenenode, bdrawHideSecret, psunlight, bvertexcolors, pniagd, btreefrond, blandsplat, bspecular, bskinned, palphaprop, plight, bdecal, inumlights, bRefractionFire ...
void ShaderPassBuilder::BSShaderPPLightingProperty_GetRenderPasses_1x(SceneGeometry* apGeom, unsigned int aiEnabledPasses, unsigned short* asCount, int auiRenderMode,
                                     LightConfiguration* apAccumulator, unsigned char abUpdateList)
{
    const unsigned int initialFlags = renderFlags;
    bool hasNoBasePass;
    hasNoBasePass = (1 & initialFlags) > 0;
    bool addAdditional = (initialFlags & 0x80) > 0;
    bool basePass = hasNoBasePass;
    bool hasNoOverlay = (initialFlags & 2) > 0;
    bool needsShadow = (initialFlags & 0x20) > 0 || auiRenderMode == 3;
    bool hasRenderContext = *renderContext != 0;
    bool needsExtraPass = (initialFlags & 0x400) > 0;
    bool needsNormal = false;
    if (0 != apGeom->data->normalCount)
        needsNormal = true;
    needsNormal |= (propertyFlags & 0x20) > 0;
    bool attr0 = DynamicCast(&SpeedTreeBranchShaderProperty_ms_RTTI_01200788) != 0;
    bool attr1 = DynamicCast(&SpeedTreeFrondShaderProperty_ms_RTTI_012024c8) != 0;
    bool attr2 = DynamicCast(&SpeedTreeLeafShaderProperty_ms_RTTI_012007a0) != 0;
    const unsigned long activeFlags = renderFlags;
    bool opaque = (activeFlags & 0x4000) > 0;
    bool translucent = (activeFlags & 0x8000) > 0;
    bool blockedByEffect = (activeFlags & 0x10000) > 0;
    bool shadowPass;
    shadowPass = (activeFlags & 0x200) > 0;
    bool allowFirstPass = !((activeFlags & 0x100000) > 0) || g_bFogPlanesEnabled != 0;
    bool specialBlend = (activeFlags & 0x40000) > 0;
    bool hasHighFlags = ((activeFlags & 0x4000000) > 0) || ((activeFlags & 0x8000000) > 0);
    bool lightingCondition;
    if ((apGeom->state->flags & 1) == 0 &&
        (apAccumulator->category34 == 2 || (4 & propertyFlags) > 0 || (propertyFlags & 2) > 0))
        lightingCondition = true;
    else
        lightingCondition = false;
    GeometryProperty* property = static_cast<GeometryProperty*>(apGeom->GetProperty(0));
    bool extraLight = property && ((static_cast<unsigned char>(property->flags >> 9) & 1) != 0);
    bool useAlpha = (property && ((property->flags & 1) != 0)) || AlphaOrdered(alphaCutoff, 1.0f);
    if ((renderFlags & 0x20000) > 0)
    {
        if (g_fDecalFadeDistance != 0.0f && g_fDecalFadeDistance <= fade)
            addAdditional = false;
        else
            addAdditional = true;
        basePass = false;
    }
    else if (g_fFadeDistanceFlag80 != 0.0f && g_fFadeDistanceFlag80 <= fade)
    {
        addAdditional = false;
    }
    if (g_fFadeDistanceFlag01 != 0.0f && fade >= g_fFadeDistanceFlag01)
        basePass = false;
    DrawLight* primaryLight = GetDefaultLight();
    bool useAlternate = basePass && primaryLight->MatchesAlternate(&g_kColorZero);
    if (useAlpha)
    {
        bool alphaFirst = true;
        if (shadowPass)
        {
            BSShaderPPLightingProperty_AddZOnlyPass_1x(apGeom, asCount, abUpdateList, &alphaFirst, hasNoOverlay, extraLight);
            basePass = false;
        }
        needsShadow = true;
    }
    GenerateLightingPasses(apGeom, aiEnabledPasses, asCount, abUpdateList, hasNoBasePass, addAdditional, basePass, hasNoOverlay,
                           needsShadow, hasRenderContext, needsExtraPass, needsNormal, attr0, attr1, attr2, opaque,
                           translucent, blockedByEffect, allowFirstPass, specialBlend, hasHighFlags, lightingCondition,
                           extraLight, useAlpha, useAlternate, primaryLight);
}
}  // namespace fnv_GetRenderPasses_1x

namespace fnv_GetRenderPasses_2x {

struct PGeom;
struct PLight;
struct PRenderer;
struct PNode;
struct PColor
{
    int unk000;
    int unk004;
    int unk008;
    bool Equal_00439090(const NiColor&);
    bool HasEqualComponents(const NiColor&);
};

extern NiColor g_kColorZero;
struct PAlpha
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    unsigned short flags;
    unsigned short extra;
    unsigned char GetMode() const
    {
        return (flags >> 9) & 1;
    }
};
struct PData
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
    void* value;
    int unk02c;
};
struct PMaterial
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
    PColor color;
    PColor* alternate;
};
struct PGeom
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
    PAlpha* alpha;
    int unk0a0;
    PMaterial* material;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    PData* data;
    int unk0bc;
    PAlpha* NiAVObject_GetProperty(unsigned int);
};
struct PLight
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
    bool special;
    char bED;
    short wEE;
};
struct PPass
{
    int unk000;
    unsigned short shader;
    unsigned char type;
    unsigned char extra;
    bool enabled;
    char b09;
    short w0A;
};
struct PArray
{
    int unk000;
    PPass** items;
    int unk008;
    int unk00c;
    unsigned int count;
    void Add(PGeom*, unsigned short, bool, unsigned char, PLight*, PLight*, PLight*, PLight*);
};
struct PState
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
    void* scene;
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
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    unsigned char mode;
    char b121;
    short w122;
};
struct PContext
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
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    PState* state;
};
struct PScene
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
    void* colors;
};
struct PSceneColors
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
    PColor diffuse;
    PColor ambient;
};
struct PRenderer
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
    int mode;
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
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int extra;
};
struct PEffect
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
    void* value;
};
struct PShader
{
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    unsigned int flags;
    unsigned int flags2;
    float alpha;
    float opacity;
    int unk030;
    float intensity;
    int unk038;
    PArray* passes;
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
    int* value;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    PEffect* effect;
    virtual void virtual00();
    virtual void virtual01();
    virtual void virtual02();
    virtual void virtual03();
    virtual void virtual04();
    virtual void virtual05();
    virtual void virtual06();
    virtual void virtual07();
    virtual void virtual08();
    virtual void virtual09();
    virtual void virtual0a();
    virtual void virtual0b();
    virtual void virtual0c();
    virtual void virtual0d();
    virtual void virtual0e();
    virtual void virtual0f();
    virtual void virtual10();
    virtual void virtual11();
    virtual void virtual12();
    virtual void virtual13();
    virtual void virtual14();
    virtual void virtual15();
    virtual void virtual16();
    virtual void virtual17();
    virtual void virtual18();
    virtual void virtual19();
    virtual void virtual1a();
    virtual void virtual1b();
    virtual void virtual1c();
    virtual void virtual1d();
    virtual void virtual1e();
    virtual void virtual1f();
    virtual void virtual20();
    virtual void virtual21();
    virtual void virtual22();
    virtual void virtual23();
    virtual void virtual24();
    virtual void virtual25();
    virtual void virtual26();
    virtual void virtual27();
    virtual void virtual28();
    virtual void virtual29();
    virtual void virtual2a();
    virtual void virtual2b();
    virtual void virtual2c();
    virtual void virtual2d();
    virtual void virtual2e();
    virtual void virtual2f();
    virtual void virtual30();
    virtual void virtual31();
    virtual void virtual32();
    virtual void virtual33();
    virtual void virtual34();
    virtual void virtual35();
    virtual void virtual36();
    virtual void virtual37();
    virtual void virtual38();
    virtual void virtual39();
    virtual void virtual3a();
    virtual void virtual3b();
    virtual void virtual3c();
    virtual void virtual3d();
    virtual void virtual3e();
    virtual void virtual3f();
    virtual void virtual40();
    virtual void virtual41();
    virtual void virtual42();
    virtual void virtual43();
    virtual void virtual44();
    virtual void fallback(PGeom*, int, unsigned short*, int, PRenderer*, unsigned char);
    void BSShaderPPLightingProperty_GetRenderPasses_2x(PGeom*, int, unsigned short*, int, PRenderer*, unsigned char);
    void* GetbhkBlendCollisionObject(const void*);
    bool CheckSilhouetteRenderPassArray_004a2020(unsigned int);
    bool IsSpecial() const
    {
        return (flags2 & 0x800000) > 0;
    }
    unsigned short BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    PLight* BSShaderLightingProperty_GetFirstActiveNonShadowLight(PNode**);
    PLight* BSShaderLightingProperty_GetNextActiveNonShadowLight(PNode**);
    PLight* GetFirstActiveLight(PNode**);
    PLight* BSShaderLightingProperty_GetNextActiveLight(PNode**);
    void BSShaderPPLightingProperty_AddZOnlyPass_1x(PGeom*, unsigned short*, unsigned char, bool*, bool, bool);
    void BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(PGeom*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderPPLightingProperty_AddRenderNormalsClearPass_1x(PGeom*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderPPLightingProperty_AddRenderNormalsPass_1x(PGeom*, unsigned short*, unsigned char, bool*, bool, bool);
    void BSShaderProperty_AddPass_ADTS(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool, bool, bool,
                      bool);
    void BSShaderProperty_AddPass_ADTS2(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool, bool, bool);
    void BSShaderPPLightingProperty_AddAmbDiffTexSpecularPass_2x(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool, bool, bool,
                      bool, bool, bool, bool);
    void SelectTwoLightPass(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool, bool, bool);
    void BSShaderPPLightingProperty_AddPass_Opt(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool);
    void BSShaderProperty_AddPass_AD2(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool,
                      bool, bool);
    void BSShaderPPLightingProperty_AddAmbDiff3Pass_2x(PGeom*, PLight*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool,
                       bool, bool, bool);
    void BSShaderProperty_AddPass_Ambient(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddDiffusePass_1x(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddDiffusePt2Pass_2x(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddDiffusePt3Pass_2x(PGeom*, PLight*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool,
                      bool);
    void BSShaderPPLightingProperty_AddTexturePass_2x(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool, bool, bool,
                      bool);
    void BSShaderProperty_AddPass_Specular(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddSpecularPt3Pass_2x(PGeom*, PLight*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderPPLightingProperty_AddSpecularPt2Pass_2x(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool, bool);
    void BSShaderProperty_AddPass_2X_EnvMap(PGeom*, PLight*, PLight*, unsigned short*, unsigned char, bool*, bool, bool, bool);
    void BSShaderPPLightingProperty_AddLandscapePasses_2x(PGeom*, PLight*, unsigned short*, unsigned char, bool*, bool, bool);
    void BSShaderPPLightingProperty_AddFogPass_1x(PGeom*, unsigned short*, unsigned char, bool*, bool, bool, bool);
    void BSShaderPPLightingProperty_AddTextureEffectPass_2x(PGeom*, unsigned short*, unsigned char, bool*, bool);
    void BSShaderPPLightingProperty_AddSelfIllumAlphaPass(PGeom*, unsigned short*, unsigned char, bool, bool);
    void AddAdditionalPass(PGeom*, unsigned short*, unsigned char, bool);
};
extern unsigned char g_bSuppressShaderEffects;
extern int g_pGrassPassTexture_0;
extern unsigned char shaderFlags_011f91d8;
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern float g_fParticleShaderToggleValue;
extern unsigned char g_bFogPlanesEnabled;
extern float g_fDecalFadeDistance, g_fFadeDistanceFlag80, g_fFadeDistanceFlag01;
extern unsigned int g_uiFirstPassEnableMask;
extern char g_bUseBlurShader, g_bAddDecalToggle;
extern ConstructRtti_GlobalObjectO2 SpeedTreeBranchShaderProperty_ms_RTTI, SpeedTreeFrondShaderProperty_ms_RTTI, SpeedTreeLeafShaderProperty_ms_RTTI;
PContext* __cdecl BSShaderManager_GetAccumulator();
bool __cdecl BSShaderManager_GetShadows();
// @fnv 0x00bdf790
// src: XBOX_RETAIL_PDB 0x00bdf790
// pdb: BSShaderPPLightingProperty::GetRenderPasses_2x | BSShaderPPLightingProperty_Passes_2x.obj | retail, upstream name already matches, high
// pdb params: apGeom, aiEnabledPasses, asCount, auiRenderMode, apAccumulator, abUpdateList
// pdb locals: bbasespecular, btreeleaf, bsinglePass, bzPrePass, balphblend, balphatest, brenderenvmap, brenderspecularsun, brenderspecular, brendertexture, kaccumhint, btreebranch, bLOD, pscenenode, brenderfog, kiter, bdrawHideSecret, beyeReflect, psunlight, bwindowReflect, bvertexcolors, pniagd, btreefrond, blandsplat ...
void PShader::BSShaderPPLightingProperty_GetRenderPasses_2x(PGeom* apGeom, int aiEnabledPasses, unsigned short* asCount, int auiRenderMode, PRenderer* apAccumulator,
                           unsigned char abUpdateList)
{
    bool diffusePass = (flags & 1) > 0;
    bool ambientPass = (flags & 0x80) > 0;
    bool projected = (flags & 0x20000) > 0;
    bool flag21 = (flags & 0x200000) > 0;
    bool skinned = (flags & 2) > 0;
    bool vertex = (flags & 0x20) > 0 || auiRenderMode == 3;
    bool flag8 = (flags & 0x100) > 0;
    bool flag10 = (flags & 0x400) > 0;
    bool hasValue = (*value != 0) & !flag10;
    bool data = false;
    if (apGeom->data->value)
        data = true;
    data |= ((flags2 & 0x20) > 0);
    bool special = !g_bSuppressShaderEffects && g_pGrassPassTexture_0 && (shaderFlags_011f91d8 & 0x20) && _fnv_particle_shader_renderer_level_011f91c0 >= 2 &&
                   !((flags & 0x2000) > 0) && (unsigned int)g_fParticleShaderToggleValue && BSShaderManager_GetAccumulator()->state->mode != 1 &&
                   BSShaderManager_GetAccumulator()->state->mode != 3;
    bool castA = GetbhkBlendCollisionObject(&SpeedTreeBranchShaderProperty_ms_RTTI) != 0;
    bool castB = GetbhkBlendCollisionObject(&SpeedTreeFrondShaderProperty_ms_RTTI) != 0;
    bool castC = GetbhkBlendCollisionObject(&SpeedTreeLeafShaderProperty_ms_RTTI) != 0;
    bool flag22 = (flags & 0x400000) > 0;
    bool flag11 = (flags & 0x800) > 0;
    bool flag12 = (flags & 0x1000) > 0;
    bool flag14 = (flags & 0x4000) > 0;
    bool flag15 = (flags & 0x8000) > 0;
    bool flag16 = (flags & 0x10000) > 0;
    bool flag9 = (flags & 0x200) > 0;
    bool enabled = !((flags & 0x100000) > 0) || g_bFogPlanesEnabled;
    bool flag18 = (flags & 0x40000) > 0;
    bool flag26 = (flags & 0x4000000) > 0 || (flags & 0x8000000) > 0;
    bool decal = !(apGeom->alpha->flags & 1) && (apAccumulator->mode == 2 || (flags2 & 4) > 0 || (flags2 & 2) > 0);
    PAlpha** alphaPtr = &apGeom->alpha;
    PAlpha* alphaProp = apGeom->NiAVObject_GetProperty(0);
    if (!alphaProp)
        alphaProp = alphaPtr ? *alphaPtr : 0;
    bool transparent = (alphaProp && (alphaProp->flags & 1)) || alpha < 1.0 || opacity < 1.0;
    bool alphaTest = alphaProp && (alphaProp->GetMode() != 0);
    if (alphaTest)
        flag8 = false;
    bool flag23 = IsSpecial();
    if (!flag23)
    {
        if (projected != flag23)
        {
            if (g_fDecalFadeDistance != 0.0 && intensity >= g_fDecalFadeDistance)
                ambientPass = false;
            else
                ambientPass = true;
            diffusePass = false;
        }
        else if (g_fFadeDistanceFlag80 != 0.0 && intensity >= g_fFadeDistanceFlag80)
            ambientPass = false;
        if (g_fFadeDistanceFlag01 != 0.0 && intensity >= g_fFadeDistanceFlag01)
            diffusePass = false;
    }
    PScene* scene = (PScene*)BSShaderManager_GetAccumulator()->state->scene;
    PLight* sceneLight = (PLight*)scene;
    bool blackAmbient = diffusePass && ((PSceneColors*)scene->colors)->ambient.Equal_00439090(g_kColorZero);
    bool first = true;
    if (transparent)
    {
        bool transparentFirst = true;
        if ((flag9 || opacity < 1.0) && !(alphaProp && (alphaProp->flags & 1)) && !((flags & 0x8000) > 0) &&
            !((flags & 0x10000) > 0))
        {
            BSShaderPPLightingProperty_AddZOnlyPass_1x(apGeom, asCount, abUpdateList, &transparentFirst, skinned, alphaTest);
            if (opacity < 1.0 || alpha < 1.0)
                passes->items[passes->count - 1]->type = 14;
            diffusePass = false;
        }
        vertex = true;
    }
    bool firstPass = true;
    if (effect && effect->value)
    {
        BSShaderPPLightingProperty_AddZOnlyTextureEffectPass_1x(apGeom, asCount, abUpdateList, &firstPass, skinned);
        passes->items[passes->count - 1]->type = 14;
    }
    unsigned short lightCount = BSShaderLightingProperty_GetNumberofActiveNonShadowLights();
    bool doBase = (aiEnabledPasses & 1) > 0;
    bool doDiffuse = (aiEnabledPasses & 2) > 0;
    bool doSpecular = (aiEnabledPasses & 4) > 0;
    bool doAmbient = (aiEnabledPasses & 8) > 0 && diffusePass;
    bool doAmbientExtra = ambientPass && (aiEnabledPasses & 8) > 0;
    first = true;
    bool allFlags = (g_uiFirstPassEnableMask & aiEnabledPasses) == g_uiFirstPassEnableMask;
    unsigned short integerLightCount = lightCount;
    unsigned int remaining = lightCount;
    if (flag15 || flag16)
    {
        BSShaderPPLightingProperty_AddRenderNormalsPass_1x(apGeom, asCount, abUpdateList, &firstPass, skinned, flag16);
        passes->items[passes->count - 1]->type = 6;
        return;
    }
    if ((flags2 & 0x40) > 0)
    {
        BSShaderPPLightingProperty_AddRenderNormalsClearPass_1x(apGeom, asCount, abUpdateList, &firstPass, skinned);
        passes->items[passes->count - 1]->type = 7;
    }
    if (castB || castC)
    {
        fallback(apGeom, aiEnabledPasses, asCount, apAccumulator->extra, apAccumulator, abUpdateList);
        return;
    }
    PNode* lightPosition = 0;
    if (BSShaderManager_GetShadows() && !decal && !flag12)
    {
        PNode* activePosition = 0;
        PLight* light = GetFirstActiveLight(&activePosition);
        if (light)
        {
            do
            {
                if (light->special)
                {
                    passes->Add(apGeom, 0, true, 1, light, 0, 0, 0);
                    PPass* pass = passes->items[passes->count - 1];
                    int shader;
                    if (skinned)
                        shader = 0x232;
                    else if (flag14)
                        shader = 0x233;
                    else
                        shader = castA ? 0x234 : 0x231;
                    pass->shader = shader;
                    pass->enabled = true;
                }
                light = BSShaderLightingProperty_GetNextActiveLight(&activePosition);
            } while (light);
        }
    }
    if (!flag14)
    {
        if (enabled)
        {
            if (doBase)
            {
                if (!g_bUseBlurShader)
                {
                    if (!vertex && !transparent)
                    {
                        if (!doDiffuse)
                            goto baseOnly;
                        if (!doSpecular || flag8 || flag22)
                            goto standardBase;
                    }
                    if (lightCount <= 1 && blackAmbient && (lightCount == 0 || !special) && doAmbient && !flag10)
                        goto combinedAmbient;
                    if (!vertex || !(flag11 || flag18 || special || flag12 || castA || hasValue))
                        goto materialPass;
                    if (flag10)
                        goto combinedNormal;
                combinedAmbient:
                    if (doAmbient)
                    {
                        if (!lightCount)
                        {
                            BSShaderProperty_AddPass_ADTS(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, hasValue, flag10,
                                         false, special, flag11, castA, flag18);
                        }
                        else
                        {
                            PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                            BSShaderProperty_AddPass_ADTS2(apGeom, sceneLight, light, asCount, abUpdateList, &firstPass, skinned, hasValue,
                                         flag10, false, special, flag11, castA, flag18);
                        }
                        allFlags = false;
                        goto ambientExtra;
                    }
                combinedNormal:
                    if (lightCount == 0)
                    {
                        BSShaderPPLightingProperty_AddAmbDiffTexSpecularPass_2x(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, hasValue, flag10, false,
                                     special, flag11, flag12, castA, flag22, flag18, alphaTest);
                    }
                    else
                    {
                        PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                        SelectTwoLightPass(apGeom, sceneLight, light, asCount, abUpdateList, &firstPass, skinned, hasValue, flag10,
                                     false, special, flag11, castA, flag18);
                    }
                    allFlags = false;
                    goto ambientExtra;
                materialPass:
                    int extraPass = 1;
                    PMaterial* material = apGeom->material;
                    if (!g_bAddDecalToggle ||
                        (material &&
                         !(material->alternate ? material->alternate : &material->color)->HasEqualComponents(g_kColorZero)) ||
                        ((PSceneColors*)scene->colors)->diffuse.Equal_00439090(g_kColorZero) || !CheckSilhouetteRenderPassArray_004a2020(0x25) ||
                        (alphaProp && (alphaProp->GetMode() != 0) && opacity < 1.0) || CheckSilhouetteRenderPassArray_004a2020(0x1a) ||
                        CheckSilhouetteRenderPassArray_004a2020(0x1b) || CheckSilhouetteRenderPassArray_004a2020(7) || CheckSilhouetteRenderPassArray_004a2020(0x15) || CheckSilhouetteRenderPassArray_004a2020(0x11) ||
                        apGeom->unk0bc)
                        extraPass = 0;
                    if (vertex || (((integerLightCount <= extraPass + 5 && !doAmbient && !flag10) ||
                                    (integerLightCount <= extraPass + 4 && !doAmbient && flag10) ||
                                    (integerLightCount <= extraPass + 2 && doAmbient && !flag10)) &&
                                   (lightCount > 1 || diffusePass) && !flag11 && !flag18 && !special && !flag12 &&
                                   !castA && !hasValue))
                    {
                        BSShaderPPLightingProperty_AddPass_Opt(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, hasValue, doAmbient,
                                     flag10, extraPass != 0);
                        allFlags = false;
                        goto ambientExtra;
                    }
                }
            standardBase:
                if (doDiffuse)
                {
                    unsigned char globalMode = g_bSuppressShaderEffects;
                    if (doSpecular && (!flag10 || !globalMode) && (lightCount <= 1 || vertex))
                    {
                        if (!lightCount)
                        {
                            BSShaderPPLightingProperty_AddAmbDiffTexSpecularPass_2x(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, hasValue, flag10,
                                         false, special, flag11, flag12, castA, flag22, flag18, alphaTest);
                        }
                        else
                        {
                            PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                            SelectTwoLightPass(apGeom, sceneLight, light, asCount, abUpdateList, &firstPass, skinned, hasValue,
                                         flag10, false, special, flag11, castA, flag18);
                        }
                        if (doAmbient)
                            goto ambientLighting;
                        allFlags = false;
                        goto ambientExtra;
                    }
                    if (!flag10 || !globalMode)
                    {
                        if (lightCount <= 1)
                        {
                            PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                            BSShaderProperty_AddPass_AD2(apGeom, sceneLight, light, asCount, abUpdateList, &firstPass, skinned, hasValue,
                                         flag10, false, special, flag11, castA);
                            remaining = 0;
                        }
                        else
                        {
                            PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                            PLight* light2 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                            BSShaderPPLightingProperty_AddAmbDiff3Pass_2x(apGeom, sceneLight, light, light2, asCount, abUpdateList, &firstPass, skinned,
                                          hasValue, flag10, false, special, flag11, castA);
                            remaining -= 2;
                        }
                        first = false;
                        goto diffuseLighting;
                    }
                }
            baseOnly:
                BSShaderProperty_AddPass_Ambient(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, alphaTest, hasValue, castA);
            }
        diffuseLighting:
            if (doDiffuse)
            {
                PLight* light;
                if (first)
                {
                    BSShaderPPLightingProperty_AddDiffusePass_1x(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, false, false, castA);
                    light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                }
                else
                    light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                while (light)
                {
                    if (remaining <= 2)
                    {
                        PLight* light2 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        BSShaderPPLightingProperty_AddDiffusePt2Pass_2x(apGeom, light, light2, asCount, abUpdateList, &firstPass, skinned, flag10, false, flag11,
                                     castA);
                        if (remaining <= 1)
                            remaining = 0;
                        else
                            remaining -= 2;
                    }
                    else
                    {
                        PLight* light2 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        PLight* light3 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        BSShaderPPLightingProperty_AddDiffusePt3Pass_2x(apGeom, light, light2, light3, asCount, abUpdateList, &firstPass, skinned, flag10, false,
                                     flag11, castA);
                        remaining -= 3;
                    }
                    light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                }
            }
            if (doSpecular)
                BSShaderPPLightingProperty_AddTexturePass_2x(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, false, flag10, data, castA, false,
                             flag11, flag18);
            if (doAmbient)
            {
            ambientLighting:
                int ambientRemaining = integerLightCount;
                if (blackAmbient)
                    BSShaderProperty_AddPass_Specular(apGeom, sceneLight, asCount, abUpdateList, &firstPass, skinned, false, special, flag11, castA,
                                 flag18);
                PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                while (light)
                {
                    if (ambientRemaining > 2)
                    {
                        PLight* light2 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        PLight* light3 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        BSShaderPPLightingProperty_AddSpecularPt3Pass_2x(apGeom, light, light2, light3, asCount, abUpdateList, &firstPass, skinned, flag11, castA,
                                     flag18);
                        ambientRemaining -= 3;
                    }
                    else if (ambientRemaining > 1)
                    {
                        PLight* light2 = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                        BSShaderPPLightingProperty_AddSpecularPt2Pass_2x(apGeom, light, light2, asCount, abUpdateList, &firstPass, skinned, flag11, castA, flag18);
                        ambientRemaining -= 2;
                    }
                    else if (ambientRemaining > 0)
                    {
                        BSShaderProperty_AddPass_Specular(apGeom, light, asCount, abUpdateList, &firstPass, skinned, false, special, flag11, castA,
                                     flag18);
                        --ambientRemaining;
                    }
                    light = BSShaderLightingProperty_GetNextActiveNonShadowLight(&lightPosition);
                }
            }
        ambientExtra:
            if (doAmbientExtra)
            {
                PLight* light = BSShaderLightingProperty_GetFirstActiveNonShadowLight(&lightPosition);
                BSShaderProperty_AddPass_2X_EnvMap(apGeom, sceneLight, light, asCount, abUpdateList, &firstPass, skinned, projected, flag21);
                goto extraPass;
            }
        }
    }
    else
    {
        BSShaderPPLightingProperty_AddLandscapePasses_2x(apGeom, sceneLight, asCount, abUpdateList, &firstPass, diffusePass, special);
    }
afterLighting:
    if (!allFlags)
    {
        if (passes->count && !flag14)
        {
            PPass* pass = passes->items[passes->count - 1];
            if (pass->shader != 0x252 && pass->shader != 0x254)
                pass->enabled = true;
        }
    }
    else if (!flag14)
    {
    extraPass:
        BSShaderPPLightingProperty_AddFogPass_1x(apGeom, asCount, abUpdateList, &firstPass, skinned, castA, transparent);
    }
    if (effect)
    {
        BSShaderPPLightingProperty_AddTextureEffectPass_2x(apGeom, asCount, abUpdateList, &firstPass, skinned);
        passes->items[passes->count - 1]->type = 1;
    }
    if (g_bUseBlurShader)
    {
        if (aiEnabledPasses & 1)
            BSShaderPPLightingProperty_AddSelfIllumAlphaPass(apGeom, asCount, abUpdateList, skinned, hasValue);
        if (!castA && !flag22 && !flag11 && !flag12 && !flag14 && !flag18)
            AddAdditionalPass(apGeom, asCount, abUpdateList, skinned);
    }
    unsigned int passType = 0;
    if (decal)
        passType = 10;
    else if (flag26)
        passType = 4;
    else if (transparent)
        passType = opacity < 1.0 ? 14 : 1;
    if (passes)
    {
        for (unsigned int iPass = 0; iPass < passes->count; ++iPass)
            if (!passes->items[iPass]->type)
                passes->items[iPass]->type = passType;
    }
}
}  // namespace fnv_GetRenderPasses_2x

extern "C" int __cdecl rand(void);
extern "C" double __cdecl fabs(double);

inline void BoltScale(float& x, float& y, double s)
{
    x *= s;
    y *= s;
}
struct BoltDirection : public LocalVec3
{
    void Unitize_004a0c10();
};

struct Point4
{
    float x, y, z, w;
};
struct ShellBC
{
    int unk0;
    int unk4;
    int unk8;
    int unkc;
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
    Point4* points;
    float unk64;
    int unk68;
    float unk6c;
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    float unk130;
    float unk134;
    int unk138;
    int unk13c;
    int unk140;
    float unk144;
    float unk148;
    void BoltShaderProperty_CreateSegment(int aiBolt, int aiSegment, int aiLastSegment, int aiLookBackSegment);
};
// Computes points[row*width+col] from the previous point plus a scaled direction and random x/z jitter, then pulls its x/z toward a target when beyond unk130.
// @fnv 0x00bc20a0
// src: XBOX_RETAIL_PDB 0x00bc20a0
// pdb: BoltShaderProperty::CreateSegment | BoltShaderProperty.obj | retail, upstream name already matches, high
// pdb params: aiBolt, aiSegment, aiLastSegment, aiLookBackSegment
// pdb locals: fprogress, diff, isegmentIndex, lastSegment, fdistance, direction, lookBackSegment, fcorrection
void ShellBC::BoltShaderProperty_CreateSegment(int aiBolt, int aiSegment, int aiLastSegment, int aiLookBackSegment)
{
    int index = aiBolt * unk140 + aiSegment;
    Point4 a = points[aiBolt * unk140 + aiLastSegment];
    int width = unk140;
    Point4 b = points[aiBolt * width + aiLookBackSegment];
    BoltDirection dir;
    dir.x = a.x - b.x;
    dir.y = a.y - b.y;
    dir.z = a.z - b.z;
    if (dir.y < 0.0f)
        memcpy(&dir, &NiPoint3_ZERO, sizeof(NiPoint3));
    dir.y += 1.0;
    dir.Unitize_004a0c10();
    float speed = unk144;
    dir.x *= speed;
    dir.y *= speed;
    dir.z *= speed;
    float ratio = (float)aiSegment / width;
    float random = (float)(rand() / 32767.0);
    points[index].x = (float)(dir.x + a.x + unk148 * random - unk148 * 0.5);
    points[index].y = dir.y + a.y;
    random = (float)(rand() / 32767.0);
    points[index].z = (float)(dir.z + a.z + unk148 * random - unk148 * 0.5);
    dir.x = unk64 * ratio - points[index].x;
    dir.y = unk6c * ratio - points[index].z;
    volatile float root = (float)sqrt((float)(dir.x * dir.x + dir.y * dir.y));
    float len = root;
    if (len > unk130)
    {
        double delta = len - unk130;
        double length = len;
        double scale = (float)(unk134 * delta / length);
        if ((float)fabs((float)(scale * length)) > unk130)
            scale = (float)(delta / length);
        BoltScale(dir.x, dir.y, scale);
        points[index].x += dir.x;
        points[index].z += dir.y;
    }
}

struct SpeedTreeBranchShader : NiMemObject
{
    static void operator delete(void* memory, unsigned int size);
    SpeedTreeBranchShader(NiD3DShaderDeclaration* apDecl);
    virtual ~SpeedTreeBranchShader();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void UseShaderDeclaration(NiD3DShaderDeclaration* apDecl);
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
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
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
};
// Creates an NiD3DShaderDeclaration via Create with fixed SetEntry/SetEntryAlt entries, wraps it in a SpeedTreeBranchShader, calls setup methods and returns it.
// @fnv 0x00bd4750
// src: XBOX_RETAIL_PDB 0x00bd4750
// pdb: SpeedTreeBranchShader::CreateShader | SpeedTreeBranchShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDecl, eInput, pshader
SpeedTreeBranchShader* SpeedTreeBranchShader_CreateShader()
{
    NiD3DShaderDeclaration* pDecl = (NiD3DShaderDeclaration*)NiDX9ShaderDeclaration_Create(g_pkRenderer_011f9508, 6, 1);
    pDecl->SetEntry(0, 0, (NiShaderDeclaration::ShaderParameter)0, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntry(1, 3, (NiShaderDeclaration::ShaderParameter)3, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntry(2, 7, (NiShaderDeclaration::ShaderParameter)5, (NiShaderDeclaration::ShaderParameterType)1, 0);
    pDecl->SetEntry(3, 0xe, (NiShaderDeclaration::ShaderParameter)0xd, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntry(4, 0xf, (NiShaderDeclaration::ShaderParameter)0xe, (NiShaderDeclaration::ShaderParameterType)2, 0);
    pDecl->SetEntryAlt(0, 5, 0xa, (NiShaderDeclaration::ShaderParameter)0x80000000, (NiShaderDeclaration::ShaderParameterType)3, (NiShaderDeclaration::ShaderParameterUsage)2, 0, (NiShaderDeclaration::ShaderParameterTesselator)0);
    pDecl->GetD3DDeclaration();
    SpeedTreeBranchShader* pShader = new SpeedTreeBranchShader(pDecl);
    pShader->Unk_13();
    pShader->Unk_51();
    pShader->Unk_54();
    pShader->Unk_47();
    pShader->UseShaderDeclaration(pDecl);
    return pShader;
}

struct RemovalOwnerBd8670 : RemoveEntry_Class
{
    __declspec(noinline) int RemoveEntry(unsigned short index);
};

int RemovalOwnerBd8670::RemoveEntry(unsigned short index)
{
    if (index < m_uiItemCount)
    {
        if (index != m_uiItemCount - 1)
        {
            m_pEntries[index] = m_pEntries[m_uiItemCount - 1];
            m_pKeys[index] = m_pKeys[m_uiItemCount - 1];
        }
        m_pEntries[m_uiItemCount - 1].m_f00 = 0.0f;
        m_pEntries[m_uiItemCount - 1].m_f04 = 0.0f;
        m_pEntries[m_uiItemCount - 1].m_f08 = kFloat_m10_0104eb20;
        m_pEntries[m_uiItemCount - 1].m_f0C = 0.0f;
        m_pKeys[m_uiItemCount - 1] = 0;
        m_uiItemCount--;
        g_uiTotalGrassCount--;
    }
    return m_uiItemCount;
}

struct TallGrassGroup_Owner : RemovalOwnerBd8670
{
    int TallGrassGroup_RemoveTerrainChunk(unsigned int alTerrainChunkSeed);
};

// @fnv 0x00bd8670
// src: XBOX_RETAIL_PDB 0x00bd8670
// pdb: TallGrassGroup::RemoveTerrainChunk | TallGrassGroup.obj | retail, upstream name already matches, high
// pdb params: aplTerrainChunkSeed, asNumquad
// pdb locals: i, j
int TallGrassGroup_Owner::TallGrassGroup_RemoveTerrainChunk(unsigned int alTerrainChunkSeed)
{
    for (int i = m_uiItemCount - 1; i >= 0; i--)
    {
        if (alTerrainChunkSeed == m_pKeys[i])
            RemoveEntry(i);
    }
    return m_uiItemCount;
}

struct SingleLightPassSelector : BSShaderProperty_AddPass_Ambient_Shader
{
    int BSShaderProperty_AddPass_SpecularAmbientDirPoint(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count, unsigned char type,
                     bool* enabled, bool a, bool b, bool c, bool d, bool e, bool f);
};

// If type is 1, adds a pass to pPasses with id 0x154-0x157 chosen by a and b; otherwise increments *count; then clears *enabled and returns 0.
// @fnv 0x00bd99c0
// src: COMMUNITY 0x00bd99c0
// pdb: BSShaderPPLightingProperty::AddSpecularPass_1x | BSShaderPPLightingProperty_Passes_1x.obj | retail, object-file run extension, low
// pdb params: apGeom, apLight, asCount, abUpdateList, abFirst, abSkinned, abPointLight, abMultitexture, abBaseSpecular, abDecalSpecular, abTreeBranch
// pdb locals: ppass
int SingleLightPassSelector::BSShaderProperty_AddPass_SpecularAmbientDirPoint(NiGeometry* geom, ShadowSceneLight* light, unsigned short* count,
                                          unsigned char type, bool* enabled, bool a, bool b, bool c, bool d, bool e,
                                          bool f)
{
    if (!a)
    {
        if (!b)
        {
            if (type == 1)
                pPasses->Add(geom, 0x154, *enabled, 1, light, 0, 0, 0);
            else
                ++*count;
        }
        else
        {
            if (type == 1)
                pPasses->Add(geom, 0x155, *enabled, 1, light, 0, 0, 0);
            else
                ++*count;
        }
    }
    else
    {
        if (!b)
        {
            if (type == 1)
                pPasses->Add(geom, 0x156, *enabled, 1, light, 0, 0, 0);
            else
                ++*count;
        }
        else
        {
            if (type == 1)
                pPasses->Add(geom, 0x157, *enabled, 1, light, 0, 0, 0);
            else
                ++*count;
        }
    }
    *enabled = false;
    return 0;
}

extern int g_iBoltShaderPropertyCount;
__declspec(noinline) void __cdecl BoltShader_ClearSegmentIndexArray();

struct PoolFreeStandIn
{
    void MemoryManager_Deallocate(void* apMem);
};

class BoltShaderProperty : public BSShaderProperty
{
  public:
    virtual ~BoltShaderProperty();
    void* m_p60;
};

// Frees the m_p60 resource via the pool and calls ClearSegmentIndexArray when the global count g_iBoltShaderPropertyCount reaches zero.
// @fnv 0x00bc1fa0
// src: XBOX_DEBUG_PDB 0x00bc1fa0
// pdb: BoltShaderProperty::~BoltShaderProperty | BoltShaderProperty.obj | debug, call graph, medium
BoltShaderProperty::~BoltShaderProperty()
{
    reinterpret_cast<PoolFreeStandIn*>(&g_memoryManager_011f6238_2)->MemoryManager_Deallocate(m_p60);
    if (--g_iBoltShaderPropertyCount == 0)
        BoltShader_ClearSegmentIndexArray();
}

// pdb: class BSMaterialEmittanceMultController, size 0x38, bases: NiFloatInterpController, 0 members
struct BSMaterialEmittanceMultController : NiFloatInterpController
{
};

// Allocates and returns a new BSMaterialEmittanceMultController instance.
// @fnv 0x00bc3190
// src: XBOX_RETAIL_PDB 0x00bc3190
// pdb: BSMaterialEmittanceMultController::CreateObject | BSMaterialEmittanceMultController.obj | retail, upstream name already matches, high
// pdb locals: pkObject
BSMaterialEmittanceMultController* BSMaterialEmittanceMultController_CreateObject()
{
    return new BSMaterialEmittanceMultController;
}

struct ParticleBound
{
    NiPoint3 center;
    float radius;
};
struct ParticleRTTI
{
    const char* name;
    const ParticleRTTI* base;
};
class ParticleNiObject
{
  public:
    virtual void Method00();
    virtual void Method01();
    virtual const ParticleRTTI* GetRTTI();
    virtual void Method03();
    virtual void Method04();
    virtual void Method05();
    virtual void Method06();
    virtual void Method07();
    virtual void Method08();
    virtual void Method09();
    virtual void Method10();
    virtual void Method11();
    virtual void Method12();
    virtual void Method13();
    virtual void Method14();
    virtual void Method15();
    virtual void Method16();
    virtual void Method17();
    virtual void Method18();
    virtual void Method19();
    virtual void Method20();
    virtual void Method21();
    virtual void Method22();
    virtual void Method23();
    virtual void Method24();
    virtual void Method25();
    virtual void Method26();
    virtual void Method27();
    virtual void Method28();
    virtual void Method29();
    virtual void Method30();
    virtual void Method31();
    virtual void Method32();
    virtual void Method33();
    virtual void Method34();
    virtual void Method35();
    virtual void Method36();
    virtual void Method37();
    virtual void Method38();
    virtual void Method39();
    virtual void Method40();
    virtual void Method41();
    virtual void Method42();
    virtual void Method43();
    virtual void Method44();
    virtual void Method45();
    virtual void Method46();
    virtual void Method47();
    virtual void Method48();
    virtual void Method49();
    virtual void Method50();
    virtual void Method51();
    virtual void Method52();
    virtual void Method53();
    virtual void Method54();
    virtual void Method55();
    virtual void Method56();
    virtual void Method57();
    virtual void Method58();
    virtual void Method59();
    virtual void Method60();
    virtual void Method61();
    virtual void Method62();
    virtual void SetObjectBound(ParticleBound bound);
    virtual void SetCount(unsigned short count);
    ParticleNiObject* DynamicCast(const void* type);
    bool IsKindOfType(const ParticleRTTI* desired) const
    {
        const ParticleRTTI* type = const_cast<ParticleNiObject*>(this)->GetRTTI();
        while (type)
        {
            if (type == desired)
                return true;
            type = type->base;
        }
        return false;
    }
};
extern ConstructRtti_GlobalObjectO2 TallGrassTriStrips_ms_RTTI;
extern ConstructRtti_GlobalObjectO2 TallGrassTriShape_ms_RTTI;
struct BoundDataBlock
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    float radius;
};
inline float m_kBoundMin(float a, float b)
{
    return a < b ? a : b;
}
inline float m_kBoundMax(float a, float b)
{
    return a > b ? a : b;
}
// Computes a bounding sphere from m_kFloatData positions (skipping z <= -2147483648.0f) and passes it to unk00's SetObjectBound and SetCount.
// @fnv 0x00bd5e40
// src: XBOX_RETAIL_PDB 0x00bd5e40
// pdb: DistantLODGroup::UpdateGroupBound | DistantLODGroup.obj | retail, upstream name already matches, high
// pdb locals: max, pbound, fbig, min, i, radius, ptrishape, center, ptristrips
void DistantLODGroup_Foo::DistantLODGroup_UpdateGroupBound()
{
    float limit = 5000000000.0f;
    if (m_uiItemCount == 0)
        limit = 0.0f;
    NiPoint3 minimum(limit, limit, limit);
    NiPoint3 maximum(-limit, -limit, -limit);
    for (int i = 0; i < m_uiItemCount; ++i)
    {
        float* position = m_kFloatData + 4 * i;
        if (position[2] > -2147483648.0f)
        {
            minimum.x = m_kBoundMin(minimum.x, position[0]);
            maximum.x = m_kBoundMax(maximum.x, position[0]);
            minimum.y = m_kBoundMin(minimum.y, position[1]);
            maximum.y = m_kBoundMax(maximum.y, position[1]);
            minimum.z = m_kBoundMin(minimum.z, position[2]);
            maximum.z = m_kBoundMax(maximum.z, position[2]);
        }
    }
    BoundDataBlock* data = (BoundDataBlock*)unk04;
    if (data)
    {
        ParticleNiObject* object = (ParticleNiObject*)unk00;
        if (object)
        {
            NiPoint3 difference = maximum - minimum;
            NiPoint3 upper = maximum;
            maximum = difference * 0.5f;
            minimum = minimum + maximum;
            difference = upper - minimum;
            ParticleBound bound;
            bound.center = minimum;
            bound.radius = difference.Length() + data->radius;
            bool compatible = object->IsKindOfType((const ParticleRTTI*)&TallGrassTriShape_ms_RTTI);
            ParticleNiObject* geometry = compatible ? object : 0;
            if (geometry)
            {
                geometry->SetObjectBound(bound);
                geometry->SetCount(m_uiItemCount);
            }
            else
            {
                object = (ParticleNiObject*)unk00;
                geometry = object ? object->DynamicCast(&TallGrassTriStrips_ms_RTTI) : 0;
                if (geometry)
                {
                    geometry->SetObjectBound(bound);
                    geometry->SetCount(m_uiItemCount);
                }
            }
        }
    }
}

namespace EffectCleanupBD6 {

}
template <class T, class TAlloc> inline NiTArray<T, TAlloc>::~NiTArray()
{
        NiFree(m_pBase);
    }
namespace EffectCleanupBD6 {


class __declspec(novtable) DestroyEmptyObject_Class : public ImageSpaceEffect
{
  public:
    virtual ~DestroyEmptyObject_Class();
    NiTArray<int, NiTMallocInterface<int> > m_kValues;
};

// Destructor for the ImageSpaceEffect subclass that owns a NiTArray<int, NiTMallocInterface<int> > of values; the base ImageSpaceEffect destructor handles the remaining cleanup.
// @fnv 0x00bd6f30
// src: GUESS 0x00bd6f30 (confidence: low)
DestroyEmptyObject_Class::~DestroyEmptyObject_Class()
{}

}

namespace fnv_ConstructBoltShaderProperty {
#include <stdlib.h>

extern int g_iBoltVerticesPerSegment;
extern int g_iBoltShaderPropertyCount;
void __cdecl BoltShader_GetSegmentIndices();
__declspec(noinline) unsigned int __cdecl BoltShader_GetMaxSegments();

struct C04Vec
{
    float x, y, z;
    C04Vec() {}
    C04Vec(float a, float b, float c) : x(a), y(b), z(c)
    {}
};
void* __cdecl _fnv_zlib_memset(void*, int, unsigned int);
struct ConstructBoltShaderProperty_Class : BSShaderProperty
{
    ShaderVector4* field060;
    C04Vec position;
    float field070;
    int field074;
    int field078;
    int field07c;
    int field080;
    float field084;
    float randomValues[40];
    int field128;
    float field12c;
    float field130;
    float field134;
    float field138;
    float field13c;
    int field140;
    float field144;
    float field148;
    int field14c;
    float field150;

    NiColorA color154, color164;
    unsigned char flag174, flag175, flag176, flag177;
    int field178;
    int field17c;
    float field180;
    int field184;
    int field188;
    float field18c;
    ConstructBoltShaderProperty_Class();
    virtual ~ConstructBoltShaderProperty_Class();
};
// Initializes fields, allocates and zeroes a ShaderVector4 array sized by GetMaxSegments(), fills randomValues with rand()/32767.0, and increments g_iBoltShaderPropertyCount.
// @fnv 0x00bc1d40
// src: GUESS 0x00bc1d40 (confidence: medium)
// pdb: BoltShaderProperty::BoltShaderProperty | BoltShaderProperty.obj | retail, call graph, low
// pdb note: debug build links it to BoltShaderProperty::UpdateAndMoveBolt
// pdb locals: isegmentCount, i
ConstructBoltShaderProperty_Class::ConstructBoltShaderProperty_Class()
{
    field084 = 0;
    field080 = 0;
    field180 = 0;
    field184 = 0;
    field070 = 0;
    field078 = 0;
    field07c = 0;
    C04Vec initialPosition(0, field12c, 0);
    flag174 = 0;
    flag176 = 1;
    flag177 = 1;
    position = initialPosition;
    field074 = 4;
    field140 = BoltShader_GetMaxSegments();
    field144 = 1;
    field148 = 1;
    field14c = g_iBoltVerticesPerSegment;
    field150 = 1;
    field128 = 1;
    field12c = 2048.0f;
    field130 = 100.0f;
    field134 = 3.0f;
    field138 = 3.0f;
    field13c = 1;
    field188 = 0;
    color154 = *(NiColorA*)&g_defaultImageSpaceParam;
    color164 = *(NiColorA*)&g_defaultImageSpaceParam;
    flag175 = 1;
    BoltShader_GetSegmentIndices();
    field178 = 0;
    unsigned int count = BoltShader_GetMaxSegments();
    field060 = (ShaderVector4*)new (g_memoryManager_011f6238_2) unsigned char[count][sizeof(ShaderVector4)];
    _fnv_zlib_memset(field060, 0, count * sizeof(ShaderVector4));
    for (unsigned int i = 0; i < 40; ++i)
        randomValues[i] = rand() / 32767.0;
    ++g_iBoltShaderPropertyCount;
    field188 = 0;
    field18c = 1;
    iShader = 25;
    iShaderPropertyType = 15;
}
}  // namespace fnv_ConstructBoltShaderProperty
