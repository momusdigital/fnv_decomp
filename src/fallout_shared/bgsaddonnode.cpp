// fallout_shared/bgsaddonnode.cpp: BGSAddonNode, BGSAddonNodeSoundHandleExtra (17 functions)

#include "layout_support.h"
#define FNV64_BSSIMPLELIST_DEFINED
#include "../../include/BGSAddonNode.h"
#include "../../include/BGSAddonNodeSoundHandleExtra.h"
#include "../../include/BSFadeNode.h"
#include "../../include/NiFixedString.h"
#include "../../include/EffectSetting.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESSound.h"

class TESFormInitFlag
{
public:
    bool IsFormInitialized() const;
};
class TESFileFormVersion
{
public:
    unsigned short GetFormVersion();
};
// TESFileAccessor_bgsaddonnode: local type (was include/TESFileAccessor.h, which had no evidence of one real class); its methods are 0x00401680 TESFile::QEndian
class TESFileAccessor_bgsaddonnode
{
public:
    bool GetChunkData();
};
class AddonNodeData
{
public:
    void BSEndian_Thunk();
    unsigned short m_usAddonNodeIndex;
    unsigned char cFlags;
    unsigned char layoutPadding3[1];
};
extern unsigned int g_uiMasterParticleSystemCount;
TESForm* GetFormByID(unsigned int formID);
int __cdecl Warning(const char* format, ...);
#include <malloc.h>
#include <string.h>

// @fnv 0x004f8c50
// src: XBOX_RETAIL_PDB 0x004f8c50
// pdb: BGSAddonNode::InitializeData | BGSAddonNode.obj | retail, vtable slot, high
void BGSAddonNode::ResetFormData()
{
    pSound = 0;
    memset(reinterpret_cast<char*>(this) + 0x58, 0, 4);
    iMasterParticleSystemIndex = 0;
}

// @fnv 0x004f8c90
// src: XBOX_RETAIL_PDB 0x004f8c90
// pdb: BGSAddonNode::InitItem | BGSAddonNode.obj | retail, string-set bridge, high
// pdb locals: itempint
void BGSAddonNode::InitItem()
{
    if (reinterpret_cast<TESFormInitFlag*>(this)->IsFormInitialized())
        return;

    TESModelTextureSwap::InitItem(this);
    if (pSound)
    {
        unsigned int formID = reinterpret_cast<unsigned int>(pSound);
        TESForm::RemapFormIDForFile(formID, GetFile(-1));
        pSound = dynamic_cast<TESSound*>(GetFormByID(formID));
        if (!pSound)
            Warning("MASTERFILE: Unable to find sound (%08X) on addon node '%s'.", formID, GetName());
    }
    SetInitializationState(true);
}

// @fnv 0x004f8d50
// src: XBOX_RETAIL_PDB 0x004f8d50
// pdb: BGSAddonNode::Load | BGSAddonNode.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, itempint
bool BGSAddonNode::Load(TESFile* apFile)
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 0x58)
        return false;

    LoadRecordHeader(apFile);
    int chunkID;
    while ((chunkID = apFile->GetChunkID()) != 0)
    {

        switch (chunkID)
        {
        case 0x44494445:  // EDID
        {
            char* data = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(data, 0x200);
            SetEditorID_AtRuntime(data);
            break;
        }
        case 0x444e424f:  // OBND
            readOBNDSubRecord(apFile);
            break;
        case 0x4c444f4d:  // MODL
        case 0x44444f4d:  // MODD
        case 0x44534f4d:  // MOSD
        case 0x54444f4d:  // MODT
        {
            TESModel::LoadModelData(this ? reinterpret_cast<TESModel*>(reinterpret_cast<char*>(this) + 0x30) : 0, apFile);
            break;
        }
        case 0x53444f4d:  // MODS
        {
            struct MODS_BUFFER
            {
                unsigned int size;
                char* data;
            } buffer;
            buffer.size = apFile->GetChunkSize();
            buffer.data = static_cast<char*>(_alloca(buffer.size));
            apFile->GetChunkData(buffer.data, buffer.size);
            reinterpret_cast<TESModelTextureSwap*>(reinterpret_cast<char*>(this) + 0x30)
                ->UnpackTextureSwapChunkData(buffer.data, buffer.size,
                                       reinterpret_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            break;
        }
        case 0x41544144:  // DATA
            apFile->GetChunkData(&iIndex);
            break;
        case 0x4d414e53:  // SNAM
        {
            unsigned int formID = 0;
            apFile->GetChunkData(&formID);
            pSound = reinterpret_cast<TESSound*>(formID);
            break;
        }
        case 0x4d414e44:  // DNAM
        {
            apFile->GetChunkData(reinterpret_cast<char*>(this) + 0x58, 4);
            if (reinterpret_cast<TESFileAccessor_bgsaddonnode*>(apFile)->GetChunkData())
                reinterpret_cast<AddonNodeData*>(reinterpret_cast<char*>(this) + 0x58)->BSEndian_Thunk();
            if (Skip())
            {
                iMasterParticleSystemIndex = g_uiMasterParticleSystemCount;
                ++g_uiMasterParticleSystemCount;
            }
            break;
        }
        }
        if (!apFile->NextChunk())
            break;
    }

    return true;
}

// @fnv 0x004f8b00
// src: XBOX_RETAIL_PDB 0x004f8b00
// pdb: BGSAddonNode::BGSAddonNode | BGSAddonNode.obj | retail, upstream name already matches, high
BGSAddonNode::BGSAddonNode() : iIndex(-1)
{
    SetFormType(ENUM_FORM_ID_ADDN_ID);
    ResetFormData();
}

extern NiFixedString* g_pAddonSoundHandleTag;

// Allocates the "ASH" extra-data name and stores it in g_pAddonSoundHandleTag.
// @fnv 0x004f92e0
// src: XBOX_RETAIL_PDB 0x004f92e0
// pdb: BGSAddonNodeSoundHandleExtra::InitSDM | BGSAddonNode.obj | retail, call graph, high
void __cdecl BGSAddonNodeSoundHandleExtra_InitSDM()
{
    g_pAddonSoundHandleTag = ::new NiFixedString("ASH");
}

// @fnv 0x004f9230
// src: XBOX_PDB 0x004f9230
const NiFixedString& BGSAddonNodeSoundHandleExtra_Tag()
{
    return *g_pAddonSoundHandleTag;
}

void _Deallocate(void*);
struct BGSAddonNode_Proxy
{
    void BGSAddonNode_View();
    void* ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x004f8b90
// src: EXE 0x004f8b90
// pdb: BGSAddonNode::`scalar deleting destructor' | BGSAddonNode.obj | retail, vtable slot, high
void* BGSAddonNode_Proxy::ScalarDeletingDestructor(unsigned int flags)
{
    BGSAddonNode_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _delete(void*, unsigned int);
// Calls BGSAddonNodeSoundHandleExtra_Destruct, deletes this with size 24 when bit 0 of flags is set, and returns this.
// @fnv 0x004f9240
// src: EXE 0x004f9240
// pdb: BGSAddonNodeSoundHandleExtra::`scalar deleting destructor' | BGSAddonNode.obj | debug, object-file run extension, low
void* BGSAddonNodeSoundHandleExtra::ScalarDeletingDestructor(unsigned int flags)
{
    this->BGSAddonNodeSoundHandleExtra_Destruct();
    if (flags & 1)
        _delete(this, 24);
    return this;
}

namespace fnv_KillSDM {
// Calls NiFixedString_ScalarDtor_004b9900(1) on g_pAddonSoundHandleTag if it is non-null, then sets g_pAddonSoundHandleTag to null.
// @fnv 0x004f9360
// src: XBOX_DEBUG_PDB 0x004f9360
// pdb: BGSAddonNodeSoundHandleExtra::KillSDM | BGSAddonNode.obj | debug, call graph, medium
void KillSDM()
{
    NiFixedString* pName;
    {
        NiFixedString* inner = g_pAddonSoundHandleTag;
        pName = inner;
        pName ? pName->NiFixedString_ScalarDtor(1) : 0;
    }
    g_pAddonSoundHandleTag = 0;
}
}  // namespace fnv_KillSDM

struct GetCastSoundOrEffect_Class
{
    char _pad[0x4C];
    EffectSetting* fld4C;
    void* GetCastSoundOrEffect();
};
// @fnv 0x004fc940
void* GetCastSoundOrEffect_Class::GetCastSoundOrEffect()
{
    if (fld4C == 0 || ((TESForm*)this)->IsFormInitialized() == 0 || fld4C->GetCastSound() == 0)
        return fld4C;
    return fld4C->GetCastSound();
}

void AddChunk_00485910(unsigned int, unsigned int);
void AppendChunk(unsigned int, void*, unsigned int);
bool TESForm_QEndianSwapOnSave();
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct StartForm_Class
{
    void M();
};
struct CloseForm_Class
{
    void M();
};
struct Save_Class : public BGSAddonNode
{
    void BGSAddonNode_SaveAlt();
};
// @fnv 0x004f8fe0
// src: XBOX_RETAIL_PDB 0x004f8fe0
// pdb: BGSAddonNode::Save | BGSAddonNode.obj | retail, vtable slot, high
// pdb locals: itempint
void Save_Class::BGSAddonNode_SaveAlt()
{
    reinterpret_cast<::StartForm_Class*>(this)->M();
    reinterpret_cast<TESModelTextureSwap_View*>(reinterpret_cast<char*>(this) + 0x30)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    AddChunk_00485910(0x41544144, iIndex);
    if (pSound)
    {
        unsigned int itempint = pSound->TESForm::GetFormID();
        AddChunk_00485910(0x4d414e53, itempint);
    }
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<AddonNodeData*>(reinterpret_cast<char*>(this) + 0x58)->BSEndian_Thunk();
    AppendChunk(0x4d414e44, reinterpret_cast<char*>(this) + 0x58, 4);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<AddonNodeData*>(reinterpret_cast<char*>(this) + 0x58)->BSEndian_Thunk();
    reinterpret_cast<::CloseForm_Class*>(this)->M();
}

extern "C" NiRTTI BGSAddonNodeSoundHandleExtra_ms_RTTI;

// @fnv 0x004f9220
const NiRTTI* BGSAddonNodeSoundHandleExtra::GetRTTI() const
{
    return &BGSAddonNodeSoundHandleExtra_ms_RTTI;
}

struct Copy_Class_005e78f0
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct Copy_Class : BGSAddonNode
{
    void CopyFromAddonNode(TESForm* apCopy);
};
// @fnv 0x004f90a0
// src: XBOX_RETAIL_PDB 0x004f90a0
// pdb: BGSAddonNode::Copy | BGSAddonNode.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void Copy_Class::CopyFromAddonNode(TESForm* apCopy)
{
    BGSAddonNode* pcopy = dynamic_cast<BGSAddonNode*>(apCopy);
    if (!pcopy)
        return;
    ((Copy_Class_005e78f0*)this)->TESForm_CopyAllComponents(pcopy);
    *(unsigned int*)((char*)this + 0x50) = *(unsigned int*)((char*)pcopy + 0x50);
    *(TESSound**)((char*)this + 0x54) = *(TESSound**)((char*)pcopy + 0x54);
    memcpy((char*)this + 0x58, (char*)pcopy + 0x58, 4);
}

struct Compare_Class
{
    bool TESForm_CompareAllComponents(TESForm*);
};

struct Compare_Class_004f9110 : BGSAddonNode
{
    bool BGSAddonNode_Compare(TESForm* apCompare);
};

// @fnv 0x004f9110
// src: XBOX_RETAIL_PDB 0x004f9110
// pdb: BGSAddonNode::Compare | BGSAddonNode.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool Compare_Class_004f9110::BGSAddonNode_Compare(TESForm* apCompare)
{
    BGSAddonNode* pcomp;

    pcomp = dynamic_cast<BGSAddonNode*>(apCompare);
    if (!pcomp)
        return true;

    if (reinterpret_cast<Compare_Class*>(this)->TESForm_CompareAllComponents(pcomp))
        return true;

    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x50) !=
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(pcomp) + 0x50))
        return true;

    if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x54) !=
        *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(pcomp) + 0x54))
        return true;

    if (memcmp(reinterpret_cast<const void*>(reinterpret_cast<const char*>(this) + 0x58),
               reinterpret_cast<const void*>(reinterpret_cast<const char*>(pcomp) + 0x58), 4))
        return true;

    return false;
}

// Clears the sound handle before the member and base destructors run.
// @fnv 0x004f9270
// src: XBOX_DEBUG_PDB 0x004f9270
// pdb: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra | BGSAddonNode.obj | debug, upstream name already matches, high
BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra()
{
    SoundHandle.Stop();
}

extern TESDataHandler* g_dataHandler;

class BGSAddonNode_View : public TESBoundObject, public TESModelTextureSwap
{
  public:
    virtual ~BGSAddonNode_View();
};

// Destructor that, when g_dataHandler is set, passes this object to TESDataHandler::RemoveAddonNode as a BGSAddonNode.
// @fnv 0x004f8bc0
// src: XBOX_DEBUG_PDB 0x004f8bc0
// pdb: BGSAddonNode::~BGSAddonNode | BGSAddonNode.obj | debug, object-file gap fill, medium
BGSAddonNode_View::~BGSAddonNode_View()
{
    if (g_dataHandler)
    {
        g_dataHandler->RemoveAddonNode(reinterpret_cast<BGSAddonNode*>(this));
    }
}

// @fnv 0x004f91b0
// src: XBOX_RETAIL_PDB 0x004f91b0
// pdb: BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra | BGSAddonNode.obj | retail, upstream name already matches, high
BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra() : NiExtraData(BGSAddonNodeSoundHandleExtra_Tag())
{}
