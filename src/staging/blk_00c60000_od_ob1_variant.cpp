#include "../../include/NiPointer.h"
#include "../../include/NiTListItem.h"
#include "../../include/NiTArray.h"

// src/staging/blk_00c60000_od_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/staging/blk_00c60000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00c60000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include <stddef.h>
#include <string.h>
#pragma intrinsic(memcpy)
#include "../../include/BSDecalPlacementVectorExtraData.h"
#include "../../include/BSFaceGenMorphData.h"
#include "../../include/BSPSysSimpleColorModifier.h"
#include "../../include/Mat3.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiAllocator.h"
#include "../../include/NiBinaryExtraData.h"
#include "../../include/NiColorA.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiFixedString.h"
#include "../../include/NiObject.h"
#include "../../include/NiPSysCylinderEmitter.h"
#include "../../include/NiPSysModifier.h"
#include "../../include/NiPSysPositionModifier.h"
#include "../../include/NiPSysVolumeEmitter.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiStream.h"
#include "../../include/StrMem.h"
// LocalVec3: unit-local copy of the former shared stand-in Vec3. Same layout as NiPoint3; with NiPoint3 (its in-class inline bodies, no stand-in constructor/operators), 0x00c63c30 does not match.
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);

template <class T> inline NiPointer<T>::NiPointer()
{
    m_pObject = 0;
}
template <class T> inline NiPointer<T>::NiPointer(T* pkNew)
{
    m_pObject = pkNew;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::NiPointer(const NiPointer<T>& kSrc)
{
    m_pObject = kSrc.m_pObject;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}
template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}
template <class T> inline NiPointer<T>::operator T*() const
{
    return m_pObject;
}
template <class T> inline T* NiPointer<T>::operator->() const
{
    return m_pObject;
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline NiPointer<T>& NiPointer<T>::operator=(const NiPointer<T>& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}
template <class T> inline bool operator==(const NiPointer<T>& lhs, const NiPointer<T>& rhs)
{
    return lhs.m_pObject == rhs.m_pObject;
}
template <class T> inline bool operator!=(const NiPointer<T>& lhs, const NiPointer<T>& rhs)
{
    return lhs.m_pObject != rhs.m_pObject;
}
extern "C" void* BSPSysStripUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01204388 (old: g_01204388)
struct BSPSysStripUpdateModifier_GetRTTI_Class
{
    void* __thiscall BSPSysStripUpdateModifier_GetRTTI();
};
extern "C" void* BSPSysSimpleColorModifier_ms_RTTI;
struct BSPSysSimpleColorModifier_GetRTTI_Class
{
    void* __thiscall BSPSysSimpleColorModifier_GetRTTI();
};
struct BSWArray_CreateClone_Class
{
    void* __thiscall BSWArray_CreateClone(void* p);
};
struct NiIntegersExtraData
{
    void __thiscall CopyMembers(int, int);
};
// src: XBOX_PDB 0x00a99870
void __thiscall NiIntegersExtraData::CopyMembers(int, int)
{}
struct CopyIntegersExtraDataMembers_Class
{
    void __thiscall CopyIntegersExtraDataMembers(int, int);
};
struct NiFloatsExtraData
{
    void LoadBinary(int);
    void BSWArray_LoadBinary(int arStream);
};
struct NiBinaryExtraData_View
{
    void NiBinaryExtraData_LinkObject(int a);
};
struct LinkObject_Class : NiBinaryExtraData_View
{
    void CallBaseWithArg(int a);
};
struct RegisterStreamables_Class_00c61490
{
    bool RegisterStreamables_00a89ae0(const void* arg);
    bool IsNot(const void* arg);
};
struct NiFloatsExtraData_View
{
    void __thiscall NiFloatsExtraData_SaveBinary(void*);
    void __thiscall BSWArray_SaveBinary(void* arStream);
};
struct NiObject_View
{
    char NiObject_IsEqual(int arg);
    char BSWArray_IsEqual(int apObject);
};
extern NiFixedString* g_pkBSWFixedString_012043a0;
extern "C" void* BSWArray_ms_RTTI;
struct BSWArray_GetRTTI_Class
{
    void* BSWArray_GetRTTI();
};
struct PArrayPoint_Copy_Class
{
    void* PArrayPoint_Copy(int);
};
struct RegisterStreamables_Class_00c61f60
{
    void __thiscall NiPSysAirFieldModifier_RegisterStreamables(int);
    void __thiscall BSPSysArrayEmitter_RegisterStreamables(int);
};
struct SaveBinary_Class
{
    void SaveBinary(void* kStream);
    void BSPSysArrayEmitter_SaveBinary(void* arStream);
};
struct SetEmitterObj_Class
{
    void __thiscall BSPSysArrayEmitter_SetupArray();
    void __thiscall BSPSysArrayEmitter_SetEmitterObj(void* apEmitter);
};
extern "C" void* PArrayPoint_ms_RTTI;
struct PArrayPoint_GetRTTI_Class
{
    void* __thiscall PArrayPoint_GetRTTI();
};
struct RegisterStreamables_Class
{
    void __thiscall NiPSysModifier_RegisterStreamables(int a);
};
struct RegisterStreamables_Class_00c63950
{
    void __thiscall ForwardToOther(int a);
};
struct NiObject_GlobalObject;
extern NiObject_GlobalObject BSParentVelocityModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012043c8 (old: g_012043c8)
void __cdecl BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse(int, int);
void __cdecl CallWithSameArgumentTwice(int a);
struct IsEqual_Class_00c644d0
{
    unsigned char Equals(const char*);
    unsigned char BSDecalPlacementVectorExtraData_IsEqual(const char*);
};
extern "C" void* BSDecalPlacementVectorExtraData_ms_RTTI;
struct GetGlobalPointer_Class
{
    void* __thiscall GetGlobalPointer();
};
struct BSNodeReferences_View : NiObject
{
    bool RegisterStreamables(NiStream& stream);
};
struct GetThisAddress_Class
{
    int __thiscall GetThisAddress(int);
};
struct NiExtraData_View
{
    bool NiExtraData_IsEqual(int);
    bool BSAttachPoints_IsEqual(int apObject);
};
extern "C" void* g_kBSAttachPointsRTTI;
struct GetGlobalDataPtr_Class
{
    void* GetGlobalDataPtr();
};
extern "C" void NiFreeAlias(void*);
extern int NiTArray_V_NiPointer_VNiAVObject_vtable;
extern "C" void NiFreeAlias(void*);
extern int NiTArray_PAVBSAttachPointPair_vtable;
struct DestroyAttachPointPairArray_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void __thiscall DestroyAttachPointPairArray();
};
struct BSPSysStripUpdateModifier_View
{
    void* __thiscall BSPSysStripUpdateModifier_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    static void __cdecl operator delete(void* p, unsigned int size);
};
struct DestroyBSWArray_Class
{
    void __thiscall DestroyBSWArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void operator delete(void* p, unsigned int size);
};
extern "C" void NiFree(void*);
extern MemoryManager g_memoryManager;
struct Delete_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* __thiscall Delete(int flag);
};
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*, int);
struct CloningProcess;
struct CopyMembers_Class_00c63840 : NiPSysModifier
{
    void __thiscall CopyModifierWithValue(NiPSysModifier* dst, CloningProcess* proc);
};
struct SStream;
struct SObj;
void __cdecl CallAnimCallback(SStream*, SObj*);
struct SaveBinary_Class_00c63970 : NiPSysModifier
{
    void __thiscall BSParentVelocityModifier_SaveBinary(void* arStream);
};
void __cdecl BSDecalPlacementVectorExtraData_Destruct(void* p);
void __cdecl operator delete(void* p, unsigned int size);
struct BSReference_LinkObject_Class
{
    void BSReference_LinkObject(int a);
};
struct BSReference_RegisterStreamables_Class
{
    bool BSReference_RegisterStreamables(int a);
};
struct BSNodeReferences_IsEqual_Class
{
    bool __thiscall BSNodeReferences_IsEqual(int a);
};
extern int BSPSysSimpleColorModifier_vtable;
struct BSPSysSimpleColorModifier_Class : NiPSysPositionModifier
{
    int m_vt;
    float m_f[4];
    float m_v[4];
    float m_w[4];
    BSPSysSimpleColorModifier_Class();
};
int _sprintf_s(char*, unsigned int, const char*, ...);
size_t _strlen(const char*);
struct GetViewerString_Class
{
    char* __thiscall BSPSysArrayEmitter_GetViewerString(const char* apPrefix, int aeType);
};
extern NiObject_GlobalObject BSPSysArrayEmitter_ms_RTTI;
struct BSPSysArrayEmitter_GetRTTI_Class
{
    NiObject_GlobalObject* __thiscall BSPSysArrayEmitter_GetRTTI();
};
struct SaveBinary_Class_00c65210
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void* m_10;
    void* m_14;
    unsigned short m_18;
    void __thiscall BSAttachPoints_SaveBinary(NiStream& arStream);
};
void __cdecl NiStreamSaveBinary_unsigned_int(NiStream& kStream, const unsigned int& value);
extern "C" void* __cdecl NiMalloc(unsigned int size);
struct InitArray_Class
{
    int* m_pVtbl;
    void* m_pData;
    unsigned short m_iArrayLength;
    unsigned short m_iFlags;
    unsigned short m_iPad;
    unsigned short m_iType;
    void* __thiscall InitArray(unsigned short count, unsigned short type);
};
struct BSPSysArrayEmitter_View
{
    char m_iWordAt00[0x6c];
    BSPSysArrayEmitter_View();
    ~BSPSysArrayEmitter_View();
    static void* operator new(unsigned int size);
};
BSPSysArrayEmitter_View* BSPSysArrayEmitter_CreateObject();
extern "C" void* __cdecl NiMalloc(unsigned int);
struct ConstructAVObjectArray_Class
{
    int* m_ppVirtualMethodTable;
    void* m_data;
    unsigned short m_uiX;
    unsigned short m_iElementCount;
    unsigned short m_uiItemCount;
    unsigned short m_uiY;
    ConstructAVObjectArray_Class(unsigned short x, unsigned short y);
};
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;
extern int BSParentVelocityModifier_vtable;
struct BSParentVelocityModifier : NiPSysPositionModifier
{
    BSParentVelocityModifier();
};
int strcpy_s(char* dst, unsigned int size, const char* src);
size_t strlen(const char*);
struct BSReference_View
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void BSReference_SetName(const char* apName);
};
struct Delete_Class_00c65710
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* __thiscall Delete_00c65710(unsigned int flags);
};
struct BSPSysStripUpdateModifier
{
    bool __thiscall IsEqualWithFloat(void* pkObject);
};
struct BSPSysSimpleColorModifier_Data
{
    unsigned char padding[0x18];
    NiColorA group00;
    NiColorA group10;
    NiColorA group20;
    float value30;
    float value34;
    float value38;
    float value3c;
    float value40;
    float value44;
};
struct CopyMembers_Class_00c60700 : NiPSysModifier
{
    void BSPSysSimpleColorModifier_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning);
};
template <class T> void __cdecl ReadBinaryValue(NiStream& stream, T& value);
struct LoadBinary_Class : public NiPSysModifier
{
    void BSPSysSimpleColorModifier_LoadBinary(NiStream& kStream);
};
struct IsEqual_Class
{
    unsigned char m_00[0x48];
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;

    bool __thiscall BSPSysSimpleColorModifier_IsEqual(NiObject*);
};
void __cdecl DestroyPSysModifier(void);
void __cdecl operator delete(void* p, unsigned int size);
struct NiRefObject_View
{
    void DestroyPSysModifier();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};
struct BSWArray_Class : NiAVObject, A51BF0Base
{
    unsigned char m_data[19];

    BSWArray_Class();
};
extern NiFixedString g_kEmptyFixedString_011f49e0;
NiAVObject* __cdecl BSWArray_CreateObject();
struct CopyMembers_Class
{
    void CopyMembers_00a7b330(void* a, void* b);
};
struct CopyExtraDataMembers_Class
{
    void CopyExtraDataMembers(void* a, void* b);
};
struct GetAPoint_Class_00c62390
{
    void BSPSysArrayEmitter_GetAPoint(void*, void*);
};
struct ComputeVolumeInitialPositionAndVelocity_Class : GetAPoint_Class_00c62390
{
    void ForwardToBase(void* a, void* b, void* c);
};
template <class T> void ReadBinaryValue(NiStream&, T&);
struct LoadBinary_Class_00c63900 : NiPSysModifier
{
    void LoadModifierData(NiStream& arStream);
};
void __cdecl operator delete(void* p, unsigned int size);
struct DestroyPSysModifier_Class
{
    void __thiscall DestroyPSysModifier();
};
struct RegisterStreamables_Class_00c64500 : RegisterStreamables_Class_00c61490
{
    bool BSDecalPlacementVectorExtraData_RegisterStreamables(const void* arStream);
};
struct A46BB0Object
{
    bool IsEqual(A46BB0Object*);
};
int __cdecl __stricmp(const char*, const char*);
struct IsEqual_Class_00c64980 : A46BB0Object
{
    bool BSReference_IsEqual(A46BB0Object* apObject);
};
struct AssignInternedString_Class
{
    AssignInternedString_Class* AssignInternedString(unsigned int);
};
struct SetChild_Class
{
    char m_iWordAt00;
    char m_cByteAtOffset1;
    char m_cByteAtOffset2;
    char m_cByteAtOffset3;
    AssignInternedString_Class m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    AssignInternedString_Class* BSAttachPointPair_SetChild(unsigned int arChild);
};
void __cdecl operator delete(void* p, unsigned int size);
struct BSAttachPoints_Class_00c64e70
{
    void __thiscall BSAttachPoints_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct SpawnedObject_b9118
{
    char m00[0x60];
    SpawnedObject_b9118();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
SpawnedObject_b9118* BSPSysSimpleColorModifier_CreateObject();
class C61330Base
{
  public:
    C61330Base(int iA, int iB);
    virtual ~C61330Base();

    int unk04;
};
class BSWArray_View : public C61330Base
{
  public:
    void Initialize();

    BSWArray_View(int iA, int iB);
    virtual ~BSWArray_View();
};
struct BSPSysArrayEmitter_sub
{
    void SetSize(unsigned int n);
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int n, unsigned int* p);
};
struct NiPSysVolumeEmitter_View
{
    unsigned int pad0[0x18];
    unsigned int* m_60;
    unsigned short pad1[1];
    unsigned short m_66;
    void NiPSysVolumeEmitter_CopyMembers(unsigned int pkDest, unsigned int kCloning);
    void BSPSysArrayEmitter_CopyMembers(unsigned int apDest, unsigned int arCloneData);
};
struct BSPSysArrayEmitter_Elem;
struct SetupArray_Item;
struct BSPSysArrayEmitter_Val
{
    float m_00;
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
    unsigned char m_08;
};
struct SetupArray_Item
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    void NiAVObject_Update(BSPSysArrayEmitter_Val* pVal);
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
    BSPSysArrayEmitter_Elem** m_a0;
    unsigned short unkA4;
    unsigned short m_a6;
};
struct SetupArray_Class
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual SetupArray_Item* v03();
};
struct SetupArray_Pad
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};
struct BSPSysArrayEmitter_Pad5
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
struct BSPSysArrayEmitter_Sub
{
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_RemoveAll();
};
struct SetupArray_Class_00c62140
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
    SetupArray_Class* m_54;
    int unk58;
    BSPSysArrayEmitter_Sub m_5c;

    void BSPSysArrayEmitter_SetupArray();
    void BSPSysArrayEmitter_SetObjectPointers(BSPSysArrayEmitter_Elem* pObject);
};
struct NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject
{
    void* unk0;
    void* unk4;
    unsigned short m_8;
    unsigned short m_kPointA;
    unsigned short unk_c;
    unsigned short m_usTrailingValue;

    void SetSize(unsigned int arg);
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int arg1, unsigned int arg2);
    unsigned int NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_Add(unsigned int arg);
};
struct NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_Locals
{
    unsigned int value;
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
};
// BSParentVelocityModifier_Initialize: thiscall (this in ecx), 2 stack params (a1 pointer, unsigned short index).
class XSub30
{
  public:
    unsigned int unk00;
    unsigned int ApplyScaled(NiPoint3* out);
};
class XItem12
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void Subtract(unsigned int r, float f);
};
class XItem28
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    void AddTo(XSub30* arg);
};
class XObj70
{
  public:
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    XItem12* m_20;
    unsigned int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58,
        unk5c, unk60, unk64, unk68, unk6c;
    XItem28* m_70;
};
class BSParentVelocityModifier_Initialize_Class
{
  public:
    unsigned int m_00, m_04, m_08, m_0c, m_10, m_14;
    float m_18;
    unsigned int m_1c;
    unsigned int m_20, m_24, m_28, m_2c;
    XSub30 m_30;
    void BSParentVelocityModifier_Initialize(XObj70* a1, unsigned short idx);
};
struct ResetVector_Class
{
    int pad[9];
    NiPoint3 v;
    void ResetVector();
};
void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct PositionModifierObject_b9439
{
    char m00[0x3c];
    PositionModifierObject_b9439();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
PositionModifierObject_b9439* CreatePositionModifierObject();
struct Pad32
{
    unsigned int a0, a1, a2, a3, a4, a5, a6, a7;
};
struct ArgObj
{
    void AddFirstEmpty(void* p);
};
struct NiPSysModifier_View
{
    void NiPSysModifier_GetViewerStrings(void* a);
    void BSParentVelocityModifier_GetViewerStrings(ArgObj* apStrings);
};
unsigned int __cdecl NiViewerStrings_NiGetViewerString_Title(unsigned int v);
unsigned int __cdecl NiGetViewerString_00a7d550(const char* name, float f);
struct NiFloatExtraData_Foo
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    unsigned short m_uiItemCount;
    void* m_entries[16];

    void __thiscall SaveBinary(int arg);
    void __thiscall BSDecalPlacementVectorExtraData_SaveBinary(int arStream);
};
extern "C" void __cdecl NiStreamSaveBinary_unsigned_short(int arg, void* object);
extern "C" void __cdecl NiPoint3_SaveBinary(int stream, void* pkValues, int uiNumValues);
class BSNodeReferences_target;
class BSNodeReferences_item
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_18;
};
class BSNodeReferences_target
{
  public:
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
    virtual void v30(unsigned int value);
};
class SaveBinary_Class_00c64b90
{
  public:
    int unk00;
    int unk04;
    int unk08;
    BSNodeReferences_item** m_0c;
    int unk10;
    unsigned short m_14;
    void BSNodeReferences_SaveBinary(BSNodeReferences_target* arStream);
    void nullsub_3(BSNodeReferences_target* a1);
};
void __cdecl NiStreamSaveBinary_unsigned_int(BSNodeReferences_target* kStream, unsigned int* value);
struct BSAttachPointPair_View
{
    int unk00;
    void AssignInternedString(int a);
    void BSAttachPointPair_SetParent(int arParent);
};
struct DispatchStub_c64
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void** m10;
    int unk14;
    unsigned short m18;
    void DispatchToItems(int a8, int cc);
};
struct ItemCallee_c64
{
    void BSAttachPoints_AddPair(int arParent, int arChild);
};
struct BSAttachPoints_VTable
{
    virtual void RegisterStreamables_v0();
    virtual void RegisterStreamables_v1();
    virtual void RegisterStreamables_v2();
    virtual void RegisterStreamables_v3();
    virtual void RegisterStreamables_v4();
    virtual void RegisterStreamables_v5();
    virtual void RegisterStreamables_v6();
    virtual void RegisterStreamables_v7();
    virtual void RegisterStreamables_v8(void* p);
};
struct RegisterStreamables_Class_00c65180
{
    unsigned char __thiscall NiExtraData_RegisterStreamables(BSAttachPoints_VTable* p);

    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void* m_iThirdValue;
    void** m_10;
    int m_14;
    unsigned short m_18;

    unsigned char __thiscall VisitEntries(BSAttachPoints_VTable* p);
};

extern char* ms_pcEmptyString_0109b220_2;
extern int BSPSysSimpleColorModifier_vtable;
// These inline bodies belong to this unit's original /Ob1 implementation.
inline NiFixedString::operator const char*() const
{
    return m_kHandle;
}

// NiPSysModifier.h lacks the (NiFixedString const&, unsigned int) constructor.
struct Base316
{
    virtual void vf0();
    int unk04, unk08, unk0c, unk10, unk14;
    Base316(const NiFixedString&, unsigned int);
};
struct BSPSysSimpleColorModifier_View : Base316
{
    NiColorA first, second, third;
    float f48, f4c, f50, f54, f58, f5c;
    BSPSysSimpleColorModifier_View(const char*, const NiColorA&, const NiColorA&, const NiColorA&, float, float, float, float, float,
                 float);
};
// @fnv 0x00c60100
// src: GUESS 0x00c60100 (confidence: medium)
BSPSysSimpleColorModifier_View::BSPSysSimpleColorModifier_View(const char* name, const NiColorA& c1, const NiColorA& c2, const NiColorA& c3, float a,
                           float b, float c, float d, float e, float f)
    : Base316(NiFixedString(name), 3000), first(c1), second(c2), third(c3), f48(a), f4c(b), f50(c), f54(d), f58(e),
      f5c(f)
{}

struct EmitBaseB10
{
    virtual ~EmitBaseB10();
    unsigned int unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    unsigned int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40;
    unsigned int unk44, unk48, unk4c, unk50, unk54;
    EmitBaseB10();
};
struct PrimArrayBaseB10
{
    virtual ~PrimArrayBaseB10();
    void* m_data;
    unsigned short m_pRayCursor, m_iElementCount, m_uiItemCount, m_growBy;
    PrimArrayBaseB10(unsigned short initial, unsigned short grow)
    {
        m_pRayCursor = initial;
        m_growBy = grow;
        m_iElementCount = 0;
        m_uiItemCount = 0;
        if (m_pRayCursor > 0)
        {
            unsigned int uiBytes = m_pRayCursor * 4;
            m_data = NiMalloc(uiBytes);
        }
        else
            m_data = 0;
    }
};
template <class T> struct PrimArrayB10 : PrimArrayBaseB10
{
    PrimArrayB10(unsigned short capacity = 0, unsigned short grow = 1) : PrimArrayBaseB10(capacity, grow)
    {}
};
namespace emitB10 {
struct BSPSysArrayEmitter_View : EmitBaseB10
{
    unsigned int unk58;
    PrimArrayB10<void*> m_kThirdFollowingStreamField;
    virtual ~BSPSysArrayEmitter_View();
    BSPSysArrayEmitter_View();
};
// @fnv 0x00c61b10
// src: GUESS 0x00c61b10 (confidence: medium)
// pdb: NiTPrimitiveArray<NiPointer<NiAVObject> >::NiTPrimitiveArray<NiPointer<NiAVObject> > | BSPSysArrayEmitter.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSPSysArrayEmitter::BSPSysArrayEmitter
// pdb params: uiMaxSize, uiGrowBy
BSPSysArrayEmitter_View::BSPSysArrayEmitter_View() : unk58(2), m_kThirdFollowingStreamField(0, 1)
{}
}

extern char* g_pcEmptyString;

// The named position-modifier constructor and its state are absent from the shared headers.
class NiPSysPositionModifierBase
{
  public:
    NiPSysPositionModifierBase(const NiFixedString& kName, unsigned int uiOrder);
    virtual void v00();
    unsigned int m_04;
    char* m_pcName;
    unsigned int m_uiUpdateOrder;
    unsigned int m_uiValue1;
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
    unsigned char m_17;
};
class BSParentVelocityModifier_View : public NiPSysPositionModifierBase
{
  public:
    BSParentVelocityModifier_View(const char* pcName);
    float m_f18;
    int m_1c;
    float m_f20;
    NiPoint3 m_kPoint24;
    NiPoint3 m_kPoint30;
};
// @fnv 0x00c633b0
// src: XBOX_DEBUG_PDB 0x00c633b0
// pdb: BSParentVelocityModifier::BSParentVelocityModifier | BSParentVelocityModifier.obj | debug, object-file gap fill, medium
// pdb params: pcName
BSParentVelocityModifier_View::BSParentVelocityModifier_View(const char* pcName) : NiPSysPositionModifierBase(NiFixedString(pcName), 0xbb8)
{
    m_kPoint24 = NiPoint3::ZERO;
    m_kPoint30 = NiPoint3::ZERO;
    m_f20 = 0.0f;
    m_f18 = 0.0f;
}

inline const char* NiRTTI::GetName() const
{
    return m_pcName;
}
extern const NiRTTI xNodeRTTI;

char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* pcText);
void* NiMalloc645(unsigned int uiSize);
void NiFree645(void* p);

template <class T> struct PrimArray645
{
    void* m_vtbl;
    T* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    static T* Allocate(unsigned int auiCount)
    {
        return (T*)NiMalloc645(sizeof(T) * auiCount);
    }
    void SetSize(unsigned int uiMaxSize)
    {
        if (uiMaxSize == m_usMaxSize)
            return;
        unsigned int i;
        if (uiMaxSize < m_usSize)
        {
            for (i = uiMaxSize; i < m_usSize; i++)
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
            m_pBase = Allocate(m_usMaxSize);
            for (i = 0; i < m_usSize; i++)
                m_pBase[i] = pSaveBase[i];
            for (i = m_usSize; i < m_usMaxSize; i++)
                m_pBase[i] = T(0);
        }
        else
        {
            m_pBase = 0;
        }
        NiFree645(pSaveBase);
    }
    void SetAt(unsigned int uiIndex, const T& element)
    {
        if (uiIndex >= m_usSize)
        {
            m_usSize = (unsigned short)(uiIndex + 1);
            if (element != T(0))
                m_usESize++;
        }
        else
        {
            if (element != T(0))
            {
                if (m_pBase[uiIndex] == T(0))
                    m_usESize++;
            }
            else
            {
                if (m_pBase[uiIndex] != T(0))
                    m_usESize--;
            }
        }
        m_pBase[uiIndex] = element;
    }
    unsigned int SetAtGrow(unsigned int uiIndex, const T& element)
    {
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }
    unsigned int AddFirstEmpty(const T& element)
    {
        return SetAtGrow(m_usSize, element);
    }
};
typedef PrimArray645<char*> ViewerStrings645;

struct Parent645
{
    void GetViewerStrings(ViewerStrings645* pkStrings);
};

struct Obj645 : Parent645
{
    void BSDecalPlacementVectorExtraData_GetViewerStrings(ViewerStrings645* pkStrings);
};

// @fnv 0x00c645c0
// src: XBOX_RETAIL_PDB 0x00c645c0
// pdb: BSDecalPlacementVectorExtraData::GetViewerStrings | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: pkStrings
void Obj645::BSDecalPlacementVectorExtraData_GetViewerStrings(ViewerStrings645* pkStrings)
{
    Parent645::GetViewerStrings(pkStrings);
    pkStrings->AddFirstEmpty(NiViewerStrings_NiGetViewerString_Title(xNodeRTTI.GetName()));
}

extern const char* g_pkATPFixedString;
void* NiMalloc64d(unsigned int uiSize);

struct ModBase64d
{
    virtual void V00();
    int m_04;
    int m_08;
    ModBase64d(const char* pcName);
    ~ModBase64d();
};

struct ArrBase64d
{
    virtual void V00();
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    static void* Allocate(unsigned int auiCount)
    {
        return NiMalloc64d(4 * auiCount);
    }
    ArrBase64d(unsigned int uiMaxSize, unsigned int uiGrowBy)
    {
        m_usMaxSize = (unsigned short)uiMaxSize;
        m_usGrowBy = (unsigned short)uiGrowBy;
        m_usSize = 0;
        m_usESize = 0;
        if (m_usMaxSize > 0)
        {
            m_pBase = Allocate(m_usMaxSize);
        }
        else
        {
            m_pBase = 0;
        }
    }
};

struct Arr64d : ArrBase64d
{
    Arr64d(unsigned int uiMaxSize = 0, unsigned int uiGrowBy = 1) : ArrBase64d(uiMaxSize, uiGrowBy)
    {}
    virtual void V00();
};

inline const char* GetDefaultName64d()
{
    return g_pkATPFixedString;
}

struct BSAttachPoints_View : ModBase64d
{
    Arr64d m_kArray;
    BSAttachPoints_View();
    virtual void V00();
};

// @fnv 0x00c64de0
// src: XBOX_DEBUG_PDB 0x00c64de0
// pdb: BSAttachPoints::BSAttachPoints | BSAttachPoints.obj | debug, call graph, medium
BSAttachPoints_View::BSAttachPoints_View() : ModBase64d(GetDefaultName64d())
{}

struct ViewerStrings
{
    void AddFirstEmpty(const unsigned int& s);
};

namespace fnv_GetViewerStrings {
extern const char str_Color1EndPct[];
extern const char str_Color2StartPct[];
extern const char str_Color2EndPct[];
extern const char str_Color3StartPct[];
extern const char str_FadeInPct[];
extern const char str_FadeOutPct[];
extern const char str_Color1[];
extern const char str_Color2[];
extern const char str_Color3[];

struct RTTI_Stub
{
    const char* m_pcName;
    const char* GetName() const
    {
        return m_pcName;
    }
};

char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* name);

unsigned int __cdecl strlen(const char*);
void* __cdecl NiMalloc_00aa1070(unsigned int);
int __cdecl NiSprintf_00a305b0(char*, unsigned int, const char*, ...);
extern const char kViewerFloatFormat[];
extern const char kColorViewerFormat[];
// src: XBOX_PDB 0x00a7d550
inline unsigned int __cdecl NiGetViewerString_00a7d550(const char* label, float value)
{
    unsigned int length = strlen(label) + 20;
    char* result = static_cast<char*>(NiMalloc_00aa1070(length));
    NiSprintf_00a305b0(result, length, kViewerFloatFormat, value);
    return reinterpret_cast<unsigned int>(result);
}

extern const char kViewerTitleFormat[];
// src: COMMUNITY 0x00a7d330
inline char* __cdecl NiViewerStrings_NiGetViewerString_Title(const char* name)
{
    char* result = static_cast<char*>(NiMalloc_00aa1070(strlen(name) + 9));
    NiSprintf_00a305b0(result, strlen(name) + 9, kViewerTitleFormat, name);
    return result;
}

struct ModifierBase_Stub
{
    void NiPSysModifier_GetViewerStrings(ViewerStrings* strings);
};
}  // namespace fnv_GetViewerStrings

// NiColorA::GetViewerString (0x00a69720), inlined by this unit's original.
inline char* NiColorA::GetViewerString(const char* label) const
{
    using namespace fnv_GetViewerStrings;
    unsigned int length = fnv_GetViewerStrings::strlen(label) + 36;
    char* result = static_cast<char*>(fnv_GetViewerStrings::NiMalloc_00aa1070(length));
    fnv_GetViewerStrings::NiSprintf_00a305b0(result, length, kColorViewerFormat, r, g, b, a);
    return result;
}

// @fnv 0x00c60b20
// src: XBOX_RETAIL_PDB 0x00c60b20
// pdb: BSPSysSimpleColorModifier::GetViewerStrings | BSPSysSimpleColorModifier.obj | retail, string-set bridge, high
// pdb params: pkStrings
void BSPSysSimpleColorModifier::BSPSysSimpleColorModifier_GetViewerStrings(ViewerStrings* pkStrings)
{
    using namespace fnv_GetViewerStrings;
    reinterpret_cast<ModifierBase_Stub*>(this)->NiPSysModifier_GetViewerStrings(pkStrings);
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiViewerStrings_NiGetViewerString_Title(reinterpret_cast<RTTI_Stub*>(&BSPSysSimpleColorModifier_ms_RTTI)->GetName()));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_Color1EndPct, fColor1EndPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_Color2StartPct, fColor2StartPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_Color2EndPct, fColor2EndPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_Color3StartPct, fColor3StartPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_FadeInPct, fFadeInPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)fnv_GetViewerStrings::NiGetViewerString_00a7d550(str_FadeOutPct, fFadeOutPct * 100.0));
    pkStrings->AddFirstEmpty((unsigned int)kColor1.GetViewerString(str_Color1));
    pkStrings->AddFirstEmpty((unsigned int)kColor2.GetViewerString(str_Color2));
    pkStrings->AddFirstEmpty((unsigned int)kColor3.GetViewerString(str_Color3));
}

void* NiMalloc(unsigned int size);
void NiFree(void* p);

struct CmpRefObject
{
    virtual ~CmpRefObject();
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

struct CmpPtr
{
    CmpRefObject* m_pObject;
    CmpPtr(CmpRefObject* object = 0)
    {
        m_pObject = object;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~CmpPtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    CmpPtr& operator=(const CmpPtr& other)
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
    bool operator!=(const CmpPtr& other) const
    {
        return m_pObject != other.m_pObject;
    }
};

inline CmpPtr* CmpPtrArrayAllocate(unsigned int count) { return (CmpPtr*)NiMalloc(sizeof(CmpPtr) * count); }
typedef NiTArray<CmpPtr, NiTMallocInterface<CmpPtr> > CmpPtrArray;


// @fnv 0x00c63030
// src: XBOX_RETAIL_PDB 0x00c63030
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::Compact | BSPSysArrayEmitter.obj | retail, call graph, high
// pdb locals: pSaveBase, j, i
template <> void NiTArray<CmpPtr, NiTMallocInterface<CmpPtr> >::Compact()
{
    if (m_usESize == m_usSize)
        return;

    if (m_usESize)
    {
        for (unsigned short i = 0, j = 0; i < m_usSize; i++)
        {
            if (m_pBase[i] != CmpPtr(0))
            {
                if (m_pBase[j] != m_pBase[i])
                    m_pBase[j] = m_pBase[i];
                j++;
            }
        }
    }

    CmpPtr* pSaveBase = m_pBase;
    m_usMaxSize = m_usSize = m_usESize;
    if (m_usMaxSize > 0)
    {
        m_pBase = CmpPtrArrayAllocate(m_usMaxSize);
        for (unsigned short i = 0; i < m_usSize; i++)
            m_pBase[i] = pSaveBase[i];
    }
    else
    {
        m_pBase = 0;
    }
    NiFree(pSaveBase);
}

extern unsigned char ZERO_011f426c;
inline NiPoint3::NiPoint3(float a, float b, float c) : x(a), y(b), z(c)
{}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& b) const
{
    return NiPoint3(x - b.x, y - b.y, z - b.z);
}
inline NiPoint3 NiPoint3::operator/(float f) const
{
    float reciprocal = 1.0f / f;
    return NiPoint3(x * reciprocal, y * reciprocal, z * reciprocal);
}
__forceinline bool NiPoint3::operator==(const NiPoint3& b) const
{
    return x == b.x && y == b.y && z == b.z;
}
inline NiPoint3 operator*(float f, const NiPoint3& b)
{
    return NiPoint3(f * b.x, f * b.y, f * b.z);
}
namespace fnv_Update {
extern unsigned char ZERO_011f426c;
extern unsigned char g_fZeroVectorY;
extern unsigned char g_fZeroVectorZ;
struct MovingObject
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
};
struct Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    MovingObject* object;
    inline MovingObject* GetObject() const
    {
        const Owner* source = this;
        return source->object;
    }
};
struct Particle
{
    NiPoint3 position;
    int unk0c, unk10, unk14, unk18;
};
struct System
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
    unsigned short count;
    unsigned short unk52;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    Particle* particles;
    __forceinline unsigned short GetCount() const
    {
        return count;
    }
};
struct Modifier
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
    virtual void Reset();
    int unk04, unk08, unk0c;
    Owner* owner;
    int unk14;
    float elapsed, lastTime, scale;
    NiPoint3 previous, offset;
    void BSParentVelocityModifier_Update(float afTime, System* apData);
};
// @fnv 0x00c63520
// src: XBOX_RETAIL_PDB 0x00c63520
// pdb: BSParentVelocityModifier::Update | BSParentVelocityModifier.obj | retail, upstream name already matches, high
// pdb params: afTime, apData
// pdb locals: pParent, I, pntCurrent, deltaTime, currentVel, deltaVel, pcurrentParticle
void Modifier::BSParentVelocityModifier_Update(float afTime, System* apData)
{
    if (!apData->GetCount())
        return;
    MovingObject* object5 = owner->GetObject();
    if (!object5)
    {
        Reset();
        return;
    }
    if (static_cast<const NiPoint3&>(previous) == (*reinterpret_cast<const NiPoint3*>(&ZERO_011f426c)))
    {
        offset = (*reinterpret_cast<const NiPoint3*>(&ZERO_011f426c));
        lastTime = afTime;
        previous = object5->position;
    }
    unsigned int count2 = apData->GetCount();
    NiPoint3 position = object5->position;
    float delta8 = afTime - lastTime;
    if (delta8 != 0.0)
    {
        NiPoint3 movement = (scale * (position - previous)) / delta8;
        NiPoint3 difference2 = movement - offset;
        if (difference2 != (*reinterpret_cast<const NiPoint3*>(&ZERO_011f426c)))
        {
            Particle* particle = apData->particles;
            while (count2--)
            {
                particle->position += difference2;
                ++particle;
            }
        }
        offset = movement;
    }
    elapsed = delta8;
    lastTime = afTime;
    previous = position;
}

}  // namespace fnv_Update

extern MemoryManager g_memoryManager_011f6238_2;
struct DECAL_PLACEMENT_VECTOR_GROUP_DATA
{
    unsigned short m_usPassCountLocal;
    short pad;
    NiPoint3 a[8];
    NiPoint3 b[8];
    DECAL_PLACEMENT_VECTOR_GROUP_DATA();
    static void* operator new(unsigned n)
    {
        return g_memoryManager_011f6238_2.Allocate(n);
    }
};
struct BaseX
{
    void NiIntegerExtraData_CopyMembers(BaseX* pDest, int kCloning);
};
struct ObjX : BaseX
{
    int pad[4];
    unsigned short m10;
    DECAL_PLACEMENT_VECTOR_GROUP_DATA* m14[1];
    void BSDecalPlacementVectorExtraData_CopyMembers(ObjX* pDest, int arCloneData);
};
inline void DbgX()
{
    const char* a;
    const char* b;
    const char* c;
    const char* d;
    const char* e;
}
// @fnv 0x00c640f0
// src: XBOX_RETAIL_PDB 0x00c640f0
// pdb: BSDecalPlacementVectorExtraData::CopyMembers | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: pDest, arCloneData
// pdb locals: i, j
void ObjX::BSDecalPlacementVectorExtraData_CopyMembers(ObjX* pDest, int arCloneData)
{
    NiIntegerExtraData_CopyMembers(pDest, arCloneData);
    pDest->m10 = m10;
    for (int i = 0; i < m10; i++)
    {
        pDest->m14[i] = new DECAL_PLACEMENT_VECTOR_GROUP_DATA;
        pDest->m14[i]->m_usPassCountLocal = m14[i]->m_usPassCountLocal;
        for (int j = 0; j < m14[i]->m_usPassCountLocal; j++)
        {
            pDest->m14[i]->a[j] = m14[i]->a[j];
            pDest->m14[i]->b[j] = m14[i]->b[j];
        }
    }
    DbgX();
}

namespace fnv_LoadBinary {
extern MemoryManager g_memoryManager_011f6238_2;
void NiStreamLoadBinary_unsigned_short(NiStream& kStream, unsigned short* pusVal);
void ReadElements(NiStream& kStream, float* pValue, unsigned int uiNumEls);
inline void ReadPointsFromFile(NiStream& kStream, NiPoint3* pkPts, unsigned int uiElementCount)
{
    ReadElements(kStream, &pkPts->x, uiElementCount * 3);
}
struct DECAL_PLACEMENT_VECTOR_GROUP_DATA
{
    unsigned short m_usNum;
    NiPoint3 m_akA[8];
    NiPoint3 m_akB[8];
    DECAL_PLACEMENT_VECTOR_GROUP_DATA();
    static void* operator new(unsigned int uiSize)
    {
        int aiD[5];
        return g_memoryManager_011f6238_2.Allocate(uiSize);
    }
    static void operator delete(void* pv);
};
struct BaseY
{
    void LoadBinary(NiStream& kStream);
    int m_ai[4];
};
struct ObjY : BaseY
{
    unsigned short m_usElementCount;
    DECAL_PLACEMENT_VECTOR_GROUP_DATA* m_apRecs[1];
    void BSDecalPlacementVectorExtraData_LoadBinary(NiStream& arStream);
};
// @fnv 0x00c64270
// src: XBOX_RETAIL_PDB 0x00c64270
// pdb: BSDecalPlacementVectorExtraData::LoadBinary | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: i
void ObjY::BSDecalPlacementVectorExtraData_LoadBinary(NiStream& arStream)
{
    LoadBinary(arStream);
    NiStreamLoadBinary_unsigned_short(arStream, &m_usElementCount);
    for (int i = 0; i < m_usElementCount; i++)
    {
        m_apRecs[i] = new DECAL_PLACEMENT_VECTOR_GROUP_DATA;
        NiStreamLoadBinary_unsigned_short(arStream, &m_apRecs[i]->m_usNum);
        ReadPointsFromFile(arStream, m_apRecs[i]->m_akA, m_apRecs[i]->m_usNum);
        ReadPointsFromFile(arStream, m_apRecs[i]->m_akB, m_apRecs[i]->m_usNum);
    }
}
}  // namespace fnv_LoadBinary

namespace fnv_LoadBinary_00c65040 {
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* pl);
extern char* ms_pcEmptyString_0109b220_2;
void NiStreamLoadBinary_float(NiStream& kStream, unsigned int& uiVal);
struct MapX
{
    void SetSize_00c4c920(unsigned int uiSize);
};
struct BaseX
{
    void NiExtraData_LoadBinary(NiStream& kStream);
};
struct ObjM : BaseX
{
    int m_i0, m_i4, m_i8;
    MapX m_kFormatEntries;
    void BSAttachPoints_AddPair(NiFixedString& arParent, NiFixedString& arChild);
    void Insert(NiFixedString& kKey, NiFixedString& kVal)
    {
        int aiD[3];
        BSAttachPoints_AddPair(kKey, kVal);
    }
    void BSAttachPoints_LoadBinary(NiStream& arStream);
};
// @fnv 0x00c65040
// src: XBOX_DEBUG_PDB 0x00c65040
// pdb: BSAttachPoints::LoadBinary | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arStream
// pdb locals: ipairs, I, parent, child
void ObjM::BSAttachPoints_LoadBinary(NiStream& arStream)
{
    NiExtraData_LoadBinary(arStream);
    unsigned int ItemUpdateArray = 0;
    NiStreamLoadBinary_float(arStream, ItemUpdateArray);
    m_kFormatEntries.SetSize_00c4c920(ItemUpdateArray);
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
    {
        NiFixedString kKey;
        NiFixedString kVal;
        arStream.ReadStringTableEntry(kKey);
        arStream.ReadStringTableEntry(kVal);
        Insert(kKey, kVal);
    }
}
}  // namespace fnv_LoadBinary_00c65040

// BSWArray derives from NiIntegersExtraData, which owns a count and int buffer.
// The shared no-argument NiExtraData constructor does not bind to the required 0x00a7b2e0.
struct ExtraData244
{
    virtual ~ExtraData244();
    int references;
    void* name;
    ExtraData244();
};
struct IntegerExtraData244 : ExtraData244
{
    unsigned int count;
    int* values;
    virtual ~IntegerExtraData244();
    IntegerExtraData244()
    {
        values = 0;
        count = 0;
    }
};
struct BSWArray : IntegerExtraData244
{
    virtual ~BSWArray();
    void BSWArray_SetName();
    BSWArray();
};
// @fnv 0x00c612b0
// src: XBOX_DEBUG_PDB 0x00c612b0
// pdb: BSWArray::BSWArray | BSWArray.obj | debug, call graph, medium
BSWArray::BSWArray()
{
    BSWArray_SetName();
}

struct C616Node
{
    int m_unk00;
    C616Node* m_pNext;
};

extern NiFixedString* g_pkBSWFixedString_012043a0;
extern "C" void* BSWArray_ms_RTTI;

inline bool C616Contains(C616Node* node)
{
    while (node != 0)
    {
        if ((void*)node == (void*)&BSWArray_ms_RTTI)
            return true;
        node = node->m_pNext;
    }
    return false;
}

// @fnv 0x00c61630
// src: XBOX_DEBUG_PDB 0x00c61630
// pdb: BSWArray::Find | BSWArray.obj | debug, object-file gap fill, medium
// pdb params: apObject
// pdb locals: pd, pe
void* BSWArray_Find(NiAVObject* host)
{
    void* result2 = 0;
    if (host != 0)
    {
        NiFixedString* key = g_pkBSWFixedString_012043a0;
        NiExtraData* obj2 = host->NiObjectNET_GetExtraData(*key);
        if (obj2 == 0)
        {
            result2 = 0;
        }
        else
        {
            result2 = C616Contains(reinterpret_cast<C616Node*>(const_cast<NiRTTI*>(obj2->GetRTTI()))) ? (void*)obj2 : 0;
        }
    }
    return result2;
}

namespace fnv_InitSDM {
extern MemoryManager g_memoryManager_011f6238_2;
}
__forceinline void* NiFixedString::operator new(size_t size)
{
    return fnv_InitSDM::g_memoryManager_011f6238_2.Allocate(size);
}
namespace fnv_InitSDM {
extern char str_BSW[];
extern "C" void* ms_pcEmptyString_0109b220;

char* __cdecl NiGlobalStringTable_AddString(const char* arg);

extern "C" void* g_pkBSWFixedString;

// @fnv 0x00c616c0
// src: XBOX_RETAIL_PDB 0x00c616c0
// pdb: BSWArray::InitSDM | BSWArray.obj | retail, upstream name already matches, high
void __cdecl BSWArray_InitSDM()
{
    g_pkBSWFixedString = new NiFixedString(static_cast<const char*>(str_BSW));
}
}  // namespace fnv_InitSDM


struct SubBase
{
    SubBase(unsigned short x, unsigned short y);
    virtual ~SubBase();
    int m_data;
    unsigned short m_uiX;
    unsigned short m_uiY;
};

struct SubObj : SubBase
{
    SubObj() : SubBase(0, 1)
    {}
    virtual ~SubObj();
};

struct BaseObj
{
    BaseObj(int a, int b, float f0, float f1, float f2, float f3, float f4, float f5, NiColorA q, float g0, float g1,
            float g2, float g3);
    virtual ~BaseObj();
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
    void BSPSysArrayEmitter_SetupArray();
};

struct BSPSysArrayEmitter : BaseObj
{
    int m_58;
    SubObj m_5c;
    BSPSysArrayEmitter(int p1, int p2, int p3, float f0, float f1, float f2, float f3, float f4, float f5, NiColorA q, float g0,
                 float g1, float g2, float g3);
    virtual ~BSPSysArrayEmitter();
};

// @fnv 0x00c61a10
// src: XBOX_DEBUG_PDB 0x00c61a10
// pdb: BSPSysArrayEmitter::BSPSysArrayEmitter | BSPSysArrayEmitter.obj | debug, object-file gap fill, medium
// pdb params: apName, apEmitter, aeType, afSpeed, afSpeedV, afDeclination, afDeclinationV, afPlanarAngle, afPlanarAngleV, aInitialColor, afInitialRadius, afLifeSpan, afLifeSpanV, afRadiusV
BSPSysArrayEmitter::BSPSysArrayEmitter(int p1, int p2, int p3, float f0, float f1, float f2, float f3, float f4, float f5, NiColorA q,
                           float g0, float g1, float g2, float g3)
    : BaseObj(p1, p2, f0, f1, f2, f3, f4, f5, q, g0, g1, g2, g3), m_58(p3)
{
    SubObj* sub;
    BSPSysArrayEmitter_SetupArray();
}

inline void NiAVObject::IncRefCount()
{
    InterlockedIncrement((long*)&m_uiRefCount);
}
inline void NiAVObject::DecRefCount()
{
    if (InterlockedDecrement((long*)&m_uiRefCount) == 0)
        DeleteThis();
}
struct Node62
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
    NiPointer<NiAVObject>* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned int GetSize() const
    {
        return m_usSize;
    }
    NiPointer<NiAVObject>& GetAt(unsigned int index)
    {
        return m_pBase[index];
    }
};
extern NiFixedString g_kExtraName62;
// local form of NiTListItem: 0x00c62200 needs the original node/helper inline split; shared-node trial shifts frame slots by four bytes.
struct Item62
{
    Item62* m_pkNext;
    Item62* m_pkPrev;
    NiPointer<NiAVObject> m_element;
    void SetElement(const NiPointer<NiAVObject>& p);
};
struct List62
{
    Item62* m_pkHead;
    Item62* m_pkTail;
    unsigned int m_uiCount;
    Item62* NewItem();
    void* Add62(const NiPointer<NiAVObject>& p)
    {
        Item62* pkItem = NewItem();
        pkItem->SetElement(p);
        pkItem->m_pkNext = 0;
        pkItem->m_pkPrev = m_pkTail;
        if (m_pkTail)
            m_pkTail->m_pkNext = pkItem;
        else
            m_pkHead = pkItem;
        m_pkTail = pkItem;
        ++m_uiCount;
        return pkItem;
    }
};
struct Collector62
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
    NiAVObject* unk54;
    int unk58;
    List62 unk5c;
    int GetMode() const
    {
        return unk58;
    }
    void BSPSysArrayEmitter_SetObjectPointers(NiAVObject* pObject);
};

// @fnv 0x00c62200
// src: XBOX_RETAIL_PDB 0x00c62200
// pdb: BSPSysArrayEmitter::SetObjectPointers | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: pObject
// pdb locals: badd, pnode, pt, I
void Collector62::BSPSysArrayEmitter_SetObjectPointers(NiAVObject* pObject)
{
    if (pObject)
    {
        Node62* pkNode2 = reinterpret_cast<Node62*>(pObject->IsSceneNode());
        NiAVObject* pkExcl = unk54;
        if (pObject == pkExcl)
            return;
        bool bAdd2;
        switch (GetMode())
        {
        case 0:
            bAdd2 = bool(pObject->IsGeometry());
            break;
        case 1:
            bAdd2 = pObject->GetExtraData(*reinterpret_cast<const NiFixedString*>(static_cast<const char*>(g_kExtraName62))) != 0;
            break;
        default:
            bAdd2 = pkNode2 != 0;
            break;
        }
        if (bAdd2)
        {
            unk5c.Add62(pObject);
        }
        if (pkNode2)
        {
            unsigned int i2 = pkNode2->GetSize();
            while (i2--)
                BSPSysArrayEmitter_SetObjectPointers(pkNode2->GetAt(i2));
        }
    }
}

extern double g_C273D0RandMax_01029790;
int __cdecl GetRandomNumber_00ecadb8();

inline float UnitRandom()
{
    return (float)(GetRandomNumber_00ecadb8() / g_C273D0RandMax_01029790);
}

class GetAPoint_Class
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
    int m_58;
    int unk5C;
    void** m_60;
    unsigned short unk64;
    unsigned short m_66;

    int GetMode() const
    {
        return m_58;
    }
    void* GetAt(unsigned int i)
    {
        void*& r = m_60[i];
        return r;
    }
    void BSPSysArrayEmitter_GetPointFromGeometry(void* pObject, void* arPos, void* arVel);
    void BSPSysArrayEmitter_GetPointFromObject(void* pObject, void* arPos, void* arVel);
    void BSPSysArrayEmitter_GetAPoint(void* arPos, void* arVel);
};

// @fnv 0x00c62390
// src: XBOX_RETAIL_PDB 0x00c62390
// pdb: BSPSysArrayEmitter::GetAPoint | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: arPos, arVel
// pdb locals: uitotal, pobj, uirandIndex
void GetAPoint_Class::BSPSysArrayEmitter_GetAPoint(void* arPos, void* arVel)
{
    void* pick;
    unsigned int n = m_66;
    if (n != 0)
    {
        unsigned int idx = (unsigned int)((double)n * UnitRandom());
        if (idx == n)
        {
            idx--;
        }
        pick = GetAt(idx);
    }
    else
    {
        pick = 0;
    }
    switch (GetMode())
    {
    case 0:
        BSPSysArrayEmitter_GetPointFromGeometry(pick, arPos, arVel);
        break;
    default:
        BSPSysArrayEmitter_GetPointFromObject(pick, arPos, arVel);
        break;
    }
}

inline NiPoint3 NiPoint3::operator*(float scale) const
{
    return NiPoint3(scale * x, scale * y, scale * z);
}
float ComputeSquareRoot(float);
inline float NiPoint3::Length() const
{
    float squared = x * x + y * y + z * z;
    return ComputeSquareRoot(squared);
}

namespace fnv_GetPointFromGeometry {
extern int __cdecl GetRandomNumber_00ecadb8(void);
extern double g_C273D0RandMax_01029790;

struct Matrix9
{
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
    NiPoint3 Transform_004b4500(const NiPoint3& point)
    {
        return NiPoint3(m00 * point.x + m01 * point.y + m02 * point.z, m10 * point.x + m11 * point.y + m12 * point.z,
                        m20 * point.x + m21 * point.y + m22 * point.z);
    }
};

struct GeometryData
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
    virtual unsigned short GetVertexCount();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    NiPoint3* vertices;
    NiPoint3* normals;
};

struct Geometry
{
    void** vtable;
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
    struct DataPtr
    {
        GeometryData* object;
        GeometryData* operator->() const
        {
            return object;
        }
    } modelData;
    NiPoint3* GetVertices() const
    {
        return modelData->vertices;
    }
    NiPoint3* GetNormals() const
    {
        return modelData->normals;
    }
};

struct EmitterObject
{
    void** vtable;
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
    Matrix9 rotation;
    int unk8c;
    int unk90;
    int unk94;
    float scale;
    float GetScale() const
    {
        return scale;
    }
};

typedef Geometry*(__thiscall* GetGeometryFunction)(EmitterObject*);
typedef unsigned short(__thiscall* GetVertexCountFunction)(GeometryData*);

struct EmitterSampler
{
    void BSPSysArrayEmitter_GetPointFromGeometry(EmitterObject* pObject, NiPoint3& arPos, NiPoint3& arVel);
};

// @fnv 0x00c625f0
// src: XBOX_RETAIL_PDB 0x00c625f0
// pdb: BSPSysArrayEmitter::GetPointFromGeometry | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: pObject, arPos, arVel
// pdb locals: pgeometry, uivert, uscount, norm
void EmitterSampler::BSPSysArrayEmitter_GetPointFromGeometry(EmitterObject* pObject, NiPoint3& arPos, NiPoint3& arVel)
{
    Geometry* geometry = pObject ? ((GetGeometryFunction)pObject->vtable[6])(pObject) : 0;
    if (geometry)
    {
        unsigned short count = geometry->modelData->GetVertexCount();
        int index = (unsigned int)((double)count * (float)(GetRandomNumber_00ecadb8() / g_C273D0RandMax_01029790));
        if (index == count)
            index--;
        arPos = geometry->GetVertices()[index];
        arPos *= pObject->GetScale();
        if (geometry->GetNormals())
        {
            NiPoint3 normal = geometry->GetNormals()[index];
            normal = pObject->rotation.Transform_004b4500(normal);
            arVel = normal * static_cast<const NiPoint3&>(arVel).Length();
        }
    }
    else
    {
        arPos = NiPoint3::ZERO;
    }
}
}  // namespace fnv_GetPointFromGeometry

void __cdecl NiFree_00aa10f0(void* p);

struct DeleteBSPSysArrayEmitter_Arr
{
    int vptr;
    void* m_data;
    int m_iElementCount;
    int m_cap;
    __forceinline ~DeleteBSPSysArrayEmitter_Arr();
};

__forceinline DeleteBSPSysArrayEmitter_Arr::~DeleteBSPSysArrayEmitter_Arr()
{
    *(int*)this = (int)&NiTArray_V_NiPointer_VNiAVObject_vtable;
    void* data = m_data;
    NiFree_00aa10f0(data);
}

struct DeleteBSPSysArrayEmitter_Base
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
    __forceinline ~DeleteBSPSysArrayEmitter_Base();
};

__forceinline DeleteBSPSysArrayEmitter_Base::~DeleteBSPSysArrayEmitter_Base()
{
    ((DestroyPSysModifier_Class*)this)->DestroyPSysModifier();
}

struct DeleteBSPSysArrayEmitter_Class : DeleteBSPSysArrayEmitter_Base
{
    DeleteBSPSysArrayEmitter_Arr m_aiIndexedValues;
    __forceinline ~DeleteBSPSysArrayEmitter_Class();
    void* __thiscall DeleteBSPSysArrayEmitter(unsigned int flags);
};

__forceinline DeleteBSPSysArrayEmitter_Class::~DeleteBSPSysArrayEmitter_Class()
{}

// @fnv 0x00c62800
// src: GUESS 0x00c62800 (confidence: high)
// pdb: BSPSysArrayEmitter::`scalar deleting destructor' | BSPSysArrayEmitter.obj | retail, vtable slot, high
void* __thiscall DeleteBSPSysArrayEmitter_Class::DeleteBSPSysArrayEmitter(unsigned int flags)
{
    this->DeleteBSPSysArrayEmitter_Class::~DeleteBSPSysArrayEmitter_Class();
    if (flags & 1)
        operator delete(this, 0x6c);
    return this;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);
extern "C" void* __cdecl NiMalloc(unsigned int size);
extern "C" void __cdecl NiFree(void* p);

struct RefObj
{
    virtual ~RefObj();
    virtual void DeleteThis();
    long m_uiRefCount;
    __forceinline void IncRefCount()
    {
        InterlockedIncrement(&m_uiRefCount);
    }
    __forceinline void DecRefCount()
    {
        if (InterlockedDecrement(&m_uiRefCount) == 0)
            DeleteThis();
    }
};

// Exe NiTArray<NiPointer<RefObj>>::Compact: preserve the original inline pointer comparison.
__forceinline bool operator!=(const ::NiPointer<RefObj>& left, const ::NiPointer<RefObj>& right) { return left.m_pObject != right.m_pObject; }


template <class T> struct MallocIf
{
    static T* Allocate(unsigned int auiCount)
    {
        return (T*)NiMalloc(sizeof(T) * auiCount);
    }
};



// @fnv 0x00c628c0
// src: XBOX_RETAIL_PDB 0x00c628c0
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::SetSize | BSPSysArrayEmitter.obj | retail, call graph, medium
// pdb params: uiMaxSize
// pdb locals: pSaveBase, i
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
        m_pBase = MallocIf<T>::Allocate(m_usMaxSize);
        for (i = 0; i < m_usSize; i++)
            m_pBase[i] = pSaveBase[i];
        for (i = m_usSize; i < m_usMaxSize; i++)
            m_pBase[i] = T(0);
    }
    else
    {
        m_pBase = 0;
    }
    NiFree(pSaveBase);
}

template class NiTArray<NiPointer<RefObj> , NiTMallocInterface<NiPointer<RefObj>> >;

struct RefC62
{
    virtual void v00();
    virtual void v04();
    volatile long m_04;
    void Inc()
    {
        InterlockedIncrement(&m_04);
    }
    void Dec()
    {
        if (!InterlockedDecrement(&m_04))
            v04();
    }
};
struct PtrC62
{
    RefC62* m_00;
    PtrC62(RefC62* p = 0)
    {
        m_00 = p;
        if (m_00)
            m_00->Inc();
    }
    PtrC62(const PtrC62& p)
    {
        m_00 = p.m_00;
        if (m_00)
            m_00->Inc();
    }
    ~PtrC62()
    {
        if (m_00)
            m_00->Dec();
    }
    PtrC62& operator=(const PtrC62&);
    bool operator!=(const PtrC62& p) const
    {
        return m_00 != p.m_00;
    }
};
struct ArrayC62
{
    void* m_00;
    PtrC62* m_04;
    unsigned short m_08, m_0a, m_0c, m_0e;
    PtrC62 RemoveAt(unsigned int i);
};
inline void FrameC62()
{
    struct Slots
    {
        unsigned int m_00, m_04;
    } slots;
    (void)&slots;
}
// @fnv 0x00c62d10
// src: XBOX_RETAIL_PDB 0x00c62d10
// pdb: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::RemoveAt | GarbageCollector.obj | retail, call graph, medium
// pdb params: uiIndex
// pdb locals: element
PtrC62 ArrayC62::RemoveAt(unsigned int i)
{
    if (i >= m_0a)
        return PtrC62();
    PtrC62 result = m_04[i];
    m_04[i] = PtrC62(), FrameC62();
    if (result != PtrC62())
        --m_0c;
    if (i == (unsigned short)(m_0a - 1))
        --m_0a;
    return result;
}

inline char* StrMem::GetText() const
{
    return text;
}
inline unsigned int StrMem::GetLength() const
{
    return length == 0xffff ? (unsigned int)_strlen(GetText()) : (unsigned int)length;
}
inline StrMem::~StrMem()
{
    Set(0, 0);
}
namespace fnv_FindDecalPlacementVectorGroupRecurse {
struct NiManager630
{
    NiAllocator* allocator;
};
extern NiManager630* g_pkAA1110MemManager;
extern const double kDouble_1em06;
float ComputeSquareRoot(float);
extern int g_pkDVPGFixedString;
extern int ms_pcEmptyString_0109b220_2;

extern MemoryManager g_mm630;

char* __cdecl NiGlobalStringTable_AddString(const char* s);
int __cdecl BSstristr(void* p, const char* name);
long __cdecl SLStrToLong(const char* s);

}  // namespace fnv_FindDecalPlacementVectorGroupRecurse

inline void Mat3::GetColumn(unsigned int col, ::NiPoint3& out) const
{
    out.x = (&m00)[col];
    out.y = (&m10)[col];
    out.z = (&m20)[col];
}

inline LocalVec3::LocalVec3()
{}

inline float LocalVec3::Length() const
{
    float squared = x * x + y * y + z * z;
    return fnv_FindDecalPlacementVectorGroupRecurse::ComputeSquareRoot(squared);
}

// src: XBOX_PDB 0x004a0c10
inline void LocalVec3::Unitize_004a0c10()
{
    float length = Length();
    if (length > fnv_FindDecalPlacementVectorGroupRecurse::kDouble_1em06)
    {
        float reciprocal = 1.0f / length;
        x *= reciprocal;
        y *= reciprocal;
        z *= reciprocal;
    }
    else
    {
        x = 0;
        y = 0;
        z = 0;
    }
}

namespace fnv_FindDecalPlacementVectorGroupRecurse {
struct Child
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
    Mat3 m34;
    LocalVec3 m58;
};

extern const LocalVec3 ZERO;
struct VecGroup
{
    unsigned short m0;
    unsigned short pad2;
    LocalVec3 m4[8];
    LocalVec3 m64[8];
    VecGroup()
    {
        m0 = 0;
        for (int i = 0; i < 8; i++)
        {
            m4[i].x = ZERO.x;
            m4[i].y = ZERO.y;
            m4[i].z = ZERO.z;
            m64[i].x = ZERO.x;
            m64[i].y = ZERO.y;
            m64[i].z = ZERO.z;
        }
    }
    __forceinline static void* operator new(unsigned int n)
    {
        return g_mm630.Allocate(n);
    }
};

}  // namespace fnv_FindDecalPlacementVectorGroupRecurse

inline BSDecalPlacementVectorExtraData::ExtraList::ExtraList()
{
    size = 0;
    head = 0;
    tail = 0;
}

inline BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData(int iValue)
{
    m_iValue = iValue;
    usGroupCount = 0;
    for (int i = 0; i < 8; i++)
        pDecalPlacementGroups[i] = 0;
}

inline void* BSDecalPlacementVectorExtraData::operator new(unsigned n)
{
    unsigned size = n ? n : 1;
    unsigned alignment = 4;
    return fnv_FindDecalPlacementVectorGroupRecurse::g_pkAA1110MemManager->allocator->vfn_04(size, alignment, 1, true, 0, -1, 0);
}

namespace fnv_FindDecalPlacementVectorGroupRecurse {
struct ChildPtr
{
    Child* object;
    operator Child*() const
    {
        Child* element = object;
        return element;
    }
};
struct ChildArray
{
    ChildPtr* data;
    unsigned short capacity, size, used, grow;
    ChildPtr& GetAt(unsigned int i) const
    {
        return data[i];
    }
};
struct ObjC63
{
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0c();
    int m4;
    char* m8;
    void* GetMesh()
    {
        void* name = m8;
        return name;
    }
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
    ChildArray children;
    BSDecalPlacementVectorExtraData* GetExtraData(int kKey);
    bool NiObjectNET_AddExtraData(int kKey, BSDecalPlacementVectorExtraData* pkExtra);
};

// @fnv 0x00c63c30
// src: XBOX_DEBUG_PDB 0x00c63c30
// pdb: BSDecalPlacementVectorExtraData::FindDecalPlacementVectorGroupRecurse | BSDecalPVExtraData.obj | debug, unique string literal, high
// pdb params: apObject, apRootObject
// pdb locals: pextra, pnode, tmp, igroupnum, cname, pnewdata, j, rot, direction, pplace, i, child
bool __cdecl BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse(ObjC63* apObject, ObjC63* apRootObject)
{
    if (apObject->v0c())
    {
        if (!g_pkDVPGFixedString)
            g_pkDVPGFixedString = (int)new NiFixedString("DVPG");
        BSDecalPlacementVectorExtraData* extra = apRootObject->GetExtraData(g_pkDVPGFixedString);
        ObjC63* p = apObject;
        if (p->GetMesh() && BSstristr(p->GetMesh(), "DecalPlacementVectorGroup"))
        {
            if (!extra)
            {
                extra = new BSDecalPlacementVectorExtraData(0);
                apRootObject->NiObjectNET_AddExtraData(g_pkDVPGFixedString, extra);
            }
            StrMem str4("DecalPlacementVectorGroup");
            const char* suffix3 = (const char*)p->GetMesh();
            suffix3 += str4.GetLength();
            int idx = (int)SLStrToLong(suffix3);
            if ((int)extra->usGroupCount < 8 && idx < 8 && extra->pDecalPlacementGroups[idx] == 0)
            {
                VecGroup* pv = new VecGroup();
                for (int i = 0; i < (int)p->children.used; i++)
                {
                    if (i < 8)
                    {
                        Child* child = (Child*)p->children.GetAt(i);
                        Mat3 m = child->m34;
                        LocalVec3 v5;
                        m.GetColumn(2, reinterpret_cast<::NiPoint3&>(v5));
                        v5.Unitize_004a0c10();
                        memcpy(&pv->m4[pv->m0], &child->m58, sizeof(LocalVec3));
                        memcpy(&pv->m64[pv->m0], &v5, sizeof(LocalVec3));
                        pv->m0++;
                    }
                }
                extra->pDecalPlacementGroups[idx] = pv;
                extra->usGroupCount++;
            }
            return true;
        }
        else
        {
            unsigned i = 0;
            while (i < p->children.size)
            {
                Child* c = (Child*)p->children.GetAt(i);
                if (c)
                {
                    if (BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse((ObjC63*)c, apRootObject))
                        c = 0;
                }
                i++;
            }
        }
    }
    return false;
}
}  // namespace fnv_FindDecalPlacementVectorGroupRecurse

extern int BSReference_vtable;
// pdb: class BSReference, size 0xc, bases: NiObject, 1 members
class BSReference : public NiObject // src: EXE 0x010c1364 (vtable; old: FactoryObject)
{
  public:
    static void* operator new(unsigned int size)
    {
        return BSFaceGenMorphData::operator new(size);
    }
    virtual ~BSReference();
    BSReference()
    {
        pName = 0;
    }
    int pName; // src: XBOX_RETAIL_PDB +0x8 (old: value)
};
// @fnv 0x00c64810
// src: XBOX_RETAIL_PDB 0x00c64810
// pdb: BSReference::CreateObject | BSReference.obj | retail, upstream name already matches, high
BSReference* __cdecl BSReference_CreateObject()
{
    return new BSReference;
}

namespace fnv_CreateObject {
extern int BSNodeReferences_vtable;
extern int NiTPrimitiveArray_PAVNiAVObject_vtable;
class C649F0_SubBase
{
  public:
    void NiTArray_NiAVObject_NiTMallocInterface_NiAVObject_NiTArray_NiAVObject_NiTMallocInterface_NiAVObject(unsigned int uiMaxSize, unsigned int uiGrowBy);
};
class C649F0_Sub : public C649F0_SubBase
{
  public:
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    __forceinline C649F0_Sub()
    {
        int unused;
        (void)unused;
        NiTArray_NiAVObject_NiTMallocInterface_NiAVObject_NiTArray_NiAVObject_NiTMallocInterface_NiAVObject(0, 1);
        m_00 = &NiTPrimitiveArray_PAVNiAVObject_vtable;
    }
};
class C649F0_Object : public NiObject
{
  public:
    C649F0_Sub m_08;
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
    virtual ~C649F0_Object();
};
// @fnv 0x00c649f0
// src: XBOX_RETAIL_PDB 0x00c649f0
// pdb: BSNodeReferences::CreateObject | BSReference.obj | retail, upstream name already matches, high
C649F0_Object* __cdecl BSNodeReferences_CreateObject()
{
    return new C649F0_Object;
}
}  // namespace fnv_CreateObject

extern int NiAVObject_ms_RTTI;

class FNVListObj
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void* v2();
};

class FNVSubHelper
{
  public:
    void __thiscall NiTArray_BSAttachPointPair_NiTMallocInterface_BSAttachPointPair_Add(void* p);
};

class FNVCtxHelper
{
  public:
    void __thiscall GetAt_00853130(void* a, void* b);
};

inline bool InList(void*& p)
{
    while (p != 0)
    {
        if (p == (void*)&NiAVObject_ms_RTTI)
            return true;
        p = *(void**)((char*)p + 4);
    }
    return false;
}

class AddParentRef_Class
{
  public:
    bool __thiscall BSNodeReferences_AddParentRef(void* arStream, FNVListObj* apObject);
};

// @fnv 0x00c64c40
// src: XBOX_RETAIL_PDB 0x00c64c40
// pdb: BSNodeReferences::AddParentRef | BSReference.obj | retail, upstream name already matches, high
// pdb params: arStream, apObject
// pdb locals: pchild, pparent
bool AddParentRef_Class::BSNodeReferences_AddParentRef(void* arStream, FNVListObj* apObject)
{
    void* local2;
    void* m18;
    void* p3;
    bool found2;
    void* r9;
    void* m9;
    {
        void* out;
        {
            unsigned int pad[6];
        }

        if (apObject == 0)
        {
            r9 = 0;
        }
        else
        {
            p3 = apObject->v2();
            found2 = InList(p3);
            r9 = (void*)((found2 ? -1 : 0) & (int)apObject);
        }

        local2 = r9;
        if (local2 != 0)
        {
            m18 = *(void**)((char*)local2 + 0x18);
            if (m18 != 0)
            {
                m9 = *(void**)((char*)m18 + 8);
                out = 0;
                if (*(void**)((char*)arStream + 0x5c4) != 0 && m9 != 0)
                {
                    static_cast<FNVCtxHelper*>(*(void**)((char*)arStream + 0x5c4))->GetAt_00853130(m9, &out);
                }
                if (out != 0)
                {
                    static_cast<FNVSubHelper*>((void*)((char*)this + 8))->NiTArray_BSAttachPointPair_NiTMallocInterface_BSAttachPointPair_Add(&local2);
                    return true;
                }
            }
        }
    }
    return false;
}

namespace fnv_BSAttachPointPair {
struct BSAttachPointPair
{
    NiFixedString m_pHeadNode;
    NiFixedString m_iSecondInteger;
    BSAttachPointPair(int first, int second);
    void BSAttachPointPair_SetParent(int arParent);
    void BSAttachPointPair_SetChild(int arChild);
};
// @fnv 0x00c64d10
// src: XBOX_DEBUG_PDB 0x00c64d10
// pdb: BSAttachPointPair::BSAttachPointPair | BSAttachPoints.obj | debug, call graph, medium
// pdb params: arParent, arChild
BSAttachPointPair::BSAttachPointPair(int first, int second) : m_pHeadNode(), m_iSecondInteger()
{
    BSAttachPointPair_SetParent(first);
    BSAttachPointPair_SetChild(second);
}
}  // namespace fnv_BSAttachPointPair

extern const char* BSAttachPoints_DestructEmpty;
struct C64e70Elem
{
    NiFixedString m_name;
    NiFixedString m_target;
    ~C64e70Elem()
    {}
    static void operator delete(void* p)
    {
        g_memoryManager.Deallocate(p);
    }
};

inline void C64e70ArrayFree(C64e70Elem** p) { NiFree(p); }
typedef NiTArray<C64e70Elem*, NiTMallocInterface<C64e70Elem*> > C64e70Array;
template <> inline NiTArray<C64e70Elem*, NiTMallocInterface<C64e70Elem*> >::~NiTArray()
{
        C64e70ArrayFree(m_pBase);
    }
template <> inline void NiTArray<C64e70Elem*, NiTMallocInterface<C64e70Elem*> >::RemoveAll()
{
        for (unsigned short i = 0; i < m_usSize; i++)
            m_pBase[i] = 0;
        m_usSize = 0;
        m_usESize = 0;
    }

struct C64e70Base
{
    virtual ~C64e70Base();
    int unk04;
    int unk08;
};

struct BSAttachPoints_Class : C64e70Base
{
    C64e70Array m_ppData;
    virtual ~BSAttachPoints_Class();
};

// @fnv 0x00c64e70
// src: XBOX_DEBUG_PDB 0x00c64e70
// pdb: BSAttachPoints::~BSAttachPoints | BSAttachPoints.obj | debug, call graph, medium
// pdb locals: ipoints, I
BSAttachPoints_Class::~BSAttachPoints_Class()
{
    unsigned int count = m_ppData.m_usESize;
    for (unsigned int i = 0; i < count; i++)
    {
        delete m_ppData.m_pBase[i];
    }
    m_ppData.RemoveAll();
}

namespace fnv_AddPair {
extern MemoryManager g_memoryManager_011f6238_2;
struct BSAttachPointPair
{
    int m_pHeadNode;
    int m_iSecondInteger;
    BSAttachPointPair(int first, int second);
    static void* operator new(unsigned int size)
    {
        int unused[4];
        (void)unused;
        return g_memoryManager_011f6238_2.Allocate(size);
    }
    static void operator delete(void* p);
};
struct C65490_List
{
    void NiTArray_BSAttachPointPair_NiTMallocInterface_BSAttachPointPair_Add(BSAttachPointPair* const& item);
};
struct C65490_Owner
{
    int unk00;
    int unk04;
    int unk08;
    C65490_List m_kNode;
    void BSAttachPoints_AddPair(int arParent, int arChild);
};
// @fnv 0x00c65490
// src: XBOX_DEBUG_PDB 0x00c65490
// pdb: BSAttachPoints::AddPair | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arParent, arChild
// pdb locals: ppair
void C65490_Owner::BSAttachPoints_AddPair(int arParent, int arChild)
{
    BSAttachPointPair* item = new BSAttachPointPair(arParent, arChild);
    m_kNode.NiTArray_BSAttachPointPair_NiTMallocInterface_BSAttachPointPair_Add(item);
}
}  // namespace fnv_AddPair

namespace fnv_InitSDM_00c65530 {
extern MemoryManager g_memoryManager_011f6238_2;
extern int ms_pcEmptyString_0109b220_2;
int __cdecl NiGlobalStringTable_AddString(const char* s);

extern NiFixedString* g_pkATPFixedString;

// @fnv 0x00c65530
// src: XBOX_RETAIL_PDB 0x00c65530
// pdb: BSAttachPoints::InitSDM | BSAttachPoints.obj | retail, upstream name already matches, high
void __cdecl BSAttachPoints_InitSDM()
{
    g_pkATPFixedString = new NiFixedString("ATP");
}
}  // namespace fnv_InitSDM_00c65530

namespace fnv_KillSDM {
extern const char* ms_pcEmptyString_0109b220_2;
extern MemoryManager g_memoryManager_011f6238_2;
}
inline void NiFixedString::operator delete(void* p)
{
    fnv_KillSDM::g_memoryManager_011f6238_2.Deallocate(p);
}
namespace fnv_KillSDM {
extern NiFixedString* g_pkATPFixedString;
// @fnv 0x00c655d0
// src: XBOX_RETAIL_PDB 0x00c655d0
// pdb: BSAttachPoints::KillSDM | BSAttachPoints.obj | retail, object-file run extension, high
void BSAttachPoints_KillSDM()
{
    delete g_pkATPFixedString;
    g_pkATPFixedString = 0;
}
}  // namespace fnv_KillSDM

void __cdecl NiFree_00aa10f0(void* p);
// NiExtraData's virtual destructor changes the original staged destructor at 0x00c613a0.
struct NiExtraData_Class_00a7b300
{
    virtual void vf00();
    int m_04;
    int m_08;
    int m_0C;
    ~NiExtraData_Class_00a7b300();
};
struct C613A0_StringsData : NiExtraData_Class_00a7b300
{
    void* m_pData;
    ~C613A0_StringsData()
    {
        NiFree_00aa10f0(m_pData);
        m_pData = 0;
    }
};
struct C613A0_Extra : C613A0_StringsData
{
    ~C613A0_Extra();
};
// @fnv 0x00c613a0
// src: GUESS 0x00c613a0 (confidence: medium)
// pdb: BSWArray::~BSWArray | BSWArray.obj | debug, call graph, low
C613A0_Extra::~C613A0_Extra()
{}

struct SetAtRefObject
{
    virtual ~SetAtRefObject();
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

typedef NiPointer<SetAtRefObject> SetAtPointer;

struct SetAtArray
{
    void* m_ppVirtualMethodTable;
    SetAtPointer* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int uiIndex, const SetAtPointer& element);
};

// @fnv 0x00c62b90
// src: XBOX_RETAIL_PDB 0x00c62b90
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::SetAt | BSPSysArrayEmitter.obj | retail, call graph, medium
// pdb params: uiIndex, element
void SetAtArray::NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int uiIndex, const SetAtPointer& element)
{
    static SetAtPointer kNull(0);
    if (uiIndex >= m_usSize)
    {
        m_usSize = (unsigned short)(uiIndex + 1);
        if (element != kNull)
            m_usESize++;
    }
    else
    {
        if (element != kNull)
        {
            if (m_pBase[uiIndex] == kNull)
                m_usESize++;
        }
        else
        {
            if (m_pBase[uiIndex] != kNull)
                m_usESize--;
        }
    }
    m_pBase[uiIndex] = element;
}

extern unsigned int g_uiSharedDword;

extern "C" int(__stdcall* g_pfnInterlockedIncrement)(void*);
extern "C" int(__stdcall* LocalDecrement_00fdf1c4)(void*);

class RemoveAll_RefObject
{
  public:
    virtual void vf00();
    virtual void vf04();

    int m_uiRefCount;

    void IncRefCount()
    {
        g_pfnInterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        if (LocalDecrement_00fdf1c4(&m_uiRefCount) == 0)
            vf04();
    }
};

class RemoveAll_Pointer
{
  public:
    __forceinline RemoveAll_Pointer(RemoveAll_RefObject* object = 0)
    {
        m_pObject = object;
        if (m_pObject)
        {
            m_pObject->IncRefCount();
        }
    }

    __forceinline ~RemoveAll_Pointer()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }

    RemoveAll_Pointer& __thiscall Assign(const RemoveAll_Pointer& source)
    {
        if (m_pObject != source.m_pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = source.m_pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }

    RemoveAll_RefObject* m_pObject;
};

class RemoveAll_Array
{
  public:
    void* m_ppVirtualMethodTable;
    RemoveAll_Pointer* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_RemoveAll();
};

// @fnv 0x00c62f40
// src: COMMUNITY 0x00c62f40
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::RemoveAll | BSPSysArrayEmitter.obj | debug, object-file run extension, low
// pdb locals: i
void RemoveAll_Array::NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_RemoveAll()
{
    unsigned short index;

    for (index = 0; index < m_usSize; ++index)
    {
        {
            m_pBase[index].Assign(RemoveAll_Pointer());
        }
    }

    m_usSize = 0;
    m_usESize = 0;
}

// Preserve the no-throw deallocation contract used by this destructor.
__forceinline void DeallocateNoThrow(MemoryManager& manager, void* memory) throw()
{
    manager.Deallocate(memory);
}

namespace fnv_BSDecalPlacementVectorExtraData {
struct BaseB3
{
    virtual ~BaseB3();
    int unk04, unk08, unk0c, unk10;
};
struct MidB3 : BaseB3
{
    __forceinline virtual ~MidB3()
    {}
};
struct ListBaseB3
{
    __forceinline ~ListBaseB3()
    {}
};
struct ListB3 : ListBaseB3
{
    int unk00, unk04, unk08;
    void ClearAndFreeList();
    __forceinline ~ListB3()
    {
        int a, b, c;
        ClearAndFreeList();
    }
};
extern MemoryManager g_memoryManager_011f6238_2;
// BSDecalPlacementVectorExtraData's destructor (vftable 0x010c38ac). The shared class cannot carry it yet: with the
// list's destructors inline (base EH state around RemoveAll 0x00c64710) and NiIntegerExtraData's inline (vftable
// 0x010a0d24 + ~NiExtraData 0x00a7b300), this body still lacks 12 bytes of frame and 0x00c63c30 loses a 4-byte slot.
struct BSDecalPlacementVectorExtraData_DtorView : MidB3
{
    void* groups[8];
    ListB3 list;
    virtual ~BSDecalPlacementVectorExtraData_DtorView();
};
// @fnv 0x00c63b40
// src: XBOX_DEBUG_PDB 0x00c63b40
// pdb: BSDecalPlacementVectorExtraData::~BSDecalPlacementVectorExtraData | BSDecalPVExtraData.obj | debug, call graph, medium
// pdb locals: i
BSDecalPlacementVectorExtraData_DtorView::~BSDecalPlacementVectorExtraData_DtorView()
{
    for (int i = 0; i < 8; i++)
    {
        if (groups[i])
        {
            void* p = groups[i];
            DeallocateNoThrow(g_memoryManager_011f6238_2, p);
        }
        groups[i] = 0;
    }
}
}  // namespace fnv_BSDecalPlacementVectorExtraData

extern "C" int __cdecl rand();
inline void ScalePoint(NiPoint3& point, float scale)
{
    point.ScaleComponents(scale);
}
struct M68Q
{
    NiPoint3 Transform_004b4500(const NiPoint3& v) const;
};
struct NodeQ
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
    M68Q k68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    NiPoint3 kPos;
};
struct CamQ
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
    float f98;
};
inline void Dead3()
{
    int d1;
    int d2;
    int d3;
}
inline void Dead6()
{
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
}
inline float Rand01()
{
    return rand() / 32767.0;
}
// @fnv 0x00c62470
// src: XBOX_RETAIL_PDB 0x00c62470
// pdb: BSPSysArrayEmitter::GetPointFromObject | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: pObject, arPos, arVel
// pdb locals: pparent, fscale
void GetAPoint_Class::BSPSysArrayEmitter_GetPointFromObject(void* pObject, void* arPos, void* arVel)
{
    if (pObject)
    {
        NodeQ* pParent = *(NodeQ**)((char*)pObject + 0x18);
        if (GetMode() != 1 && pParent)
        {
            *(NiPoint3*)arPos = ((NodeQ*)pObject)->kPos.SubtractIntoVector(pParent->kPos);
            Dead3();
            *(NiPoint3*)arPos = pParent->kPos.ProjectileLaunched_00439e90(((NiPoint3*)arPos)->ApplyScaled(Rand01()));
            Dead6();
            if (unk10)
            {
                float fScale = ((CamQ*)unk10)->f98;
                if (fScale != 1.0 && fScale != 0.0)
                    ScalePoint(*(NiPoint3*)arPos, 1.0f / fScale);
            }
        }
        else
        {
            *(NiPoint3*)arPos = ((NodeQ*)pObject)->kPos;
            if (GetMode() == 1)
                *(NiPoint3*)arVel = ((NodeQ*)pObject)->k68.Transform_004b4500(*(NiPoint3*)arVel);
            Dead3();
        }
    }
    else
    {
        *(NiPoint3*)arPos = *(NiPoint3*)&ZERO_011f426c;
    }
}

extern NiFixedString* g_kExtraName62_012043ac;
// pdb: class PArrayPoint, size 0xc, bases: NiExtraData, 0 members
struct PArrayPoint : NiExtraData // src: EXE 0x010c361c (vtable; old: ExtraData850)
{
    PArrayPoint(const NiFixedString& kName) : NiExtraData(kName)
    {}
    virtual ~PArrayPoint();
};
// @fnv 0x00c61850
// src: XBOX_DEBUG_PDB 0x00c61850
// pdb: PArrayPoint::PArrayPoint | BSPSysArrayEmitter.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
PArrayPoint* __cdecl PArrayPoint_PArrayPoint()
{
    PArrayPoint* pkData = new PArrayPoint(*g_kExtraName62_012043ac);
    pkData->SetName(g_kEmptyFixedString_011f49e0);
    return pkData;
}

struct DestroyAttachPointPair_Class
{
    NiFixedString m_kName;
    NiFixedString m_kValue;
    ~DestroyAttachPointPair_Class();
};

// @fnv 0x00c656b0
// src: GUESS 0x00c656b0 (confidence: medium)
// pdb: BSAttachPointPair::`scalar deleting destructor' | BSAttachPoints.obj | debug, object-file run extension, low
DestroyAttachPointPair_Class::~DestroyAttachPointPair_Class()
{}

namespace fnv_InitSDM_00c618f0 {
extern MemoryManager g_memoryManager_011f6238_2;

extern char* ms_pcEmptyString_0109b220_2;
extern const char str_PAP[];
char* __cdecl NiGlobalStringTable_AddString(const char* text);
void __cdecl TESFile_FreeDecompressedBuffer(void* buffer);

extern NiFixedString* g_kExtraName62_012043ac;

// @fnv 0x00c618f0
// src: XBOX_RETAIL_PDB 0x00c618f0
// pdb: PArrayPoint::InitSDM | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
void PArrayPoint_InitSDM()
{
    g_kExtraName62_012043ac = new NiFixedString(str_PAP);
}
}  // namespace fnv_InitSDM_00c618f0

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
inline void S61_Pad1()
{
    int a;
}
inline void S61_Pad2()
{
    int a;
    int b;
}
inline void S61_Pad12()
{
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    int a5;
    int a6;
    int a7;
    int a8;
    int a9;
    int a10;
    int a11;
}
struct RefObjV61
{
    virtual void Unk00();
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
template <class T> class NiPointer61
{
  public:
    T* m_pObject;
    NiPointer61(T* object = 0)
    {
        m_pObject = object;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~NiPointer61()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    operator T*() const
    {
        return m_pObject;
    }
};
typedef NiPointer61<RefObjV61> Ptr61;
struct CloneMap61
{
    bool GetAt(void* key, void*& out);
};
struct Cloning61
{
    CloneMap61* m_pCloneMap;
};
struct PtrArray61
{
    void* vtbl;
    Ptr61* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned int GetSize() const
    {
        return m_usSize;
    }
    Ptr61& GetAt(unsigned int i)
    {
        return m_pBase[i];
    }
    void NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(unsigned int i, Ptr61& p);
    Ptr61 RemoveAt(unsigned int i);
    void Compact();
};
struct Base61
{
    void NiPSysVolumeEmitter_ProcessClone(Cloning61& c);
};
struct Emitter61 : Base61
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
    PtrArray61 m_kArray;
    void BSPSysArrayEmitter_ProcessClone(Cloning61& arCloneData);
};

// @fnv 0x00c61cc0
// src: XBOX_RETAIL_PDB 0x00c61cc0
// pdb: BSPSysArrayEmitter::ProcessClone | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: bfound, pclone, pobj, I, inumBones, pdest, bcloned
void Emitter61::BSPSysArrayEmitter_ProcessClone(Cloning61& arCloneData)
{
    Base61::NiPSysVolumeEmitter_ProcessClone(arCloneData);
    void* pkClone4;
    Emitter61* pkDest9;
    bool bCloned3 = arCloneData.m_pCloneMap->GetAt(this, pkClone4);
    if (bCloned3)
    {
        pkDest9 = (Emitter61*)pkClone4;
        unsigned int uiCount4 = pkDest9->m_kArray.GetSize();
        unsigned int uiFound2 = 0;
        while (uiCount4--)
        {
            void* pkNew;
            S61_Pad2();
            bool bNewA = arCloneData.m_pCloneMap->GetAt(pkDest9->m_kArray.GetAt(uiCount4), pkNew);
            if (bNewA)
            {
                uiFound2++;
                S61_Pad2();
                Ptr61 spNew3 = (RefObjV61*)pkNew;
                S61_Pad1();
                pkDest9->m_kArray.NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_SetAt(uiCount4, spNew3);
            }
            else
            {
                pkDest9->m_kArray.RemoveAt(uiCount4);
            }
        }
        S61_Pad12();
        if (uiFound2 != pkDest9->m_kArray.GetSize())
            pkDest9->m_kArray.Compact();
    }
}
