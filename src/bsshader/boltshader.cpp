// bsshader/boltshader.cpp: BoltShader (9 functions)

#include <windows.h>
#include <string.h>
#include "../../include/BSShader.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/NiD3DDefaultShader.h"
#include "../../include/NiD3DShader.h"
#include "../../include/NiD3DShaderDeclaration.h"
#include "../../include/NiD3DShaderInterface.h"
#include "../../include/NiShader.h"
#include "../../include/NiShaderDeclaration.h"
#include "../../include/NiColorA.h"
#include "../../include/BSFadeNode.h"
#include "../../include/NiBound.h"
#include "../../include/NiD3DPass.h"
#include "../../include/NiD3DShaderConstantMap.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiProperty.h"
#include "../../include/NiShadeProperty.h"
#include "boltshader_decls.h"
#include "../../include/MemoryManager.h"

extern MemoryManager _g_memoryManager;

inline void NiRefObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}
inline void NiRefObject::DecRefCount()
{
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
        DeleteThis();
}
inline void NiAVObject::IncRefCount()
{
    InterlockedIncrement(reinterpret_cast<volatile long*>(&m_uiRefCount));
}
inline void NiAVObject::DecRefCount()
{
    if (InterlockedDecrement(reinterpret_cast<volatile long*>(&m_uiRefCount)) == 0)
        DeleteThis();
}
inline void NiD3DShaderConstantMap::IncRefCount() { NiRefObject::IncRefCount(); }
inline void NiD3DShaderConstantMap::DecRefCount() { NiRefObject::DecRefCount(); }
inline NiPoint3::NiPoint3(float a, float b, float c) : x(a), y(b), z(c) {}
inline void* operator new[](size_t size, MemoryManager& allocator)
{
    return allocator.Allocate(size);
}
inline void operator delete[](void*, MemoryManager&) {}
inline NiBound::NiBound() {}
inline const NiBound& NiBound::operator=(const NiBound& bound)
{
    memcpy(this, &bound, sizeof(*this));
    return *this;
}
inline void NiBound::SetCenterAndRadius(const NiPoint3& center, float radius)
{
    m_kCenter = center;
    m_fRadius = radius;
}

template <class T> inline NiPointer<T>::NiPointer() : m_pObject(0) {}
template <class T> inline NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}
template <class T> inline NiPointer<T>::operator T*() const { return m_pObject; }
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


// Creates a shader declaration, configures its entries via vfn_08c/vfn_094, builds a BoltShader from it, and runs its setup calls before returning it.
// @fnv 0x00bc10e0
// src: XBOX_RETAIL_PDB 0x00bc10e0
// pdb: BoltShader::CreateShader | BoltShader.obj | retail, upstream name already matches, high
// pdb locals: spShaderDecl, eInput, pshader
BSShader* BoltShader::CreateShader()
{
    BoltShader* shader = 0;
    NiD3DVertexDeclaration* declaration = NiD3DVertexDeclaration::Create(g_pkRenderer_011f9508, 5, 1);
    declaration->SetEntry((unsigned int)shader, (unsigned int)shader,
                          (NiShaderDeclaration::ShaderParameter)(unsigned int)shader,
                          NiShaderDeclaration::SPTYPE_FLOAT3, (unsigned int)shader);
    declaration->SetEntry(1, 3, NiShaderDeclaration::SHADERPARAM_NI_NORMAL,
                          NiShaderDeclaration::SPTYPE_FLOAT3, (unsigned int)shader);
    declaration->SetEntry(2, 5, NiShaderDeclaration::SHADERPARAM_NI_COLOR,
                          NiShaderDeclaration::SPTYPE_FLOAT4, (unsigned int)shader);
    declaration->SetEntry(3, 7, NiShaderDeclaration::SHADERPARAM_NI_TEXCOORD0,
                          NiShaderDeclaration::SPTYPE_FLOAT2, (unsigned int)shader);
    declaration->SetEntryAlt((unsigned int)shader, 4, 6,
                             NiShaderDeclaration::SHADERPARAM_EXTRA_DATA_MASK,
                             (NiShaderDeclaration::ShaderParameterType)(unsigned int)shader,
                             NiShaderDeclaration::SPUSAGE_COLOR, 1,
                             (NiShaderDeclaration::ShaderParameterTesselator)(unsigned int)shader);
    declaration->GetD3DDeclaration();

    shader = new BoltShader(declaration);
    shader->Initialize();
    shader->vfn_13c();
    shader->vfn_140();
    shader->InitShaderConstants();
    shader->UseShaderDeclaration(declaration);
    return shader;
}

void __fastcall BoltShader_PresetStages(char* pThis);

// Ensures the NiD3DPass pointer at pThis+0x168 is set, then calls ConfigurePassRenderStates(pThis) and returns true.
// @fnv 0x00bc1570
// src: XBOX_RETAIL_PDB 0x00bc1570
// pdb: BoltShader::LoadStagesAndPasses | BoltShader.obj | retail, object-file gap fill, high
bool __fastcall BoltShader_LoadStagesAndPasses(char* pThis)
{
    NiPointer<NiD3DPass>& pass = *(NiPointer<NiD3DPass>*)(pThis + 0x168);
    if (!pass.m_pObject)
        NiD3DPass::CreateD3DPass(pass);
    BoltShader_PresetStages(pThis);
    return true;
}

struct X
{
    void DestroyBoltShader_Class();
    void* BoltShader_ScalarDtor(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls DestroyBoltShader_Class, then if f has bit 1 set calls _delete on this with size 0x194, and returns this.
// @fnv 0x00bc1540
// src: XBOX_RETAIL_PDB 0x00bc1540
// pdb: BoltShader::`scalar deleting destructor' | BoltShader.obj | retail, object-file gap fill, high
void* X::BoltShader_ScalarDtor(unsigned int auiFlags)
{
    DestroyBoltShader_Class();
    if (auiFlags & 1)
        _delete(this, 0x194);
    return this;
}

struct BoltShaderProperty_SetupGeometry_Class
{
    char pad[0x178];
    int m_178;
    bool __thiscall BoltShaderProperty_SetupGeometry(int value);
};

// @fnv 0x00bc1b90
// src: XBOX_PDB 0x00bc1b90
bool __thiscall BoltShaderProperty_SetupGeometry_Class::BoltShaderProperty_SetupGeometry(int value)
{
    m_178 = value;
    return 1;
}

class D3DRenderStateGroup
{
  public:
    void SetRenderState(unsigned int, unsigned int, bool);
    static D3DRenderStateGroup* __cdecl GetCurrentRenderStateGroup();
};
inline unsigned int NiD3DPass::GetStageCount() const
{
    return m_uiStageCount;
}
inline void NiD3DPass::IncRefCount()
{
    ++m_uiRefCount;
}
inline void NiD3DPass::SetRenderState(unsigned int state, unsigned int value)
{
    if (!m_pkRenderStateGroup)
        m_pkRenderStateGroup = D3DRenderStateGroup::GetCurrentRenderStateGroup();
    m_pkRenderStateGroup->SetRenderState(state, value, true);
}

namespace fnv_PresetStages {
class BeamStage;
struct OMRef
{
    virtual void V0();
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
struct OMRefPtr
{
    OMRef* m_pObject;
    OMRefPtr& operator=(OMRef* pObject)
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
struct StageReturn
{
    char pad[0x60];
    unsigned int m_uiRefCount;
    void ReturnToPool();
    static unsigned int OMDec(unsigned int& v)
    {
        --v;
        return v;
    }
    void DecRefCount()
    {
        if (OMDec(m_uiRefCount) == 0)
            ReturnToPool();
    }
};
void __cdecl AssignStageFromPool(StageReturn*&);
void __cdecl ConfigureBeamStage(BeamStage*, unsigned int, unsigned int, unsigned int, bool);
// The shared pass lacks indexed stage insertion; this extension adds no data.
class IndexedStagePass : public ::NiD3DPass
{
  public:
    void InsertStage(unsigned int index, BeamStage* stage);
};
struct OMPassPtr
{
    NiD3DPass* m_pObject;
    OMPassPtr() : m_pObject(0)
    {}
    ~OMPassPtr()
    {
        if (--m_pObject->m_uiRefCount == 0)
            m_pObject->DestroyPass();
    }
    OMPassPtr& operator=(const OMPassPtr& ptr)
    {
        if (m_pObject != ptr.m_pObject)
        {
            if (m_pObject && --m_pObject->m_uiRefCount == 0)
                m_pObject->DestroyPass();
            m_pObject = ptr.m_pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
    NiD3DPass* operator->() const
    {
        return m_pObject;
    }
};
struct OMStagePtr
{
    StageReturn* m_pObject;
    OMStagePtr() : m_pObject(0)
    {}
    ~OMStagePtr()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    operator BeamStage*() const
    {
        return (BeamStage*)m_pObject;
    }
};
struct BoltShader_View
{
    void BoltShader_PresetStages();
};
// Copies the pass from this+0x168, creates a stage if it has none, assigns two refs from this+0x18c/0x190, then sets a series of render states.
// @fnv 0x00bc1210
// src: XBOX_RETAIL_PDB 0x00bc1210
// pdb: BoltShader::PresetStages | BoltShader.obj | retail, object-file gap fill, high
// pdb locals: sppass, spstage
void BoltShader_View::BoltShader_PresetStages()
{
    OMPassPtr spRenderPass;
    OMStagePtr spStage;
    spRenderPass = *(OMPassPtr*)((char*)this + 0x168);
    if (spRenderPass->GetStageCount() < 1)
    {
        AssignStageFromPool(spStage.m_pObject);
        ConfigureBeamStage(spStage, 0, 1, 2, true);
        static_cast<IndexedStagePass*>(spRenderPass.m_pObject)->InsertStage(spRenderPass->m_uiCurrentStage, spStage);
    }
    reinterpret_cast<OMRefPtr&>(spRenderPass->m_spVertexShader) = *(OMRef**)((char*)this + 0x18c);
    reinterpret_cast<OMRefPtr&>(spRenderPass->m_spPixelShader) = *(OMRef**)((char*)this + 0x190);
    spRenderPass->SetRenderState(0x16, 1);
    spRenderPass->SetRenderState(0xa8, 0xf);
    spRenderPass->SetRenderState(0x1b, 1);
    spRenderPass->SetRenderState(0x13, 5);
    spRenderPass->SetRenderState(0x14, 2);
    spRenderPass->SetRenderState(0xf, 0);
    spRenderPass->SetRenderState(0x34, 0);
    spRenderPass->SetRenderState(7, 1);
    spRenderPass->SetRenderState(0x17, 4);
    spRenderPass->SetRenderState(0xe, 0);
}
}  // namespace fnv_PresetStages

struct CreateConstantMaps_Class : public BoltShader
{
    void BoltShader_CreateConstantMaps();
};

struct ConstMapPtr
{
    NiD3DShaderConstantMap* m_pObject;
    ConstMapPtr& operator=(NiD3DShaderConstantMap* p)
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
    NiD3DShaderConstantMap* operator->() const
    {
        return m_pObject;
    }
    bool operator==(const NiD3DShaderConstantMap* p) const
    {
        return m_pObject == p;
    }
};
extern unsigned int g_uiBoltDataRegisterCount;
extern int fnv_particle_shader_renderer_level;

// Creates the vertex and pixel shader constant maps if missing and registers their entries, caching a bolt-data entry count in g_uiBoltDataRegisterCount.
// @fnv 0x00bc1950
// src: XBOX_RETAIL_PDB 0x00bc1950
// pdb: BoltShader::CreateConstantMaps | BoltShader.obj | retail, string-set bridge, high
// pdb locals: uiDefinedMatrixFlags, uiConstantPoint4Flags, uiConstantMatrixFlags, isegmentCount
void CreateConstantMaps_Class::BoltShader_CreateConstantMaps()
{
    char* self = (char*)this;
    ConstMapPtr& spVS = *(ConstMapPtr*)(self + 0x34);
    ConstMapPtr& spPS = *(ConstMapPtr*)(self + 0x30);
    if (spVS == 0)
    {
        spVS = new NiD3DShaderConstantMap(*(void**)(self + 0x18), 0);
        spVS->SetConstant("WorldViewProjTranspose", 0x20000009, 0, 0, 4, 0, 0, 0, 0, false);
        spVS->SetConstant("fVars", 0x10000009, 0, 4, 4, "", 0x40, 4, self + 0x128, false);
        spVS->SetConstant("EyePosition", 0x10000007, 0, 8, 1, "", 0x10, 4, self + 0x118, false);
        if (g_uiBoltDataRegisterCount == 0)
            g_uiBoltDataRegisterCount = (fnv_particle_shader_renderer_level >= 2) ? 0xeb : 0x4b;
        spVS->SetConstant("bolt data", 0x10000009, 0, 0xe, g_uiBoltDataRegisterCount, "", g_uiBoltDataRegisterCount * 16, 4, *(void**)(self + 0x70),
                       false);
    }
    if (spPS == 0)
    {
        spPS = new NiD3DShaderConstantMap(*(void**)(self + 0x18), 2);
        spPS->SetConstant("CoreColor", 0x10000007, 0, 0, 1, "", 0x10, 4, self + 0x16c, false);
        spPS->SetConstant("GlowColor", 0x10000007, 0, 1, 1, "", 0x10, 4, self + 0x17c, false);
    }
}

extern int g_iBoltShaderStartCount;

struct BoltShader_Prop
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
    virtual void v39(void* pkClone);
    int unk[6];
    int m_iType1c;
};

struct NiObject_View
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
    virtual void AttachChild55(NiObject_View* pkChild, bool abFirstAvailableSlot);
    NiObject_View* Clone();
    BoltShader_Prop* GetProperty(int iType);
};

NiObject_View* __cdecl BoltShader_GetBoltGeometry();
void __cdecl PrepareObject(NiObject_View* apObject, int abFaceGenModel, int abSkipPreCache);

// Clones a node from GetBoltGeometry, attaches it to pkNode, gets property type 3, and if its m_iType1c is 0xf increments g_iBoltShaderStartCount and calls v39 on it.
// @fnv 0x00bc18d0
// src: XBOX_RETAIL_PDB 0x00bc18d0
// pdb: BoltShader::Start | BoltShader.obj | retail, upstream name already matches, high
// pdb params: apNode, abStartFromPoint
// pdb locals: pboltGeometry, pclone, pboltProp, pprop
BoltShader_Prop* __cdecl BoltShader_Start(NiObject_View* pkNode)
{
    if (pkNode)
    {
        NiObject_View* pkClone = BoltShader_GetBoltGeometry()->Clone();
        pkNode->AttachChild55(pkClone, true);
        PrepareObject(pkClone, 0, 0);
        BoltShader_Prop* pkProp = pkClone->GetProperty(3);
        int bIsShaderType = 0;
        if (pkProp)
            bIsShaderType = (pkProp->m_iType1c == 0xf);
        BoltShader_Prop* pkShaderProp = bIsShaderType ? pkProp : 0;
        if (pkShaderProp)
        {
            BoltShader_GetBoltGeometry();
            ++g_iBoltShaderStartCount;
            pkShaderProp->v39(pkClone);
            return pkShaderProp;
        }
    }
    return 0;
}

struct Fn1470Result
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int m_1c;
};

struct Fn1470Item
{
    Fn1470Result* NiAVObject_GetProperty(int value);
};

struct Fn1470Ref
{
    virtual void v00();
    virtual void Destroy();
    __forceinline void DecRefCount()
    {
        if (InterlockedDecrement(&m_04) == 0)
            Destroy();
    }
    long m_04;
};

struct Fn1470Owner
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
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void Slot3c(unsigned int index);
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
    Fn1470Item** m_a0;
    unsigned int unka4;
    unsigned short m_a8;
};

extern int g_iBoltShaderStartCount;
extern Fn1470Ref* g_spBoltGeometry;

// Calls Slot3c for each matching result; when the counter is nonpositive, releases and clears the global reference and resets the counter.
// @fnv 0x00bc1470
// src: XBOX_RETAIL_PDB 0x00bc1470
// pdb: BoltShader::Stop | BoltShader.obj | retail, upstream name already matches, high
// pdb params: apNode, apProp
// pdb locals: i, pObject, ppsProp, pprop
void __cdecl BoltShader_Stop(Fn1470Owner* apNode, Fn1470Result* apProp)
{
    if (apNode == 0 || apProp == 0)
    {
        return;
    }
    unsigned int i = 0;
    if (0 < apNode->m_a8)
    {
        do
        {
            Fn1470Item* item = apNode->m_a0[i];
            Fn1470Result* r;
            if (item != 0)
            {
                r = item->NiAVObject_GetProperty(3);
            }
            else
            {
                r = 0;
            }
            unsigned int bMatch;
            if (r == 0)
            {
                bMatch = 0;
            }
            else
            {
                bMatch = (r->m_1c == 0xf);
            }
            Fn1470Result* v = bMatch ? r : 0;
            if (v != 0 && v == apProp)
            {
                apNode->Slot3c(i);
            }
            i++;
        } while (i < apNode->m_a8);
    }
    if (--g_iBoltShaderStartCount > 0)
    {
        return;
    }
    if (g_spBoltGeometry != 0)
    {
        g_spBoltGeometry->DecRefCount();
        g_spBoltGeometry = 0;
    }
    g_iBoltShaderStartCount = 0;
}

extern "C" void* __cdecl Object_DispatchCommandFour(unsigned int);

extern MemoryManager _g_memoryManager;

struct IndexU16
{
    unsigned short value;
    static void* operator new[](unsigned int size)
    {
        return _g_memoryManager.Allocate(size);
    }
};

void* __cdecl BoltShader_GetSegmentIndices();

class NiAdditionalGeometryData_View : public NiObject
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    NiAdditionalGeometryData_View(unsigned short, unsigned int);
    void SetSize_Thunk(unsigned int);
    void NiAdditionalGeometryData_SetDataBlock(unsigned int, void*, unsigned int, unsigned int);
    void NiAdditionalGeometryData_SetDataStream(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

class NiTriShapeData : public NiObject
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    int unk08;
    int unk0c;
    NiBound m_kBound;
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
    NiTriShapeData(unsigned short, NiPoint3*, void*, void*, void*, void*, int, unsigned short, unsigned short*);
    void SetProgram(NiAdditionalGeometryData_View*);
};

class NiAVObject_View : public NiAVObject
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    NiTriShapeData* m_spGeometryData;
    int unkbc;
    int unkc0;
    NiAVObject_View(NiTriShapeData*);
    const NiBound& GetModelBound() const
    {
        return m_spGeometryData->m_kBound;
    }
    void SetModelBound(const NiBound& bound)
    {
        m_spGeometryData->m_kBound = bound;
    }
};

class ConstructBoltShaderProperty_Class : public NiShadeProperty
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);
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
    ConstructBoltShaderProperty_Class();
};

extern unsigned int g_uiBoltDataRegisterCount;
extern int _fnv_particle_shader_renderer_level_011f91c0;
extern int g_iBoltVerticesPerSegment;
struct Fn1470Ref;
extern Fn1470Ref* g_spBoltGeometry;

// The file declares the cached shape as a raw pointer; it is used as a NiPointer here.
static inline NiPointer<NiAVObject_View>& CachedShape()
{
    return reinterpret_cast<NiPointer<NiAVObject_View>&>(g_spBoltGeometry);
}

inline unsigned int GetSegmentCount()
{
    if (!g_uiBoltDataRegisterCount)
    {
        g_uiBoltDataRegisterCount = (_fnv_particle_shader_renderer_level_011f91c0 < 2 ? 0 : 0xa0) + 0x4b;
    }
    return g_uiBoltDataRegisterCount;
}

// Returns the cached object or creates one from repeated quad vertex and index data and stores it in the cache.
// @fnv 0x00bc15a0
// src: XBOX_RETAIL_PDB 0x00bc15a0
// pdb: BoltShader::GetBoltGeometry | BoltShader.obj | retail, upstream name already matches, high
// pdb locals: usnumVertices, usnumTriangles, inumsegments, pnewGeometry, ptriangleIndices, pnewShapeData, pdata, pvertex, bound, inumQuads, pprop, i, ivert, itri
NiObject_View* BoltShader_GetBoltGeometry()
{
    if (CachedShape())
        return (NiObject_View*)(NiAVObject_View*)CachedShape();

    unsigned int uSegments = GetSegmentCount();
    if (!uSegments)
        return (NiObject_View*)uSegments;

    unsigned int uTotal = g_iBoltVerticesPerSegment * uSegments;
    unsigned int usNumTriangles = (unsigned short)(uTotal + uTotal);
    unsigned int usNumVertices = (unsigned short)(uTotal * 4);

    // Allocate uninitialized vertex storage, as the original POD array did.
    NiPoint3* pVertices = (NiPoint3*)new (_g_memoryManager) unsigned char[(unsigned short)usNumVertices][sizeof(NiPoint3)];
    unsigned short* pIndices = (unsigned short*)new IndexU16[(unsigned short)usNumTriangles * 3];

    if (uTotal > 0)
    {
        float z = 0.0f;
        NiPoint3 kP0 = NiPoint3(-1.0f, -1.0f, z);
        NiPoint3 kP1 = NiPoint3(1.0f, -1.0f, z);
        NiPoint3 kP2 = NiPoint3(1.0f, 1.0f, z);
        NiPoint3 kP3 = NiPoint3(-1.0f, 1.0f, z);

        for (unsigned int i = 0; i < uTotal; ++i)
        {
            unsigned int base = i * 4;
            NiPoint3* pV = pVertices + i * 4;
            unsigned short* pI = pIndices + i * 6;
            pV[0] = kP0;
            pV[1] = kP1;
            pV[2] = kP2;
            pV[3] = kP3;
            pI[0] = base;
            pI[1] = base + 1;
            pI[2] = base + 2;
            pI[3] = base + 3;
            pI[4] = base;
            pI[5] = base + 2;
        }
    }

    NiTriShapeData* pkData = new NiTriShapeData(usNumVertices, pVertices, 0, 0, 0, 0, 0, usNumTriangles, pIndices);

    NiAdditionalGeometryData_View* pkExt = new NiAdditionalGeometryData_View(usNumVertices, 1);
    pkExt->SetSize_Thunk(1);
    pkExt->NiAdditionalGeometryData_SetDataBlock(0, BoltShader_GetSegmentIndices(), (unsigned short)usNumVertices * 4, 1);
    pkExt->NiAdditionalGeometryData_SetDataStream(0, 0, 0, 1, usNumVertices, 4, 4);

    pkData->SetProgram(pkExt);

    NiAVObject_View* pkShape = new NiAVObject_View(pkData);

    NiBound kBound;
    kBound = pkShape->GetModelBound();
    pkShape->m_spGeometryData->m_kBound.SetCenterAndRadius(kBound.m_kCenter, 2048.0f);

    pkShape->AttachProperty(new ConstructBoltShaderProperty_Class());

    CachedShape() = pkShape;
    return (NiObject_View*)(NiAVObject_View*)CachedShape();
}
