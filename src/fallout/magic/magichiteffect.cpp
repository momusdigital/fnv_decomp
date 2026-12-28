// fallout/magic/magichiteffect.cpp: MagicHitEffect (17 functions)

#include "../../../include/MagicHitEffect.h"
#include "../../../include/ActiveEffect.h"
#include "../../../include/Character.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/TESActorBase.h"
#include "../../../include/TESCreature.h"
#include "../../../include/TESForm.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/Setting.h"
#include "../../../include/TESSaveLoadGame.h"

// @fnv 0x0081bc50
void __fastcall ResetMagicHitEffectTarget(MagicHitEffect* apEffect)
{
    apEffect->pTarget = 0;
}
// Constructs a MagicHitEffect: stores the target and effect, derives the cell from the target, and initialises the float and bool members.
// @fnv 0x0081b700
// src: XBOX_RETAIL_PDB 0x0081b700
// pdb: MagicHitEffect::MagicHitEffect | MagicHitEffect.obj | retail, call graph (shared callers), high
MagicHitEffect::MagicHitEffect(TESObjectREFR* apTarget, ActiveEffect* apEffect) : BSTempEffect(0, 0.0f)
{
    pTarget = apTarget;
    if (pTarget)
        pCell = pTarget->GetTarget();
    pEffect = apEffect;
    m_fFirstFloatValue = 0.0f;
    m_fParticleParameter5 = 3.402823466e+38f;
    bWasPlaying = false;
}

// Supplies the hit-effect callback absent from ActiveEffect's shared declarations.
// Inherit the checked layout without duplicating any of its members.
struct ActiveEffectHitEffectAccess : ActiveEffect
{
    void RemoveHitEffect(BSTempEffect* apHitEffect);
};

// @fnv 0x0081b830
// src: XBOX_DEBUG_PDB 0x0081b830
// pdb: ActiveEffect::RemoveHitEffect | MagicHitEffect.obj | debug, call graph, medium
// pdb params: apHitEffect
void ActiveEffectHitEffectAccess::RemoveHitEffect(BSTempEffect* apHitEffect)
{
    if (pHitEffectList != 0)
    {
        pHitEffectList->Remove(reinterpret_cast<MagicHitEffect* const&>(apHitEffect));
    }
}

struct retn4_Class;

// @fnv 0x0081b6c0
// src: COMMUNITY 0x0081b6c0
int __fastcall retn4(int)
{
    return 4;
}

extern const char* const MagicModelHitEffect_ms_RTTI_base;

struct GetArg1Ptr_Class
{
    const char* const* GetArg1Ptr() const;
};

// @fnv 0x0081b6b0
const char* const* GetArg1Ptr_Class::GetArg1Ptr() const
{
    return &MagicModelHitEffect_ms_RTTI_base;
}

struct ScalarDeletingDestructor_Class
{
    void MagicHitEffect_View();
    static void BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* p, unsigned int size);
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x0081b6d0
// src: EXE 0x0081b6d0
// pdb: MagicHitEffect::`scalar deleting destructor' | MagicHitEffect.obj | debug, object-file run extension, low
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    MagicHitEffect_View();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x28);
    return this;
}

namespace fnv_MagicHitEffect {
struct MagicHitEffect_View : BSTempEffect
{
    ActiveEffect* pEffect;
    TESObjectREFR* pTarget;
    virtual ~MagicHitEffect_View();
};

// Clears pTarget, notifies pEffect via ForwardArgToSubobject if set, then clears pEffect.
// @fnv 0x0081b7b0
// src: XBOX_DEBUG_PDB 0x0081b7b0
// pdb: MagicHitEffect::~MagicHitEffect | MagicHitEffect.obj | debug, call graph, high
MagicHitEffect_View::~MagicHitEffect_View()
{
    pTarget = 0;
    if (pEffect)
        static_cast<ActiveEffectHitEffectAccess*>(pEffect)->RemoveHitEffect(this);
    pEffect = 0;
}
}  // namespace fnv_MagicHitEffect



extern TESSaveLoadGame* g_TESSaveLoadGame;

struct GetSaveSize_Class
{
    unsigned short GetSaveSize(ActiveEffect* apEffect, TESObjectREFR* apTarget);
};

// Returns the save size for an active effect: 5 bytes, plus 4 more when the save version is at least 0x72.
// @fnv 0x0081bd30
// pdb: MagicHitEffect::~MagicHitEffect | MagicHitEffect.obj | retail, object-file run extension, low
// pdb note: debug build links it to MagicHitEffect::GetSaveSize
unsigned short GetSaveSize_Class::GetSaveSize(ActiveEffect* apEffect, TESObjectREFR* apTarget)
{
    unsigned short isize = 0;
    isize += 4;
    isize += 1;
    if (g_TESSaveLoadGame->Version() >= 0x72)
        isize += 4;
    return isize;
}

namespace fnv_MagicHitEffect_SaveGame {


extern TESSaveLoadGame* g_TESSaveLoadGame;

struct MagicHitEffect_SaveGame_Class
{
    void MagicHitEffect_SaveGame(ActiveEffect* apEffect, TESObjectREFR* apTarget);
};

// @fnv 0x0081bd80
// src: COMMUNITY 0x0081bd80
// pdb: MagicHitEffect::`scalar deleting destructor' | MagicHitEffect.obj | retail, object-file run extension, low
// pdb note: debug build links it to MagicHitEffect::SaveGame
void MagicHitEffect_SaveGame_Class::MagicHitEffect_SaveGame(ActiveEffect* apEffect, TESObjectREFR* apTarget)
{
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((char*)this + 0x20, 4);
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((char*)this + 0x24, 1);
    if (g_TESSaveLoadGame->Version() >= 0x72)
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((char*)this + 8, 4);
}
}  // namespace fnv_MagicHitEffect_SaveGame


struct SetTargetCell_Class
{
    void SetTargetCell(ActiveEffect* apEffect, TESObjectREFR* apTarget);
};

// If apTarget is non-null, stores the cell returned by apTarget->GetTarget() at offset 0xc of this object.
// @fnv 0x0081be50
// pdb: MagicHitEffect::InitLoadGame | MagicHitEffect.obj | debug, object-file run extension, low
// pdb params: apEffect, apTarget
void SetTargetCell_Class::SetTargetCell(ActiveEffect* apEffect, TESObjectREFR* apTarget)
{
    if (apTarget)
        *(TESObjectCELL**)((char*)this + 0xc) = apTarget->GetTarget();
}


struct SaveGame_base
{
    void SaveGame_00682a30(BGSSaveFormBuffer* apBuffer);
};

struct MagicHitEffect_SaveGameBGS_Class : SaveGame_base
{
    void MagicHitEffect_SaveGameBGS(BGSSaveFormBuffer* apSaveGameBuffer);
};

// Calls the base save, writes the 4-byte field at 0x20 and the byte at 0x24, then saves the TESObjectREFR pointer at 0x1c.
// @fnv 0x0081be80
// src: COMMUNITY 0x0081be80
// pdb: MagicHitEffect::SaveGame | MagicHitEffect.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
void MagicHitEffect_SaveGameBGS_Class::MagicHitEffect_SaveGameBGS(BGSSaveFormBuffer* apSaveGameBuffer)
{
    SaveGame_00682a30(apSaveGameBuffer);
    apSaveGameBuffer->SaveData((char*)this + 0x20, 4, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x24, 1, 0);
    apSaveGameBuffer->SerializeFormData(*(TESObjectREFR**)((char*)this + 0x1c), 0);
}

struct LoadGame_Class
{
    void LoadGame(BGSLoadFormBuffer* apBuffer);
};

struct LoadFormData_Class : LoadGame_Class
{
    void LoadFormData(BGSLoadFormBuffer* apLoadGameBuffer);
};

// @fnv 0x0081bed0
// pdb: MagicHitEffect::LoadGame | MagicHitEffect.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
void LoadFormData_Class::LoadFormData(BGSLoadFormBuffer* apLoadGameBuffer)
{
    LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData((char*)this + 0x20, 4u);
    apLoadGameBuffer->ReadTypedData((char*)this + 0x24, 1u);
    apLoadGameBuffer->ReadFormIdentifier((char*)this + 0x1c);
}

namespace fnv_SaveLoad {

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct SaveLoad_Class
{
    char pad[0x18];
    ActiveEffect* pEffect;
    TESObjectREFR* pTarget;
    char pad2[0x14];
    char pad3[4];
    char pad4[4];
    char pad5[4];

    void SaveLoad(ActiveEffect* apActiveEffect, TESObjectREFR* apTarget);
};

// @fnv 0x0081bde0
// pdb: MagicHitEffect::LoadGame | MagicHitEffect.obj | debug, object-file run extension, low
// pdb params: apEffect, apTarget
void __thiscall SaveLoad_Class::SaveLoad(ActiveEffect* apActiveEffect, TESObjectREFR* apTarget)
{
    g_TESSaveLoadGame->ReadTypedData(reinterpret_cast<char*>(this) + 0x20, 4);
    g_TESSaveLoadGame->ReadTypedData(reinterpret_cast<char*>(this) + 0x24, 1);
    if (g_TESSaveLoadGame->Version() >= 0x72)
    {
        g_TESSaveLoadGame->ReadTypedData(reinterpret_cast<char*>(this) + 8, 4);
    }
    this->pEffect = apActiveEffect;
    this->pTarget = apTarget;
}
}  // namespace fnv_SaveLoad

struct MagicHitEffect_vt
{
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual int vf116();
};

struct IsDeleted_Class
{
    unsigned char IsDeleted_00440d80_2();
};

struct Update_Class : MagicHitEffect
{
    bool UpdateMagicHitEffect(float afTimeDelta);
};

// @fnv 0x0081b860
// src: XBOX_RETAIL_PDB 0x0081b860
// pdb: MagicHitEffect::Update | MagicHitEffect.obj | retail, call graph (shared callers), high
// pdb params: afTimeDelta
bool Update_Class::UpdateMagicHitEffect(float afTimeDelta)
{
    m_fFirstFloatValue += afTimeDelta;
    if (pTarget == 0 || reinterpret_cast<MagicHitEffect_vt*>(pTarget)->vf116() == 0 ||
        reinterpret_cast<IsDeleted_Class*>(pTarget)->IsDeleted_00440d80_2() != 0)
    {
        return false;
    }
    if (m_fFirstFloatValue > m_fParticleParameter5)
    {
        bWasPlaying = true;
    }
    return true;
}

struct Node;

struct VObj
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
    virtual void v55(Node* apArg, int aiFlag);
};

struct Node
{
    void* GetParentCell_008d6f30_2();
    Node* NiAVObject_GetParent();
    Node* TESObjectCELL_Get3D();
    VObj* TESObjectCELL_DynamicNode();
};

struct ShadowSceneNode
{
    Node* GetMinLevel_00441110();
    Node* GetFormID_0084e3a0_2();
    void QFrozenCamera(void* apNode);
    void MagicHitEffect_UpdateParentCell(Node* apRoot);
};

// @fnv 0x0081bc70
// src: XBOX_RETAIL_PDB 0x0081bc70
// pdb: MagicHitEffect::UpdateParentCell | MagicHitEffect.obj | retail, upstream name already matches, high
// pdb params: apRoot
// pdb locals: pparentnode
void ShadowSceneNode::MagicHitEffect_UpdateParentCell(Node* apRoot)
{
    if (GetMinLevel_00441110())
    {
        QFrozenCamera(GetMinLevel_00441110()->GetParentCell_008d6f30_2());
        if (apRoot)
        {
            if (GetFormID_0084e3a0_2() && GetFormID_0084e3a0_2()->TESObjectCELL_Get3D())
            {
                if (!apRoot->NiAVObject_GetParent() || GetFormID_0084e3a0_2()->TESObjectCELL_Get3D() != apRoot->NiAVObject_GetParent()->NiAVObject_GetParent())
                {
                    VObj* m = GetFormID_0084e3a0_2()->TESObjectCELL_DynamicNode();
                    m->v55(apRoot, 1);
                }
            }
        }
    }
}

// Revert a form-call that keeps a reference target, re-resolving the target and keeping it only if it is still a reference.


TESForm* BF20ResolveForm(TESObjectREFR* pkRef);

class BF20FormCall
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;

    void Revert(unsigned int uiFlags);
};

class BF20RefFormCall : public BF20FormCall
{
  public:
    TESObjectREFR* m_pkTarget;

    void MagicHitEffect_SetTarget(unsigned int uiFlags);
};

// Reverts the base form call with uiFlags, then re-resolves m_pkTarget through BF20ResolveForm or clears it if null.
// @fnv 0x0081bf20
// src: COMMUNITY 0x0081bf20
// pdb: MagicHitEffect::InitLoadGame | MagicHitEffect.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
void BF20RefFormCall::MagicHitEffect_SetTarget(unsigned int uiFlags)
{
    BF20FormCall::Revert(uiFlags);
    m_pkTarget = m_pkTarget ? dynamic_cast<TESObjectREFR*>(BF20ResolveForm(m_pkTarget)) : 0;
}

class CasterX
{
  public:
    virtual void v00();
    virtual TESObjectREFR* V04(ActiveEffect* pEffect);
    Actor* GetOwnerActor_00822b40();
};
unsigned char Main_GetSceneIsComplex();
class EffBase
{
  public:
    virtual ~EffBase();
    virtual void v004(), v008(), v00C(), v010(), v014(), v018(), v01C(), v020(), v024(), v028(), v02C(), v030(), v034(),
        v038(), v03C(), v040(), v044(), v048(), v04C(), v050(), v054(), v058(), v05C(), v060(), v064(), v068(), v06C(),
        v070(), v074(), v078(), v07C(), v080(), v084(), v088(), v08C(), v090(), v094(), v098(), v09C(), v0A0(), v0A4(),
        v0A8(), v0AC(), v0B0(), v0B4(), v0B8(), v0BC(), v0C0();
    virtual bool VC4();
};
struct Object_DispatchCommandFour_Class
{
    void* operator new(unsigned int);
};
class ConstructMagicModelHitEffect_Class : public EffBase, public Object_DispatchCommandFour_Class
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    ConstructMagicModelHitEffect_Class(TESObjectREFR* pRef);
    unsigned int unk[14];
};
class ConstructMagicShaderHitEffect_Class : public EffBase, public Object_DispatchCommandFour_Class
{
  public:
    static void* operator new(unsigned int size);
    static void operator delete(void* memory, unsigned int size);

  private:
  public:
    ConstructMagicShaderHitEffect_Class(TESObjectREFR* pRef);
    unsigned int unk[26];
};
class ConstructSimpleListNode_Class
{
  public:
    ConstructSimpleListNode_Class(EffBase* const& pItem);
    void AddHead_005ae3d0(EffBase* const& pItem);
    EffBase* m_pInventoryEntryData;
    ConstructSimpleListNode_Class* m_pNext;
};
extern Setting bDisableAllGore_011df7f8;
class MgrX
{
  public:
    void ProcessLists_AddTempEffect(EffBase* apTempEffect);
};
extern MgrX g_processLists_011e0e80_2;

// Creates effect instances for an ActiveEffect, links successful instances, and may return early based on a setting.
// @fnv 0x0081b8e0
// src: XBOX_DEBUG_PDB 0x0081b8e0
// pdb: MagicHitEffect::InstantiateHitEffects | MagicHitEffect.obj | debug, call graph (shared callers), high
// pdb params: apEffect
// pdb locals: plist, bgoreCheck, peffect, pcharacter, pcreature
ConstructSimpleListNode_Class* __cdecl MagicHitEffect_InstantiateHitEffects(ActiveEffect* apEffect)
{
    if (apEffect->GetThreadID_0059bb30()->GetOwnerActor_00822b40())
    {
        TESCreature* pCreature = dynamic_cast<TESCreature*>(apEffect->GetThreadID_0059bb30()->GetOwnerActor_00822b40()->GetActorBase());
        Character* pCharacter = dynamic_cast<Character*>(apEffect->GetThreadID_0059bb30()->GetOwnerActor_00822b40());
        if ((!pCreature || !pCreature->IsHumanoidCreature()) && pCharacter)
            pCharacter->IsCharacter();
    }
    ConstructSimpleListNode_Class* c = 0;
    EffBase* a = 0;
    if (0)
    {
    }
    bool bSkip = apEffect->GetEffectSetting()->IsFlagSet(0x1000) && *bDisableAllGore_011df7f8.Bool();
    if (bSkip)
        return c;
    if (!apEffect->HasFlag(4) && !Main_GetSceneIsComplex())
    {
        a = new ConstructMagicModelHitEffect_Class(reinterpret_cast<CasterX*>(apEffect->GetThreadID_0059bb30())->V04(apEffect));
        if (a->VC4())
        {
            g_processLists_011e0e80_2.ProcessLists_AddTempEffect(a);
            c = new ConstructSimpleListNode_Class(a);
        }
        else
        {
            delete a;
        }
    }
    if (!apEffect->HasFlag(2))
    {
        a = new ConstructMagicShaderHitEffect_Class(reinterpret_cast<CasterX*>(apEffect->GetThreadID_0059bb30())->V04(apEffect));
        if (a->VC4())
        {
            g_processLists_011e0e80_2.ProcessLists_AddTempEffect(a);
            if (c)
                c->AddHead_005ae3d0(a);
            else
                c = new ConstructSimpleListNode_Class(a);
        }
        else
        {
            delete a;
        }
    }
    return c;
}

