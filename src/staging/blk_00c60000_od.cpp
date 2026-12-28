
// src/staging/blk_00c60000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include <stddef.h>
#include "../../include/MemoryManager.h"
#include "../../include/NiTMallocInterface.h"
#include "../../include/NiTArray.h"
#include "../../include/NiTPrimitiveArray.h"
#include "../../include/NiPointer.h"
#include "../../include/NiColorA.h"
#include "../../include/BSDecalPlacementVectorExtraData.h"
#include "../../include/BSFaceGenMorphData.h"
#include "../../include/BSPSysSimpleColorModifier.h"
#include "../../include/NiBinaryExtraData.h"
#include "../../include/NiExtraData.h"
#include "../../include/NiObject.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiPSysData.h"
#include "../../include/NiPSysCylinderEmitter.h"
#include "../../include/NiPSysModifier.h"
#include "../../include/NiPSysPositionModifier.h"
#include "../../include/NiPSysVolumeEmitter.h"
#include "../../include/NiStream.h"

class BSAttachPointPair;

extern "C" void* BSPSysStripUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01204388 (old: g_01204388)

struct BSPSysStripUpdateModifier_GetRTTI_Class
{
    void* __thiscall BSPSysStripUpdateModifier_GetRTTI();
};

// @fnv 0x00c600f0
// src: COMMUNITY 0x00c600f0
void* __thiscall BSPSysStripUpdateModifier_GetRTTI_Class::BSPSysStripUpdateModifier_GetRTTI()
{
    return &BSPSysStripUpdateModifier_ms_RTTI;
}

// @fnv 0x00c60910
// src: XBOX_DEBUG_PDB 0x00c60910
// pdb: BSPSysSimpleColorModifier::LinkObject | BSPSysSimpleColorModifier.obj | debug, vtable slot, medium
// pdb params: kStream
void BSPSysSimpleColorModifier::BSPSysSimpleColorModifier_LinkObject(NiStream& stream)
{
    NiPSysModifier::LinkObject(stream);
}

struct RegisterStreamables_Class_00c60930
{
    void NiPSysModifier_RegisterStreamables(void*);
    void BSPSysSimpleColorModifier_RegisterStreamables(void* kStream);
};

// @fnv 0x00c60930
// src: XBOX_DEBUG_PDB 0x00c60930
// pdb: BSPSysSimpleColorModifier::RegisterStreamables | BSPSysSimpleColorModifier.obj | debug, upstream name already matches, high
// pdb params: kStream
void RegisterStreamables_Class_00c60930::BSPSysSimpleColorModifier_RegisterStreamables(void* kStream)
{
    NiPSysModifier_RegisterStreamables(kStream);
}

extern "C" void* BSPSysSimpleColorModifier_ms_RTTI;

struct BSPSysSimpleColorModifier_GetRTTI_Class
{
    void* __thiscall BSPSysSimpleColorModifier_GetRTTI();
};

// @fnv 0x00c60d40
// src: COMMUNITY 0x00c60d40
void* __thiscall BSPSysSimpleColorModifier_GetRTTI_Class::BSPSysSimpleColorModifier_GetRTTI()
{
    return &BSPSysSimpleColorModifier_ms_RTTI;
}

struct BSWArray_CreateClone_Class
{
    void* __thiscall BSWArray_CreateClone(void* p);
};

// @fnv 0x00c61420
// src: COMMUNITY 0x00c61420
void* __thiscall BSWArray_CreateClone_Class::BSWArray_CreateClone(void* apUnused)
{
    return this;
}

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

// @fnv 0x00c61430
// src: GUESS 0x00c61430 (confidence: medium)
// pdb: BSWArray::CopyMembers | BSWArray.obj | debug, object-file run extension, low
// pdb params: pDest, arCloneData
void __thiscall CopyIntegersExtraDataMembers_Class::CopyIntegersExtraDataMembers(int a, int b)
{
    ((NiIntegersExtraData*)this)->CopyMembers(a, b);
}

struct NiFloatsExtraData
{
    void LoadBinary(int);
    void BSWArray_LoadBinary(int arStream);
};

// @fnv 0x00c61450
// src: XBOX_DEBUG_PDB 0x00c61450
// pdb: BSWArray::LoadBinary | BSWArray.obj | debug, upstream name already matches, high
// pdb params: arStream
void NiFloatsExtraData::BSWArray_LoadBinary(int arStream)
{
    LoadBinary(arStream);
}

struct NiBinaryExtraData_View
{
    void NiBinaryExtraData_LinkObject(int a);
};

struct LinkObject_Class : NiBinaryExtraData_View
{
    void CallBaseWithArg(int a);
};

// @fnv 0x00c61470
// src: XBOX_DEBUG_PDB 0x00c61470
// pdb: BSWArray::LinkObject | BSWArray.obj | debug, object-file gap fill, medium
// pdb params: arStream
void LinkObject_Class::CallBaseWithArg(int aiValue)
{
    NiBinaryExtraData_LinkObject(aiValue);
}

struct RegisterStreamables_Class_00c61490
{
    bool RegisterStreamables_00a89ae0(const void* arg);
    bool IsNot(const void* arg);
};

// Returns the logical negation of RegisterStreamables(arg).
// @fnv 0x00c61490
// src: XBOX_DEBUG_PDB 0x00c61490
// pdb: BSWArray::RegisterStreamables | BSWArray.obj | debug, object-file gap fill, medium
// pdb params: arStream
bool RegisterStreamables_Class_00c61490::IsNot(const void* arg)
{
    return !RegisterStreamables_00a89ae0(arg);
}

struct NiFloatsExtraData_View
{
    void __thiscall NiFloatsExtraData_SaveBinary(void*);
    void __thiscall BSWArray_SaveBinary(void* arStream);
};

// @fnv 0x00c614c0
// src: XBOX_DEBUG_PDB 0x00c614c0
// pdb: BSWArray::SaveBinary | BSWArray.obj | debug, upstream name already matches, high
// pdb params: arStream
void __thiscall NiFloatsExtraData_View::BSWArray_SaveBinary(void* arStream)
{
    NiFloatsExtraData_SaveBinary(arStream);
}

struct NiObject_View
{
    char NiObject_IsEqual(int arg);
    char BSWArray_IsEqual(int apObject);
};
// Calls IsEqual with arg and returns its result.
// @fnv 0x00c614e0
// src: XBOX_DEBUG_PDB 0x00c614e0
// pdb: BSWArray::IsEqual | BSWArray.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
char NiObject_View::BSWArray_IsEqual(int apObject)
{
    char result = NiObject_IsEqual(apObject);
    return result;
}

extern NiFixedString* g_pkBSWFixedString_012043a0;

// @fnv 0x00c61610
// src: XBOX_DEBUG_PDB 0x00c61610
// pdb: BSWArray::Init | BSWArray.obj | debug, object-file gap fill, medium
void NiAVObject::BSWArray_SetName()
{
    SetName(*g_pkBSWFixedString_012043a0);
}

extern "C" void* BSWArray_ms_RTTI;

struct BSWArray_GetRTTI_Class
{
    void* BSWArray_GetRTTI();
};

// @fnv 0x00c61810
// src: COMMUNITY 0x00c61810
void* BSWArray_GetRTTI_Class::BSWArray_GetRTTI()
{
    return &BSWArray_ms_RTTI;
}

struct PArrayPoint_Copy_Class
{
    void* PArrayPoint_Copy(int);
};

// @fnv 0x00c61820
// src: COMMUNITY 0x00c61820
void* PArrayPoint_Copy_Class::PArrayPoint_Copy(int)
{
    return this;
}

// @fnv 0x00c61ef0
// src: XBOX_DEBUG_PDB 0x00c61ef0
// pdb: BSPSysArrayEmitter::LoadBinary | BSPSysArrayEmitter.obj | debug, vtable slot, medium
// pdb params: arStream
void NiPSysVolumeEmitter::LoadBinaryFromStream(NiStream* stream)
{
    NiPSysVolumeEmitter::LoadBinary(*stream);
}

namespace fnv_LinkObject {
// This forwarding entry point is absent from the shared class.
struct VolumeEmitterLink : NiPSysVolumeEmitter
{
    void BSPSysArrayEmitter_LinkObject(NiStream& arStream);
};

// @fnv 0x00c61f10
// src: XBOX_DEBUG_PDB 0x00c61f10
// pdb: BSPSysArrayEmitter::LinkObject | BSPSysArrayEmitter.obj | debug, upstream name already matches, high
// pdb params: arStream
void VolumeEmitterLink::BSPSysArrayEmitter_LinkObject(NiStream& arStream)
{
    NiPSysVolumeEmitter::LinkObject(arStream);
}
}  // namespace fnv_LinkObject

// @fnv 0x00c61f30
// src: XBOX_RETAIL_PDB 0x00c61f30
// pdb: BSPSysArrayEmitter::PostLinkObject | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: arStream
void NiObject::BSPSysArrayEmitter_PostLinkObject(NiStream& arStream)
{
    BSPSysArrayEmitter_SetupArray();
    NiObject::LinkObject(arStream);
}

struct RegisterStreamables_Class_00c61f60
{
    void __thiscall NiPSysAirFieldModifier_RegisterStreamables(int);
    void __thiscall BSPSysArrayEmitter_RegisterStreamables(int);
};

// @fnv 0x00c61f60
// src: XBOX_DEBUG_PDB 0x00c61f60
// pdb: BSPSysArrayEmitter::RegisterStreamables | BSPSysArrayEmitter.obj | debug, upstream name already matches, high
// pdb params: arStream
void __thiscall RegisterStreamables_Class_00c61f60::BSPSysArrayEmitter_RegisterStreamables(int arStream)
{
    NiPSysAirFieldModifier_RegisterStreamables(arStream);
}

struct SaveBinary_Class
{
    void SaveBinary(void* kStream);
    void BSPSysArrayEmitter_SaveBinary(void* arStream);
};

// @fnv 0x00c61f80
// src: XBOX_DEBUG_PDB 0x00c61f80
// pdb: BSPSysArrayEmitter::SaveBinary | BSPSysArrayEmitter.obj | debug, upstream name already matches, high
// pdb params: arStream
void SaveBinary_Class::BSPSysArrayEmitter_SaveBinary(void* arStream)
{
    SaveBinary(arStream);
}

// The shared emitter does not declare these forwarding entry points.
struct CylinderEmitterEntries : NiPSysCylinderEmitter
{
    bool NiPSysVolumeEmitter_IsEqual(NiAVObject*);
    bool BSPSysArrayEmitter_IsEqual(NiAVObject*);
};

// @fnv 0x00c61fa0
// src: XBOX_DEBUG_PDB 0x00c61fa0
// pdb: BSPSysArrayEmitter::IsEqual | BSPSysArrayEmitter.obj | debug, upstream name already matches, high
// pdb params: apObject
bool CylinderEmitterEntries::BSPSysArrayEmitter_IsEqual(NiAVObject* apObject)
{
    return NiPSysVolumeEmitter_IsEqual(apObject);
}

struct SetEmitterObj_Class
{
    void __thiscall BSPSysArrayEmitter_SetupArray();
    void __thiscall BSPSysArrayEmitter_SetEmitterObj(void* apEmitter);
};

// @fnv 0x00c627e0
// src: XBOX_DEBUG_PDB 0x00c627e0
// pdb: BSPSysArrayEmitter::SetEmitterObj | BSPSysArrayEmitter.obj | debug, upstream name already matches, high
// pdb params: apEmitter
void __thiscall SetEmitterObj_Class::BSPSysArrayEmitter_SetEmitterObj(void* apEmitter)
{
    *(void**)((char*)this + 0x54) = apEmitter;
    BSPSysArrayEmitter_SetupArray();
}

extern "C" void* PArrayPoint_ms_RTTI;

struct PArrayPoint_GetRTTI_Class
{
    void* __thiscall PArrayPoint_GetRTTI();
};

// @fnv 0x00c632e0
// src: COMMUNITY 0x00c632e0
void* __thiscall PArrayPoint_GetRTTI_Class::PArrayPoint_GetRTTI()
{
    return &PArrayPoint_ms_RTTI;
}

namespace fnv_LinkObject_00c63930 {
struct BSParentVelocityModifier_View : public NiPSysModifier
{
    void BSParentVelocityModifier_LinkObject(NiStream&);
};
// @fnv 0x00c63930
// src: XBOX_DEBUG_PDB 0x00c63930
// pdb: BSParentVelocityModifier::LinkObject | BSParentVelocityModifier.obj | debug, upstream name already matches, high
// pdb params: arStream
void BSParentVelocityModifier_View::BSParentVelocityModifier_LinkObject(NiStream& arStream)
{
    NiPSysModifier::LinkObject(arStream);
}
}  // namespace fnv_LinkObject_00c63930

struct RegisterStreamables_Class
{
    void __thiscall NiPSysModifier_RegisterStreamables(int a);
};

struct RegisterStreamables_Class_00c63950
{
    void __thiscall ForwardToOther(int a);
};

// @fnv 0x00c63950
// src: XBOX_DEBUG_PDB 0x00c63950
// pdb: BSParentVelocityModifier::RegisterStreamables | BSParentVelocityModifier.obj | debug, vtable slot, medium
// pdb params: arStream
void __thiscall RegisterStreamables_Class_00c63950::ForwardToOther(int aiValue)
{
    ((RegisterStreamables_Class*)this)->NiPSysModifier_RegisterStreamables(aiValue);
}

struct NiObject_GlobalObject;
extern NiObject_GlobalObject BSParentVelocityModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012043c8 (old: g_012043c8)

struct BSParentVelocityModifier_GetRTTI_Class
{
    NiObject_GlobalObject* BSParentVelocityModifier_GetRTTI();
};

// @fnv 0x00c63aa0
// src: COMMUNITY 0x00c63aa0
NiObject_GlobalObject* BSParentVelocityModifier_GetRTTI_Class::BSParentVelocityModifier_GetRTTI()
{
    return &BSParentVelocityModifier_ms_RTTI;
}

void __cdecl BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse(int, int);

// @fnv 0x00c63c10
// src: XBOX_DEBUG_PDB 0x00c63c10
// pdb: BSDecalPlacementVectorExtraData::CreateDecalPlacementVectorExtraData | BSDecalPVExtraData.obj | debug, object-file gap fill, medium
// pdb params: apObject
void __cdecl CallWithSameArgumentTwice(int aiValue)
{
    BSDecalPlacementVectorExtraData_FindDecalPlacementVectorGroupRecurse(aiValue, aiValue);
}

// @fnv 0x00c644b0
// src: XBOX_DEBUG_PDB 0x00c644b0
// pdb: BSDecalPlacementVectorExtraData::LinkObject | BSDecalPVExtraData.obj | debug, vtable slot, medium
// pdb params: arStream
void BSDecalPlacementVectorExtraData::LinkToObject(void* apObject)
{
    reinterpret_cast<NiBinaryExtraData*>(this)->NiBinaryExtraData::LinkObject(*reinterpret_cast<NiStream*>(apObject));
}

struct IsEqual_Class_00c644d0
{
    unsigned char Equals(const char*);
    unsigned char BSDecalPlacementVectorExtraData_IsEqual(const char*);
};
// Calls Equals with arg and returns its result.
// @fnv 0x00c644d0
// src: XBOX_DEBUG_PDB 0x00c644d0
// pdb: BSDecalPlacementVectorExtraData::IsEqual | BSDecalPVExtraData.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
unsigned char IsEqual_Class_00c644d0::BSDecalPlacementVectorExtraData_IsEqual(const char* apObject)
{
    unsigned char result = Equals(apObject);
    return result;
}

extern "C" void* BSDecalPlacementVectorExtraData_ms_RTTI;

struct GetGlobalPointer_Class
{
    void* __thiscall GetGlobalPointer();
};

// @fnv 0x00c64600
void* __thiscall GetGlobalPointer_Class::GetGlobalPointer()
{
    return &BSDecalPlacementVectorExtraData_ms_RTTI;
}

// NiStream has no declaration for this string-registration entry point.
struct StreamStringRegistration : NiStream
{
    void SaveCString(const char*);
};

// Links this object to the stream, then passes the string pointer at offset 8 to the stream's SaveCString.
// @fnv 0x00c64950
// src: XBOX_RETAIL_PDB 0x00c64950
// pdb: BSReference::SaveBinary | BSReference.obj | retail, upstream name already matches, high
// pdb params: arStream
void NiObject::BSReference_SaveBinary(NiStream* arStream)
{
    NiObject::LinkObject(*arStream);
    static_cast<StreamStringRegistration*>(arStream)->SaveCString(*(const char**)((char*)this + 8));
}

// @fnv 0x00c64aa0
// src: XBOX_RETAIL_PDB 0x00c64aa0
// pdb: BSNodeReferences::LoadBinary | BSReference.obj | retail, upstream name already matches, high
// pdb params: arStream
void NiObject::BSNodeReferences_LoadBinary(NiStream& arStream)
{
    NiObject::LoadBinary(arStream);
    arStream.ReadUnsignedInteger();
}

struct BSNodeReferences_View : NiObject
{
    bool RegisterStreamables(NiStream& stream);
};
// @fnv 0x00c64b70
// src: XBOX_DEBUG_PDB 0x00c64b70
// pdb: BSNodeReferences::RegisterStreamables | BSReference.obj | debug, vtable slot, medium
// pdb params: arStream
bool BSNodeReferences_View::RegisterStreamables(NiStream& stream)
{
    return NiObject::RegisterStreamables(stream);
}

struct GetThisAddress_Class
{
    int __thiscall GetThisAddress(int);
};

// @fnv 0x00c64fc0
int __thiscall GetThisAddress_Class::GetThisAddress(int)
{
    return (int)this;
}

// @fnv 0x00c65160
// src: XBOX_DEBUG_PDB 0x00c65160
// pdb: BSAttachPoints::LinkObject | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arStream
void NiExtraData::BSAttachPoints_LinkObject(NiStream& arStream)
{
    NiExtraData::LinkObject(arStream);
}

struct NiExtraData_View
{
    bool NiExtraData_IsEqual(int);
    bool BSAttachPoints_IsEqual(int apObject);
};

// Calls NiExtraData_IsEqual with the given int and returns its bool result.
// @fnv 0x00c65290
// src: XBOX_DEBUG_PDB 0x00c65290
// pdb: BSAttachPoints::IsEqual | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres
bool NiExtraData_View::BSAttachPoints_IsEqual(int apObject)
{
    bool result = NiExtraData_IsEqual(apObject);
    return result;
}

extern "C" void* g_kBSAttachPointsRTTI;

struct GetGlobalDataPtr_Class
{
    void* GetGlobalDataPtr();
};

// @fnv 0x00c657e0
void* GetGlobalDataPtr_Class::GetGlobalDataPtr()
{
    return &g_kBSAttachPointsRTTI;
}

extern "C" void NiFreeAlias(void*);
extern int NiTArray_V_NiPointer_VNiAVObject_vtable;

// RTTI at vftable 0x010c377c identifies NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >.
// @fnv 0x00c62890
// src: GUESS 0x00c62890 (confidence: high)
// pdb: BSPSysArrayEmitter::~BSPSysArrayEmitter | BSPSysArrayEmitter.obj | debug, object-file run extension, low
template <>
NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >::~NiTArray()
{
    void* result = m_pBase;
    NiFreeAlias(result);
}

extern "C" void NiFreeAlias(void*);
extern int NiTArray_PAVBSAttachPointPair_vtable;
// RTTI at vftable 0x010c3a08 identifies NiTArray<BSAttachPointPair*, NiTMallocInterface<BSAttachPointPair*> >.
// @fnv 0x00c65680
// src: GUESS 0x00c65680 (confidence: high)
// pdb: NiTPrimitiveArray<BSAttachPointPair *>::~NiTPrimitiveArray<BSAttachPointPair *> | BSAttachPoints.obj | debug, object-file run extension, low
template <>
NiTArray<BSAttachPointPair*, NiTMallocInterface<BSAttachPointPair*> >::~NiTArray()
{
    void* p = m_pBase;
    NiFreeAlias(p);
}

struct BSPSysStripUpdateModifier_View
{
    void* __thiscall BSPSysStripUpdateModifier_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    static void __cdecl operator delete(void* p, unsigned int size);
};

// Calls BSPSysStripUpdateModifier::~BSPSysStripUpdateModifier, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00c600c0
// src: EXE 0x00c600c0
// pdb: BSPSysStripUpdateModifier::`scalar deleting destructor' | BSPSysStripUpdateModifier.obj | retail, vtable slot, high
void* __thiscall BSPSysStripUpdateModifier_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSPSysStripUpdateModifier_Destruct();
    if (flags & 1)
        operator delete(this, 0x1c);
    return this;
}

struct DestroyBSWArray_Class
{
    void __thiscall DestroyBSWArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void operator delete(void* p, unsigned int size);
};
// @fnv 0x00c617e0
// src: EXE 0x00c617e0
// pdb: BSWArray::`scalar deleting destructor' | BSWArray.obj | debug, object-file run extension, low
void* __thiscall DestroyBSWArray_Class::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyBSWArray();
    if (flags & 1)
        this->operator delete(this, 20);
    return this;
}

extern "C" void NiFree(void*);
extern MemoryManager g_memoryManager;
// As at 0x00c65710, this deleting entry inlines the destructor and uses
// MemoryManager::Deallocate; the generated VC9 /Od entry calls the destructor
// and global operator delete. Keep only an entry point on the shared layout.
struct AVObjectArrayDeleteEntry : NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >
{
    void* Delete(int flag);
};
// @fnv 0x00c63210
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::`scalar deleting destructor' | BSPSysArrayEmitter.obj | retail, vtable slot, high
// pdb params: this
void* AVObjectArrayDeleteEntry::Delete(int flag)
{
    *reinterpret_cast<void**>(this) = &NiTArray_V_NiPointer_VNiAVObject_vtable;
    void* p = m_pBase;
    NiFree(p);
    if (flag & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl operator delete(void*, int);
// @fnv 0x00c632f0
// src: EXE 0x00c632f0
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<NiExtraData*>(this)->NiExtraData_Destruct_00a7b300();
    if (flags & 1)
        operator delete(this, 12);
    return this;
}

struct CopyMembers_Class_00c63840 : NiPSysModifier
{
    void __thiscall CopyModifierWithValue(NiPSysModifier* dst, CloningProcess* proc);
};
// @fnv 0x00c63840
// src: XBOX_DEBUG_PDB 0x00c63840
// pdb: BSParentVelocityModifier::CopyMembers | BSParentVelocityModifier.obj | debug, call graph, medium
// pdb params: apDest, arCloneData
void __thiscall CopyMembers_Class_00c63840::CopyModifierWithValue(NiPSysModifier* dst, CloningProcess* proc)
{
    NiPSysModifier::CopyMembers(dst, *proc);
    float value = *(float*)((char*)this + 0x20);
    *(float*)((char*)dst + 0x20) = value;
}

struct SStream;
struct SObj;
void __cdecl CallAnimCallback(SStream*, SObj*);
struct SaveBinary_Class_00c63970 : NiPSysModifier
{
    void __thiscall BSParentVelocityModifier_SaveBinary(void* arStream);
};
// @fnv 0x00c63970
// src: XBOX_RETAIL_PDB 0x00c63970
// pdb: BSParentVelocityModifier::SaveBinary | BSParentVelocityModifier.obj | retail, upstream name already matches, high
// pdb params: arStream
void __thiscall SaveBinary_Class_00c63970::BSParentVelocityModifier_SaveBinary(void* arStream)
{
    NiPSysModifier::SaveBinary(*reinterpret_cast<NiStream*>(arStream));
    CallAnimCallback(reinterpret_cast<SStream*>(arStream), reinterpret_cast<SObj*>(reinterpret_cast<char*>(this) + 0x20));
}

void __cdecl BSDecalPlacementVectorExtraData_Destruct(void* p);
void __cdecl operator delete(void* p, unsigned int size);
struct ScalarDeletingDestructor_Class_00c64610
{
    void __thiscall BSDecalPlacementVectorExtraData_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSDecalPlacementVectorExtraData_Destruct, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x00c64610
// src: EXE 0x00c64610
// pdb: BSDecalPlacementVectorExtraData::`scalar deleting destructor' | BSDecalPVExtraData.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_00c64610::ScalarDeletingDestructor(unsigned int flags)
{
    BSDecalPlacementVectorExtraData_Destruct();
    if (flags & 1)
        operator delete(this, 0x40);
    return this;
}

namespace fnv_ClearAndFreeList {
extern MemoryManager g_memoryManager;
struct ClearAndFreeList_Class
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void ClearAndFreeList();
};
// @fnv 0x00c64710
// src: GUESS 0x00c64710 (confidence: medium)
void ClearAndFreeList_Class::ClearAndFreeList()
{
    void* p = m_iWordAt00;
    while (p)
    {
        void* next = p;
        p = *reinterpret_cast<void**>(p);
        *reinterpret_cast<void**>(reinterpret_cast<char*>(next) + 8) = 0;
        void* pFreed = next;
        g_memoryManager.Deallocate(pFreed);
    }
    m_8 = 0;
    m_iWordAt00 = 0;
    m_iWordAt04 = 0;
}
}  // namespace fnv_ClearAndFreeList

struct BSReference_LinkObject_Class
{
    void BSReference_LinkObject(int a);
};

// @fnv 0x00c64930
// src: COMMUNITY 0x00c64930
void BSReference_LinkObject_Class::BSReference_LinkObject(int a)
{}

struct BSReference_RegisterStreamables_Class
{
    bool BSReference_RegisterStreamables(int a);
};
// @fnv 0x00c64940
// src: COMMUNITY 0x00c64940
bool BSReference_RegisterStreamables_Class::BSReference_RegisterStreamables(int a)
{
    return true;
}

struct BSNodeReferences_IsEqual_Class
{
    bool __thiscall BSNodeReferences_IsEqual(int a);
};

// @fnv 0x00c64c30
// src: XBOX_PDB 0x00c64c30
bool __thiscall BSNodeReferences_IsEqual_Class::BSNodeReferences_IsEqual(int a)
{
    return false;
}

// The shared color modifier has no constructor declaration. This field-free
// adapter supplies the original position-modifier base initialization.
struct SimpleColorModifierConstruction : NiPSysPositionModifier
{
    SimpleColorModifierConstruction();
};
// Constructor: sets the vtable pointer and zeroes the four-float arrays at offsets 0x18, 0x28 and 0x38.
// @fnv 0x00c60240
// src: XBOX_RETAIL_PDB 0x00c60240
// pdb: BSPSysSimpleColorModifier::BSPSysSimpleColorModifier | BSPSysSimpleColorModifier.obj | retail, call graph, high
// pdb params: pcName, akColor1, akColor2, akColor3, afFadeInPct, afFadeOutPct, afColor1EndPct, afColor2StartPct, afColor2EndPct, afColor3StartPct
// pdb locals: fEpsilon
SimpleColorModifierConstruction::SimpleColorModifierConstruction()
{
    {
        float* p = reinterpret_cast<float*>(&reinterpret_cast<BSPSysSimpleColorModifier*>(this)->kColor1);
        p[0] = 0.0f;
        p[1] = 0.0f;
        p[2] = 0.0f;
        p[3] = 0.0f;
    }
    {
        float* q = reinterpret_cast<float*>(&reinterpret_cast<BSPSysSimpleColorModifier*>(this)->kColor2);
        q[0] = 0.0f;
        q[1] = 0.0f;
        q[2] = 0.0f;
        q[3] = 0.0f;
    }
    {
        float* r = reinterpret_cast<float*>(&reinterpret_cast<BSPSysSimpleColorModifier*>(this)->kColor3);
        r[0] = 0.0f;
        r[1] = 0.0f;
        r[2] = 0.0f;
        r[3] = 0.0f;
    }
}

struct BSPSysSimpleColorModifier_View : BSPSysSimpleColorModifier
{
    void BSPSysSimpleColorModifier_SaveBinary(NiStream* kStream);
};
// @fnv 0x00c60950
// src: XBOX_RETAIL_PDB 0x00c60950
// pdb: BSPSysSimpleColorModifier::SaveBinary | BSPSysSimpleColorModifier.obj | retail, upstream name already matches, high
// pdb params: kStream
void BSPSysSimpleColorModifier_View::BSPSysSimpleColorModifier_SaveBinary(NiStream* kStream)
{
    NiPSysModifier::SaveBinary(*reinterpret_cast<NiStream*>(kStream));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fFadeInPct));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fFadeOutPct));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fColor1EndPct));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fColor2StartPct));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fColor2EndPct));
    CallAnimCallback((SStream*)kStream, reinterpret_cast<SObj*>(&fColor3StartPct));
    kColor1.SaveBinary(*kStream);
    kColor2.SaveBinary(*kStream);
    kColor3.SaveBinary(*kStream);
}

int _sprintf_s(char*, unsigned int, const char*, ...);
size_t _strlen(const char*);
struct P03MM
{
    void* __thiscall Allocate(unsigned int);
};
struct GetViewerString_Class
{
    char* __thiscall BSPSysArrayEmitter_GetViewerString(const char* apPrefix, int aeType);
};
// Allocates strlen(name)+0x10 bytes and formats name with an AT_* attach-type suffix chosen by type (0 vertices, 1 specific objs, 2 nodes).
// @fnv 0x00c62090
// src: XBOX_RETAIL_PDB 0x00c62090
// pdb: BSPSysArrayEmitter::GetViewerString | BSPSysArrayEmitter.obj | retail, string-set bridge, high
// pdb params: apPrefix, aeType
// pdb locals: pstring, iStringLen
char* __thiscall GetViewerString_Class::BSPSysArrayEmitter_GetViewerString(const char* apPrefix, int aeType)
{
    unsigned int size = _strlen(apPrefix) + 0x10;
    char* buffer = (char*)((P03MM*)&g_memoryManager)->Allocate(size);
    char* result = buffer;
    switch (aeType)
    {
    case 0:
        _sprintf_s(result, size, "%s = AT_VERTICES", apPrefix);
        break;
    case 1:
        _sprintf_s(result, size, "%s = AT_SPECIFICOBJS", apPrefix);
        break;
    case 2:
        _sprintf_s(result, size, "%s = AT_NODES", apPrefix);
        break;
    }
    return result;
}

extern NiObject_GlobalObject BSPSysArrayEmitter_ms_RTTI;

struct BSPSysArrayEmitter_GetRTTI_Class
{
    NiObject_GlobalObject* __thiscall BSPSysArrayEmitter_GetRTTI();
};

// @fnv 0x00c63320
// src: COMMUNITY 0x00c63320
NiObject_GlobalObject* BSPSysArrayEmitter_GetRTTI_Class::BSPSysArrayEmitter_GetRTTI()
{
    return &BSPSysArrayEmitter_ms_RTTI;
}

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
// @fnv 0x00c65210
// src: XBOX_DEBUG_PDB 0x00c65210
// pdb: BSAttachPoints::SaveBinary | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arStream
// pdb locals: ipairs, I, rpair
void __thiscall SaveBinary_Class_00c65210::BSAttachPoints_SaveBinary(NiStream& arStream)
{
    reinterpret_cast<NiExtraData*>(this)->NiExtraData::SaveBinary(arStream);
    unsigned int count = m_18;
    NiStreamSaveBinary_unsigned_int(arStream, count);
    for (unsigned int i = 0; i < count; i++)
    {
        const char* pcString = ((const char**)m_10)[i];
        arStream.SerializeString(pcString);
        arStream.SerializeString(pcString + 4);
    }
}

extern "C" void* __cdecl NiMalloc(unsigned int size);
// @fnv 0x00c65760
template <>
NiTArray<BSAttachPointPair*, NiTMallocInterface<BSAttachPointPair*> >::NiTArray(unsigned int count, unsigned int growBy)
{
    m_usMaxSize = (unsigned short)count;
    m_usGrowBy = (unsigned short)growBy;
    m_usSize = 0;
    m_usESize = 0;
    if (m_usMaxSize > 0)
    {
        unsigned int n = m_usMaxSize;
        m_pBase = (BSAttachPointPair**)NiMalloc(n * sizeof(BSAttachPointPair*));
    }
    else
        m_pBase = 0;
}

struct BSPSysArrayEmitter_View
{
    static void operator delete(void* memory, unsigned int size);
    char m_iWordAt00[0x6c];
    BSPSysArrayEmitter_View();
    ~BSPSysArrayEmitter_View();
    static void* operator new(unsigned int size);
};
// Allocates and constructs a new BSPSysArrayEmitter_View object, returning the pointer.
// @fnv 0x00c61e70
// src: XBOX_RETAIL_PDB 0x00c61e70
// pdb: BSPSysArrayEmitter::CreateObject | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
BSPSysArrayEmitter_View* BSPSysArrayEmitter_CreateObject()
{
    return new BSPSysArrayEmitter_View;
}

extern "C" void* __cdecl NiMalloc(unsigned int);

// @fnv 0x00c63260
// src: GUESS 0x00c63260 (confidence: high)
// pdb: PArrayPoint::KillSDM | BSPSysArrayEmitter.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTPrimitiveArray<NiPointer<NiAVObject> >::NiTPrimitiveArray<NiPointer<NiAVObject> >
template <>
NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >::NiTArray(unsigned int x, unsigned int y)
{
    m_usMaxSize = (unsigned short)x;
    m_usGrowBy = (unsigned short)y;
    m_usSize = 0;
    m_usESize = 0;
    if (m_usMaxSize > 0)
    {
        int i = m_usMaxSize;
        m_pBase = (NiPointer<NiAVObject>*)NiMalloc(i << 2);
    }
    else
        m_pBase = 0;
}

struct NiPoint3_ZERO
{
    int x;
    int y;
    int z;
};
extern NiPoint3_ZERO _NiPoint3_ZERO;
extern int g_fZeroVectorY_011f4270;
extern int g_fZeroVectorZ_011f4274;
struct ParticlePositionModifierConstruction : NiPSysPositionModifier
{
    ParticlePositionModifierConstruction();
};
// Initializes the object's vtable pointer, sets field 3 to 0xbb8, zeroes two NiPoint3 members at offsets 0x24 and 0x30, and clears floats at indices 6 and 8.
// @fnv 0x00c63330
// src: XBOX_RETAIL_PDB 0x00c63330
// pdb: BSParentVelocityModifier::BSParentVelocityModifier | BSParentVelocityModifier.obj | retail, call graph, high
ParticlePositionModifierConstruction::ParticlePositionModifierConstruction()
{
    ((int*)this)[3] = 0xbb8;
    *(NiPoint3_ZERO*)((char*)this + 0x24) = _NiPoint3_ZERO;
    *(NiPoint3_ZERO*)((char*)this + 0x30) = _NiPoint3_ZERO;
    ((float*)this)[8] = 0.0f;
    ((float*)this)[6] = 0.0f;
}

int strcpy_s(char* dst, unsigned int size, const char* src);
size_t strlen(const char*);
struct MemoryManagerAllocHelper
{
    void* Allocate(unsigned int);
};
struct BSReference_View
{
    void* m_iWordAt00;
    void* m_iWordAt04;
    void* m_8;
    void BSReference_SetName(const char* apName);
};
// Frees the stored string, then allocates a copy of apName (if non-null) and stores it in m_8.
// @fnv 0x00c64780
// src: XBOX_RETAIL_PDB 0x00c64780
// pdb: BSReference::SetName | BSReference.obj | retail, upstream name already matches, high
// pdb params: apName
// pdb locals: iNameLen
void BSReference_View::BSReference_SetName(const char* apName)
{
    unsigned int uiSize;
    void* pOld7 = m_8;
    g_memoryManager.Deallocate(pOld7);
    m_8 = 0;
    if (apName)
    {
        uiSize = strlen(apName) + 1;
        void* pNew = ((MemoryManagerAllocHelper*)&g_memoryManager)->Allocate(uiSize);
        m_8 = pNew;
        if (m_8)
        {
            char* pBuffer2 = (char*)m_8;
            strcpy_s(pBuffer2, uiSize, apName);
        }
    }
}

// The 0x00c65710 deleting entry inlines the destructor body. VC9 /Od's
// generated scalar deleting destructor calls 0x00c65680 instead, so retain
// only this entry point on the shared array layout (no local data members).
struct AttachPointArrayDeleteEntry : NiTArray<BSAttachPointPair*, NiTMallocInterface<BSAttachPointPair*> >
{
    void* Delete(unsigned int flags);
};

// @fnv 0x00c65710
void* AttachPointArrayDeleteEntry::Delete(unsigned int flags)
{
    void* p;
    *reinterpret_cast<void**>(this) = &NiTArray_PAVBSAttachPointPair_vtable;
    p = m_pBase;
    NiFree(p);
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}

struct BSPSysStripUpdateModifier
{
    bool __thiscall IsEqualWithFloat(void* pkObject);
};

// Calls IsEqual on arg, then returns whether the float at offset 24 of arg equals the one at offset 24 of this.
// @fnv 0x00c60000
// src: XBOX_RETAIL_PDB 0x00c60000
// pdb: BSPSysStripUpdateModifier::IsEqual | BSPSysStripUpdateModifier.obj | retail, vtable slot, high
// pdb params: pkObject
// pdb locals: pkDest
bool __thiscall BSPSysStripUpdateModifier::IsEqualWithFloat(void* pkObject)
{
    if (!reinterpret_cast<const NiPSysModifier*>(this)->NiPSysModifier::IsEqual((NiObject*)pkObject))
        return false;
    void* p = pkObject;
    if (((float*)p)[6] == ((float*)this)[6])
        return true;
    return false;
}

struct CopyMembers_Class_00c60700 : BSPSysSimpleColorModifier
{
    void BSPSysSimpleColorModifier_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning);
};

// @fnv 0x00c60700
// src: XBOX_RETAIL_PDB 0x00c60700
// pdb: BSPSysSimpleColorModifier::CopyMembers | BSPSysSimpleColorModifier.obj | retail, upstream name already matches, high
// pdb params: pkDest, kCloning
void CopyMembers_Class_00c60700::BSPSysSimpleColorModifier_CopyMembers(NiPSysModifier* pkDest, CloningProcess& kCloning)
{
    this->CopyMembers(pkDest, kCloning);

    ((BSPSysSimpleColorModifier*)pkDest)->kColor1 = kColor1;
    ((BSPSysSimpleColorModifier*)pkDest)->kColor2 = kColor2;
    ((BSPSysSimpleColorModifier*)pkDest)->kColor3 = kColor3;

    ((BSPSysSimpleColorModifier*)pkDest)->fFadeInPct = fFadeInPct;
    ((BSPSysSimpleColorModifier*)pkDest)->fFadeOutPct = fFadeOutPct;
    ((BSPSysSimpleColorModifier*)pkDest)->fColor1EndPct = fColor1EndPct;
    ((BSPSysSimpleColorModifier*)pkDest)->fColor2StartPct = fColor2StartPct;
    ((BSPSysSimpleColorModifier*)pkDest)->fColor2EndPct = fColor2EndPct;
    ((BSPSysSimpleColorModifier*)pkDest)->fColor3StartPct = fColor3StartPct;
}

template <class T> void __cdecl ReadBinaryValue(NiStream& stream, T& value);

struct LoadBinary_Class : public BSPSysSimpleColorModifier
{
    void BSPSysSimpleColorModifier_LoadBinary(NiStream& kStream);
};

// @fnv 0x00c60850
// src: XBOX_RETAIL_PDB 0x00c60850
// pdb: BSPSysSimpleColorModifier::LoadBinary | BSPSysSimpleColorModifier.obj | retail, upstream name already matches, high
// pdb params: kStream
void LoadBinary_Class::BSPSysSimpleColorModifier_LoadBinary(NiStream& kStream)
{
    NiPSysModifier::LoadBinary(kStream);

    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fFadeInPct));
    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fFadeOutPct));
    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fColor1EndPct));
    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fColor2StartPct));
    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fColor2EndPct));
    ReadBinaryValue<unsigned int>(kStream, *reinterpret_cast<unsigned int*>(&fColor3StartPct));

    kColor1.LoadBinary(kStream);
    kColor2.LoadBinary(kStream);
    kColor3.LoadBinary(kStream);
}

struct NiColorInterpolator
{
    bool __thiscall GetKeys(void*);
};

struct IsEqual_Class : BSPSysSimpleColorModifier
{
    bool __thiscall BSPSysSimpleColorModifier_IsEqual(NiObject*);
};

// @fnv 0x00c60a10
// src: XBOX_RETAIL_PDB 0x00c60a10
// pdb: BSPSysSimpleColorModifier::IsEqual | BSPSysSimpleColorModifier.obj | retail, upstream name already matches, high
// pdb params: pkObject
// pdb locals: pkDest
bool IsEqual_Class::BSPSysSimpleColorModifier_IsEqual(NiObject* pkObject)
{
    if (!reinterpret_cast<const NiPSysModifier*>(this)->NiPSysModifier::IsEqual(pkObject))
        return false;

    IsEqual_Class* pOther = reinterpret_cast<IsEqual_Class*>(pkObject);

    if (pOther->fFadeInPct == fFadeInPct && pOther->fFadeOutPct == fFadeOutPct && pOther->fColor1EndPct == fColor1EndPct && pOther->fColor2StartPct == fColor2StartPct &&
        pOther->fColor2EndPct == fColor2EndPct && pOther->fColor3StartPct == fColor3StartPct &&
        reinterpret_cast<NiColorInterpolator*>(reinterpret_cast<char*>(pOther) + 0x18)
            ->GetKeys(reinterpret_cast<char*>(this) + 0x18) &&
        reinterpret_cast<NiColorInterpolator*>(reinterpret_cast<char*>(pOther) + 0x28)
            ->GetKeys(reinterpret_cast<char*>(this) + 0x28) &&
        reinterpret_cast<NiColorInterpolator*>(reinterpret_cast<char*>(pOther) + 0x38)
            ->GetKeys(reinterpret_cast<char*>(this) + 0x38))
        return true;

    return false;
}

void __cdecl DestroyPSysModifier(void);
void __cdecl operator delete(void* p, unsigned int size);

struct NiRefObject_View
{
    void DestroyPSysModifier();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00c60d10
// src: EXE 0x00c60d10
// pdb: BSPSysSimpleColorModifier::`scalar deleting destructor' | BSPSysSimpleColorModifier.obj | retail, vtable slot, high
// pdb params: this
void* NiRefObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyPSysModifier();
    if (flags & 1)
        operator delete(this, 0x60);
    return this;
}

struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};

struct BSWArray_Class : A51BF0Base
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    unsigned char m_data[20];

    BSWArray_Class();
};

extern NiFixedString g_kEmptyFixedString_011f49e0;

// Allocates a BSWArray_Class object, sets its name to g_kEmptyFixedString_011f49e0, and returns it as an NiAVObject.
// @fnv 0x00c61510
// src: XBOX_RETAIL_PDB 0x00c61510
// pdb: BSWArray::CreateObject | BSWArray.obj | retail, upstream name already matches, high
// pdb locals: pf
NiAVObject* __cdecl BSWArray_CreateObject()
{
    NiAVObject* object = reinterpret_cast<NiAVObject*>(new BSWArray_Class);
    object->SetName(g_kEmptyFixedString_011f49e0);
    return object;
}

struct CopyExtraDataMembers_Class
{
    void CopyExtraDataMembers(void* a, void* b);
};
// @fnv 0x00c61830
// src: GUESS 0x00c61830 (confidence: medium)
void CopyExtraDataMembers_Class::CopyExtraDataMembers(void* a, void* b)
{
    reinterpret_cast<NiExtraData*>(this)->CopyMembers_00a7b330(a, b);
}

struct GetAPoint_Class_00c62390
{
    void BSPSysArrayEmitter_GetAPoint(void*, void*);
};
struct ComputeVolumeInitialPositionAndVelocity_Class : GetAPoint_Class_00c62390
{
    void ForwardToBase(void* a, void* b, void* c);
};
// @fnv 0x00c61ba0
// src: XBOX_DEBUG_PDB 0x00c61ba0
// pdb: BSPSysArrayEmitter::ComputeVolumeInitialPositionAndVelocity | BSPSysArrayEmitter.obj | debug, vtable slot, medium
// pdb params: arEmitterToPSys, arPosition, arVelocity
void ComputeVolumeInitialPositionAndVelocity_Class::ForwardToBase(void* apUnused, void* apArg1, void* apArg2)
{
    BSPSysArrayEmitter_GetAPoint(apArg1, apArg2);
}

namespace fnv_CreateClone {
extern unsigned int g_uiSharedDword;

struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};

struct CreateClone_Class
{
    void __thiscall BSPSysArrayEmitter_CopyMembers(BSPSysArrayEmitter_View* apDest, int arCloneData);
    BSPSysArrayEmitter_View* __thiscall CreateObject(int arCloneData);
};

// Allocates a new BSPSysArrayEmitter_View, initialises it via CopyMembers with arg, and returns the object.
// @fnv 0x00c61bc0
// src: XBOX_RETAIL_PDB 0x00c61bc0
// pdb: BSPSysArrayEmitter::CreateClone | BSPSysArrayEmitter.obj | retail, vtable slot, high
// pdb params: arCloneData
// pdb locals: pclone
BSPSysArrayEmitter_View* __thiscall CreateClone_Class::CreateObject(int arCloneData)
{
    BSPSysArrayEmitter_View* object = new BSPSysArrayEmitter_View;
    BSPSysArrayEmitter_CopyMembers(object, arCloneData);
    return object;
}
}  // namespace fnv_CreateClone

template <class T> void ReadBinaryValue(NiStream&, T&);
struct LoadBinary_Class_00c63900 : NiPSysModifier
{
    void LoadModifierData(NiStream& arStream);
};
// @fnv 0x00c63900
// src: XBOX_RETAIL_PDB 0x00c63900
// pdb: BSParentVelocityModifier::LoadBinary | BSParentVelocityModifier.obj | retail, vtable slot, high
// pdb params: arStream
void LoadBinary_Class_00c63900::LoadModifierData(NiStream& arStream)
{
    NiPSysModifier::LoadBinary(arStream);
    ReadBinaryValue<unsigned int>(arStream, *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x20));
}

void __cdecl operator delete(void* p, unsigned int size);

struct DestroyPSysModifier_Class
{
    void __thiscall DestroyPSysModifier();
};

struct ScalarDeletingDestructor_Class_00c63a70
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyPSysModifier on this, deletes this with size 0x3c when flags has bit 1 set, and returns this.
// @fnv 0x00c63a70
// src: EXE 0x00c63a70
// pdb: BSParentVelocityModifier::`scalar deleting destructor' | BSParentVelocityModifier.obj | retail, vtable slot, high
// pdb params: this
void* __thiscall ScalarDeletingDestructor_Class_00c63a70::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyPSysModifier_Class*)this)->DestroyPSysModifier();
    if (flags & 1)
        operator delete(this, 0x3c);
    return this;
}

struct DecalPlacementEntries : BSDecalPlacementVectorExtraData
{
    void* BSDecalPlacementVectorExtraData_CopyMembers(void* pDest, int arCloneData);
    void* BSDecalPlacementVectorExtraData_CreateClone(int arCloneData);
    BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData_ctor(int iValue);
};

// @fnv 0x00c64060
// src: XBOX_RETAIL_PDB 0x00c64060
// pdb: BSDecalPlacementVectorExtraData::CreateClone | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: arCloneData
// pdb locals: pobj
void* DecalPlacementEntries::BSDecalPlacementVectorExtraData_CreateClone(int arCloneData)
{
    BSDecalPlacementVectorExtraData* pObject = new BSDecalPlacementVectorExtraData(0);
    this->BSDecalPlacementVectorExtraData_CopyMembers(pObject, arCloneData);
    return pObject;
}

struct RegisterStreamables_Class_00c64500 : RegisterStreamables_Class_00c61490
{
    bool BSDecalPlacementVectorExtraData_RegisterStreamables(const void* arStream);
};

// Returns the negation of RegisterStreamables(arg).
// @fnv 0x00c64500
// src: XBOX_RETAIL_PDB 0x00c64500
// pdb: BSDecalPlacementVectorExtraData::RegisterStreamables | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: arStream
bool RegisterStreamables_Class_00c64500::BSDecalPlacementVectorExtraData_RegisterStreamables(const void* arStream)
{
    return !RegisterStreamables_00a89ae0(arStream);
}

namespace fnv_CreateObject {
struct A51BF0Base
{
    char m_ucUnknownByte[0x40];

    static void* __cdecl operator new(unsigned int size);
};

struct BSDecalPlacementVectorExtraData_View : public A51BF0Base
{
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    BSDecalPlacementVectorExtraData_View(int iValue);
};

extern NiFixedString g_kEmptyFixedString_011f49e0;

// Allocates a BSDecalPlacementVectorExtraData_View with argument 0, sets its name to g_kEmptyFixedString_011f49e0, and returns it.
// @fnv 0x00c64530
// src: XBOX_DEBUG_PDB 0x00c64530
// pdb: BSDecalPlacementVectorExtraData::CreateObject | BSDecalPVExtraData.obj | debug, object-file gap fill, medium
// pdb locals: pf
void* CreateNamedNode()
{
    BSDecalPlacementVectorExtraData_View* result = new BSDecalPlacementVectorExtraData_View(0);
    reinterpret_cast<NiAVObject*>(result)->SetName(g_kEmptyFixedString_011f49e0);
    return result;
}
}  // namespace fnv_CreateObject

struct A46BB0Object
{
    bool IsEqual(A46BB0Object*);
};

int __cdecl __stricmp(const char*, const char*);

struct IsEqual_Class_00c64980 : A46BB0Object
{
    bool BSReference_IsEqual(A46BB0Object* apObject);
};

// Returns true when IsEqual(arg) holds and both objects' string pointers at offset 8 are non-null and __stricmp-equal.
// @fnv 0x00c64980
// src: XBOX_RETAIL_PDB 0x00c64980
// pdb: BSReference::IsEqual | BSReference.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: pr
bool IsEqual_Class_00c64980::BSReference_IsEqual(A46BB0Object* apObject)
{
    if (this->IsEqual(apObject))
    {
        A46BB0Object* p = apObject;
        if (*(void**)((char*)this + 8) != 0)
        {
            void* a = *(void**)((char*)p + 8);
            if (a != 0)
            {
                void* b = *(void**)((char*)p + 8);
                void* c = *(void**)((char*)this + 8);
                return __stricmp((const char*)c, (const char*)b) == 0;
            }
        }
    }
    return false;
}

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
// @fnv 0x00c64dc0
// src: XBOX_DEBUG_PDB 0x00c64dc0
// pdb: BSAttachPointPair::SetChild | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arChild
AssignInternedString_Class* SetChild_Class::BSAttachPointPair_SetChild(unsigned int arChild)
{
    int v0;
    int v1;
    int v2;
    return m_iWordAt04.AssignInternedString(arChild);
}

void __cdecl operator delete(void* p, unsigned int size);

struct BSAttachPoints_Class_00c64e70
{
    void __thiscall BSAttachPoints_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSAttachPoints_Class, then frees this with operator delete when flags has bit 1 set, and returns this.
// @fnv 0x00c65650
// src: EXE 0x00c65650
// pdb: BSAttachPoints::`scalar deleting destructor' | BSAttachPoints.obj | debug, vtable slot, medium
void* __thiscall BSAttachPoints_Class_00c64e70::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSAttachPoints_Class();
    if (flags & 1)
        operator delete(this, 0x1c);
    return this;
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);

struct SpawnedObject_b9118
{
    static void operator delete(void* memory, unsigned int size);
    char m00[0x60];
    SpawnedObject_b9118();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};

// Allocates and constructs a SpawnedObject_b9118 via its custom operator new and returns the pointer.
// @fnv 0x00c607d0
// src: XBOX_RETAIL_PDB 0x00c607d0
// pdb: BSPSysSimpleColorModifier::CreateObject | BSPSysSimpleColorModifier.obj | retail, upstream name already matches, high
// pdb locals: pkObject
SpawnedObject_b9118* BSPSysSimpleColorModifier_CreateObject()
{
    SpawnedObject_b9118* result = new SpawnedObject_b9118();
    return result;
}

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

// Constructs the object by forwarding iA and iB to the C61330Base constructor, then calls Initialize().
// @fnv 0x00c61330
// src: GUESS 0x00c61330 (confidence: medium)
// pdb: BSWArray::BSWArray | BSWArray.obj | debug, object-file run extension, low
// pdb params: aiSize, apArray
BSWArray_View::BSWArray_View(int iA, int iB) : C61330Base(iA, iB)
{
    Initialize();
}

struct NiPSysVolumeEmitter_View
{
    unsigned int pad0[0x18];
    unsigned int* m_60;
    unsigned short pad1[1];
    unsigned short m_66;
    void NiPSysVolumeEmitter_CopyMembers(unsigned int pkDest, unsigned int kCloning);
    void BSPSysArrayEmitter_CopyMembers(unsigned int apDest, unsigned int arCloneData);
};
// @fnv 0x00c61c50
// src: XBOX_RETAIL_PDB 0x00c61c50
// pdb: BSPSysArrayEmitter::CopyMembers | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb params: apDest, arCloneData
// pdb locals: I
void NiPSysVolumeEmitter_View::BSPSysArrayEmitter_CopyMembers(unsigned int apDest, unsigned int arCloneData)
{
    unsigned int pad[0xf];
    NiPSysVolumeEmitter_CopyMembers(apDest, arCloneData);
    unsigned int n = m_66;
    if (n != 0)
    {
        ((NiTPrimitiveArray<NiPointer<NiAVObject> >*)(apDest + 0x5c))->SetSize(n);
        while (n-- != 0)
        {
            ((NiTPrimitiveArray<NiPointer<NiAVObject> >*)(apDest + 0x5c))->SetAt(n, reinterpret_cast<const NiPointer<NiAVObject>&>(m_60[n]));
        }
    }
}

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
    SetupArray_Class* color2Start;
    int unk58;
    NiTPrimitiveArray<NiPointer<NiAVObject> > color3Start;

    void BSPSysArrayEmitter_SetupArray();
    void BSPSysArrayEmitter_SetObjectPointers(BSPSysArrayEmitter_Elem* pObject);
};

// @fnv 0x00c62140
// src: XBOX_RETAIL_PDB 0x00c62140
// pdb: BSPSysArrayEmitter::SetupArray | BSPSysArrayEmitter.obj | retail, upstream name already matches, high
// pdb locals: pav, pnode, I, UpdateData
void SetupArray_Class_00c62140::BSPSysArrayEmitter_SetupArray()
{
    color3Start.RemoveAll();
    SetupArray_Class* pad;
    pad = color2Start;
    SetupArray_Item* pItem = (0 != pad) ? pad->v03() : 0;
    if (!!pItem)
    {
        BSPSysArrayEmitter_Val val;
        val.m_00 = 0.0f;
        val.m_04 = 0;
        val.m_05 = 0;
        val.m_06 = 0;
        val.m_07 = 0;
        val.m_08 = 0;
        pItem->NiAVObject_Update(&val);
        unsigned int slot = pItem->m_a6;
        while (slot-- != 0)
        {
            BSPSysArrayEmitter_Pad5 objTmp;
            BSPSysArrayEmitter_Elem** i;
            i = &pItem->m_a0[slot];
            BSPSysArrayEmitter_Elem* e = *i;
            BSPSysArrayEmitter_SetObjectPointers(e);
        }
    }
}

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

// @fnv 0x00c62cc0
// src: XBOX_RETAIL_PDB 0x00c62cc0
// pdb: NiTArray<NiPointer<NiAVObject>,NiTMallocInterface<NiPointer<NiAVObject> > >::Add | BSPSysArrayEmitter.obj | retail, call graph, medium
// pdb params: element
template <>
unsigned int NiTArray<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject> > >::Add(const NiPointer<NiAVObject>& value)
{
    NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_Locals locals;
    locals.value = m_usSize;

    if (locals.value >= m_usMaxSize)
    {
        SetSize(m_usGrowBy + locals.value);
    }

    SetAt(locals.value, value);
    return locals.value;
}

// BSParentVelocityModifier_Initialize: thiscall (this in ecx), 2 stack params (a1 pointer, unsigned short index).

class XVec12
{
  public:
    float m_00;
    float m_04;
    float m_08;
};

class XSub30
{
  public:
    unsigned int unk00;
    unsigned int ApplyScaled(XVec12* out);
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

// @fnv 0x00c634b0
// src: XBOX_PDB 0x00c634b0
// pdb: BSParentVelocityModifier::CreateObject | BSParentVelocityModifier.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSParentVelocityModifier::Initialize
void BSParentVelocityModifier_Initialize_Class::BSParentVelocityModifier_Initialize(XObj70* pObj, unsigned short usIndex)
{
    XItem28* p = pObj->m_70;
    p = p + usIndex;
    p->AddTo(&m_30);
    XVec12 qq;
    XItem12* mm = pObj->m_20;
    XVec12 xx;
    mm[usIndex].Subtract(m_30.ApplyScaled(&xx), m_18);
}

struct NiPoint3_c
{
    unsigned int x;
    unsigned int y;
    unsigned int z;
};
extern NiPoint3_c NiPoint3_ZERO;

struct ResetVector_Class
{
    int pad[9];
    NiPoint3_c v;
    void ResetVector();
};

// Sets the vector member v to NiPoint3_ZERO.
// @fnv 0x00c63780
void ResetVector_Class::ResetVector()
{
    v = NiPoint3_ZERO;
}

namespace fnv_CreateClone_00c637b0 {
extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct ParticlePositionClone : ParticlePositionModifierConstruction
{
    unsigned char data[0x3c - sizeof(ParticlePositionModifierConstruction)];

    static __forceinline void* __cdecl operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
struct BSParentVelocityModifier : CopyMembers_Class_00c63840
{
    ParticlePositionClone* CreateParticlePositionClone(CloningProcess* arCloneData);
};
// Allocates a ParticlePositionClone, initialises it via CopyModifierWithValue with the given process, and returns it.
// @fnv 0x00c637b0
// src: XBOX_RETAIL_PDB 0x00c637b0
// pdb: BSParentVelocityModifier::CreateClone | BSParentVelocityModifier.obj | retail, vtable slot, high
// pdb params: arCloneData
// pdb locals: pobj
ParticlePositionClone* BSParentVelocityModifier::CreateParticlePositionClone(CloningProcess* arCloneData)
{
    ParticlePositionClone* clone = new ParticlePositionClone();
    CopyModifierWithValue(reinterpret_cast<NiPSysModifier*>(clone), arCloneData);
    return clone;
}
}  // namespace fnv_CreateClone_00c637b0

void* __cdecl Object_DispatchCommandFour(unsigned int size);
struct PositionModifierObject_b9439
{
    static void operator delete(void* memory, unsigned int size);
    char m00[0x3c];
    PositionModifierObject_b9439();
    static void* operator new(unsigned int size)
    {
        return Object_DispatchCommandFour(size);
    }
};
// Allocates and constructs a PositionModifierObject_b9439 via its custom operator new and returns the pointer.
// @fnv 0x00c63880
// src: XBOX_DEBUG_PDB 0x00c63880
// pdb: BSParentVelocityModifier::CreateObject | BSParentVelocityModifier.obj | debug, object-file gap fill, medium
PositionModifierObject_b9439* CreatePositionModifierObject()
{
    return new PositionModifierObject_b9439();
}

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

// @fnv 0x00c63a00
// src: XBOX_RETAIL_PDB 0x00c63a00
// pdb: BSParentVelocityModifier::GetViewerStrings | BSParentVelocityModifier.obj | retail, string-set bridge, high
// pdb params: apStrings
void NiPSysModifier_View::BSParentVelocityModifier_GetViewerStrings(ArgObj* apStrings)
{
    unsigned int r1;
    unsigned int r2;
    unsigned int g;
    Pad32 pad;
    NiPSysModifier_GetViewerStrings(apStrings);
    g = *(unsigned int*)&BSParentVelocityModifier_ms_RTTI;
    r1 = NiViewerStrings_NiGetViewerString_Title(g);
    apStrings->AddFirstEmpty(&r1);
    r2 = NiGetViewerString_00a7d550("Damping", *(float*)((char*)this + 0x20));
    apStrings->AddFirstEmpty(&r2);
}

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

// @fnv 0x00c643d0
// src: XBOX_RETAIL_PDB 0x00c643d0
// pdb: BSDecalPlacementVectorExtraData::SaveBinary | BSDecalPVExtraData.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: i
void __thiscall NiFloatExtraData_Foo::BSDecalPlacementVectorExtraData_SaveBinary(int arStream)
{
    this->SaveBinary(arStream);

    NiStreamSaveBinary_unsigned_short(arStream, &this->m_uiItemCount);

    for (int i = 0; i < this->m_uiItemCount; ++i)
    {
        NiStreamSaveBinary_unsigned_short(arStream, this->m_entries[i]);

        int count2 = *reinterpret_cast<unsigned short*>(this->m_entries[i]);
        void* count = reinterpret_cast<char*>(this->m_entries[i]) + 4;

        NiPoint3_SaveBinary(arStream, count, count2 * 3);

        int data = *reinterpret_cast<unsigned short*>(this->m_entries[i]);
        void* pDataB = reinterpret_cast<char*>(this->m_entries[i]) + 0x64;

        NiPoint3_SaveBinary(arStream, pDataB, data * 3);
    }
}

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

// @fnv 0x00c64b90
// src: XBOX_RETAIL_PDB 0x00c64b90
// pdb: BSNodeReferences::SaveBinary | BSReference.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: iIDs, I, pchild, pparent
void SaveBinary_Class_00c64b90::BSNodeReferences_SaveBinary(BSNodeReferences_target* arStream)
{
    unsigned int count;
    unsigned int i;
    BSNodeReferences_item* item3;
    unsigned int v2;
    unsigned int bytes;
    nullsub_3(arStream);
    count = m_14;
    bytes = count * 2;
    NiStreamSaveBinary_unsigned_int(arStream, &bytes);
    for (i = 0; i < count; i++)
    {
        item3 = m_0c[i];
        if (item3 != 0)
        {
            v2 = item3->m_18;
            arStream->v30(v2);
            arStream->v30((unsigned int)item3);
        }
    }
}

struct BSAttachPointPair_View
{
    int unk00;
    void AssignInternedString(int a);
    void BSAttachPointPair_SetParent(int arParent);
};

// @fnv 0x00c64da0
// src: XBOX_DEBUG_PDB 0x00c64da0
// pdb: BSAttachPointPair::SetParent | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb params: arParent
void BSAttachPointPair_View::BSAttachPointPair_SetParent(int arParent)
{
    int unkLoc0;
    int unkLoc1;
    int unkLoc2;
    this->AssignInternedString(arParent);
}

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

// Calls CopyMembers with a8 and cc, then for each of m18 entries in m10 calls AddPair on the item and item+4.
// @fnv 0x00c64fd0
// src: XBOX_DEBUG_PDB 0x00c64fd0
// pdb: BSAttachPoints::CopyMembers | BSAttachPoints.obj | debug, vtable slot, medium
// pdb params: pDest, arCloneData
// pdb locals: ipoints, I, rpair
void DispatchStub_c64::DispatchToItems(int pTarget, int cc)
{
    reinterpret_cast<NiExtraData*>(this)->CopyMembers_00a7b330((void*)pTarget, (void*)cc);
    unsigned int count = m18;
    for (unsigned int i = 0; i < count; i++)
    {
        int item = (int)m10[i];
        reinterpret_cast<ItemCallee_c64*>(pTarget)->BSAttachPoints_AddPair(item, item + 4);
    }
}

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

// Calls NiExtraData_RegisterStreamables; if it succeeds, iterates m_10 up to m_18 times, passing each item and item+4 to the vtable's RegisterStreamables_v8, and returns the result.
// @fnv 0x00c65180
// src: XBOX_DEBUG_PDB 0x00c65180
// pdb: BSAttachPoints::RegisterStreamables | BSAttachPoints.obj | debug, vtable slot, medium
// pdb params: arStream
// pdb locals: bres, ipairs, I, rpair
unsigned char __thiscall RegisterStreamables_Class_00c65180::VisitEntries(BSAttachPoints_VTable* p)
{
    unsigned char result = NiExtraData_RegisterStreamables(p);

    if (result)
    {
        unsigned int count = m_18;

        for (unsigned int i = 0; i < count; ++i)
        {
            void* item = m_10[i];

            p->RegisterStreamables_v8(item);
            p->RegisterStreamables_v8(static_cast<char*>(item) + 4);
        }
    }

    return result;
}

struct Point3ParameterData
{
    float unk00;
    float unk04;
    float unk08;
    float m_fXValue;
    float m_fYValue;
    float unk14;
    float unk18;
};

struct SimpleColorModifierEntries : BSPSysSimpleColorModifier
{
    void UpdateParticleColors(float fTime, NiPSysData* pkData);
};

// For each particle, lerps RGB between color1/2/3 by normalized age and sets alpha from the fade-in/out percentages.
// @fnv 0x00c602e0
// src: XBOX_DEBUG_PDB 0x00c602e0
// pdb: BSPSysSimpleColorModifier::Update | BSPSysSimpleColorModifier.obj | debug, vtable slot, medium
// pdb params: fTime, pkData
// pdb locals: fcolor1FadeDuration, fcolor2FadeDuration, pparticleColors, usNumParticles, us, pcurrentParticle, flifePct, fpct
void SimpleColorModifierEntries::UpdateParticleColors(float fTime, NiPSysData* pkData)
{
    unsigned short usNumParticlesTmp;
    NiColorA* pkColors8;
    float fRangeVal;
    float fRange4;
    unsigned short us4;
    float fNormAge3;
    Point3ParameterData* pkInfo3;
    float kFLerp1;
    float fLerp4;
    float fFadeOutLerpA;
    float fFadeInLerp3;
    Point3ParameterData* pkParticleInfo3;

    pkColors8 = reinterpret_cast<NiColorA*>(pkData->m_pkColor);
    if (!pkColors8)
        return;

    fRange4 = fColor2StartPct - fColor1EndPct;
    fRangeVal = fColor3StartPct - fColor2EndPct;

    usNumParticlesTmp = pkData->m_usActive;
    for (us4 = 0; us4 < usNumParticlesTmp; us4++)
    {
        pkParticleInfo3 = pkData->m_pkParticleInfo;
        pkInfo3 = &pkParticleInfo3[us4];
        fNormAge3 = pkInfo3->m_fXValue / pkInfo3->m_fYValue;

        if (fRange4 != 0.0 && fNormAge3 < fColor2StartPct)
        {
            if (fNormAge3 < fColor1EndPct)
            {
                pkColors8[us4].r = kColor1.r;
                pkColors8[us4].g = kColor1.g;
                pkColors8[us4].b = kColor1.b;
            }
            else
            {
                kFLerp1 = (fNormAge3 - fColor1EndPct) / fRange4;
                pkColors8[us4].r = kColor1.r + (kColor2.r - kColor1.r) * kFLerp1;
                pkColors8[us4].g = kColor1.g + (kColor2.g - kColor1.g) * kFLerp1;
                pkColors8[us4].b = kColor1.b + (kColor2.b - kColor1.b) * kFLerp1;
            }
        }
        else if (fRangeVal != 0.0 && fNormAge3 > fColor2EndPct)
        {
            if (fNormAge3 > fColor3StartPct)
            {
                pkColors8[us4].r = kColor3.r;
                pkColors8[us4].g = kColor3.g;
                pkColors8[us4].b = kColor3.b;
            }
            else
            {
                fLerp4 = (fNormAge3 - fColor2EndPct) / fRangeVal;
                pkColors8[us4].r = kColor2.r + (kColor3.r - kColor2.r) * fLerp4;
                pkColors8[us4].g = kColor2.g + (kColor3.g - kColor2.g) * fLerp4;
                pkColors8[us4].b = kColor2.b + (kColor3.b - kColor2.b) * fLerp4;
            }
        }
        else
        {
            pkColors8[us4].r = kColor2.r;
            pkColors8[us4].g = kColor2.g;
            pkColors8[us4].b = kColor2.b;
        }

        if (fFadeOutPct != 0.0 && fNormAge3 > fFadeOutPct)
        {
            fFadeOutLerpA = (fNormAge3 - fFadeOutPct) / (1.0f - fFadeOutPct);
            pkColors8[us4].a = kColor2.a + (kColor3.a - kColor2.a) * fFadeOutLerpA;
        }
        else if (fFadeInPct != 0.0 && fNormAge3 < fFadeInPct)
        {
            fFadeInLerp3 = fNormAge3 / (float)(fFadeInPct);
            pkColors8[us4].a = kColor1.a + (kColor2.a - kColor1.a) * fFadeInLerp3;
        }
        else
        {
            pkColors8[us4].a = kColor2.a;
        }
    }
}

class SimpleColorModifierClone : public BSPSysSimpleColorModifier
{
public:
    SimpleColorModifierClone();
};

class SimpleColorModifierCloner : public BSPSysSimpleColorModifier
{
  public:
    void CopyMemberData(SimpleColorModifierClone* pkDest, CloningProcess& kCloning);
    SimpleColorModifierClone* CloneObject(CloningProcess& kCloning);
};

// @fnv 0x00c60670
// src: XBOX_RETAIL_PDB 0x00c60670
// pdb: BSPSysSimpleColorModifier::CreateClone | BSPSysSimpleColorModifier.obj | retail, vtable slot, high
// pdb params: kCloning
// pdb locals: pkObject
SimpleColorModifierClone* SimpleColorModifierCloner::CloneObject(CloningProcess& kCloning)
{
    SimpleColorModifierClone* pkClone = new SimpleColorModifierClone;
    CopyMemberData(pkClone, kCloning);
    return pkClone;
}

struct NiIntegersExtraData_View
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int unk0c;
    void GetViewerStrings(NiTPrimitiveArray<unsigned int>* pStrings);
    void AppendGlobalAndFormatValues(NiTPrimitiveArray<unsigned int>* values);
};
extern "C" void* BSWArray_ms_RTTI;
extern const char str_MUiSize[];
struct NiObject_GlobalObject;
char* __cdecl NiViewerStrings_NiGetViewerString_Title(NiObject_GlobalObject* value);
char* __cdecl NiGetViewerString_00a7d510(const char* format, unsigned int value);

struct Unused20
{
    int a, b, c, d, e, f, g, h;
};
// Calls GetViewerStrings, then appends the result of NiGetViewerString on BSWArray_ms_RTTI and of NiGetViewerString(str_MUiSize, unk0c) to the values array.
// @fnv 0x00c615a0
// pdb: BSWArray::KillSDM | BSWArray.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSWArray::GetViewerStrings
void NiIntegersExtraData_View::AppendGlobalAndFormatValues(NiTPrimitiveArray<unsigned int>* values)
{
    GetViewerStrings(values);
    void* global_ptr = BSWArray_ms_RTTI;
    unsigned int first = (unsigned int)NiViewerStrings_NiGetViewerString_Title((NiObject_GlobalObject*)global_ptr);
    values->AddFirstEmpty(first);
    unsigned int second = (unsigned int)NiGetViewerString_00a7d510(str_MUiSize, unk0c);
    values->AddFirstEmpty(second);
    Unused20 tmp;
}

struct C639a0Cls : NiPSysModifier
{
    char pad[0x20 - sizeof(NiPSysModifier)];
    float m_20;
    bool __thiscall BSParentVelocityModifier_IsEqual(NiObject* apObject);
};
// Compares this object with pObject: first via NiPSysModifier_IsEqual, then checks that m_20 matches.
// @fnv 0x00c639a0
// src: XBOX_RETAIL_PDB 0x00c639a0
// pdb: BSParentVelocityModifier::IsEqual | BSParentVelocityModifier.obj | retail, upstream name already matches, high
// pdb params: apObject
// pdb locals: bres, pm
bool C639a0Cls::BSParentVelocityModifier_IsEqual(NiObject* apObject)
{
    bool bEqual = NiPSysModifier::IsEqual(apObject);
    if (bEqual)
    {
        C639a0Cls* pOther = (C639a0Cls*)apObject;
        bEqual = pOther->m_20 == m_20;
    }
    return bEqual;
}

struct BSPSysArrayEmitter_Item
{
    int unk00;
    int unk04;
    int unk08;
};

struct AddFirstEmpty_Target
{
    void AddFirstEmpty(void* a1);
};

struct BSPSysArrayEmitter_Pad
{
    int a, b, c, d;
};

struct BSPSysArrayEmitter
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
    BSPSysArrayEmitter_Item** m_ppItems;
    unsigned short unk64;
    unsigned short m_iArrayLength;
    void NiPSysVolumeEmitter_GetViewerStrings(void* pkStrings);
    char* BSPSysArrayEmitter_GetViewerString(const char* apPrefix, int aeType);
    void Serialize(void* apStrings);
};

void* __cdecl NiViewerStrings_NiGetViewerString_Title(int value);
int __cdecl NiGetViewerString_00a7d5e0(int* pcPrefix, int pcValue);
extern int kArrayEmitterViewerLabel;

// After NiPSysVolumeEmitter_GetViewerStrings, passes NiGetViewerString's value, an "ArrayType" string for unk58, and each item's unk08 (last to first) to a1->AddFirstEmpty.
// @fnv 0x00c61fc0
// src: XBOX_RETAIL_PDB 0x00c61fc0
// pdb: BSPSysArrayEmitter::GetViewerStrings | BSPSysArrayEmitter.obj | retail, string-set bridge, high
// pdb params: apStrings
// pdb locals: I, pobj
void BSPSysArrayEmitter::Serialize(void* apStrings)
{
    char* ib;
    BSPSysArrayEmitter_Item** b;
    int mid;
    int r;
    unsigned long ptr2;
    unsigned int ra;
    int oa;
    int v1;
    long cur;
    BSPSysArrayEmitter_Item* x;
    long qa;
    int ta;
    void* mb;
    int xa;
    long gb;
    NiPSysVolumeEmitter_GetViewerStrings(apStrings);
    v1 = *(int*)&BSPSysArrayEmitter_ms_RTTI;
    mb = NiViewerStrings_NiGetViewerString_Title(v1);
    ((AddFirstEmpty_Target*)apStrings)->AddFirstEmpty(&mb);
    xa = unk58;
    ib = BSPSysArrayEmitter_GetViewerString("ArrayType", xa);
    ((AddFirstEmpty_Target*)apStrings)->AddFirstEmpty(&ib);
    mid = m_iArrayLength;
    while (0 != mid--)
    {
        b = &m_ppItems[mid];
        x = *b;
        if (!!x)
        {
            ra = x->unk08;
            cur = NiGetViewerString_00a7d5e0(&kArrayEmitterViewerLabel, ra);
            ((AddFirstEmpty_Target*)apStrings)->AddFirstEmpty(&cur);
        }
    }
}

extern "C" void* BSPSysStripUpdateModifier_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01204388 (old: g_01204388)

class NiPSysModifier_Base
{
  public:
    virtual ~NiPSysModifier_Base();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    void NiPSysModifier_GetViewerStrings(NiTPrimitiveArray<unsigned int>* pkStrings);
};

class Mod600 : public NiPSysModifier_Base
{
  public:
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    float m_fValue;

    void BSPSysStripUpdateModifier_GetViewerStrings(NiTPrimitiveArray<unsigned int>* pkStrings);
    virtual ~Mod600();
};

struct LocalStackSpace
{
    int field0;
    int field1;
    int field2;
    int field3;
    int field4;
    int field5;
    int field6;
    int field7;
};

// Calls base NiPSysModifier_GetViewerStrings, then adds a name string and a string formatted from fUpdateDeltaTime and m_fValue to pkStrings.
// @fnv 0x00c60050
// src: XBOX_RETAIL_PDB 0x00c60050
// pdb: BSPSysStripUpdateModifier::GetViewerStrings | BSPSysStripUpdateModifier.obj | retail, string-set bridge, high
// pdb params: pkStrings
void __thiscall Mod600::BSPSysStripUpdateModifier_GetViewerStrings(NiTPrimitiveArray<unsigned int>* pkStrings)
{
    NiPSysModifier_Base::NiPSysModifier_GetViewerStrings(pkStrings);

    NiObject_GlobalObject* obj = (NiObject_GlobalObject*)BSPSysStripUpdateModifier_ms_RTTI;
    unsigned int uiName = (unsigned int)NiViewerStrings_NiGetViewerString_Title(obj);
    pkStrings->AddFirstEmpty(uiName);

    unsigned int uiValue = NiGetViewerString_00a7d550("fUpdateDeltaTime", m_fValue);
    pkStrings->AddFirstEmpty(uiValue);

    {
        LocalStackSpace localSpace;
        if (localSpace.field0)
        {
        }
    }
}

NiPSysModifier_Base::~NiPSysModifier_Base()
{}
void NiPSysModifier_Base::vf04()
{}
void NiPSysModifier_Base::vf08()
{}
void NiPSysModifier_Base::vf0C()
{}
void NiPSysModifier_Base::vf10()
{}
void NiPSysModifier_Base::vf14()
{}
void NiPSysModifier_Base::vf18()
{}

Mod600::~Mod600()
{}

struct SpawnHeap_cls
{
    void __thiscall MemoryManager_Deallocate(void* apMem);
};

extern "C" void* ms_pcEmptyString_0109b220_2;
extern "C" char g_memoryManager_011f6238_2;
extern "C" void(__stdcall* LocalDecrement_00fdf1c4)(void*);
extern NiFixedString* g_pkBSWFixedString_012043a0;

// If g_pkBSWFixedString_012043a0 is set, calls LocalDecrement_00fdf1c4 on its header unless it holds ms_pcEmptyString_0109b220_2, frees it via Deallocate, then sets g_pkBSWFixedString_012043a0 to 0.
// @fnv 0x00c61760
// src: GUESS 0x00c61760 (confidence: medium)
// pdb: BSWArray::KillSDM | BSWArray.obj | debug, object-file run extension, low
void ReleaseBSWNameString()
{
    NiFixedString* tmp = g_pkBSWFixedString_012043a0;
    NiFixedString* p = tmp;
    NiFixedString* result;
    unsigned int hdr;

    if (p != 0)
    {
        if (*(void**)p == ms_pcEmptyString_0109b220_2)
        {
        }
        else
        {
            hdr = *(unsigned int*)p - 8;
            LocalDecrement_00fdf1c4((void*)hdr);
        }

        if ((1, 1) & 1)
        {
            reinterpret_cast<SpawnHeap_cls*>(&g_memoryManager_011f6238_2)->MemoryManager_Deallocate(p);
        }

        result = p;
    }
    else
    {
        result = 0;
    }

    g_pkBSWFixedString_012043a0 = 0;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

namespace fnv_KillSDM {
extern "C" void* g_kExtraName62_012043ac;
extern "C" int ms_pcEmptyString_0109b220_2;

struct S61990Obj
{
    int vt;
};

// Takes the global at g_kExtraName62_012043ac, decrements the count at vt-8 unless vt equals ms_pcEmptyString_0109b220_2, deallocates the object, and clears the global.
// @fnv 0x00c61990
// src: XBOX_DEBUG_PDB 0x00c61990
// pdb: PArrayPoint::KillSDM | BSPSysArrayEmitter.obj | debug, object-file gap fill, medium
void __cdecl PArrayPoint_KillSDM()
{
    S61990Obj* ptr = (S61990Obj*)g_kExtraName62_012043ac;
    S61990Obj* mgr = ptr;
    S61990Obj* beta;
    volatile long* temp;
    if (mgr != 0)
    {
        if (mgr->vt == ms_pcEmptyString_0109b220_2)
        {
        }
        else
        {
            temp = (volatile long*)(mgr->vt - 8);
            InterlockedDecrement(temp);
        }
        if ((1, 1) & 1)
        {
            g_memoryManager.Deallocate(mgr);
        }
        beta = mgr;
    }
    else
    {
        beta = 0;
    }
    g_kExtraName62_012043ac = 0;
}
}  // namespace fnv_KillSDM

struct Pt3c64640
{
    float x;
    float y;
    float z;
    Pt3c64640()
    {}
};

extern Pt3c64640 ZERO_011f426c;

struct Box0c64640
{
    unsigned short unk00;
    Pt3c64640 unk04[8];
    Pt3c64640 unk64[8];
    Box0c64640* InitializePointArrays();
};

// Sets unk00 to 0 and fills the unk04 and unk64 arrays with the global ZERO_011f426c value, then returns this.
// @fnv 0x00c64640
// src: XBOX_RETAIL_PDB 0x00c64640
// pdb: DECAL_PLACEMENT_VECTOR_GROUP_DATA::DECAL_PLACEMENT_VECTOR_GROUP_DATA | BSDecalPVExtraData.obj | retail, call graph (shared callers), medium
// pdb locals: i
Box0c64640* Box0c64640::InitializePointArrays()
{
    int i;
    {
        int n = 8;
        Pt3c64640* p = unk04;
        while (--n >= 0)
            p++;
    }
    {
        int m = 8;
        Pt3c64640* q = unk64;
        while (--m >= 0)
            q++;
    }
    unk00 = 0;
    for (i = 0; i < 8; i++)
    {
        unk04[i] = ZERO_011f426c;
        unk64[i] = ZERO_011f426c;
    }
    return this;
}

struct BSReference_Map
{
    bool GetAt_00853130(unsigned int, void**);
};

struct ObjectLinkStream : NiStream
{
    BSReference_Map* unk5c4;
    void LoadCString(void** link);
};

struct NiObject_Base : NiObject
{
    void* unk08;
};

struct BSReference : NiObject_Base
{
    void BSReference_LoadBinary(ObjectLinkStream* arStream);
};

// Calls ReadGroup, reads unk08 from the stream, looks it up in the stream's map, and passes any found object to apStream->v28.
// @fnv 0x00c648a0
// src: XBOX_RETAIL_PDB 0x00c648a0
// pdb: BSReference::LoadBinary | BSReference.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: rbs, pobj
void BSReference::BSReference_LoadBinary(ObjectLinkStream* arStream)
{
    NiObject::LoadBinary(*arStream);
    arStream->LoadCString(&unk08);

    void* pObject;
    {
        ObjectLinkStream* pStream = arStream;
        unsigned int uiLinkID = (unsigned int)unk08;
        void* pFound = 0;
        if (pStream->unk5c4 && uiLinkID)
            pStream->unk5c4->GetAt_00853130(uiLinkID, &pFound);
        pObject = pFound;
    }
    if (pObject)
        arStream->ChangeObject(static_cast<NiObject*>(pObject));
    {
        int ReportDiagnostic;
        int unused1;
    }
}

struct BSAttachPoints_View : BSFaceGenMorphData
{
    unsigned char data[0x1c - sizeof(BSFaceGenMorphData)];
    BSAttachPoints_View();
};

// Allocates a BSAttachPoints_View object, sets its name to g_kEmptyFixedString_011f49e0, and returns the new pointer.
// @fnv 0x00c652c0
// src: XBOX_DEBUG_PDB 0x00c652c0
// pdb: BSAttachPoints::CreateObject | BSAttachPoints.obj | debug, upstream name already matches, high
// pdb locals: pf
BSAttachPoints_View* __cdecl BSAttachPoints_CreateObject()
{
    BSAttachPoints_View* object = new BSAttachPoints_View;
    reinterpret_cast<NiAVObject*>(object)->SetName(g_kEmptyFixedString_011f49e0);
    return object;
}

int _sprintf_s(char*, unsigned int, const char*, ...);

char* __cdecl CreateDebugString(const char* pcText);

class AttachPointName
{
  public:
    const char* m_kHandle;
    operator const char*() const
    {
        return m_kHandle;
    }
};

class AttachPoint
{
  public:
    AttachPointName m_kParent;
    AttachPointName m_kNode;
};

// NiExtraData.h does not declare its viewer-string override.
struct ExtraDataViewerEntry : NiExtraData
{
    void GetViewerStrings(NiViewerStringsArray* strings);
};

// pdb: class BSAttachPoints, size 0x1c, bases: NiExtraData, 1 members
class BSAttachPoints : public ExtraDataViewerEntry
{
  public:
    int pAttachPointsA; // src: XBOX_RETAIL_PDB +0xc (old: unk0c)
    AttachPoint** m_ppkPoints;
    int unk14;
    unsigned short m_usElementCount;
    void BSAttachPoints_GetViewerStrings(NiViewerStringsArray* apStrings);
};

struct FillPad3
{
    int unk00;
    int unk04;
    int unk08;
};

struct FillPad4
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};

struct FillPad5
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
};

// Appends the RTTI name and one formatted string per attach point (index, parent, node) to pkStrings.
// @fnv 0x00c65350
// src: XBOX_DEBUG_PDB 0x00c65350
// pdb: BSAttachPoints::GetViewerStrings | BSAttachPoints.obj | debug, unique string literal, high
// pdb params: apStrings
// pdb locals: ipoints, pstr, I, pc, pp, rpair
void BSAttachPoints::BSAttachPoints_GetViewerStrings(NiViewerStringsArray* apStrings)
{
    char acBuffer[260];
    unsigned int i;
    unsigned int kUiCount;
    AttachPoint* pkPoint;
    const char* pcParent;
    const char* pcNode2;
    ExtraDataViewerEntry::GetViewerStrings(apStrings);
    {
        unsigned int unk0;
        const char* pcRTTIName = (const char*)g_kBSAttachPointsRTTI;
        char* unk2;
        char* pcViewerStr = CreateDebugString(pcRTTIName);
        apStrings->AddFirstEmpty(reinterpret_cast<const char* const&>(pcViewerStr));
        kUiCount = m_usElementCount;
        for (i = 0; i < kUiCount; i++)
        {
            {
                FillPad4 nc;
            }
            pkPoint = m_ppkPoints[i];
            const char* nb6 = pkPoint->m_kParent.m_kHandle;
            pcParent = nb6;
            const char* hNode = pkPoint->m_kNode.m_kHandle;
            pcNode2 = hNode;
            _sprintf_s(acBuffer, 260, "%d: %s - %s", i, pcParent, pcNode2);
            unk2 = acBuffer;
            apStrings->AddFirstEmpty(reinterpret_cast<const char* const&>(unk2));
        }
    }
}

extern "C" void* VTABLE_NiIntegerExtraData_vtable;
extern "C" void* VTABLE_BSDecalPlacementVectorExtraData_vtable;
// The construction entry uses the shared layout and the original base initializer.
// @fnv 0x00c63ab0
// src: XBOX_RETAIL_PDB 0x00c63ab0
// pdb: BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData | BSDecalPVExtraData.obj | retail, call graph, high
// pdb params: iValue
// pdb locals: i
BSDecalPlacementVectorExtraData* DecalPlacementEntries::BSDecalPlacementVectorExtraData_ctor(int iValue)
{
    NiExtraData::NiExtraData_Class();
    *reinterpret_cast<void**>(this) = &VTABLE_NiIntegerExtraData_vtable;
    m_iValue = iValue;
    *reinterpret_cast<void**>(this) = &VTABLE_BSDecalPlacementVectorExtraData_vtable;
    int index;
    ExtraList* coordinate = &skinnedObjects;
    coordinate->size = 0;
    coordinate->head = 0;
    coordinate->tail = 0;
    usGroupCount = 0;
    for (index = 0; index < 8; ++index)
    {
        pDecalPlacementGroups[index] = 0;
    }
    return this;
}
