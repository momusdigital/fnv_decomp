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
extern unsigned int BGSAddonNode_iMasterParticleSystemCount; // src: XBOX_RETAIL_PDB 0x83068604 (confidence: medium) (old: DAT_011c8054)
TESForm* GetFormByID(unsigned int formID);
int __cdecl Warning(const char* format, ...);
#include <malloc.h>
#include <string.h>

// @fnv 0x004f8c50
// pdb: BGSAddonNode::InitializeData | BGSAddonNode.obj | retail, vtable slot, high
void BGSAddonNode::ResetFormData()
{
    pSound = 0;
    memset(reinterpret_cast<char*>(this) + 0x58, 0, 4);
    iMasterParticleSystemIndex = 0;
}

// @fnv 0x004f8c90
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
            if (BGSAddonNode_IsMasterParticleSystem())
            {
                iMasterParticleSystemIndex = BGSAddonNode_iMasterParticleSystemCount;
                ++BGSAddonNode_iMasterParticleSystemCount;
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
// pdb: BGSAddonNode::BGSAddonNode | BGSAddonNode.obj | retail, upstream name already matches, high
BGSAddonNode::BGSAddonNode() : iIndex(-1)
{
    SetFormType(ENUM_FORM_ID_ADDN_ID);
    ResetFormData();
}

extern NiFixedString* DAT_011c8058;

// Allocates the "ASH" extra-data name and stores it in DAT_011c8058.
// @fnv 0x004f92e0
// src: XBOX_RETAIL_PDB 0x004f92e0 (was COMMUNITY)
// pdb: BGSAddonNodeSoundHandleExtra::InitSDM | BGSAddonNode.obj | retail, call graph, high
void __cdecl BGSAddonNodeSoundHandleExtra_InitSDM()
{
    DAT_011c8058 = ::new NiFixedString("ASH");
}

// @fnv 0x004f9230
// src: XBOX_PDB 0x004f9230
const NiFixedString& BGSAddonNodeSoundHandleExtra_Tag()
{
    return *DAT_011c8058;
}

void _Deallocate(void*);
struct BGSAddonNode_View // src: XBOX_RETAIL_PDB 0x82323500 (old: Proxy_004f8b90)
{
    void BGSAddonNode_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x004f8b90
// src: XBOX_RETAIL_PDB 0x82323500
// pdb: BGSAddonNode::`scalar deleting destructor' | BGSAddonNode.obj | retail, vtable slot, high
void* BGSAddonNode_View::ScalarDeletingDestructor(unsigned int flags)
{
    BGSAddonNode_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void _delete(void*, unsigned int);
// Calls BGSAddonNodeSoundHandleExtra_Destructor, deletes this with size 24 when bit 0 of flags is set, and returns this.
// @fnv 0x004f9240
// src: XBOX_DEBUG_PDB 0x8264d120
// pdb: BGSAddonNodeSoundHandleExtra::`scalar deleting destructor' | BGSAddonNode.obj | debug, object-file run extension, low
void* BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra_ScalarDeletingDestructor(unsigned int flags)
{
    this->BGSAddonNodeSoundHandleExtra_Destructor();
    if (flags & 1)
        _delete(this, 24);
    return this;
}

namespace fnv_004f9360 {
// Calls FUN_004b9900(1) on DAT_011c8058 if it is non-null, then sets DAT_011c8058 to null.
// @fnv 0x004f9360
// src: XBOX_RETAIL_PDB 0x823235c8
// pdb: BGSAddonNodeSoundHandleExtra::KillSDM | BGSAddonNode.obj | debug, call graph, medium
void BGSAddonNodeSoundHandleExtra_KillSDM()
{
    NiFixedString* pName;
    {
        NiFixedString* inner = DAT_011c8058;
        pName = inner;
        pName ? pName->NiFixedString_ScalarDtor(1) : 0;
    }
    DAT_011c8058 = 0;
}
}  // namespace fnv_004f9360

struct BGSPlaceableWater_View21 // src: XBOX_RETAIL_PDB 0x823262b0 (old: FUN_004fc940_cls)
{
    char _pad[0x4C];
    EffectSetting* fld4C;
    void* GetWaterType();
};
// @fnv 0x004fc940
// src: XBOX_RETAIL_PDB 0x823262b0
void* BGSPlaceableWater_View21::GetWaterType()
{
    if (fld4C == 0 || ((TESForm*)this)->IsFormInitialized() == 0 || fld4C->GetCastSound() == 0)
        return fld4C;
    return fld4C->GetCastSound();
}

void TESForm_AddChunk_4(unsigned int, unsigned int);
void AppendChunk(unsigned int, void*, unsigned int);
bool TESForm_QEndianSwapOnSave();
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M();
};
struct BGSAddonNode_View3 : public BGSAddonNode // src: XBOX_RETAIL_PDB 0x82323160 (old: FUN_004f8fe0_shell)
{
    void BGSAddonNode_SaveAlt();
};
// @fnv 0x004f8fe0
// src: COMMUNITY 0x004f8fe0
// pdb: BGSAddonNode::Save | BGSAddonNode.obj | retail, vtable slot, high
// pdb locals: itempint
void BGSAddonNode_View3::BGSAddonNode_SaveAlt()
{
    reinterpret_cast<::TESForm_View70*>(this)->M();
    reinterpret_cast<TESModelTextureSwap_View7*>(reinterpret_cast<char*>(this) + 0x30)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    TESForm_AddChunk_4(0x41544144, iIndex);
    if (pSound)
    {
        unsigned int itempint = pSound->TESForm::GetFormID();
        TESForm_AddChunk_4(0x4d414e53, itempint);
    }
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<AddonNodeData*>(reinterpret_cast<char*>(this) + 0x58)->BSEndian_Thunk();
    AppendChunk(0x4d414e44, reinterpret_cast<char*>(this) + 0x58, 4);
    if (TESForm_QEndianSwapOnSave())
        reinterpret_cast<AddonNodeData*>(reinterpret_cast<char*>(this) + 0x58)->BSEndian_Thunk();
    reinterpret_cast<::TESForm_View71*>(this)->M();
}

extern "C" NiRTTI BGSAddonNodeSoundHandleExtra_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83068648 (old: g_011c806c)

// @fnv 0x004f9220
const NiRTTI* BGSAddonNodeSoundHandleExtra::GetRTTI() const
{
    return &BGSAddonNodeSoundHandleExtra_ms_RTTI;
}

struct FUN_005e78f0_t
{
    void TESForm_CopyAllComponents(TESForm*);
};
struct BGSAddonNode_View4 : BGSAddonNode // src: XBOX_RETAIL_PDB 0x82323228 (old: FUN_004f90a0_shell)
{
    void CopyFromAddonNode(TESForm* apCopy);
};
// @fnv 0x004f90a0
// pdb: BGSAddonNode::Copy | BGSAddonNode.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void BGSAddonNode_View4::CopyFromAddonNode(TESForm* apCopy)
{
    BGSAddonNode* pcopy = dynamic_cast<BGSAddonNode*>(apCopy);
    if (!pcopy)
        return;
    ((FUN_005e78f0_t*)this)->TESForm_CopyAllComponents(pcopy);
    *(unsigned int*)((char*)this + 0x50) = *(unsigned int*)((char*)pcopy + 0x50);
    *(TESSound**)((char*)this + 0x54) = *(TESSound**)((char*)pcopy + 0x54);
    memcpy((char*)this + 0x58, (char*)pcopy + 0x58, 4);
}

struct FUN_005e79a0_t
{
    bool TESForm_CompareAllComponents(TESForm*);
};

struct BGSAddonNode_View5 : BGSAddonNode // src: XBOX_RETAIL_PDB 0x823232c0 (old: FUN_004f9110_shell)
{
    bool BGSAddonNode_Compare(TESForm* apCompare);
};

// @fnv 0x004f9110
// src: XBOX_PDB 0x004f9110
// pdb: BGSAddonNode::Compare | BGSAddonNode.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool BGSAddonNode_View5::BGSAddonNode_Compare(TESForm* apCompare)
{
    BGSAddonNode* pcomp;

    pcomp = dynamic_cast<BGSAddonNode*>(apCompare);
    if (!pcomp)
        return true;

    if (reinterpret_cast<FUN_005e79a0_t*>(this)->TESForm_CompareAllComponents(pcomp))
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
// pdb: BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra | BGSAddonNode.obj | debug, upstream name already matches, high
BGSAddonNodeSoundHandleExtra::~BGSAddonNodeSoundHandleExtra()
{
    SoundHandle.Stop();
}

extern TESDataHandler* g_dataHandler;

class BGSAddonNode_View2 : public TESBoundObject, public TESModelTextureSwap // src: XBOX_RETAIL_PDB 0x82322d48 (old: FUN_004f8bc0)
{
  public:
    virtual ~BGSAddonNode_View2();
};

// Destructor that, when g_dataHandler is set, passes this object to TESDataHandler::RemoveAddonNode as a BGSAddonNode.
// @fnv 0x004f8bc0
// src: XBOX_RETAIL_PDB 0x82322d48
// pdb: BGSAddonNode::~BGSAddonNode | BGSAddonNode.obj | debug, object-file gap fill, medium
BGSAddonNode_View2::~BGSAddonNode_View2()
{
    if (g_dataHandler)
    {
        g_dataHandler->RemoveAddonNode(reinterpret_cast<BGSAddonNode*>(this));
    }
}

// @fnv 0x004f91b0
// pdb: BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra | BGSAddonNode.obj | retail, upstream name already matches, high
BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra() : NiExtraData(BGSAddonNodeSoundHandleExtra_Tag())
{}
