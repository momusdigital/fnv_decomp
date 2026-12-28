// gamebryo2.2/corelibs/nimain/nidirectionallight.cpp: NiDirectionalLight (8 functions)

#include "../../../../include/NiDirectionalLight.h"
#include "../../../../include/NiLight.h"
#include "../../../../include/NiUpdateData.h"
#include "../../../../include/NiTPrimitiveArray.h"
#include "../../../../include/NiPoint3.h"
#include <string.h>

// @fnv 0x00a71ec0
// src: XBOX_RETAIL_PDB 0x00a71ec0
// pdb: NiLight::CopyMembers | NiLight.obj | retail, call graph, medium
// pdb params: pDest, kCloning
void NiDirectionalLight::CopyMemberData(NiDirectionalLight* pDest, CloningProcess& process)
{
    NiLight::CopyMemberData(pDest, process);
    pDest->m_fDimmer = m_fDimmer;
    pDest->m_kAmb = m_kAmb;
    pDest->m_kDiff = m_kDiff;
    pDest->m_kSpec = m_kSpec;
}

void __fastcall NiLight_View(void*);
extern int NiDirectionalLight_vtable;

inline NiPoint3::NiPoint3(float a, float b, float c) : x(a), y(b), z(c)
{}

// Calls NiLight_View, sets the vtable to &NiDirectionalLight_vtable, stores NiPoint3(1,0,0) at pThis+0xf0 and byte 3 at pThis+0x9d, then returns pThis.
// @fnv 0x00a75c20
// src: XBOX_RETAIL_PDB 0x00a75c20
// pdb: NiDirectionalLight::NiDirectionalLight | NiDirectionalLight.obj | retail, upstream name already matches, high
void* __fastcall NiDirectionalLight_NiDirectionalLight(char* pObject)
{
    NiLight_View(pObject);
    *(int**)pObject = &NiDirectionalLight_vtable;
    NiPoint3 v(1.0f, 0.0f, 0.0f);
    memcpy(pObject + 0xf0, &v, sizeof(v));
    *(unsigned char*)(pObject + 0x9d) = 3;
    return pObject;
}

struct ConstructRtti_GlobalObjectO2
{
    int dummy;
};

ConstructRtti_GlobalObjectO2 g_kDirLightRTTI;

// @fnv 0x00a75c70
// src: COMMUNITY 0x00a75c70
void* __fastcall NiDirectionalLight_GetRTTI(NiDirectionalLight*)
{
    return &g_kDirLightRTTI;
}

extern "C" void __cdecl DestroyMembers_00a72010(void);
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, int n);

// Calls DestroyMembers_00a72010, then if bit 0 of n is set calls BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2 on this with 0xfc, and returns this.
// @fnv 0x00a75c80
// src: EXE 0x00a75c80
NiDirectionalLight* __fastcall ScalarDeletingDestructor(NiDirectionalLight* light, void*, int aiFlags)
{
    DestroyMembers_00a72010();
    if (aiFlags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(light, 0xfc);
    return light;
}

// Calls NiAVObject::UpdateWorldData, copies three floats from offsets 0x68/0x74/0x80 to 0xf0/0xf4/0xf8, and increments the int at 0xa8.
// @fnv 0x00a75cb0
// src: XBOX_RETAIL_PDB 0x00a75cb0
// pdb: NiDirectionalLight::UpdateWorldData | NiDirectionalLight.obj | retail, upstream name already matches, high
// pdb params: UpdateData
void __fastcall NiDirectionalLight_UpdateWorldData(NiDirectionalLight* light, void*, NiUpdateData* UpdateData)
{
    light->NiAVObject::UpdateWorldData(*UpdateData);
    char* p = reinterpret_cast<char*>(light);
    *reinterpret_cast<float*>(p + 0xf0) = *reinterpret_cast<float*>(p + 0x68);
    *reinterpret_cast<float*>(p + 0xf4) = *reinterpret_cast<float*>(p + 0x74);
    *reinterpret_cast<float*>(p + 0xf8) = *reinterpret_cast<float*>(p + 0x80);
    int* q = reinterpret_cast<int*>(p + 0xa8);
    ++*q;
}

namespace fnv_GetViewerStrings {
// Direct base operation missing from the shared NiLight declarations.
struct NiLightViewerOperations
{
    void AppendEffectProperties(NiTPrimitiveArray<char*>*);
};
struct ConstructRtti_GlobalObjectO2
{
    const char* p;
};
extern ConstructRtti_GlobalObjectO2 g_kDirLightRTTI;
char* NiGetViewerString_00a7d330(const char*);
// @fnv 0x00a75d70
// src: XBOX_RETAIL_PDB 0x00a75d70
// pdb: NiDirectionalLight::GetViewerStrings | NiDirectionalLight.obj | retail, upstream name already matches, high
// pdb params: pStrings
void __fastcall NiDirectionalLight_GetViewerStrings(NiDirectionalLight* light, void*, NiTPrimitiveArray<char*>* apArray)
{
    reinterpret_cast<NiLightViewerOperations*>(light)->AppendEffectProperties(apArray);
    char* s = NiGetViewerString_00a7d330(g_kDirLightRTTI.p);
    unsigned int sz = apArray->m_usSize;
    if (sz >= apArray->m_usMaxSize)
        apArray->SetSize(sz + apArray->m_usGrowBy);
    apArray->SetAt(sz, s);
}
}  // namespace fnv_GetViewerStrings

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
inline void* operator new(unsigned int, void* memory) throw()
{
    return memory;
}
// @fnv 0x00a75d50
// src: XBOX_RETAIL_PDB 0x00a75d50
// pdb: NiDirectionalLight::CreateObject | NiDirectionalLight.obj | retail, object-file gap fill, high
// pdb locals: pkObject
NiDirectionalLight* __cdecl CreateNiDirectionalLight()
{
    return ::new (Object_DispatchCommandFour(sizeof(NiDirectionalLight))) NiDirectionalLight;
}

// Allocates a NiDirectionalLight, initializes it via NiDirectionalLight::NiDirectionalLight, copies member data and m_kWorldDir from the source, and returns the new object.
// @fnv 0x00a75cf0
// src: XBOX_RETAIL_PDB 0x00a75cf0
// pdb: NiDirectionalLight::CreateClone | NiDirectionalLight.obj | retail, upstream name already matches, high
// pdb params: kCloning
// pdb locals: pkObject
NiObject* __fastcall NiDirectionalLight_CreateClone(NiDirectionalLight* light, void*, CloningProcess* kCloning)
{
    NiDirectionalLight* pkObject = (NiDirectionalLight*)Object_DispatchCommandFour(sizeof(NiDirectionalLight));

    if (pkObject)
        pkObject = (NiDirectionalLight*)NiDirectionalLight_NiDirectionalLight((char*)pkObject);
    else
        pkObject = 0;

    light->CopyMemberData(pkObject, *kCloning);
    *reinterpret_cast<NiPoint3*>(pkObject->unkF0) = *reinterpret_cast<NiPoint3*>(light->unkF0);
    return (NiObject*)pkObject;
}
