
// src/bsshader/bsfadenodeculler.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/bsfadenodeculler.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

class ConstructRtti_GlobalObjectO2
{
};

extern ConstructRtti_GlobalObjectO2 BSOrderedNode_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01201f84 (old: DAT_01201f84/g_01201f84)

// @fnv 0x00bc2bc0
// src: XBOX_PDB 0x00bc2bc0
ConstructRtti_GlobalObjectO2* __cdecl BSOrderedNode_GetRTTI()
{
    return &BSOrderedNode_ms_RTTI;
}

struct BSFadeNodeCuller_View
{
    void __thiscall BSFadeNodeCuller_Process(int apCamera, int apScene, int apVisibleSet);
};

// @fnv 0x00bc2b20
// src: XBOX_RETAIL_PDB 0x00bc2b20
// pdb: BSFadeNodeCuller::Process | BSFadeNodeCuller.obj | retail, upstream name already matches, high
// pdb params: apCamera, apScene, apVisibleSet
void __thiscall BSFadeNodeCuller_View::BSFadeNodeCuller_Process(int apCamera, int apScene, int apVisibleSet)
{
    *(int*)((char*)this + 0xc) = apCamera;
}

struct SpawnedBound
{
    float m_fVectorY;
    float m_fVectorZ;
    float m_fScalarPart;
    float m_fBoundRadius;
};

struct SpawnedObject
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
    unsigned int m_uiObjectFlags;

    SpawnedBound* GetBoundingVolume();
};

struct SpawnedSource
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual SpawnedObject* GetTarget();
};

struct SpawnedPlane
{
    float m_fNx;
    float m_fNy;
    float m_fNz;
    float m_fD;
};

struct BSFadeNodeCuller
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
    SpawnedPlane m_kPlaneArray[6];

    void BSFadeNodeCuller_Process(SpawnedSource* apSource);
};

// @fnv 0x00bc2b30
// src: XBOX_DEBUG_PDB 0x00bc2b30
// pdb: BSFadeNodeCuller::Process | BSFadeNodeCuller.obj | debug, vtable slot, medium
// pdb params: apObject
// pdb locals: pn, bvisible, i, iSide
void BSFadeNodeCuller::BSFadeNodeCuller_Process(SpawnedSource* apSource)
{
    SpawnedObject* pTarget = apSource->GetTarget();
    if (pTarget == 0)
    {
        return;
    }
    pTarget->m_uiObjectFlags |= 0x1000;
    unsigned int uFlags = pTarget->m_uiObjectFlags;

    unsigned int uCount = 0;
    do
    {
        SpawnedBound* pBound = pTarget->GetBoundingVolume();
        SpawnedPlane* pPlane = &m_kPlaneArray[uCount];
        volatile float fDot = pPlane->m_fNy * pBound->m_fVectorZ + pPlane->m_fNx * pBound->m_fVectorY +
                              pPlane->m_fNz * pBound->m_fScalarPart;
        volatile float fDist = fDot - pPlane->m_fD;
        if (fDist <= -pBound->m_fBoundRadius)
        {
            break;
        }
        ++uCount;
    } while (uCount < 6);

    if (uCount != 6)
    {
        uFlags |= 0x100000u;
    }
    else
    {
        uFlags &= 0xffefffffu;
    }
    pTarget->m_uiObjectFlags = uFlags;
}
