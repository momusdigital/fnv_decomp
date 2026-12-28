
// src/gamebryo2.2/corelibs/niparticle/bsstripparticlesystem.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/bsstripparticlesystem.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiParticleSystem.h"
#include "../../../../include/NiRenderer.h"
#include "../../../../include/StrArr.h"

// 0x00c257d0 allocates 0x110 bytes and calls NiParticleSystem's constructor/copy; 0x00c25730 renders via NiGeometry.
// pdb: class BSStripParticleSystem, size 0x150 (here 0x110), bases: NiParticleSystem, 0 members
struct BSStripParticleSystem : NiParticleSystem
{
    void RenderImmediate(NiRenderer*);
    void OnVisible(NiCullingProcess&);
    void AppendString(StrArr*);
    BSStripParticleSystem* CreateParticleSystem(CloningProcess& process);
};

void* g_kSkinGeometryRTTI;

// @fnv 0x00c257c0
// src: COMMUNITY 0x00c257c0
void* __cdecl BSStripParticleSystem_GetRTTI()
{
    return &g_kSkinGeometryRTTI;
}

// @fnv 0x00c25730
// src: XBOX_RETAIL_PDB 0x00c25730
// pdb: BSStripParticleSystem::RenderImmediate | BSStripParticleSystem.obj | retail, upstream name already matches, high
// pdb params: apkRenderer
// pdb locals: pkRenderer
void __thiscall BSStripParticleSystem::RenderImmediate(NiRenderer* apkRenderer)
{
    NiGeometry::RenderImmediate(apkRenderer);
    NiRenderer* pkRenderer = apkRenderer;
    if ((pkRenderer->m_eFrameState == 1 || pkRenderer->m_eFrameState == 2) && pkRenderer->m_bRenderTargetGroupActive == 1)
        ((void(__thiscall*)(NiRenderer*, BSStripParticleSystem*))(*(void***)pkRenderer)[112])(pkRenderer, this);
}

char* __cdecl NiGetViewerString_00a7d330(void*);
// Calls WriteParticleSystemInfo, gets a string from g_kSkinGeometryRTTI, grows pkStrings if its count reached capacity, then stores the string at the current count.
// @fnv 0x00c25770
// pdb: BSStripParticleSystem::GetViewerStrings | BSStripParticleSystem.obj | retail, object-file run extension, low
// pdb params: pkStrings
void BSStripParticleSystem::AppendString(StrArr* pkStrings)
{
    WriteParticleSystemInfo(pkStrings);
    char* s = NiGetViewerString_00a7d330(g_kSkinGeometryRTTI);
    unsigned int n = pkStrings->m_usSize;
    if (n >= pkStrings->m_usMaxSize)
        pkStrings->SetSize(n + pkStrings->m_usGrowBy);
    pkStrings->SetAt(n, s);
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern unsigned int BSStripParticleSystem_vtable;
// Allocates the 0x110-byte strip particle system, initializes its base and vtable, then copies it for cloning.
// @fnv 0x00c257d0
// pdb: BSStripParticleSystem::CreateClone | BSStripParticleSystem.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSStripParticleSystem::CopyMembers
// pdb params: kCloning
// pdb locals: pkObject
BSStripParticleSystem* BSStripParticleSystem::CreateParticleSystem(CloningProcess& process)
{
    BSStripParticleSystem* object = static_cast<BSStripParticleSystem*>(Object_DispatchCommandFour(0x110));
    if (object)
    {
        object->NiParticleSystem_Construct();
        *reinterpret_cast<unsigned int**>(object) = &BSStripParticleSystem_vtable;
    }
    else
    {
        object = 0;
    }
    this->CopyMembers(object, process);
    return object;
}

void __cdecl NiParticleSystem_RegisterStreamables();
// @fnv 0x00c21940
// src: XBOX_DEBUG_PDB 0x00c21940
// pdb: BSStripParticleSystem::RegisterStreamables | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSStripParticleSystem_RegisterStreamables()
{
    NiParticleSystem_RegisterStreamables();
}

// @fnv 0x00c256f0
// src: XBOX_DEBUG_PDB 0x00c256f0
// pdb: BSStripParticleSystem::OnVisible | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: kCuller
void __thiscall BSStripParticleSystem::OnVisible(NiCullingProcess& kCuller)
{
    NiGeometry::OnVisible(kCuller);
}

void __cdecl NiParticleSystem_LoadBinary();
// @fnv 0x00c25700
// src: XBOX_DEBUG_PDB 0x00c25700
// pdb: BSStripParticleSystem::LoadBinary | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSStripParticleSystem_LoadBinary()
{
    NiParticleSystem_LoadBinary();
}

extern "C" void __cdecl LoadModifiers();
// @fnv 0x00c25710
// src: XBOX_DEBUG_PDB 0x00c25710
// pdb: BSStripParticleSystem::LinkObject | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSStripParticleSystem_LinkObject()
{
    LoadModifiers();
}

void __cdecl NiParticleSystem_SaveBinary();
// @fnv 0x00c25720
// src: XBOX_DEBUG_PDB 0x00c25720
// pdb: BSStripParticleSystem::SaveBinary | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl BSStripParticleSystem_SaveBinary()
{
    NiParticleSystem_SaveBinary();
}

extern void NiParticleSystem_IsEqual();

// @fnv 0x00c21950
// src: XBOX_DEBUG_PDB 0x00c21950
// pdb: BSStripParticleSystem::IsEqual | BSStripParticleSystem.obj | debug, upstream name already matches, high
// pdb params: pkObject
void BSStripParticleSystem_IsEqual()
{
    NiParticleSystem_IsEqual();
}
