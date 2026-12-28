// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define DestroyIfFlagged DestroyIfFlagged_fnv

#define FNV64_NIPOINTER_COMPARE_DECLS
#include "../../include/NiPointer.h"
// bsshader/tileshader.cpp: TileShader and render helpers (18 functions)

#include "tileshader_decls.h"
// NiRectF_tileshader: local type (was include/NiRectF.h, which had no evidence of one real class); no method of it is bound to a named game function
class NiRectF_tileshader
{
public:
    float m_fMinimumU;
    float m_fMaximumU;
    float m_fMinimumV;
    float m_fMaximumV;
};
#include "../../include/NiColorA.h"
#include "../../include/NiD3DGPUProgramCache.h"
#include "../../include/NiShader.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSShader.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DPixelShader.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiD3DVertexShader.h"

inline NiColorA::NiColorA(float fR, float fG, float fB, float fA)
{
    r = fR;
    g = fG;
    b = fB;
    a = fA;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

template <class T> inline void ReleaseShaderReference(T* object)
{
    if (InterlockedDecrement((volatile long*)&object->m_uiRefCount) == 0)
        object->DeleteThis();
}

template <class T> inline void AcquireShaderReference(T* object)
{
    InterlockedIncrement((volatile long*)&object->m_uiRefCount);
}

inline void ReleasePassReference(NiD3DPass* object)
{
    if (--object->m_uiRefCount == 0)
        object->DestroyPass();
}

// @fnv 0x00bcac60
void TileShader::UpdateMaterial(const NiPropertyState* state)
{
    TileShaderProperty* material = (TileShaderProperty*)state->m_aspProps[3];
    if (material->bUseScissor)
        AddToCounterIfIdle(0, 0);

    NiStencilProperty* rendererSpecific = (NiStencilProperty*)state->m_aspProps[4];
    if (rendererSpecific && (rendererSpecific->m_18 & 1))
        UpdateRendererStateCount(0, 0);
}

class NiGPUProgram;

extern NiGPUProgram* g_spDecalShaderDeclaration;
extern NiGPUProgram* g_spSkinnedDecalShaderDeclaration;
extern int g_pCurrentShaderObject_0126f74c;

// @fnv 0x00bcb180
// pdb: TileShader::ClearPassStages | TileShader.obj | debug, object-file run extension, low
// pdb locals: i
void __fastcall SelectGPUProgram(char* this_ptr, int, int arg)
{
    switch (arg)
    {
    case 0x24c:
        g_pCurrentShaderObject_0126f74c = *(int*)(this_ptr + 0x6c);
        *(NiPointer<NiGPUProgram>*)(this_ptr + 0x28) = g_spDecalShaderDeclaration;
        break;
    case 0x24d:
        g_pCurrentShaderObject_0126f74c = *(int*)(this_ptr + 0x70);
        *(NiPointer<NiGPUProgram>*)(this_ptr + 0x28) = g_spSkinnedDecalShaderDeclaration;
        break;
    }
}

extern int g_pCurrentShaderObject_0126f74c;

struct InitPass_Class
{
    void __thiscall TileShader_InitPass(void* auiCurrentPass);
};

// @fnv 0x00bca500
// src: XBOX_DEBUG_PDB 0x00bca500
// pdb: TileShader::InitPass | TileShader.obj | debug, upstream name already matches, high
// pdb params: auiCurrentPass
void __thiscall InitPass_Class::TileShader_InitPass(void* auiCurrentPass)
{
    g_pCurrentShaderObject_0126f74c = *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x6c);
}

extern "C" void* TileShader_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012021b8 (old: g_012021b8)

// @fnv 0x00bca6b0
// src: XBOX_PDB 0x00bca6b0
void* __cdecl TileShader_GetRTTI()
{
    return &TileShader_ms_RTTI;
}

// Sets byte at offset 8 of the objects at thisptr+0x84/0x88/0x8c based on whether a3 equals 0x24d, then calls vtable slot 0x24 on the object at thisptr+0x34.
// @fnv 0x00bcb1d0
void __fastcall SetFlagState(void* thisptr, int, int a3)
{
    char* obj84 = *(char**)((char*)thisptr + 0x84);
    char al;
    if (a3 != 0x24d)
    {
        obj84[8] = 1;
        al = 0;
    }
    else
    {
        obj84[8] = 0;
        al = 1;
    }
    *(char*)(*(char**)((char*)thisptr + 0x88) + 8) = al;
    *(char*)(*(char**)((char*)thisptr + 0x8c) + 8) = al;
    char* obj34 = *(char**)((char*)thisptr + 0x34);
    void** vtable = *(void***)obj34;
    typedef void(__thiscall * VFunc)(void*);
    ((VFunc)vtable[0x24 / 4])(obj34);
}



// Calls UnkA0 on each non-null vertex shader when unk28 is set, then Unk88 on each non-null pixel shader, and finally calls NiDX9FragmentShader_RecreateRendererData.
// @fnv 0x00bca070
// pdb: TileShader::RecreateRendererData | TileShader.obj | retail, object-file run extension, low
// pdb locals: i
void TileShader::RebuildPrograms()
{
    unsigned int i;
    if (m_spShaderDecl.m_pObject)
    {
        for (i = 0; i < 3; i++)
        {
            NiD3DVertexShader* p = spTileVertexShader[i];
            if (p)
                p->BuildVertexShader();
        }
    }
    for (i = 0; i < 3; i++)
    {
        NiD3DPixelShader* p = spTilePixelShader[i];
        if (p)
            p->BuildVertexShader();
    }
    NiDX9FragmentShader_RecreateRendererData();
}

void __cdecl _delete(void*, unsigned int);
struct X
{
    void __thiscall TileShader_View();
    void* __thiscall DestroyIfFlagged(unsigned int);
};
// Calls TileShader_View, then if bit 0 of a1 is set frees this with _delete and returns this.
// @fnv 0x00bcae60
// pdb: TileShader::`scalar deleting destructor' | TileShader.obj | retail, object-file gap fill, high
void* __thiscall X::DestroyIfFlagged(unsigned int auiFlags)
{
    TileShader_View();
    if (auiFlags & 1)
        _delete(this, 0x90);
    return this;
}

namespace fnv_TileShader {
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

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

// Unit-local view of NiPointer for 0x00bcaca0 (namespace fnv_TileShader): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class TileShader_NiPointer
{
  public:
    TileShader_NiPointer()
    {
        m_pObject = 0;
    }
    ~TileShader_NiPointer()
    {
        if (m_pObject)
            ((RefObj*)m_pObject)->DecRefCount();
    }
    TileShader_NiPointer& operator=(T* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject)
                ((RefObj*)m_pObject)->DecRefCount();
            m_pObject = pObject;
            if (m_pObject)
                ((RefObj*)m_pObject)->IncRefCount();
        }
        return *this;
    }
    T* m_pObject;
};



extern NiColorA g_kTileTintColor;
extern NiColorA g_fInverseGamma;



struct TileShader_Class : public BSShader
{
    TileShader_NiPointer<NiD3DPass> m_spPass[1];
    TileShader_NiPointer<NiD3DPixelShader> m_spPS1[3];
    TileShader_NiPointer<NiD3DPixelShader> m_spPS2[3];
    TileShader_NiPointer<NiD3DVertexShader> m_sp88;
    TileShader_NiPointer<NiD3DVertexShader> m_sp8c;
    TileShader_Class(NiD3DVertexShader* apShaderDecl, NiD3DVertexShader* apShaderDeclVC);
    virtual ~TileShader_Class();
};

// @fnv 0x00bcaca0
// src: XBOX_RETAIL_PDB 0x00bcaca0
// pdb: TileShader::TileShader | TileShader.obj | retail, call graph, high
// pdb params: apShaderDecl, apShaderDeclVC
TileShader_Class::TileShader_Class(NiD3DVertexShader* apShaderDecl, NiD3DVertexShader* apShaderDeclVC)
{
    bFirstPass = true;
    iShaderType = 0x14;
    m_sp88 = apShaderDecl;
    m_sp8c = apShaderDeclVC;
    g_kTileTintColor = NiColorA(1.0f, 1.0f, 1.0f, 1.0f);
    g_fInverseGamma = NiColorA(1.0f, 1.0f, 1.0f, 1.0f);
}
}  // namespace fnv_TileShader

struct CreateConstantMaps_Class : public TileShader
{
    void TileShader_CreateConstantMaps();
};

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);


template <> inline NiPointer<NiD3DShaderConstantMap>& NiPointer<NiD3DShaderConstantMap>::operator=(NiD3DShaderConstantMap* p) {
    if(m_pObject!=p) { if(m_pObject) ReleaseShaderReference(m_pObject); m_pObject=p; if(m_pObject) AcquireShaderReference(m_pObject); } return *this;
}
template <> inline NiD3DShaderConstantMap* NiPointer<NiD3DShaderConstantMap>::operator->() const { return m_pObject; }
template <> inline NiPointer<NiD3DShaderConstantMap>::operator NiD3DShaderConstantMap*() const { return m_pObject; }
template <> inline bool NiPointer<NiD3DShaderConstantMap>::operator==(NiD3DShaderConstantMap* p) const { return m_pObject==p; }

struct TileShaderLayout
{
    char pad0[0x18];
    void* m_pOwnerShader;
    char pad1c[0x14];
    NiPointer<NiD3DShaderConstantMap> m_spSecondShaderConstantMap;
    NiPointer<NiD3DShaderConstantMap> m_spFirstShaderConstantMap;
};
extern float g_kTileTintColor[4];
extern float g_afTileTexScroll_0[4];

// Lazily creates the two NiD3DShaderConstantMap objects and adds the tintcolor, WorldViewProjTranspose and TexScroll entries.
// @fnv 0x00bcaff0
// src: XBOX_RETAIL_PDB 0x00bcaff0
// pdb: TileShader::CreateConstantMaps | TileShader.obj | retail, string-set bridge, high
// pdb locals: uiConstantPoint4Flags, uiDefinedMatrixFlags
void CreateConstantMaps_Class::TileShader_CreateConstantMaps()
{
    TileShaderLayout* p = (TileShaderLayout*)this;
    if (p->m_spSecondShaderConstantMap == 0)
    {
        p->m_spSecondShaderConstantMap = new NiD3DShaderConstantMap(p->m_pOwnerShader, 2);
        p->m_spSecondShaderConstantMap->SetConstant("tintcolor", 0x10000007, 0, 0, 1, "", 0x10, 4, g_kTileTintColor, false);
    }
    if (p->m_spFirstShaderConstantMap == 0)
    {
        p->m_spFirstShaderConstantMap = new NiD3DShaderConstantMap(p->m_pOwnerShader, 0);
        p->m_spFirstShaderConstantMap->SetConstant("WorldViewProjTranspose", 0x20000009, 0, 0, 4, 0, 0, 0, 0, false);
        p->m_spFirstShaderConstantMap->SetConstant("TexScroll", 0x10000007, 0, 4, 1, "", 0x10, 4, g_afTileTexScroll_0, false);
    }
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
#include "../../include/_D3DXMACRO.h"

struct TileShader_VSPtr
{
    NiD3DVertexShader* m_pObject;
    TileShader_VSPtr& operator=(NiD3DVertexShader* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject)
                ReleaseShaderReference(m_pObject);
            m_pObject = pObject;
            if (m_pObject)
                AcquireShaderReference(m_pObject);
        }
        return *this;
    }
};

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
extern const char $SG3295[];
void* _fnv_zlib_memset(void*, int, unsigned int);
struct TileShader_TileShaderDef
{
    const char* pFile;
    _D3DXMACRO kMacros[9];
};
struct LoadVertexShaders_Class : BSShader
{
    unsigned int unk6C;
    TileShader_VSPtr m_spVertexShaders[3];
    void TileShader_LoadVertexShaders();
};
// @fnv 0x00bca0d0
// src: XBOX_RETAIL_PDB 0x00bca0d0
// pdb: TileShader::LoadVertexShaders | TileShader.obj | retail, string-set bridge, high
// pdb locals: pvs1Shader, ptempFName, pcacheFName, i
void LoadVertexShaders_Class::TileShader_LoadVertexShaders()
{
    TileShader_TileShaderDef kDefs[3];
    kDefs[0].pFile = "tile\\tile.v.hlsl";
    kDefs[0].kMacros[0].Name = 0;
    _fnv_zlib_memset(&kDefs[0].kMacros[0].Definition, 0, 0x44);
    kDefs[1].pFile = "tile\\tile.v.hlsl";
    kDefs[1].kMacros[0].Name = "TEXSCROLL";
    kDefs[1].kMacros[0].Definition = $SG3295;
    kDefs[1].kMacros[1].Name = 0;
    _fnv_zlib_memset(&kDefs[1].kMacros[1].Definition, 0, 0x3c);
    kDefs[2].pFile = "tile\\tile.v.hlsl";
    kDefs[2].kMacros[0].Name = "VC";
    kDefs[2].kMacros[0].Definition = $SG3295;
    kDefs[2].kMacros[1].Name = 0;
    _fnv_zlib_memset(&kDefs[2].kMacros[1].Definition, 0, 0x3c);
    char acName[260];
    char acPath[260];
    for (int i = 0; i < 3; i++)
    {
        if (kDefs[i].pFile)
        {
            BSShader::GetShaderPath(kDefs[i].pFile, acPath);
            _sprintf_s(acName, 260, "TILE1%03i.vso", i);
            m_spVertexShaders[i] = CompileVertexShader(acPath, kDefs[i].kMacros, "vs_1_1", acName);
        }
    }
}


struct Initialize_Class : NiShader
{
    bool TileShader_Initialize();
};
// Calls NiShader::Initialize, then releases three pairs of reference-counted objects and a NiD3DPass, clearing each pointer and returning true.
// @fnv 0x00bca6c0
// src: XBOX_RETAIL_PDB 0x00bca6c0
// pdb: TileShader::Initialize | TileShader.obj | retail, upstream name already matches, high
// pdb locals: i
bool Initialize_Class::TileShader_Initialize()
{
    NiShader::Initialize();
    for (int i = 0; i < 3; ++i)
    {
        void* pObject = *(void**)((char*)this + 0x70 + i * 4);
        if (pObject)
        {
            if (InterlockedDecrement((volatile long*)((char*)pObject + 4)) == 0)
                ((void(__thiscall*)(void*))(*(void***)pObject)[1])(pObject);
            *(void**)((char*)this + 0x70 + i * 4) = 0;
        }
    }
    for (int i = 0; i < 3; ++i)
    {
        void* pObject = *(void**)((char*)this + 0x7c + i * 4);
        if (pObject)
        {
            if (InterlockedDecrement((volatile long*)((char*)pObject + 4)) == 0)
                ((void(__thiscall*)(void*))(*(void***)pObject)[1])(pObject);
            *(void**)((char*)this + 0x7c + i * 4) = 0;
        }
    }
    void* pass = *(void**)((char*)this + 0x6c);
    if (pass)
    {
        if (--*(int*)((char*)pass + 0x64) == 0)
            ((NiD3DPass*)pass)->DestroyPass();
        *(void**)((char*)this + 0x6c) = 0;
    }
    return true;
}

extern void* g_pkRenderer_011f9508;

struct A51BF0Base
{
    static void* __cdecl operator new(unsigned int size);
};

struct NiD3DVertexDeclaration
{
    static NiD3DVertexDeclaration* __cdecl Create(void*, unsigned int, unsigned int);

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
    virtual void vfn_08c(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void vfn_0b4();
};

struct TileShader_Class : A51BF0Base
{
    TileShader_Class(NiD3DVertexDeclaration*, NiD3DVertexDeclaration*);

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
    virtual void vfn_04c();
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
    virtual void vfn_0c0(NiD3DVertexDeclaration*);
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
    virtual void vfn_11c();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void vfn_13c();
    virtual void v80();
    virtual void v81();
    virtual void vfn_148();
    virtual void vfn_14c();

    char m_ucUnknownByte[0x8c];
};

// @fnv 0x00bcae90
// src: XBOX_RETAIL_PDB 0x00bcae90
// pdb: TileShader::CreateShader | TileShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDeclVC, spShaderDecl, pshader
TileShader_Class* TileShader_CreateShader()
{
    NiD3DVertexDeclaration* pFirstObject = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 2, 1);
    NiD3DVertexDeclaration* pSecondObject = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 3, 1);

    pFirstObject->vfn_08c(0, 0, 0, 2, 0);
    pFirstObject->vfn_08c(1, 0, 5, 1, 0);
    pFirstObject->vfn_0b4();

    pSecondObject->vfn_08c(0, 0, 0, 2, 0);
    pSecondObject->vfn_08c(1, 0, 5, 1, 0);
    pSecondObject->vfn_08c(2, 0, 4, 3, 0);
    pSecondObject->vfn_0b4();

    TileShader_Class* pshader = new TileShader_Class(pFirstObject, pSecondObject);

    pshader->vfn_04c();
    pshader->vfn_13c();
    pshader->vfn_148();
    pshader->vfn_14c();
    pshader->vfn_11c();
    pshader->vfn_0c0(pFirstObject);

    return pshader;
}

extern unsigned int g_uiShaderBufferTableIndex;
extern unsigned long g_aiB7DE0PushCounts_011ff9d8[];
extern void* g_pkRenderer_011f9508;

// If the counter at g_aiB7DE0PushCounts_011ff9d8[idx] is zero, sets render state 0xAE through NiDX9Renderer::pRenderState, then adds a2 to the counter.
// @fnv 0x00b984f0
// pdb: BSRenderState::SetScissorRect | BSRenderState_Xenon.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSRenderState::SetScissorEnable
// pdb params: aiLeft, aiTop, aiRight, aiBottom, aeLock
// pdb locals: prenderer, ScissorRect
void AddToCounterIfIdle(unsigned int uiValue, unsigned int uiIncrement)
{
    unsigned int idx = g_uiShaderBufferTableIndex;
    if (g_aiB7DE0PushCounts_011ff9d8[idx] == 0)
    {
        NiDX9Renderer* pR = (NiDX9Renderer*)g_pkRenderer_011f9508;
        NiDX9RenderState* p = pR->pRenderState;
        // The shared render-state header has slot 26, but does not yet declare its four arguments.
        typedef void (__thiscall *SetRenderState)(NiDX9RenderState*, unsigned int, unsigned int, unsigned int, unsigned int);
        ((SetRenderState)(*(void***)p)[26])(p, 0xae, uiValue & 0xFF, 0, 0);
    }
    g_aiB7DE0PushCounts_011ff9d8[idx] += uiIncrement;
}

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);




struct TileShader_PSPtr
{
    NiD3DPixelShader* m_pObject;
    TileShader_PSPtr& operator=(NiD3DPixelShader* pObject)
    {
        if (m_pObject != pObject)
        {
            if (m_pObject)
                ReleaseShaderReference(m_pObject);
            m_pObject = pObject;
            if (m_pObject)
                AcquireShaderReference(m_pObject);
        }
        return *this;
    }
};

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);

struct LoadPixelShaders_TileShaderDef
{
    const char* pFile;
    _D3DXMACRO kMacros[9];
};

struct LoadPixelShaders_Class : BSShader
{
    unsigned int unk6C;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    TileShader_PSPtr m_spPixelShaders[3];
    void TileShader_LoadPixelShaders();
};

// Builds three tile pixel-shader definitions, resolves the pixel shader profile, and creates each shader into m_spPixelShaders.
// @fnv 0x00bca240
// src: XBOX_RETAIL_PDB 0x00bca240
// pdb: TileShader::LoadPixelShaders | TileShader.obj | retail, string-set bridge, high
// pdb locals: ptempFName, ptarget, pcacheFName, i, pps1Shader
void LoadPixelShaders_Class::TileShader_LoadPixelShaders()
{
    LoadPixelShaders_TileShaderDef kDefs[3];
    kDefs[0].pFile = "tile\\tile.p.hlsl";
    kDefs[0].kMacros[0].Name = 0;
    _fnv_zlib_memset(&kDefs[0].kMacros[0].Definition, 0, 0x44);
    kDefs[1].pFile = "tile\\tile.p.hlsl";
    kDefs[1].kMacros[0].Name = "ALPHAMAP";
    kDefs[1].kMacros[0].Definition = "";
    kDefs[1].kMacros[1].Name = 0;
    _fnv_zlib_memset(&kDefs[1].kMacros[1].Definition, 0, 0x3c);
    kDefs[2].pFile = "tile\\tile.p.hlsl";
    kDefs[2].kMacros[0].Name = "VC";
    kDefs[2].kMacros[0].Definition = "";
    kDefs[2].kMacros[1].Name = 0;
    _fnv_zlib_memset(&kDefs[2].kMacros[1].Definition, 0, 0x3c);
    const char* pPixelShaderProfile = NiD3DGPUProgramCache::GetPixelShaderProfile(true);
    for (int i = 0; i < 3; i++)
    {
        if (kDefs[i].pFile)
        {
            char acPath[260];
            char acName[260];
            GetShaderPath(kDefs[i].pFile, acPath);
            _sprintf_s(acName, 260, "TILE1%03i.pso", i);
            m_spPixelShaders[i] = CompilePixelShader(acPath, kDefs[i].kMacros, pPixelShaderProfile, acName);
        }
    }
}

struct RefObject
{
    virtual void Slot0();
    virtual void DeleteThis();
    volatile long refs;
    void Dec()
    {
        if (!InterlockedDecrement(&refs))
            DeleteThis();
    }
};
struct Release_Class
{
    RefObject* object;
    ~Release_Class()
    {
        if (object)
            object->Dec();
    }
    void Clear()
    {
        if (object)
        {
            object->Dec();
            object = 0;
        }
    }
};

struct NiD3DPass_ReleasePassReference_Class
{
    NiD3DPass* object;
    ~NiD3DPass_ReleasePassReference_Class()
    {
        if (object)
            ReleasePassReference(object);
    }
    void Clear()
    {
        if (object)
        {
            ReleasePassReference(object);
            object = 0;
        }
    }
};

struct TileShader_View : BSShader
{
    NiD3DPass_ReleasePassReference_Class pass[1];
    Release_Class vertex[3];
    Release_Class pixel[3];
    Release_Class other88;
    Release_Class other8c;
    virtual ~TileShader_View();
};
// Releases the vertex, pixel and pass references, then resets enabled64, other88 and value60.
// @fnv 0x00bca510
// src: XBOX_DEBUG_PDB 0x00bca510
// pdb: TileShader::~TileShader | TileShader.obj | debug, call graph, medium
// pdb locals: i
TileShader_View::~TileShader_View()
{
    for (unsigned int i = 0; i < 3; ++i)
        vertex[i].Clear();
    for (unsigned int i = 0; i < 3; ++i)
        pixel[i].Clear();
    pass[0].Clear();
    bFirstPass = 0;
    other88.Clear();
    ePass = 0;
}

struct Stage321
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34,
        unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int refCount;
    void ReturnToPool();
    void NiD3DTextureStage_SetFilterMode(unsigned int mode);
    void Release()
    {
        --refCount;
        if (refCount == 0)
            ReturnToPool();
    }
};
struct StagePtr321
{
    Stage321* object;
    StagePtr321() : object(0)
    {}
    ~StagePtr321()
    {
        if (object)
            object->Release();
    }
};
struct RenderState321
{
    void SetNodeValue(unsigned int state, unsigned int value, bool save);
};
RenderState321* GetFreeRenderStateGroup();
struct Pass321
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    unsigned int stageCount;
    unsigned int unk18, unk1c, unk20, unk24, unk28, unk2c;
    RenderState321* state;
    void NiD3DPass_SetStage(unsigned int index, Stage321* stage);
    RenderState321* GetState()
    {
        if (!state)
            state = GetFreeRenderStateGroup();
        return state;
    }
};
void CreateNewPass(Pass321*&);
void AssignStageFromPool(Stage321*&);
void ConfigureBeamStage(Stage321*, unsigned int, unsigned int, unsigned int, unsigned int);
struct Shader321
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34,
        unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68;
    Pass321* pass;
    bool ConfigurePassStages();
};
// @fnv 0x00bca3c0
// pdb: TileShader::LoadStagesAndPasses | TileShader.obj | retail, object-file run extension, low
// pdb locals: ui, spStage
bool Shader321::ConfigurePassStages()
{
    CreateNewPass(pass);
    StagePtr321 stage;
    AssignStageFromPool(stage.object);
    ConfigureBeamStage(stage.object, 0, 1, 2, 1);
    pass->NiD3DPass_SetStage(pass->stageCount, stage.object);
    stage.object->NiD3DTextureStage_SetFilterMode(1);
    AssignStageFromPool(stage.object);
    ConfigureBeamStage(stage.object, 1, 1, 2, 1);
    pass->NiD3DPass_SetStage(pass->stageCount, stage.object);
    pass->GetState()->SetNodeValue(7, 0, true);
    pass->GetState()->SetNodeValue(14, 0, true);
    pass->GetState()->SetNodeValue(168, 15, true);
    return true;
}

namespace fnv_SetupMaterial {
struct NiRectI
{
    int left;
    int top;
    int right;
    int bottom;
};

extern NiColorA g_kTileTintColor;
extern float g_afTileTexScroll_0;
extern float g_fTileTexScroll_1;
extern float g_fTileTexScroll_2;
extern float g_fTileTexScroll_3;
extern NiRectF_tileshader g_kTileShaderViewportRect;
extern unsigned char xg_b_11f9426;
extern char g_defaultBound;

void AccumulateAndDispatch(int, int, int, int, int);
void BSRenderState_SetStencilAction(unsigned int, unsigned int, unsigned int, unsigned int);
void BSRenderState_SetStencilFunc(unsigned int, unsigned int, unsigned int, unsigned int);


struct ShaderCtxB8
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
    void* unk34;
};

struct ShaderCtx
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    void* unk20;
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
    ShaderCtxB8* unkB8;
    void* unkBC;
};

struct ShaderManager
{
    ShaderCtx* unk00;
};
extern ShaderManager* g_pkSh651Pass;

struct ShaderList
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
    void* unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    void* unk5C;
};
extern ShaderList* g_pCurrentShaderObject_0126f74c;

struct AlphaProp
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
    float unk3C;
};



struct Shader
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
    virtual void Draw(void*, ShaderCtx*, void*, int, void*, const NiPropertyState*, int, void*, void*, int, int);
};

extern NiRenderer* ms_pRenderer_011f4748;

struct ShaderProp
{
    void NiDX9Renderer_SetModelTransform(void*, int);
};

}  // namespace fnv_SetupMaterial

// @fnv 0x00bca980
void TileShader::SetupMaterial(const NiPropertyState* state)
{
    using namespace fnv_SetupMaterial;
    ShaderManager* mgr = fnv_SetupMaterial::g_pkSh651Pass;
    if (!mgr)
        return;
    ShaderCtx* ctx = mgr->unk00;
    void* sub68 = &ctx->unk68;
    void* v20 = ctx->unk20;
    if (!v20)
        v20 = &fnv_SetupMaterial::g_defaultBound;
    void* p34 = ctx->unkB8->unk34;
    void* vBC = ctx->unkBC;
    TileShaderProperty* mat = (TileShaderProperty*)state->m_aspProps[3];
    ((ShaderProp*)m_pkD3DRenderer)->NiDX9Renderer_SetModelTransform(sub68, 0);

    if (mat->bUseTexScroll)
    {
        fnv_SetupMaterial::g_afTileTexScroll_0 = mat->fTexScrollX[0];
        fnv_SetupMaterial::g_fTileTexScroll_1 = mat->fTexScrollX[1];
        fnv_SetupMaterial::g_fTileTexScroll_2 = mat->fTexScrollX[2];
        fnv_SetupMaterial::g_fTileTexScroll_3 = mat->fTexScrollX[3];
    }
    float scale = 1.0f;
    fnv_SetupMaterial::g_kTileTintColor = *(NiColorA*)mat->m_afUnk68;
    AlphaProp* pAlpha = (AlphaProp*)state->m_aspProps[2];
    if (pAlpha)
        scale = pAlpha->unk3C;
    fnv_SetupMaterial::g_kTileTintColor.a = mat->fAlpha * scale;

    Shader* pShader = (Shader*)m_spPixelConstantMap.m_pObject;
    if (pShader)
    {
        void* q = fnv_SetupMaterial::g_pCurrentShaderObject_0126f74c->unk44;
        if (q)
            pShader->Draw(q, ctx, vBC, 0, p34, state, 0, sub68, v20, 0, 1);
    }
    pShader = (Shader*)m_spVertexConstantMap.m_pObject;
    if (pShader)
    {
        void* q = fnv_SetupMaterial::g_pCurrentShaderObject_0126f74c->unk5C;
        if (q)
            pShader->Draw(q, ctx, vBC, 0, p34, state, 0, sub68, v20, 0, 1);
    }

    if (mat->bUseScissor)
    {
        NiRectI rect = *(NiRectI*)mat->ScissorRect;
        if (fnv_SetupMaterial::xg_b_11f9426)
        {
            NiRenderer* dev = fnv_SetupMaterial::ms_pRenderer_011f4748;
            if (fnv_SetupMaterial::ms_pRenderer_011f4748->GetCurrentRT() == dev->GetDefaultRT())
            {
                NiRectF_tileshader vp = fnv_SetupMaterial::g_kTileShaderViewportRect;
                unsigned int h1 = fnv_SetupMaterial::ms_pRenderer_011f4748->GetDefaultBackBuffer()->m_uiHeight;
                Ni2DBuffer* rt = fnv_SetupMaterial::ms_pRenderer_011f4748->GetDefaultBackBuffer();
                rect.top = (int)(h1 * vp.m_fMaximumV + rect.top * (vp.m_fMinimumV - vp.m_fMaximumV));
                rect.bottom = (int)(rt->m_uiHeight * vp.m_fMaximumV + rect.bottom * (vp.m_fMinimumV - vp.m_fMaximumV));
            }
        }
        AddToCounterIfIdle(1, 0);
        AccumulateAndDispatch(rect.left, rect.top, rect.right, rect.bottom, 0);
    }

    NiStencilProperty* pFlag = (NiStencilProperty*)state->m_aspProps[4];
    if (pFlag && (pFlag->mode & 1))
    {
        UpdateRendererStateCount(1, 0);
        BSRenderState_SetStencilAction((pFlag->mode >> 1) & 7, (pFlag->mode >> 4) & 7, (pFlag->mode >> 7) & 7, 0);
        BSRenderState_SetStencilFunc(pFlag->mode >> 12, pFlag->m_1c, pFlag->m_20, 0);
    }
}

namespace fnv_ApplyToRenderer {
template <class T> struct FieldPtr
{
    T* object;
    __forceinline operator T*() const
    {
        return object;
    }
    __forceinline T* operator->() const
    {
        return object;
    }
};

struct Renderer
{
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
    virtual void SetVertexShader(int iHandle);
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void SetPixelShader(int iHandle);
};

struct ShaderProgram
{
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
    virtual int GetVertexHandle(int i);
    virtual void vf80();
    virtual int GetHandle(int i);
};

struct RefTarget
{
    void* vtable;
    int unk04;
    void* m_pFlagTarget;
    int unk0C;
    int unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C;
    int unk30, unk34, unk38, unk3C, unk40, unk44, unk48, unk4C;
    int unk50, unk54, unk58, unk5C;
    unsigned int m_uiRefCount;

    void ApplyPairToState(int iValue);
    void SetupPassOpt_ApplyAttMap(bool bFlag);
    void NiD3DTextureStage_ReturnStageToPool();

    __forceinline void IncRefCount()
    {
        ++m_uiRefCount;
    }
    __forceinline void DecRefCount()
    {
        if (--m_uiRefCount == 0)
            NiD3DTextureStage_ReturnStageToPool();
    }
};

template <class T> class RefPtr
{
  public:
    __forceinline RefPtr(T* p) : m_pObject(p)
    {
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    __forceinline ~RefPtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    __forceinline T* operator->() const
    {
        return m_pObject;
    }
    __forceinline operator T*() const
    {
        return m_pObject;
    }
    T* m_pObject;
};

struct TargetPair
{
    RefTarget* m_pFirst;
    RefTarget* m_pSecond;
};

struct ShaderState
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20;
    TargetPair* m_pTargets;
    int unk28, unk2C, unk30, unk34, unk38, unk3C, unk40;
    ShaderProgram* m_pVertexProgram;
    int unk48, unk4C, unk50, unk54, unk58;
    ShaderProgram* m_pPixelProgram;

    Renderer* NiD3DPass_GetD3DRenderState();
    void NiD3DPass_SetVertexShader(void* pkVertexShader);
    void NiD3DPass_SetPixelShader(void* pkPixelShader);
};

extern ShaderState* g_pCurrentShaderObject_0126f74c;

struct GeometryData
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    void* m_pFlagTarget;
    FieldPtr<GeometryData> m_pNext;
    __forceinline GeometryData* GetNext() const
    {
        return m_pNext;
    }
    __forceinline bool GetAlt() const
    {
        return m_bAlt;
    }
    __forceinline bool GetSecond() const
    {
        return m_bSecondPass;
    }
    int unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88;
    int m_iTargetValue;
    unsigned char unk90;
    bool m_bAlt;
    bool m_bSecondPass;
    unsigned char m_bNoTarget;
};

struct RenderPassArg
{
    int unk00, unk04, unk08;
    GeometryData* m_pkGeometryData;
};

struct PassShader
{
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
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void SetConstant(unsigned int uiValue);
    int unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    int unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C;
    int unk60, unk64, unk68, unk6C;
    FieldPtr<void> m_pVertexA;
    FieldPtr<void> m_pVertexB;
    FieldPtr<void> m_pVertexC;
    FieldPtr<void> m_pPixelA;
    FieldPtr<void> m_pPixelB;
    FieldPtr<void> m_pPixelC;
    unsigned int m_uiConstA;
    unsigned int m_uiConstB;

    void ApplyToRenderer(RenderPassArg* pArg);
};

struct PassFlags
{
    unsigned char alt;
    unsigned char raw;
    unsigned char second;
    bool next;
};

// Sets vertex and pixel shader handles and constants on the renderer based on pass flags, then applies target pairs and flag targets to the shader state.
// @fnv 0x00bca760
void PassShader::ApplyToRenderer(RenderPassArg* pArg)
{
    GeometryData* pGeom = pArg->m_pkGeometryData;
    bool bAlt = pGeom->GetAlt();
    bool bNext = pGeom->GetNext() != 0;
    bool bSecond = pGeom->GetSecond();
    Renderer* pRenderer = g_pCurrentShaderObject_0126f74c->NiD3DPass_GetD3DRenderState();
    ShaderState* state = g_pCurrentShaderObject_0126f74c;
    if (!bSecond)
    {
        if (bAlt)
            state->NiD3DPass_SetVertexShader(m_pVertexB);
        else
            state->NiD3DPass_SetVertexShader(m_pVertexA);
        pRenderer->SetPixelShader(g_pCurrentShaderObject_0126f74c->m_pPixelProgram->GetHandle(0));
        state = g_pCurrentShaderObject_0126f74c;
        if (bNext)
        {
            state->NiD3DPass_SetPixelShader(m_pPixelB);
            pRenderer->SetVertexShader(g_pCurrentShaderObject_0126f74c->m_pVertexProgram->GetVertexHandle(0));
        }
        else
        {
            state->NiD3DPass_SetPixelShader(m_pPixelA);
            pRenderer->SetVertexShader(g_pCurrentShaderObject_0126f74c->m_pVertexProgram->GetVertexHandle(0));
        }
        {
            unsigned int uiConst = m_uiConstA;
            SetConstant(uiConst);
        }
    }
    else
    {
        state->NiD3DPass_SetVertexShader(m_pVertexC);
        void* pPixelC = m_pPixelC;
        g_pCurrentShaderObject_0126f74c->NiD3DPass_SetPixelShader(pPixelC);
        pRenderer->SetPixelShader(g_pCurrentShaderObject_0126f74c->m_pPixelProgram->GetHandle(0));
        pRenderer->SetVertexShader(g_pCurrentShaderObject_0126f74c->m_pVertexProgram->GetVertexHandle(0));
        {
            unsigned int uiConst = m_uiConstB;
            SetConstant(uiConst);
        }
    }

    int iValue = bAlt ? 3 : pGeom->m_iTargetValue;
    RefPtr<RefTarget> spFirst(g_pCurrentShaderObject_0126f74c->m_pTargets->m_pFirst);
    RefPtr<RefTarget> spSecond(g_pCurrentShaderObject_0126f74c->m_pTargets->m_pSecond);
    spFirst->ApplyPairToState(iValue);
    if (!pGeom->m_bNoTarget && pGeom->m_pFlagTarget)
    {
        spFirst->m_pFlagTarget = pGeom->m_pFlagTarget;
        spFirst->SetupPassOpt_ApplyAttMap(true);
    }
    GeometryData* pNext = pGeom->m_pNext;
    if (pNext)
    {
        spSecond->ApplyPairToState(0);
        spSecond->m_pFlagTarget = pNext;
        spSecond->SetupPassOpt_ApplyAttMap(false);
    }
    else if (spSecond)
    {
        spSecond->m_pFlagTarget = 0;
    }
}
}  // namespace fnv_ApplyToRenderer
