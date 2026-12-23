
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/tesflora.cpp

#include "../../include/TESFlora.h"

struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
struct TESForm_View70 // src: XBOX_RETAIL_PDB 0x822cbdd8 (old: FUN_004855a0)
{
    void M();
};
struct TESForm_View71 // src: XBOX_RETAIL_PDB 0x822cbea8 (old: FUN_00485680)
{
    void M();
};
struct TESFullName_View8 // src: XBOX_RETAIL_PDB 0x822ce0f0 (old: S_00487010)
{
    void TESFullName_Save();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESScriptableForm_View3 // src: XBOX_RETAIL_PDB 0x822d39c0 (old: S_0048cca0)
{
    void TESScriptableForm_Save();
};
struct TESProduceForm_View3 // src: XBOX_RETAIL_PDB 0x822d2428 (old: FUN_0048b5c0_shell)
{
    void TESProduceForm_Save();
};

struct TESFlora_View7 // src: XBOX_RETAIL_PDB 0x823307e0 (old: FUN_00508920_obj)
{
    void TESFlora_Save();
};

// @fnv 0x00508920
// src: XBOX_PDB 0x00508920
// pdb: TESFlora::Save | TESFlora.obj | retail, upstream name already matches, high
void TESFlora_View7::TESFlora_Save()
{
    reinterpret_cast<TESForm_View70*>(this)->M();
    reinterpret_cast<TESFullName_View8*>(reinterpret_cast<char*>(this) + 0x30)->TESFullName_Save();
    reinterpret_cast<TESModelTextureSwap_View7*>(reinterpret_cast<char*>(this) + 0x3c)
        ->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    reinterpret_cast<TESScriptableForm_View3*>(reinterpret_cast<char*>(this) + 0x5c)->TESScriptableForm_Save();
    reinterpret_cast<BGSDestructibleObjectForm_View10*>(reinterpret_cast<char*>(this) + 0x68)->BGSDestructibleObjectForm_Save();
    reinterpret_cast<TESProduceForm_View3*>(reinterpret_cast<char*>(this) - 0xc)->TESProduceForm_Save();
    reinterpret_cast<TESForm_View71*>(this)->M();
}

// The shared TESForm does not yet declare this out-of-line copy helper.
struct FloraFormCopy
{
    void TESForm_CopyAllComponents(TESForm*);
};
// @fnv 0x00508990
// src: XBOX_RETAIL_PDB 0x82330858 (was XBOX_PDB)
// pdb: TESFlora::Copy | TESFlora.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pcopy
void TESFlora::TESFlora_Copy(TESForm* apCopy)
{
    TESFlora* pcopy = dynamic_cast<TESFlora*>(apCopy);
    if (!pcopy)
        return;
    reinterpret_cast<FloraFormCopy*>(this)->TESForm_CopyAllComponents(apCopy);
}

void __cdecl Deallocate(void*);
struct TESFlora_View6 // src: XBOX_RETAIL_PDB 0x82330420 (old: FUN_00508510_shell)
{
    void __thiscall TESFlora_Destructor();
};
struct TESFlora_View8 // src: XBOX_RETAIL_PDB 0x82330950 (old: FUN_00508dc0_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls TESFlora_Destructor on this, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x00508dc0
// src: XBOX_RETAIL_PDB 0x82330950
void* __thiscall TESFlora_View8::ScalarDeletingDestructor(unsigned int flags)
{
    ((TESFlora_View6*)this)->TESFlora_Destructor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct TESFlora_View;
struct TESProduceForm_View4 // src: XBOX_RETAIL_PDB 0x822d25b0 (old: S_005085b0_Prim)
{
    virtual void vf00();
    int unk04;
    int unk08;
    void InitItem(TESFlora_View* apOwner);
};
struct TESFlora_View // src: XBOX_RETAIL_PDB 0x823304b0 (old: S_005085b0_Sec)
{
    int unk00;
    unsigned char TESForm_GetInitialized();
    void TESObjectACTI_InitItem();
    void TESForm_SetInitialized(int flag);
    void TESFlora_InitItem();
};
struct S_005085b0_D : TESProduceForm_View4, TESFlora_View
{
};
// If TESForm_GetInitialized returns 0, calls FUN_00510770, invokes ResolveIngredient on the containing object, then TESForm_SetInitialized(1).
// @fnv 0x005085b0
// src: XBOX_PDB 0x005085b0
// pdb: TESFlora::InitItem | TESFlora.obj | retail, upstream name already matches, high
void TESFlora_View::TESFlora_InitItem()
{
    if (TESForm_GetInitialized() != 0)
    {
        return;
    }
    TESObjectACTI_InitItem();
    ((S_005085b0_D*)((char*)this - 0xc))->InitItem((S_005085b0_D*)((char*)this - 0xc));
    TESForm_SetInitialized(1);
}

extern "C" void* __cdecl _alloca(size_t uiSize);

struct FloraFile
{
    unsigned int GetField25C();
    int TESFile_GetTESChunk();
    bool TESFile_NextChunk();
    void TESFile_GetChunkData_2(void* pdata, unsigned int maxSize);
    void TESFile_GetChunkData(unsigned int* puiFormID);
    unsigned short TESFile_GetFormVersion();
};

struct FloraProduce
{
    virtual void p00();
    int unk04, unk08;
    void FUN_006ecd40(unsigned int auiFormId);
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
    void FUN_006ecd40(unsigned int auiFormId);
    void TESScriptableForm_InitItem(FloraFormBase* apOwner);
};
struct FloraDestructible
{
    int unk00;
};

void __cdecl TESFullName_LoadFullNameChunk(FloraFullName* pkFullName, FloraFile* pkFile);
void __cdecl TESModel_LoadModelChunk(FloraModel* pkModel, FloraFile* pkFile);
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

    void TESForm_LoadForm(FloraFile* apFile);
    void TESForm_SetInitialized(int i);
    virtual bool TESFlora_Load(FloraFile* pkFile) = 0;
};

struct FloraFull : FloraProduce, FloraFormBase, FloraFullName, FloraModel, FloraScript, FloraDestructible
{
    virtual bool TESFlora_Load(FloraFile* apFile);
};

// Reads chunk records from pkFile, dispatching each chunk tag to the matching loader and returning true.
// @fnv 0x00508610
// src: XBOX_PDB 0x00508610
// pdb: TESFlora::Load | TESFlora.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, pMessage, isize, pdata, tempint, tempChances
bool FloraFull::TESFlora_Load(FloraFile* apFile)
{
    FloraFormBase::TESForm_LoadForm(apFile);
    FloraFormBase::TESForm_SetInitialized(0);
    int iChunk;
    while ((iChunk = apFile->TESFile_GetTESChunk()) != 0)
    {
        switch (iChunk)
        {
        case 0x44494445: {
            char* pcEditorID = (char*)_alloca(apFile->GetField25C());
            apFile->TESFile_GetChunkData_2(pcEditorID, 0x200);
            SetEditorID(pcEditorID);
            break;
        }
        case 0x444e424f:
            LoadBounds(apFile);
            break;
        case 0x4c4c5546:
            TESFullName_LoadFullNameChunk(this, apFile);
            break;
        case 0x4c444f4d:
        case 0x54444f4d:
        case 0x44444f4d:
        case 0x44534f4d:
            TESModel_LoadModelChunk(this, apFile);
            break;
        case 0x53444f4d: {
            unsigned int uiSizeX = apFile->GetField25C();
            char* pcDataZ = (char*)_alloca(uiSizeX);
            apFile->TESFile_GetChunkData_2(pcDataZ, uiSizeX);
            FloraModel::UnpackTextureSwapChunkData(pcDataZ, uiSizeX, apFile->TESFile_GetFormVersion());
            break;
        }
        case 0x49524353: {
            unsigned int uiScript = 0;
            apFile->TESFile_GetChunkData(&uiScript);
            FloraScript::FUN_006ecd40(uiScript);
            FloraScript::TESScriptableForm_InitItem(this);
            break;
        }
        case 0x47494650: {
            unsigned int uiIngredient = 0;
            apFile->TESFile_GetChunkData(&uiIngredient);
            FloraProduce::FUN_006ecd40(uiIngredient);
            break;
        }
        case 0x43504650: {
            int m_ucSortOrder;
            apFile->TESFile_GetChunkData_2(&m_ucSortOrder, 4);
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

extern int DAT_01183028;
extern int DAT_01189f7c;

void* __cdecl FUN_00ec43fb(void* apObject, long alDelta, void* apSourceType, void* apTargetType, long abFlag);

struct TESFlora_View2 // src: XBOX_RETAIL_PDB 0x823308c0 (old: FUN_005089d0_cls)
{
    bool TESForm_CompareAllComponents(void* apCompare);
    bool TESFlora_Compare(void* apCompare);
};

// @fnv 0x005089d0
// src: XBOX_PDB 0x005089d0
// pdb: TESFlora::Compare | TESFlora.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESFlora_View2::TESFlora_Compare(void* apCompare)
{
    void* pFound;
    pFound = FUN_00ec43fb(apCompare, 0, &DAT_01183028, &DAT_01189f7c, 0);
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
