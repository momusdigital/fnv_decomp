
// Gamebryo 2.2 NiMain: NiParticleMeshes. PC build's default constructor only
// constructs the NiParticles base and installs the NiParticleMeshes vtable.
#include "../../../../include/NiParticleMeshes.h"
#include "../../../../include/NiNode.h"
#include "../../../../include/NiUpdateData.h"

// @fnv 0x00a9b120
// src: XBOX_RETAIL_PDB 0x00a9b120
// pdb: NiParticles::NiParticles | NiParticles.obj | retail, call graph, medium
// pdb params: usVertices, pVertex, pNormal, pColor, pkRots, pfRotationAngles, pkRotationAxes
NiParticleMeshes::NiParticleMeshes()
{}


extern NiRTTI* NiParticleMeshes_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f5f14 (old: g_011f5f14)

// @fnv 0x00a98ec0
const NiRTTI* NiParticleMeshes::GetRTTI() const
{
    return reinterpret_cast<const NiRTTI*>(&NiParticleMeshes_ms_RTTI);
}

extern void __cdecl DestroyGeometry();
extern "C" void __cdecl _delete(void*, unsigned int);

// Calls DestroyGeometry, then deletes this with _delete when flags has bit 1 set, and returns this.
// @fnv 0x00a98ed0
void* NiParticleMeshes::Delete(unsigned int flags)
{
    NiParticleMeshes* p = this;
    DestroyGeometry();
    if (flags & 1)
        _delete(p, 0xcc);
    return p;
}

class NiParticleMeshesData;
// @fnv 0x00a99090
// src: XBOX_RETAIL_PDB 0x00a99090
// pdb: NiParticleMeshes::PurgeRendererData | NiParticleMeshes.obj | retail, upstream name already matches, high
// pdb params: pkRenderer
// pdb locals: pkPMData
void NiParticleMeshes::PurgeRendererData(NiRenderer* pkRenderer)
{
    NiGeometry::PurgeRendererData(pkRenderer);
    NiParticleMeshesData* pkPMData = (NiParticleMeshesData*)m_spModelData.m_pObject;
    if (pkPMData)
    {
        NiNode* pkMeshes = *(NiNode**)((char*)pkPMData + 0x70);
        if (pkMeshes)
        {
            pkMeshes->PurgeRendererData(pkRenderer);
        }
    }
}

struct StrArr2
{
    char** m_pData;
    unsigned int m_u04;
    unsigned short m_usMax;
    unsigned short m_usSize;
    unsigned short m_usPad;
    unsigned short m_usGrow;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
};
char* __cdecl NiGetViewerString_00a7d330(const char*);
extern const char* const NiParticleMeshes_ms_RTTI_arg1;
// Appends the string returned by NiGetViewerString_00a7d330(NiParticleMeshes_ms_RTTI_arg1) to pkStrings, growing the array if it is full.
// @fnv 0x00a990c0
// pdb: NiParticleMeshes::GetViewerStrings | NiParticleMeshes.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiParticleMeshes::CreateClone
// pdb params: pkStrings
void NiParticleMeshes::AppendString(StrArr2* pkStrings)
{
    NiParticles_GetViewerStrings(pkStrings);
    char* psz = NiGetViewerString_00a7d330(NiParticleMeshes_ms_RTTI_arg1);
    unsigned int uiSize = pkStrings->m_usSize;
    unsigned int uiMax = pkStrings->m_usMax;
    if (uiSize >= uiMax)
        pkStrings->SetSize(uiSize + pkStrings->m_usGrow);
    pkStrings->SetAt(uiSize, psz);
}

// @fnv 0x00a99000
// src: XBOX_RETAIL_PDB 0x00a99000
// pdb: NiParticleMeshes::SetSelectiveUpdateFlags | NiParticleMeshes.obj | retail, upstream name already matches, high
// pdb params: bSelectiveUpdate, bSelectiveUpdateTransforms, bRigid
// pdb locals: pkParticlesContainer
void NiParticleMeshes::SetSelectiveUpdateFlags(bool& bSelectiveUpdate, bool bSelectiveUpdateTransforms, bool& bRigid)
{
    NiGeometry::SetSelectiveUpdateFlags(bSelectiveUpdate, true, bRigid);
    NiNode* pkParticlesContainer = *(NiNode**)((char*)m_spModelData.m_pObject + 0x70);
    pkParticlesContainer->SetSelectiveUpdateFlags(bSelectiveUpdate, true, bRigid);
    bRigid = false;
    pkParticlesContainer->m_uFlags &= 0xffffffef;
}

// @fnv 0x00a99040
// pdb: NiParticleMeshes::UpdatePropertiesDownward | NiParticleMeshes.obj | retail, object-file run extension, low
// pdb params: pkParentState
// pdb locals: pkParticlesContainer
void NiParticleMeshes::UpdatePropertyState(NiPropertyState* pkParentState)
{
    NiGeometry::UpdatePropertiesDownwardPass(pkParentState);
    NiNode* pkParticlesContainer = *(NiNode**)((char*)m_spModelData.m_pObject + 0x70);
    pkParticlesContainer->UpdatePropertiesDownwardPass(&m_PropertyState);
}

// @fnv 0x00a98e30
// src: XBOX_DEBUG_PDB 0x00a98e30
// pdb: NiParticleMeshes::UpdateDownwardPass | NiParticleMeshes.obj | debug, upstream name already matches, high
// pdb params: UpdateData, uFlags
void NiParticleMeshes::UpdateDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags)
{
    m_fLastTime = UpdateData.fTime;
    m_bUpdate = *reinterpret_cast<bool*>(&UpdateData.pad1);
    NiAVObject_UpdateDownwardPass(&UpdateData, uFlags);
}

// Stores kData.fTime into m_fLastTime, then forwards kData to the base UpdateDownwardPassIfSelective.
// @fnv 0x00a98e50
// src: XBOX_DEBUG_PDB 0x00a98e50
// pdb: NiParticleMeshes::UpdateSelectedDownwardPass | NiParticleMeshes.obj | debug, upstream name already matches, high
// pdb params: UpdateData, uFlags
void NiParticleMeshes::UpdateSelectedDownwardPass(NiUpdateData& UpdateData, unsigned int uFlags)
{
    m_fLastTime = UpdateData.fTime;
    NiAVObject::UpdateSelectedDownwardPass(UpdateData, uFlags);
}

struct MeshesData
{
    char pad[0x70];
    NiNode* m_pkTarget;
};
// @fnv 0x00a99070
void NiParticleMeshes::RenderTarget(NiRenderer* pkRenderer)
{
    ((MeshesData*)m_spModelData.m_pObject)->m_pkTarget->OnVisible(*reinterpret_cast<NiCullingProcess*>(pkRenderer));
}

extern void* __cdecl Object_DispatchCommandFour(unsigned int size);
extern const char NiParticleMeshes_vtable;



// Allocates and initializes a particle mesh clone, then copies member data.
// @fnv 0x00a98f00
// pdb: NiParticleMeshes::CreateClone | NiParticleMeshes.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiParticleMeshes::NiParticleMeshes
// pdb params: kCloning
// pdb locals: pkObject
NiParticleMeshes* NiParticleMeshes::CreateAndInitObj(void* pArg)
{
    NiParticleMeshes* pObj = (NiParticleMeshes*)Object_DispatchCommandFour(0xcc);
    if (pObj != 0)
    {
        pObj->Init();
        *(const char**)pObj = &NiParticleMeshes_vtable;
        pObj->m_bUpdate = true;
    }
    else
    {
        pObj = 0;
    }
    NiParticleMeshes_CopyMembers(pObj, pArg);
    return pObj;
}

#include <math.h>

inline float A98F60Abs(float f)
{
    return (float)fabs(f);
}

struct A98F60Renderer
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
    NiNode* m_pkMeshes;
    bool m_bValueAt0C;

    void UpdateParticleMeshes();
};

// Copies the object's world transform to the meshes node's local transform, updates particle meshes, and calls two functions when the renderer flag is set.
// @fnv 0x00a98f60
// src: XBOX_RETAIL_PDB 0x00a98f60
// pdb: NiParticleMeshes::UpdateWorldData | NiParticleMeshes.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: pkData, pkParticlesContainer
void NiParticleMeshes::UpdateWorldData(NiUpdateData& UpdateData)
{
    NiAVObject::UpdateWorldData(UpdateData);
    A98F60Renderer* pkRenderer = (A98F60Renderer*)m_spModelData.m_pObject;
    NiNode* pkMeshes = pkRenderer->m_pkMeshes;
    pkRenderer->UpdateParticleMeshes();
    pkMeshes->m_kLocal.m_Rotate = m_kWorld.m_Rotate;
    pkMeshes->m_kLocal.m_Translate = m_kWorld.m_Translate;
    pkMeshes->m_kLocal.m_fScale = A98F60Abs(m_kWorld.m_fScale);
    pkMeshes->UpdateDownwardPass(UpdateData, 0);
    if (pkRenderer->m_bValueAt0C)
    {
        UpdateProperties();
        Object_DoNothing();
        pkRenderer->m_bValueAt0C = false;
    }
}

