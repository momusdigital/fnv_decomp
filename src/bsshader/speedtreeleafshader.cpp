// bsshader/speedtreeleafshader.cpp: SpeedTreeLeafShader (5 functions)

#include "../../include/BSFadeNode.h"
#include "../../include/BSShader.h"
#include "../../include/NiD3DDefaultShader.h"
#include "../../include/NiD3DShader.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiD3DShaderInterface.h"
#include "../../include/NiShader.h"
#include "../../include/NiShaderConstantMap.h"
#include "speedtreeleafshader_decls.h"
#include "speedtreeleafshader_types_SpeedTreeLeafShader.h"
#include "speedtreeleafshader_types_SpeedTreeShader.h"
// The shared NiRefObject declares the reference-count methods; their inline bodies (Gamebryo NiRefObject.inl).
inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}
inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
        DeleteThis();
}

template <> inline NiPointer<NiD3DShaderConstantMap>&
NiPointer<NiD3DShaderConstantMap>::operator=(NiD3DShaderConstantMap* object)
{
    if (m_pObject != object)
    {
        if (m_pObject)
            static_cast<NiRefObject*>(m_pObject)->DecRefCount();
        m_pObject = object;
        if (m_pObject)
            static_cast<NiRefObject*>(m_pObject)->IncRefCount();
    }
    return *this;
}

struct SpeedTreeLeafShaderColor
{
    float r, g, b, a;
    SpeedTreeLeafShaderColor(float R, float G, float B, float A) : r(R), g(G), b(B), a(A)
    {}
};

// @fnv 0x00bb2a00
// src: XBOX_RETAIL_PDB 0x00bb2a00
// pdb: SpeedTreeLeafShader::SpeedTreeLeafShader | SpeedTreeLeafShader.obj | retail, upstream name already matches, high
SpeedTreeLeafShader::SpeedTreeLeafShader() : BSShader()
{
    iShaderType = 9;
    fnv_zlib_memset(m_afShaderConstants, 0, sizeof(m_afShaderConstants));
    reinterpret_cast<SpeedTreeLeafShaderColor&>(g_fLeafScaleValue_3) = SpeedTreeLeafShaderColor(1, 1, 1, 1);
    reinterpret_cast<SpeedTreeLeafShaderColor&>(g_fLeafScaleValue_0) = SpeedTreeLeafShaderColor(1, 1, 1, 1);
    reinterpret_cast<SpeedTreeLeafShaderColor&>(g_fLeafShaderColorParam1) = SpeedTreeLeafShaderColor(0, 0, 0, 0);
    reinterpret_cast<SpeedTreeLeafShaderColor&>(g_fLeafShaderColorParam2) = SpeedTreeLeafShaderColor(0, 0, 0, 0);
}

// Creates the vertex shader constant map if absent and registers the leaf shader constants, including a conditional one when g_bNoSky is set.
// @fnv 0x00bb2d10
// src: XBOX_RETAIL_PDB 0x00bb2d10
// pdb: SpeedTreeLeafShader::CreateConstantMaps | SpeedTreeLeafShader.obj | retail, string-set bridge, high
// pdb locals: iconstantPoint4Flags, idefinedMatrix4Flags, iconstantMatrix4Flags, iConstantPoint1Flags
void SpeedTreeLeafShader::CreateConstantMaps()
{
    if (m_spVertexConstantMap.m_pObject)
        return;

    m_spVertexConstantMap = new NiD3DShaderConstantMap(m_pkD3DRenderer, NiGPUProgram__ProgramType_PROGRAM_VERTEX);

    m_spVertexConstantMap.m_pObject->SetConstant(kDistantLODConstantName, 0x20000009, 0, 0, 4, 0, 0, 0, 0, false);
    m_spVertexConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister1, 0x10000007, 0, 5, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_akTintColorConstants, false);
    m_spVertexConstantMap.m_pObject->SetConstant(kSpeedTreeConstantNameRegister6, 0x10000007, 0, 6, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_akShaderTintColors, false);
    m_spVertexConstantMap.m_pObject->SetConstant(kSpeedTreeConstantNameRegister7, 0x10000007, 0, 7, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_kSpeedTreeColorRegister7, false);
    m_spVertexConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister14, 0x10000007, 0, 8, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_kFogParamConstant, false);
    m_spVertexConstantMap.m_pObject->SetConstant(kShadowLightConstantNameRegister15, 0x10000007, 0, 9, 1, g_emptyTopicInfoPrompt_01011584, 0x10, 4, g_kFogColorConstant, false);

    if (g_bNoSky)
    {
        m_spVertexConstantMap.m_pObject->SetConstant(kSpeedTreeDimmerConstantName, 0x10000004, 0, 10, 1, g_emptyTopicInfoPrompt_01011584, 4, 4, g_fTreeDimmer, false);
    }

    m_spVertexConstantMap.m_pObject->SetConstant(str_GroupedConstants, 0x10000009, 0, 11, 6, g_emptyTopicInfoPrompt_01011584, 0x60, 4, g_kLeafLightDirection, false);

    SpeedTreeLeafShaderConstantMapSetup::SpeedTreeShader_SetShaderConstants(m_spVertexConstantMap.m_pObject, 0x11);

    m_spVertexConstantMap.m_pObject->SetConstant(str_LeafData, 0x10000009, 0, 0x22, 0x30, g_emptyTopicInfoPrompt_01011584, 0x300, 4, m_afShaderConstants, false);
}

struct SpeedTreeLeafShader_holder
{
    void SpeedTreeLeafShader_View();
    void* SpeedTreeLeafShader_ScalarDtor(unsigned int);
};
void _delete(void*, unsigned int);
// @fnv 0x00bb2bb0
// src: XBOX_RETAIL_PDB 0x00bb2bb0
// pdb: SpeedTreeLeafShader::`scalar deleting destructor' | SpeedTreeLeafShader.obj | retail, object-file gap fill, high
void* SpeedTreeLeafShader_holder::SpeedTreeLeafShader_ScalarDtor(unsigned int flags)
{
    SpeedTreeLeafShader_View();
    if (flags & 1)
        _delete(this, 0x38C);
    return this;
}

struct NiRenderer;
struct NiD3DVertexDeclaration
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
    virtual bool SetEntry(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    virtual void v36();
    virtual bool SetEntry8(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                           unsigned int, unsigned int);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void Finalize();
    static NiD3DVertexDeclaration* Create(NiRenderer*, unsigned int, unsigned int);
};
extern NiRenderer* g_pkRenderer_011f9508;
struct LeafV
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
    virtual void Init19();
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
    virtual void SetDecl(NiD3DVertexDeclaration*);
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
    virtual void Init71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void Init79();
};
struct FadeTag
{
};
inline void* operator new(unsigned int sz, FadeTag*)
{
    return BSFadeNode::operator new(sz);
}
// The original unwind (0x00f2b670) frees with the sized form: push 0x38c (sizeof(SpeedTreeLeafShader)).
inline void operator delete(void* p, FadeTag*)
{
    BSFadeNode::operator delete(p, sizeof(SpeedTreeLeafShader));
}
struct LoadStagesAndPasses_Class
{
    void SpeedTreeLeafShader_LoadStagesAndPasses();
};

// @fnv 0x00bb2c00
// src: XBOX_RETAIL_PDB 0x00bb2c00
// pdb: SpeedTreeLeafShader::CreateShader | SpeedTreeLeafShader.obj | retail, call graph, high
// pdb locals: spShaderDecl, eInput, pshader
SpeedTreeLeafShader* SpeedTreeLeafShader_CreateShader()
{
    NiD3DVertexDeclaration* pDecl = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 4, 1);
    pDecl->SetEntry(0, 0, 0, 2, 0);
    pDecl->SetEntry(1, 3, 3, 2, 0);
    pDecl->SetEntry(2, 7, 5, 1, 0);
    pDecl->SetEntry8(0, 3, 8, 0x80000000, 3, 2, 0, 0);
    pDecl->Finalize();
    SpeedTreeLeafShader* pLeafShader = new SpeedTreeLeafShader;
    ((LeafV*)pLeafShader)->Init19();
    ((LeafV*)pLeafShader)->Init79();
    ((LoadStagesAndPasses_Class*)pLeafShader)->SpeedTreeLeafShader_LoadStagesAndPasses();
    ((LeafV*)pLeafShader)->Init71();
    ((LeafV*)pLeafShader)->SetDecl(pDecl);
    return pLeafShader;
}

struct ReloadShaders_Class : LeafV
{
    void SpeedTreeLeafShader_ReloadShaders();
};

// @fnv 0x00bb2be0
// src: XBOX_RETAIL_PDB 0x00bb2be0
// pdb: SpeedTreeLeafShader::ReloadShaders | SpeedTreeLeafShader.obj | retail, upstream name already matches, high
void ReloadShaders_Class::SpeedTreeLeafShader_ReloadShaders()
{
    this->Init79();
    reinterpret_cast<LoadStagesAndPasses_Class*>(this)->SpeedTreeLeafShader_LoadStagesAndPasses();
}
