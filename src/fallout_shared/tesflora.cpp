
// src/fallout_shared/tesflora.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesflora.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/TESFlora.h"

struct BGSDestructibleObjectForm_View
{
    void BGSDestructibleObjectForm_Save();
};
struct StartForm_Class
{
    void M();
};
struct CloseForm_Class
{
    void M();
};
struct SaveName_Class
{
    void SaveName_00487010();
};
struct TESModelTextureSwap_View
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View
{
    void TESScriptableForm_Save();
};
struct TESProduceForm_View
{
    void TESProduceForm_Save();
};

struct TESFlora_View
{
    void TESFlora_Save();
};

// @fnv 0x00508920
// src: XBOX_RETAIL_PDB 0x00508920
// pdb: TESFlora::Save | TESFlora.obj | retail, upstream name already matches, high
void TESFlora_View::TESFlora_Save()
{
    reinterpret_cast<StartForm_Class*>(this)->M();
    reinterpret_cast<SaveName_Class*>(reinterpret_cast<char*>(this) + 0x30)->SaveName_00487010();
    reinterpret_cast<TESModelTextureSwap_View*>(reinterpret_cast<char*>(this) + 0x3c)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<TESScriptableForm_View*>(reinterpret_cast<char*>(this) + 0x5c)->TESScriptableForm_Save();
    reinterpret_cast<BGSDestructibleObjectForm_View*>(reinterpret_cast<char*>(this) + 0x68)->BGSDestructibleObjectForm_Save();
    reinterpret_cast<TESProduceForm_View*>(reinterpret_cast<char*>(this) - 0xc)->TESProduceForm_Save();
    reinterpret_cast<CloseForm_Class*>(this)->M();
}

// The shared TESForm does not yet declare this out-of-line copy helper.
struct FloraFormCopy
{
    void TESForm_CopyAllComponents(TESForm*);
};
// @fnv 0x00508990
// src: XBOX_RETAIL_PDB 0x00508990
// pdb: TESFlora::Copy | TESFlora.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESFlora::Copy(TESForm* apCopy)
{
    TESFlora* pcopy = dynamic_cast<TESFlora*>(apCopy);
    if (!pcopy)
        return;
    reinterpret_cast<FloraFormCopy*>(this)->TESForm_CopyAllComponents(apCopy);
}

void __cdecl Deallocate(void*);
struct TESFlora_Class
{
    void __thiscall TESFlora_Destruct();
};
struct DeleteTESFlora_Class
{
    void* __thiscall DeleteTESFlora(unsigned int flags);
};
// Calls TESFlora_Destruct on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00508dc0
// src: GUESS 0x00508dc0 (confidence: high)
void* __thiscall DeleteTESFlora_Class::DeleteTESFlora(unsigned int flags)
{
    ((TESFlora_Class*)this)->TESFlora_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESObjectACTI_Sec;
struct TESProduceForm_Prim
{
    virtual void vf00();
    int unk04;
    int unk08;
    void InitItem(TESObjectACTI_Sec* apOwner);
};
struct TESObjectACTI_Sec
{
    int unk00;
    unsigned char IsFormInitialized();
    void TESObjectACTI_InitItem();
    void SetInitializationState_00484ab0(int flag);
    void TESFlora_InitItem();
};
struct TESFlora_D : TESProduceForm_Prim, TESObjectACTI_Sec
{
};
// If IsFormInitialized returns 0, calls InitItem, invokes ResolveIngredient on the containing object, then SetInitializationState_00484ab0(1).
// @fnv 0x005085b0
// src: XBOX_RETAIL_PDB 0x005085b0
// pdb: TESFlora::InitItem | TESFlora.obj | retail, upstream name already matches, high
void TESObjectACTI_Sec::TESFlora_InitItem()
{
    if (IsFormInitialized() != 0)
    {
        return;
    }
    TESObjectACTI_InitItem();
    ((TESFlora_D*)((char*)this - 0xc))->InitItem((TESFlora_D*)((char*)this - 0xc));
    SetInitializationState_00484ab0(1);
}

extern "C" void* __cdecl _alloca(size_t uiSize);

struct FloraFile
{
    unsigned int GetField25C();
    int TESFile_GetTESChunk();
    bool TESFile_NextChunk();
    void TESFile_GetChunkData(void* pdata, unsigned int maxSize);
    void ReadChunkInt(unsigned int* puiFormID);
    unsigned short GetFormVersion();
};

struct FloraProduce
{
    virtual void p00();
    int unk04, unk08;
    void Initialize_006ecd40(unsigned int auiFormId);
    void SetAllProductionChances(void* apiChances);
};

struct FloraFormBase;
struct FloraFullName
{
    int unk00, unk04, unk08;
};
struct FloraModel
{
    int unk00[8];
    void UnpackTextureSwapChunkData(char* pcData, unsigned int uiSize, unsigned short usVersion);
};
struct FloraScript
{
    int unk00, unk04, unk08;
    void Initialize_006ecd40(unsigned int auiFormId);
    void TESScriptableForm_InitItem(FloraFormBase* apOwner);
};
struct FloraDestructible
{
    int unk00;
};

void __cdecl ReadFullName(FloraFullName* pkFullName, FloraFile* pkFile);
void __cdecl LoadModelData_004892d0(FloraModel* pkModel, FloraFile* pkFile);
void __cdecl BGSDestructibleObjectForm_LoadChunk(FloraDestructible* apDestruct, FloraFile* apFile);

struct FloraFormBase
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();

    virtual void LoadBounds(FloraFile* pkFile);
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void SetEditorID(const char* pcEditorID);
    int unk04[0x2c / 4];

    void CallWithThis(FloraFile* apFile);
    void SetInitializationState_00484ab0(int i);
    virtual bool TESFlora_Load(FloraFile* pkFile) = 0;
};

struct FloraFull : FloraProduce, FloraFormBase, FloraFullName, FloraModel, FloraScript, FloraDestructible
{
    virtual bool TESFlora_Load(FloraFile* apFile);
};

// Reads chunk records from pkFile, dispatching each chunk tag to the matching loader and returning true.
// @fnv 0x00508610
// src: XBOX_RETAIL_PDB 0x00508610
// pdb: TESFlora::Load | TESFlora.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata, tempint, tempChances
bool FloraFull::TESFlora_Load(FloraFile* apFile)
{
    FloraFormBase::CallWithThis(apFile);
    FloraFormBase::SetInitializationState_00484ab0(0);
    int iChunk;
    while ((iChunk = apFile->TESFile_GetTESChunk()) != 0)
    {
        switch (iChunk)
        {
        case 0x44494445: {
            char* pcEditorID = (char*)_alloca(apFile->GetField25C());
            apFile->TESFile_GetChunkData(pcEditorID, 0x200);
            SetEditorID(pcEditorID);
            break;
        }
        case 0x444e424f:
            LoadBounds(apFile);
            break;
        case 0x4c4c5546:
            ReadFullName(this, apFile);
            break;
        case 0x4c444f4d:
        case 0x54444f4d:
        case 0x44444f4d:
        case 0x44534f4d:
            LoadModelData_004892d0(this, apFile);
            break;
        case 0x53444f4d: {
            unsigned int uiSizeX = apFile->GetField25C();
            char* pcDataZ = (char*)_alloca(uiSizeX);
            apFile->TESFile_GetChunkData(pcDataZ, uiSizeX);
            FloraModel::UnpackTextureSwapChunkData(pcDataZ, uiSizeX, apFile->GetFormVersion());
            break;
        }
        case 0x49524353: {
            unsigned int uiScript = 0;
            apFile->ReadChunkInt(&uiScript);
            FloraScript::Initialize_006ecd40(uiScript);
            FloraScript::TESScriptableForm_InitItem(this);
            break;
        }
        case 0x47494650: {
            unsigned int uiIngredient = 0;
            apFile->ReadChunkInt(&uiIngredient);
            FloraProduce::Initialize_006ecd40(uiIngredient);
            break;
        }
        case 0x43504650: {
            int m_ucSortOrder;
            apFile->TESFile_GetChunkData(&m_ucSortOrder, 4);
            FloraProduce::SetAllProductionChances(&m_ucSortOrder);
            break;
        }
        case 0x44545344:
        case 0x54534544:
            BGSDestructibleObjectForm_LoadChunk(this, apFile);
            break;
        }
        if (!apFile->TESFile_NextChunk())
            break;
    }
    return true;
}

extern int FNV_RTTI_TESForm;
extern int RTTI_TESFlora;

void* __cdecl FNV_DynamicCast_00ec43fb(void* apObject, long alDelta, void* apSourceType, void* apTargetType, long abFlag);

struct TESForm_View
{
    bool TESForm_CompareAllComponents(void* apCompare);
    bool TESFlora_Compare(void* apCompare);
};

// @fnv 0x005089d0
// src: XBOX_RETAIL_PDB 0x005089d0
// pdb: TESFlora::Compare | TESFlora.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESForm_View::TESFlora_Compare(void* apCompare)
{
    void* pFound;
    pFound = FNV_DynamicCast_00ec43fb(apCompare, 0, &FNV_RTTI_TESForm, &RTTI_TESFlora, 0);
    if (pFound == 0)
    {
        return true;
    }
    if (TESForm_CompareAllComponents(pFound != 0 ? (char*)pFound + 0xc : 0))
    {
        return true;
    }
    return false;
}
