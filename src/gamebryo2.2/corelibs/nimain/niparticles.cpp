
// src/gamebryo2.2/corelibs/nimain/niparticles.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niparticles.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../include/NiGeometryData.h"
#include "../../../../include/NiParticles.h"
#include "../../../../include/NiRenderer.h"
#include "../../../../include/StrArr.h"

extern char const* const NiParticleMeshes_ms_RTTI_arg1;

// @fnv 0x00a9b1b0
// src: COMMUNITY 0x00a9b1b0
char const* const* __cdecl NiParticles_GetRTTI()
{
    return &NiParticleMeshes_ms_RTTI_arg1;
}

// @fnv 0x00a9b230
// src: XBOX_DEBUG_PDB 0x00a9b230
// pdb: NiParticles::CalculateConsistency | NiParticles.obj | debug, upstream name already matches, high
// pdb params: bTool
void NiParticles::CalculateConsistency(bool bTool)
{
    NiGeometryData* p = m_spModelData.m_pObject;
    p->SetDataConsistency((NiGeometryData::Consistency)0);
}

// The shared NiGeometry declaration has no out-of-line destructor declaration.
void __fastcall DestroyGeometry(NiGeometry*);
void __cdecl _delete(void*, unsigned int);
// Calls DestroyGeometry on this, frees this with _delete when bit 0 of f is set, and returns this.
// @fnv 0x00a9b1c0
// pdb: NiParticles::NiParticles | NiParticles.obj | debug, object-file run extension, low
void* __fastcall DeleteParticles(NiParticles* self, void*, unsigned int auiFlags)
{
    DestroyGeometry(self);
    if (auiFlags & 1)
        _delete(self, 0xC4);
    return self;
}

// @fnv 0x00a9b1f0
// pdb: NiParticles::RenderImmediate | NiParticles.obj | debug, object-file run extension, low
// pdb params: apkRenderer
// pdb locals: pkRenderer
void __fastcall SetupRenderer(NiParticles* self, void*, NiRenderer* apkRenderer)
{
    NiRenderer* pkRenderer = apkRenderer;
    self->NiGeometry::RenderImmediate(pkRenderer);
    if ((pkRenderer->m_eFrameState == 1 || pkRenderer->m_eFrameState == 2) && pkRenderer->m_bRenderTargetGroupActive == 1)
    {
        ((void(__thiscall*)(NiRenderer*, void*))(*(void***)pkRenderer)[111])(pkRenderer, self);
    }
}

void __stdcall NiGeometry_GetViewerStrings(StrArr*);
char* NiGetViewerString_00a7d330(const char*);
// Grows the StrArr if it is full, then appends the string returned by NiGetViewerString_00a7d330(NiParticleMeshes_ms_RTTI_arg1) at the current size.
// @fnv 0x00a9b2e0
// src: XBOX_RETAIL_PDB 0x00a9b2e0
// pdb: NiParticles::GetViewerStrings | NiParticles.obj | retail, upstream name already matches, high
// pdb params: pStrings
void __stdcall NiParticles_GetViewerStrings(StrArr* pStrings)
{
    NiGeometry_GetViewerStrings(pStrings);
    char* psz = NiGetViewerString_00a7d330(NiParticleMeshes_ms_RTTI_arg1);
    unsigned int uiSize = pStrings->m_usSize;
    unsigned int uiMax = pStrings->m_usMaxSize;
    if (uiSize >= uiMax)
        pStrings->SetSize(pStrings->m_usGrowBy + uiSize);
    pStrings->SetAt(uiSize, psz);
}

void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern int vftable;

inline void* operator new(unsigned int, void* memory) { return memory; }

// @fnv 0x00a9b250
NiParticles* __fastcall CreateAndInitObject(NiParticles* self, void*, unsigned int arg)
{
    NiParticles* p = (NiParticles*)Object_DispatchCommandFour(0xc4);
    if (p != 0)
    {
        ::new (p) NiGeometry;
        *(void**)p = (void*)&vftable;
    }
    else
    {
        p = 0;
    }
    self->NiGeometry::CopyMemberData(p, (CloningProcess*)arg);
    return p;
}

struct ObjHdr
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    union
    {
        unsigned char m_18b;
        unsigned short m_18w;
    };
};

struct HolderB8
{
    void NiParticlesData_SortParticles(unsigned int);
};

struct ArgRec
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int m_0C;
};

// If m_9C is set and its flag bits are set, forwards pArg->m_0C to m_B8, then calls OnVisible(pArg).
// @fnv 0x00a9b2a0
// pdb: NiParticles::CreateClone | NiParticles.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
void __fastcall ProcessArgIfFlagged(NiParticles* self, void*, ArgRec* pArg)
{
    ObjHdr* pObjHdr = (ObjHdr*)self->m_PropertyState.m_aspProps[0];
    if (pObjHdr != 0 && (pObjHdr->m_18b & 1) != 0 && (pObjHdr->m_18w & 0x1E0) != 0)
    {
        ((HolderB8*)self->m_spModelData.m_pObject)->NiParticlesData_SortParticles(pArg->m_0C);
    }
    self->NiGeometry::OnVisible(*reinterpret_cast<NiCullingProcess*>(pArg));
}
