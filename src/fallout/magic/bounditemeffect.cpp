#include "../../../include/BoundItemEffect.h"
#include "../../../include/Actor.h"
#include "../../../include/BSSimpleList.h"
#include "../../../include/Character.h"
#include "../../../include/TESNPC.h"
#include "../../../include/ActiveEffect.h"
#include "../../../include/AssociatedItemEffect.h"
#include "../../../include/EffectItemList.h"
#include "../../../include/EffectSetting.h"
#include "../../../include/MagicItem.h"
#include "../../../include/TESBipedModelForm.h"
#include "../../../include/TESForm.h"
#include "../../../include/TESModel.h"
#include "../../../include/TESObjectARMO.h"
#include "../../../include/TESObjectWEAP.h"
#include "../../../include/TESSound.h"
#include "../../../include/MagicTarget.h"
#include "../../../include/TESSaveLoadGame.h"
#include "../../../include/EffectItem.h"

// src/fallout/magic/bounditemeffect.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/magic/bounditemeffect.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Returns true if apTarget is a Character, using a dynamic_cast to check the type.
// @fnv 0x008099c0
// src: XBOX_DEBUG_PDB 0x008099c0
// pdb: BoundItemEffect::CheckTarget | BoundItemEffect.obj | debug, vtable slot, medium
// pdb params: apTarget
// pdb locals: pActor
bool __thiscall BoundItemEffect::IsTargetCharacter(MagicTarget* apTarget)
{
    Character* pActor = dynamic_cast<Character*>(apTarget);
    return pActor != 0;
}

// @fnv 0x00807eb0: scalar deleting destructor emitted for BoundItemEffect.
// pdb: BoundItemEffect::`scalar deleting destructor' | BoundItemEffect.obj | retail, vtable slot, high

// Calls the base AssociatedItemEffect constructor, installs the vtable, and zeroes the derived fields at offsets 0x4c through 0xa8.
// @fnv 0x00807e10
// src: XBOX_RETAIL_PDB 0x00807e10
// pdb: BoundItemEffect::BoundItemEffect | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apCaster, apSpell, apEffect
// pdb locals: ebip
BoundItemEffect::BoundItemEffect(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect)
    : AssociatedItemEffect(apCaster, apSpell, apEffect)
{
    pDisplacedWeapon = 0;
    int i;
    for (i = 0; i < 0x14; i++)
        pDisplacedItems[i] = 0;
    fAppearTime = 0.0f;
    bItemSummoned = 0;
    bSpellModelCached = 0;
    bWeaponCached = 0;
    bWornCached = 0;
    bSetupItem = 0;
}

struct RefS
{
    TESBoundObject* GetBaseObject();
};

struct XDataS
{
    void RemoveInventoryItem();
};

struct XListS
{
    XDataS** GetItem();
};

struct EntryS
{
    XListS* GetExtendData() const;
    TESBoundObject* GetType();
    void Cleanup();
    ~EntryS();
};

struct EffItemS
{
    void* GetUnk0c();
};

struct LoaderS
{
    void ProcessModelRequest(const char* apPath, bool abFlag, unsigned int auiPriority);
};

extern LoaderS* g_modelLoader;

// @fnv 0x00807ee0
// src: XBOX_RETAIL_PDB 0x00807ee0
// pdb: BoundItemEffect::~BoundItemEffect | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb locals: pobject, pweapon, esex, pnpc, i, pbipModel, pextra, ebip, pdominantEffect, pavEffect
BoundItemEffect::~BoundItemEffect()
{
    if (pDisplacedWeapon && bWeaponCached)
    {
        TESBoundObject* pObject = ((EntryS*)pDisplacedWeapon)->GetType();
        TESObjectWEAP* pWeap = dynamic_cast<TESObjectWEAP*>(pObject);
        if (pWeap && ((const TESModel*)((const char*)&pWeap->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0)
            g_modelLoader->ProcessModelRequest(pWeap->GetModelFilePath(), false, 1);
    }
    if (bWornCached)
    {
        int iSex = 0;
        if (GetThreadID_0059bb30() && GetThreadID_0059bb30()->GetMagicTargetReference())
        {
            TESNPC* pNPC = dynamic_cast<TESNPC*>(((RefS*)GetThreadID_0059bb30()->GetMagicTargetReference())->GetBaseObject());
            if (pNPC)
                iSex = pNPC->GetSex();
        }
        for (int i = 0; i < 20; i++)
        {
            if (pDisplacedItems[i] && ((EntryS*)pDisplacedItems[i])->GetType())
            {
                TESBipedModelForm* pBiped = dynamic_cast<TESBipedModelForm*>(((EntryS*)pDisplacedItems[i])->GetType());
                if (pBiped)
                {
                    bWornCached = true;
                    g_modelLoader->ProcessModelRequest(pBiped->GetBipedModel(iSex), false, 1);
                }
            }
        }
    }
    if (pDisplacedWeapon)
    {
        XDataS* pXData = ((EntryS*)pDisplacedWeapon)->GetExtendData() ? *((EntryS*)pDisplacedWeapon)->GetExtendData()->GetItem() : 0;
        if (pXData)
            pXData->RemoveInventoryItem();
        ((EntryS*)pDisplacedWeapon)->Cleanup();
        delete (EntryS*)pDisplacedWeapon;
    }
    for (int j = 0; j < 20; j++)
    {
        if (pDisplacedItems[j])
        {
            XDataS* pXData2 = ((EntryS*)pDisplacedItems[j])->GetExtendData() ? *((EntryS*)pDisplacedItems[j])->GetExtendData()->GetItem() : 0;
            if (pXData2)
                pXData2->RemoveInventoryItem();
            ((EntryS*)pDisplacedItems[j])->Cleanup();
            delete (EntryS*)pDisplacedItems[j];
        }
    }
    if (bSpellModelCached && GetFlags_0044ddc0_2() && ((EffItemS*)GetFormID_0084e3a0_2()))
    {
        EffectSetting* pHolder = (EffectSetting*)GetFlags_0044ddc0_2()->MagicItem_GetAVEffect(0);
        EffItemS* pFound = (EffItemS*)GetFlags_0044ddc0_2()->GetCostliestEffect((int)((EffItemS*)GetFormID_0084e3a0_2())->GetUnk0c(), 0);
        if (((const TESModel*)((const char*)&pHolder->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0 && ((EffItemS*)GetFormID_0084e3a0_2()) == pFound)
            g_modelLoader->ProcessModelRequest(pHolder->GetModelFilePath(), false, 1);
        bSpellModelCached = false;
    }
}

void* __cdecl FormHeap_Allocate(unsigned int uiSize);
void* operator new(unsigned int);

// Allocates a BoundItemEffect from the caster, item and effect item.
// @fnv 0x008085f0
// src: XBOX_RETAIL_PDB 0x008085f0
// pdb: BoundItemEffect::Instantiate | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apCaster, apSpell, apEffect
BoundItemEffect* __cdecl BoundItemEffect_Instantiate(MagicCaster* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    return new BoundItemEffect(apCaster, apSpell, apEffect);
}

struct AEEntry
{
    void* pExtendData;
    int iCount;
    TESBoundObject* pType;

    AEEntry(AEEntry* apCopy);
    TESBoundObject* GetType();
};

struct AERef
{
    TESBoundObject* GetBaseObject();
};

struct AECaster
{
    virtual void v00();
    virtual AERef* GetCasterRef();
};

struct AEModelLoader
{
    void ProcessModelRequest(const char* apModelFileName, int aePriority, int apParent, int aiUnk3, bool abUnk4, bool abUnk5,
                             bool abUnk6);
};

extern AEModelLoader* g_pAEModelLoader;

// Copies the effect and its item entries, queues their models, and copies the modifier state.
// @fnv 0x008082c0
// src: XBOX_RETAIL_PDB 0x008082c0
// pdb: BoundItemEffect::Copy | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb locals: presult, ebip, pobject, pweapon, esex, pnpc, i, pbipModel
ActiveEffect* BoundItemEffect::Copy()
{
    BoundItemEffect* pNewInstance = new BoundItemEffect(m_pEffectInstance, pSpell, pEffect);
    AssociatedItemEffect::CopyData(pNewInstance);
    if (pDisplacedWeapon)
        pNewInstance->pDisplacedWeapon = (InventoryStackRecord*)new AEEntry((AEEntry*)pDisplacedWeapon);
    for (int i = 0; i < 20; i++)
    {
        if (pDisplacedItems[i])
            pNewInstance->pDisplacedItems[i] = (InventoryStackRecord*)new AEEntry((AEEntry*)pDisplacedItems[i]);
    }

    if (pDisplacedWeapon && bWeaponCached)
    {
        TESBoundObject* pType = ((AEEntry*)pDisplacedWeapon)->GetType();
        TESObjectWEAP* pWeapon = dynamic_cast<TESObjectWEAP*>(pType);
        if (pWeapon && ((const TESModel*)((const char*)&pWeapon->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0)
        {
            pNewInstance->bWeaponCached = true;
            g_pAEModelLoader->ProcessModelRequest(pWeapon->GetModelFilePath(), 0, 0, 0, true, true, false);
        }
    }

    if (bWornCached)
    {
        int iSex = 0;
        if (((AECaster*)GetThreadID_0059bb30())->GetCasterRef())
        {
            TESNPC* pNPC = dynamic_cast<TESNPC*>(((AECaster*)GetThreadID_0059bb30())->GetCasterRef()->GetBaseObject());
            if (pNPC)
                iSex = pNPC->GetSex();
        }
        for (int j = 0; j < 20; j++)
        {
            if (pDisplacedItems[j] && ((AEEntry*)pDisplacedItems[j])->GetType())
            {
                TESBipedModelForm* pBiped = dynamic_cast<TESBipedModelForm*>(((AEEntry*)pDisplacedItems[j])->GetType());
                if (pBiped)
                {
                    pNewInstance->bWornCached = true;
                    g_pAEModelLoader->ProcessModelRequest(pBiped->GetBipedModel(iSex), 0, 0, 0, true, true, false);
                }
            }
        }
    }
    pNewInstance->bItemSummoned = bItemSummoned;
    return pNewInstance;
}

struct ItemData
{
    void SetEquippedState(bool);
};
struct ItemList
{
    ItemData** GetItem();
};
struct ItemEntry
{
    TESObjectWEAP* GetType();
    ItemList* GetExtendData();
};
struct Proc
{
    virtual void vf000();
    virtual void vf001();
    virtual void vf002();
    virtual void vf003();
    virtual void vf004();
    virtual void vf005();
    virtual void vf006();
    virtual void vf007();
    virtual void vf008();
    virtual void vf009();
    virtual void vf00a();
    virtual void vf00b();
    virtual void vf00c();
    virtual void vf00d();
    virtual void vf00e();
    virtual void vf00f();
    virtual void vf010();
    virtual void vf011();
    virtual void vf012();
    virtual void vf013();
    virtual void vf014();
    virtual void vf015();
    virtual void vf016();
    virtual void vf017();
    virtual void vf018();
    virtual void vf019();
    virtual void vf01a();
    virtual void vf01b();
    virtual void vf01c();
    virtual void vf01d();
    virtual void vf01e();
    virtual void vf01f();
    virtual void vf020();
    virtual void vf021();
    virtual void vf022();
    virtual void vf023();
    virtual void vf024();
    virtual void vf025();
    virtual void vf026();
    virtual void vf027();
    virtual void vf028();
    virtual void vf029();
    virtual void vf02a();
    virtual void vf02b();
    virtual void vf02c();
    virtual void vf02d();
    virtual void vf02e();
    virtual void vf02f();
    virtual void vf030();
    virtual void vf031();
    virtual void vf032();
    virtual void vf033();
    virtual void vf034();
    virtual void vf035();
    virtual void vf036();
    virtual void vf037();
    virtual void vf038();
    virtual void vf039();
    virtual void vf03a();
    virtual void vf03b();
    virtual void vf03c();
    virtual void vf03d();
    virtual void vf03e();
    virtual void vf03f();
    virtual void vf040();
    virtual void vf041();
    virtual void vf042();
    virtual void vf043();
    virtual void vf044();
    virtual void vf045();
    virtual void vf046();
    virtual void vf047();
    virtual void vf048();
    virtual void vf049();
    virtual void vf04a();
    virtual void vf04b();
    virtual void vf04c();
    virtual void vf04d();
    virtual void vf04e();
    virtual void vf04f();
    virtual void vf050();
    virtual void vf051();
    virtual ItemEntry* GetEntry();
    virtual void vf053();
    virtual void vf054();
    virtual void vf055();
    virtual void vf056();
    virtual void vf057();
    virtual void vf058();
    virtual void vf059();
    virtual void vf05a();
    virtual void vf05b();
    virtual void vf05c();
    virtual void vf05d();
    virtual void vf05e();
    virtual void vf05f();
    virtual void vf060();
    virtual void vf061();
    virtual void vf062();
    virtual void vf063();
    virtual void vf064();
    virtual void vf065();
    virtual void vf066();
    virtual void vf067();
    virtual void vf068();
    virtual void vf069();
    virtual void vf06a();
    virtual void vf06b();
    virtual void vf06c();
    virtual void vf06d();
    virtual void vf06e();
    virtual void vf06f();
    virtual void vf070();
    virtual void vf071();
    virtual void vf072();
    virtual void vf073();
    virtual void vf074();
    virtual void vf075();
    virtual void vf076();
    virtual void vf077();
    virtual void vf078();
    virtual void vf079();
    virtual void vf07a();
    virtual void vf07b();
    virtual void vf07c();
    virtual void vf07d();
    virtual void vf07e();
    virtual void vf07f();
    virtual void vf080();
    virtual void vf081();
    virtual void vf082();
    virtual void vf083();
    virtual void vf084();
    virtual void vf085();
    virtual void vf086();
    virtual void vf087();
    virtual void vf088();
    virtual void vf089();
    virtual void vf08a();
    virtual void vf08b();
    virtual void vf08c();
    virtual void vf08d();
    virtual void vf08e();
    virtual void vf08f();
    virtual void vf090();
    virtual void vf091();
    virtual void vf092();
    virtual void vf093();
    virtual void vf094();
    virtual void vf095();
    virtual void vf096();
    virtual void vf097();
    virtual void vf098();
    virtual void vf099();
    virtual void vf09a();
    virtual void vf09b();
    virtual void vf09c();
    virtual void vf09d();
    virtual void vf09e();
    virtual void vf09f();
    virtual void vf0a0();
    virtual void vf0a1();
    virtual void vf0a2();
    virtual void vf0a3();
    virtual void vf0a4();
    virtual void vf0a5();
    virtual void vf0a6();
    virtual void vf0a7();
    virtual void vf0a8();
    virtual void vf0a9();
    virtual void vf0aa();
    virtual void vf0ab();
    virtual void vf0ac();
    virtual void vf0ad();
    virtual void vf0ae();
    virtual void vf0af();
    virtual void vf0b0();
    virtual void vf0b1();
    virtual void vf0b2();
    virtual void vf0b3();
    virtual void vf0b4();
    virtual void vf0b5();
    virtual void vf0b6();
    virtual void vf0b7();
    virtual void vf0b8();
    virtual void vf0b9();
    virtual void vf0ba();
    virtual void vf0bb();
    virtual void vf0bc();
    virtual void vf0bd();
    virtual void vf0be();
    virtual void vf0bf();
    virtual void vf0c0();
    virtual void vf0c1();
    virtual void vf0c2();
    virtual void vf0c3();
    virtual void vf0c4();
    virtual void vf0c5();
    virtual void vf0c6();
    virtual void vf0c7();
    virtual void vf0c8();
    virtual void vf0c9();
    virtual void vf0ca();
    virtual void vf0cb();
    virtual void vf0cc();
    virtual void vf0cd();
    virtual void vf0ce();
    virtual void vf0cf();
    virtual void vf0d0();
    virtual void vf0d1();
    virtual void vf0d2();
    virtual void vf0d3();
    virtual void vf0d4();
    virtual void vf0d5();
    virtual void vf0d6();
    virtual void vf0d7();
    virtual void vf0d8();
    virtual void vf0d9();
    virtual void vf0da();
    virtual void vf0db();
    virtual void vf0dc();
    virtual void vf0dd();
    virtual void vf0de();
    virtual void vf0df();
    virtual void vf0e0();
    virtual void vf0e1();
    virtual void vf0e2();
    virtual void vf0e3();
    virtual void vf0e4();
    virtual void vf0e5();
    virtual void vf0e6();
    virtual void vf0e7();
    virtual void vf0e8();
    virtual void vf0e9();
    virtual void vf0ea();
    virtual void vf0eb();
    virtual void vf0ec();
    virtual void vf0ed();
    virtual void vf0ee();
    virtual void vf0ef();
    virtual void vf0f0();
    virtual void vf0f1();
    virtual void vf0f2();
    virtual void vf0f3();
    virtual void vf0f4();
    virtual void vf0f5();
    virtual void vf0f6();
    virtual void vf0f7();
    virtual void vf0f8();
    virtual void vf0f9();
    virtual void vf0fa();
    virtual void vf0fb();
    virtual void vf0fc();
    virtual void vf0fd();
    virtual void vf0fe();
    virtual void vf0ff();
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
    virtual void vf10a();
    virtual void vf10b();
    virtual void vf10c();
    virtual void vf10d();
    virtual void vf10e();
    virtual void vf10f();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual bool IsReady();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf11a();
    virtual void vf11b();
    virtual void vf11c();
    virtual void vf11d();
    virtual void vf11e();
    virtual void vf11f();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf12a();
    virtual void vf12b();
    virtual void vf12c();
    virtual void vf12d();
    virtual void vf12e();
    virtual void vf12f();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf13a();
    virtual void vf13b();
    virtual void vf13c();
    virtual void vf13d();
    virtual void vf13e();
    virtual void vf13f();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf14a();
    virtual void vf14b();
    virtual void Equip(TESObjectWEAP*);
};
struct ActorObj
{
    Proc* GetProcess();
    bool IsBusy();
};
extern ActorObj* player;
struct TargetObj
{
    ActorObj* GetActor();
};
struct Changes
{
    static Changes* GetChanges(ActorObj*);
    ItemData* Find(TESObjectARMO*, bool);
};

// @fnv 0x00808800
// src: XBOX_RETAIL_PDB 0x00808800
// pdb: BoundItemEffect::Update | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: afSecondsElapsed
// pdb locals: pactor, pboundWeapon, pitem, pextra, pboundArmor, pinventory
void BoundItemEffect::Update(float afSecondsElapsed)
{
    if (!bItemSummoned)
    {
        if (m_fEffectMagnitude >= fAppearTime)
        {
            DoSummon();
            bItemSummoned = true;
        }
    }
    else
    {
        ActorObj* actor = ((TargetObj*)GetThreadID_0059bb30()) ? ((TargetObj*)GetThreadID_0059bb30())->GetActor() : 0;
        TESObjectWEAP* weaponA = dynamic_cast<TESObjectWEAP*>(((TESForm*)GetParentQuest_006733e0()));
        if (actor && actor->GetProcess() && weaponA)
        {
            actor->GetProcess()->Equip(weaponA);
            if (bSetupItem && actor->GetProcess()->GetEntry())
            {
                ItemEntry* entry2 = actor->GetProcess()->GetEntry();
                if (weaponA == entry2->GetType() && entry2->GetExtendData())
                {
                    bSetupItem = false;
                    ItemData* data = *entry2->GetExtendData()->GetItem();
                    data->SetEquippedState(true);
                }
            }
            if (actor == player && !actor->GetProcess()->IsReady() && !actor->IsBusy())
                Dispel(false);
        }
        else if (bSetupItem)
        {
            TESObjectARMO* armor = dynamic_cast<TESObjectARMO*>(((TESForm*)GetParentQuest_006733e0()));
            if (armor)
            {
                Changes* changes3 = Changes::GetChanges(actor);
                ItemData* data = changes3->Find(armor, true);
                if (data)
                {
                    bSetupItem = false;
                    data->SetEquippedState(true);
                }
            }
        }
    }
}

namespace fnv_GetSaveSize {

struct FormIDEntry;

// 0x004be5a0 (defined in inventorychanges.cpp) returns an inventory entry's save size; the object here is an InventoryStackRecord, not an EffectItem
struct InventoryEntrySaveSizeView

{

    unsigned short __thiscall GetSaveSize();
};


extern TESSaveLoadGame* g_TESSaveLoadGame;

struct ConstructBoolSetting_GlobalObject

{

    unsigned char* __thiscall Bool();
};

extern ConstructBoolSetting_GlobalObject bDebugSaveBuffer;

extern TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int formID);

extern void __cdecl ProgramFlow(const char* format, ...);

}  // namespace fnv_GetSaveSize

// @fnv 0x00809a00
// src: XBOX_RETAIL_PDB 0x00809a00
// pdb: BoundItemEffect::GetSaveSize | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: isize, itempStartSize, i, pheader, pform
unsigned short __thiscall BoundItemEffect::GetSaveSize(::Actor* apActor)

{
    using namespace fnv_GetSaveSize;

    unsigned short usSize9 = 0;

    usSize9 += ((AssociatedItemEffect*)this)->AssociatedItemEffect::GetSaveSize((::Actor*)apActor);

    unsigned short usBaseSize8 = usSize9;

    if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())

    {

        usSize9 += 4;

        usSize9 += 2;
    }

    usSize9 += 1;

    if (pDisplacedWeapon != 0)

    {

        usSize9 += ((fnv_GetSaveSize::InventoryEntrySaveSizeView*)pDisplacedWeapon)->GetSaveSize();
    }

    int i6;

    for (i6 = 0; i6 < 20; ++i6)

    {

        usSize9 += 1;

        if (pDisplacedItems[i6] != 0)

        {

            usSize9 += ((fnv_GetSaveSize::InventoryEntrySaveSizeView*)pDisplacedItems[i6])->GetSaveSize();
        }
    }

    if (bDebugSaveBuffer.Bool()[0] != 0)

    {

        FormIDEntry* pHeader = (FormIDEntry*)g_TESSaveLoadGame->GetHitSound_004fd3e0();

        if (pHeader != 0)

        {

            TESForm* pForm = TESForm_GetFormByNumericID(*(unsigned int*)pHeader);

            ProgramFlow("GetSaveSize(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",

                         usSize9 - usBaseSize8,

                         *(unsigned int*)pHeader,

                         pForm->GetName(),

                         *(unsigned int*)((char*)pHeader + 5),

                         0x29b,

                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\BoundItemEffect.cpp");
        }

        else

        {

            ProgramFlow("GetSaveSize(): %-5i ending at line %i in file %s",

                         usSize9 - usBaseSize8,

                         0x29b,

                         "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\BoundItemEffect.cpp");
        }
    }

    if (g_TESSaveLoadGame->Version() >= 0x41)

    {

        usSize9 += 4;

        usSize9 += 1;
    }

    if (g_TESSaveLoadGame->Version() >= 0x6b)

    {

        usSize9 += 1;
    }

    return usSize9;
}

// Adapted from contributor Worker18 (2026-10-23); independently verified and modified.

struct Obj12
{

    Obj12();

    ~Obj12();

    int f00, f04, f08;

    void __thiscall ItemChange_LoadGame();

    int __thiscall ItemChange_View(int a);
};

struct Sound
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

    virtual void v71();

    virtual void v72();

    virtual void v73();

    virtual void v74();

    virtual void v75();

    virtual int VCall130();
};

struct LoadGameDataOLD_Class
{

    void __thiscall TESSaveLoadGame_LoadGameDataOLD(void* apData, unsigned int aiSize);
};

struct TimeGlobal : LoadGameDataOLD_Class
{

    unsigned int __thiscall GetTimeStamp();
};


struct FormHeader
{
    void* formID;
};

extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;

extern "C" Sound* __cdecl GetFormByNumericID_004839c0(void* a);

void __cdecl Warning_005b5e40(const char* fmt, ...);

int __fastcall GetFlags_0044ddc0_2(Obj12* p);

extern char str_SAVELOADLoadGameBufferErrorBlock_01015718;

extern char str_SAVELOADLoadGameBufferErrorBlock;

extern char str_SAVELOADLoadGameBufferOverrunOfBytes_01015588;

extern char str_SAVELOADLoadGameBufferUnderrunOf_01015500;

extern char str_SAVELOADLoadGameBufferOverrunOfBytes;

extern char str_SAVELOADLoadGameBufferUnderrunOf;

extern char str_DFallout3PlatformsCommonCodeFallout;

// @fnv 0x00809e60
// src: XBOX_RETAIL_PDB 0x00809e60
// pdb: BoundItemEffect::LoadGame | BoundItemEffect.obj | retail, string-set bridge, high
// pdb params: apActor
// pdb locals: istartBufferPosition, iblockSize, i, bdisplaced, iblockHeader, pheader, pform, icurrentBufferPosition
void BoundItemEffect::LoadGame(Actor* apActor)

{

    ((AssociatedItemEffect*)this)->AssociatedItemEffect_LoadGame(apActor);

    unsigned short w18 = 0;

    int flag = 0;

    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {

        unsigned int i;

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&i, 4);

        if (i != 0x424c4f4b)
        {

            FormHeader* rec = (FormHeader*)g_TESSaveLoadGame_011de45c_2->BGSProjectile_GetExplosion();

            if (rec != 0)
            {

                Sound* pForm;

                pForm = GetFormByNumericID_004839c0(rec->formID);

                Warning_005b5e40(&str_SAVELOADLoadGameBufferErrorBlock_01015718, &str_DFallout3PlatformsCommonCodeFallout, 0x2da, rec->formID, pForm->VCall130(),
                             *(unsigned char*)((char*)rec + 9), *(int*)((char*)rec + 5));
            }
            else
            {

                Warning_005b5e40(&str_SAVELOADLoadGameBufferErrorBlock, &str_DFallout3PlatformsCommonCodeFallout, 0x2da, g_TESSaveLoadGame_011de45c_2->Version());
            }
        }

        flag = g_TESSaveLoadGame_011de45c_2->GetTimeStamp();

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&w18, 2);
    }

    unsigned char n1c;

    g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&n1c, 1);

    if (n1c)
    {

        pDisplacedWeapon = (InventoryStackRecord*)new Obj12;

        ((Obj12*)pDisplacedWeapon)->ItemChange_LoadGame();
    }

    int rec2 = 0;

    for (; rec2 < 0x14; rec2++)
    {

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&n1c, 1);

        if (n1c)
        {

            pDisplacedItems[rec2] = (InventoryStackRecord*)new Obj12;

            ((Obj12*)pDisplacedItems[rec2])->ItemChange_LoadGame();

            if (!::GetFlags_0044ddc0_2((Obj12*)pDisplacedItems[rec2]))
            {
                delete (Obj12*)pDisplacedItems[rec2];
                pDisplacedItems[rec2] = 0;
            }
        }
    }

    bItemSummoned = 1;

    if ((int)g_TESSaveLoadGame_011de45c_2->Version() >= 0x41)
    {

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&fAppearTime, 4);

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bItemSummoned, 1);
    }

    if ((int)g_TESSaveLoadGame_011de45c_2->Version() >= 0x6b)
    {

        g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_LoadGameDataOLD(&bSetupItem, 1);
    }

    if (g_TESSaveLoadGame_011de45c_2->TESSaveLoadGame_UseSaveGameBlocks())
    {

        unsigned int ts;

        ts = g_TESSaveLoadGame_011de45c_2->GetTimeStamp();

        FormHeader* tag = (FormHeader*)g_TESSaveLoadGame_011de45c_2->BGSProjectile_GetExplosion();

        if (tag != 0)
        {

            Sound* snd2 = GetFormByNumericID_004839c0(tag->formID);

            if ((unsigned int)ts > (unsigned int)w18 + (unsigned int)flag)
            {

                Warning_005b5e40(&str_SAVELOADLoadGameBufferOverrunOfBytes_01015588, (int)((unsigned int)ts - ((unsigned int)w18 + (unsigned int)flag)),
                             &str_DFallout3PlatformsCommonCodeFallout, 0x302, tag->formID, snd2->VCall130(), *(unsigned char*)((char*)tag + 9),
                             *(int*)((char*)tag + 5));
            }
            else if ((unsigned int)ts < (unsigned int)w18 + (unsigned int)flag)
            {

                Warning_005b5e40(&str_SAVELOADLoadGameBufferUnderrunOf_01015500, (int)(((unsigned int)w18 + (unsigned int)flag) - (unsigned int)ts),
                             &str_DFallout3PlatformsCommonCodeFallout, 0x302, tag->formID, snd2->VCall130(), *(unsigned char*)((char*)tag + 9),
                             *(int*)((char*)tag + 5));
            }
        }
        else
        {

            if ((unsigned int)ts > (unsigned int)w18 + (unsigned int)flag)
            {

                Warning_005b5e40(&str_SAVELOADLoadGameBufferOverrunOfBytes, (int)((unsigned int)ts - ((unsigned int)w18 + (unsigned int)flag)),
                             &str_DFallout3PlatformsCommonCodeFallout, 0x302, g_TESSaveLoadGame_011de45c_2->Version());
            }
            else if ((unsigned int)ts < (unsigned int)w18 + (unsigned int)flag)
            {

                Warning_005b5e40(&str_SAVELOADLoadGameBufferUnderrunOf, (int)(((unsigned int)w18 + (unsigned int)flag) - (unsigned int)ts),
                             &str_DFallout3PlatformsCommonCodeFallout, 0x302, g_TESSaveLoadGame_011de45c_2->Version());
            }
        }
    }
}

namespace fnv_SaveGame {
struct SaveHeader
{
    unsigned int id;
    unsigned char unk04;
    unsigned char flags;
};

TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
void __cdecl ProgramFlow(const char*, ...);
void __cdecl FNV_Warning(const char*, ...);
extern TESSaveLoadGame* g_TESSaveLoadGame;
struct ConstructBoolSetting_GlobalObject
{
    unsigned char* Bool();
};
extern ConstructBoolSetting_GlobalObject bDebugSaveBuffer;
struct ValueReferencePair
{
    void ItemChange_SaveGameTES();
};

}  // namespace fnv_SaveGame

// Writes the effect's bound-item references and version-gated fields to the save stream, with optional block header and debug logging.
// @fnv 0x00809bd0
// src: XBOX_RETAIL_PDB 0x00809bd0
// pdb: BoundItemEffect::SaveGame | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: itempStartPosition, iblockSize, pblockSize, i, bdisplaced, iblockHeader, icurrentBufferPosition, pheader, pform, istartBufferPosition
void BoundItemEffect::SaveGame(Actor* apActor)
{
    using namespace fnv_SaveGame;
    AssociatedItemEffect::AssociatedItemEffect_SaveGame((::Actor*)apActor);
    bool present;
    int iSlot;
    unsigned short blockSize = 0;
    unsigned int blockStart = 0;
    {
        unsigned int uiTimestamp = g_TESSaveLoadGame->GetSection_00825c00();
        if (*bDebugSaveBuffer.Bool())
            uiTimestamp = g_TESSaveLoadGame->GetSection_00825c00();
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int tag = 0x424c4f4b;
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&tag, 4);
            blockStart = g_TESSaveLoadGame->GetSection_00825c00();
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&blockSize, 2);
        }
        present = false;
        if (pDisplacedWeapon)
            present = true;
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&present, 1);
        if (present)
            ((ValueReferencePair*)pDisplacedWeapon)->ItemChange_SaveGameTES();
        for (iSlot = 0; iSlot < 20; iSlot++)
        {
            present = false;
            if (pDisplacedItems[iSlot])
                present = true;
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&present, 1);
            if (present)
                ((ValueReferencePair*)pDisplacedItems[iSlot])->ItemChange_SaveGameTES();
        }
        if (g_TESSaveLoadGame->Version() >= 65)
        {
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&fAppearTime, 4);
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&bItemSummoned, 1);
        }
        if (g_TESSaveLoadGame->Version() >= 107)
            g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&bSetupItem, 1);
        if (*bDebugSaveBuffer.Bool())
        {
            unsigned int uiHeaderPos = g_TESSaveLoadGame->GetSection_00825c00();
            SaveHeader* pSaveHeader = (SaveHeader*)g_TESSaveLoadGame->GetHitSound_004fd3e0();
            if (pSaveHeader)
            {
                TESForm* form = TESForm_GetFormByNumericID(pSaveHeader->id);
                ProgramFlow("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                             uiHeaderPos - uiTimestamp, pSaveHeader->id, form->GetName(),
                             *(unsigned int*)&pSaveHeader->flags, 721,
                             "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\BoundItemEffect.cpp");
            }
            else
            {
                ProgramFlow("SaveGame(): %-5i ending at line %i in file %s", uiHeaderPos - uiTimestamp, 721,
                             "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\BoundItemEffect.cpp");
            }
        }
        if (g_TESSaveLoadGame->TESSaveLoadGame_UseSaveGameBlocks())
        {
            unsigned int uiFinishPos = g_TESSaveLoadGame->GetSection_00825c00();
            unsigned int uiBeginPos = blockStart;
            if (uiFinishPos > uiBeginPos + 65535)
                FNV_Warning("SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                            "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout\\Magic\\BoundItemEffect.cpp", 721);
            *(unsigned short*)blockStart = (unsigned short)(uiFinishPos - uiBeginPos);
        }
    }
}

struct BIItemData
{
    void ExtraDataList_RemoveCannotWearExtra();
    void ExtraDataList_ClearScriptLocals();
};
struct BIItemNode
{
    BIItemData** GetItem_Class_006815c0();
};

struct BIEntry
{
    BIItemNode* Modelloader_GetReferencedThis();
    TESBoundObject* GetFlags_0044ddc0_2();
    void ClearExtraDataList();
    ~BIEntry();
};

struct BIChanges
{
    BIItemData* WearingObject(void* pkForm, int iFlag);
};
struct BIWornList
{
    BIEntry* InventoryChanges_GetWornItem();
};
struct BIWornSlot
{
    BIWornList* ExtraDataList_GetContainerChanges();
};

class BIProcess
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void SetDirty(int iFlag);  // +0x450
    int GetNext_0045cd60();
};

struct BISound
{
    unsigned int m_uiID;
    unsigned int m_uiState;
    unsigned int m_uiValue1;
    ~BISound();
};

class BIActor
{
  public:
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void UnequipItem(void* pkForm, int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iH,
                             int iI);  // +0x17c
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual int IsAlive();  // +0x1d0
    void QueueUnEquipObject(void* apObject, int aiNumber, int apExtra, int abForceUnequip, int abEquipCalling, int abPlayPickUpSounds);
    int GetInventoryItemCount_00575610(TESBoundObject* pkBase);
    void Actor_QueueEquipObject(TESBoundObject* pkBase, int iA, int iB, int iC, int iD, int iE);
    BIWornSlot* BSFile_GetDevice(int iSlot, int iFlag);
    TESBoundObject* BGSSaveFormBuffer_GetForm();
    BIProcess* BSShaderNoLightingProperty_GetBaseTexture();
    BISound PlaySoundByEditorName(const char* apEditorName, int abLoop, unsigned int aiSoundType, int abAllowCopy);
};

struct BINode
{
    BINode* GetFormID_0084e3a0_2();
};

class BIShader
{
  public:
    BIShader(BIActor* pkActor, const char* pcModel, float afTime);
    virtual ~BIShader();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual bool Init();  // +0xc4
    static void* operator new(unsigned int uiSize);
    static void operator delete(void* memory, unsigned int size);
    int unk04[14];
};

struct BIModelLoader
{
    void ModelLoader_ReleaseModel(const char* pcPath, int iA, int iB);
};
struct BIShaderManager
{
    void ProcessLists_AddTempEffect(BIShader* apTempEffect);
};
extern BIModelLoader* g_modelLoader_011c3b3c;
extern BIShaderManager g_processLists_011e0e80_2;

struct BITarget
{
    BIActor* GetOwnerActor_00822b40();
};

BIChanges* GetInventoryChanges(BIActor* pkActor);
bool BoundItemEffect_FindConflictingBoundItems(BIActor* apTarget, BIEntry* apDisplacedItem, void* apSource);

// The shared headers do not yet declare this state-setting helper.
struct EffectStateSetter
{
    void BGSMenuPacker_RecomputePacking(int iFlag);
};

// @fnv 0x008091a0
// src: XBOX_RETAIL_PDB 0x008091a0
// pdb: BoundItemEffect::Finish | BoundItemEffect.obj | retail, string-set bridge, high
// pdb locals: pactor, pboundArmor, pboundWeapon, pextra, pchanges, bsuccess, pobject, pweapon, pnpc, esex, ebip, pitem, bmoved, pcurrentItem, pbipModel, pdominantEffect, pavEffect, peffect
void BoundItemEffect::Finish()
{
    BIActor* pkActor = GetThreadID_0059bb30() ? ((BITarget*)GetThreadID_0059bb30())->GetOwnerActor_00822b40() : 0;
    if (bItemSummoned && pkActor)
    {
        TESObjectWEAP* pkWeapon = dynamic_cast<TESObjectWEAP*>((TESForm*)GetParentQuest_006733e0());
        TESObjectARMO* pkArmorRes = dynamic_cast<TESObjectARMO*>((TESForm*)GetParentQuest_006733e0());
        if (pkWeapon)
        {
            BIItemData* pkData = 0;
            BIChanges* pkChanges = GetInventoryChanges(pkActor);
            pkData = pkChanges->WearingObject(pkWeapon, 0);
            if (pkData)
                pkData->ExtraDataList_RemoveCannotWearExtra();
            pkActor->QueueUnEquipObject(pkWeapon, 1, 0, 0, 0, 1);
            pkActor->UnequipItem(pkWeapon, 0, 1, 0, 0, 0, 0, 0, 1, 0);
            if (pDisplacedWeapon)
            {
                bool bEquipped = false;
                pkData = ((BIEntry*)pDisplacedWeapon)->Modelloader_GetReferencedThis() ? *((BIEntry*)pDisplacedWeapon)->Modelloader_GetReferencedThis()->GetItem_Class_006815c0() : 0;
                if (pkActor->GetInventoryItemCount_00575610(((BIEntry*)pDisplacedWeapon)->GetFlags_0044ddc0_2()) >= 1)
                {
                    bEquipped = true;
                    pkActor->Actor_QueueEquipObject(((BIEntry*)pDisplacedWeapon)->GetFlags_0044ddc0_2(), 1, 0, 1, 0, 1);
                }
                if (bWeaponCached)
                {
                    TESBoundObject* pkBase = ((BIEntry*)pDisplacedWeapon)->GetFlags_0044ddc0_2();
                    TESObjectWEAP* pkOldWeapon = dynamic_cast<TESObjectWEAP*>(pkBase);
                    if (pkOldWeapon && ((const TESModel*)((const char*)&pkOldWeapon->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0)
                        g_modelLoader_011c3b3c->ModelLoader_ReleaseModel(pkOldWeapon->GetModelFilePath(), 0, 1);
                    bWeaponCached = false;
                }
                if (pkData)
                    pkData->ExtraDataList_ClearScriptLocals();
                ((BIEntry*)pDisplacedWeapon)->ClearExtraDataList();
                delete (BIEntry*)pDisplacedWeapon;
                pDisplacedWeapon = 0;
                pkActor->BSShaderNoLightingProperty_GetBaseTexture()->SetDirty(1);
            }
        }
        else if (pkArmorRes)
        {
            int iSexCur = 0;
            TESNPC* pkNPC = dynamic_cast<TESNPC*>(pkActor->BGSSaveFormBuffer_GetForm());
            if (pkNPC)
                iSexCur = pkNPC->GetSex();
            BIItemData* pkArmorData = 0;
            BIChanges* pkArmorChanges = GetInventoryChanges(pkActor);
            pkArmorData = pkArmorChanges->WearingObject(pkArmorRes, 0);
            if (pkArmorData)
                pkArmorData->ExtraDataList_RemoveCannotWearExtra();
            pkActor->QueueUnEquipObject(pkArmorRes, 1, 0, 0, 0, 1);
            pkActor->UnequipItem(pkArmorRes, 0, 1, 0, 0, 0, 0, 0, 1, 0);
            for (int i = 0; i < 0x14; i++)
            {
                if (pkArmorRes->FillsBipedSlot(i, 0, 0) && pDisplacedItems[i])
                {
                    BIEntry* pkEntry = (BIEntry*)pDisplacedItems[i];
                    BIItemData* pkEntryData = 0;
                    if (pkEntry->Modelloader_GetReferencedThis())
                        pkEntryData = *pkEntry->Modelloader_GetReferencedThis()->GetItem_Class_006815c0();
                    if (pkEntry)
                    {
                        bool bKeepModel = false;
                        bool bEquipped = false;
                        if (pkActor->GetInventoryItemCount_00575610(pkEntry->GetFlags_0044ddc0_2()) >= 1)
                        {
                            pkActor->Actor_QueueEquipObject(pkEntry->GetFlags_0044ddc0_2(), 1, 0, 1, 0, 1);
                            BIEntry* pkWorn = pkActor->BSFile_GetDevice(i, 0)->ExtraDataList_GetContainerChanges()->InventoryChanges_GetWornItem();
                            if (!pkWorn || pkWorn->GetFlags_0044ddc0_2() != pkEntry->GetFlags_0044ddc0_2())
                                bKeepModel = BoundItemEffect_FindConflictingBoundItems(pkActor, pkEntry, this);
                            delete pkWorn;
                            bEquipped = true;
                        }
                        if (bWornCached && pkEntry->GetFlags_0044ddc0_2() && !bKeepModel)
                        {
                            TESBipedModelForm* pkBiped = dynamic_cast<TESBipedModelForm*>(pkEntry->GetFlags_0044ddc0_2());
                            if (pkBiped)
                                g_modelLoader_011c3b3c->ModelLoader_ReleaseModel(pkBiped->GetBipedModel(iSexCur), 0, 1);
                        }
                        if (pkEntryData)
                            pkEntryData->ExtraDataList_ClearScriptLocals();
                        pkEntry->ClearExtraDataList();
                        delete pkEntry;
                        pkEntry = 0;
                    }
                    pDisplacedItems[i] = 0;
                }
            }
            bWornCached = false;
        }
        if (pkActor->IsAlive() && pkActor->BSShaderNoLightingProperty_GetBaseTexture() && !pkActor->BSShaderNoLightingProperty_GetBaseTexture()->GetNext_0045cd60() &&
            GetFlags_0044ddc0_2() && GetFormID_0084e3a0_2())
        {
            EffectSetting* pkModelOut = (EffectSetting*)GetFlags_0044ddc0_2()->MagicItem_GetAVEffect(0);
            void* pvFound = GetFlags_0044ddc0_2()->GetCostliestEffect((int)((BINode*)GetFormID_0084e3a0_2())->GetFormID_0084e3a0_2(), 0);
            if (GetFormID_0084e3a0_2() == pvFound)
            {
                if (((const TESModel*)((const char*)ActiveEffect_GetEffectSetting() + sizeof(TESForm)))->GetModelLength() > 0)
                {
                    BIShader* pkShader = 0;
                    pkShader = new BIShader(pkActor, pkModelOut->GetModelFilePath(), -1.0f);
                    if (pkShader->Init())
                        g_processLists_011e0e80_2.ProcessLists_AddTempEffect(pkShader);
                    else
                        delete pkShader;
                    if (bSpellModelCached)
                    {
                        g_modelLoader_011c3b3c->ModelLoader_ReleaseModel(pkModelOut->GetModelFilePath(), 0, 1);
                        bSpellModelCached = false;
                    }
                }
                pkActor->PlaySoundByEditorName("ITMBoundDisappear", 0, 0x40000102, 1);
            }
        }
        ((EffectStateSetter*)this)->BGSMenuPacker_RecomputePacking(0);
        bItemSummoned = false;
    }
}

class NiNode;
namespace fnv_Start {

// Local ModelLoader declarations retained: include/ModelLoader.h is not available.
class ModelLoader
{
  public:
    NiNode* LoadFile(const char* pPath, int iLOD, bool bUnk1, bool bUnk2, bool bUnk3, bool bUnk4);
    void ModelLoader_ReleaseModel(const char* pPath, bool bUnk, unsigned int uiUnk);
};
extern const char kMagicModelHitEffectName[];
extern const char sHitText_default[];
float __cdecl FindTimeForNoteKey(NiNode* pObject, const char* pcSequenceName, const char* pcKeyName);

// Loads the model, sets fHitEffectTime from FindTimeForNoteKey for non-type-4 items with a node, and calls ReleaseModel when the selected range item differs.
}  // namespace fnv_Start

// @fnv 0x00808680
// src: XBOX_RETAIL_PDB 0x00808680
// pdb: BoundItemEffect::Start | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb locals: pactor, pdominantEffect, pavEffect, peffectModel, bability
void BoundItemEffect::Start()
{
    using namespace fnv_Start;
    void* pTarget = GetThreadID_0059bb30() ? GetThreadID_0059bb30()->GetOwnerActor_00822b40() : 0;
    if (!GetParentQuest_006733e0() || !pTarget)
    {
        Dispel(false);
        return;
    }
    if (GetFlags_0044ddc0_2() && GetFormID_0084e3a0_2())
    {
        EffectSetting* pBaseEffect = (EffectSetting*)GetFlags_0044ddc0_2()->MagicItem_GetAVEffect(0);
        ::EffectItem* pRangeItem = GetFlags_0044ddc0_2()->GetCostliestEffect(((EffectItem*)GetFormID_0084e3a0_2())->GetRange(), 0);
        if (((const TESModel*)((const char*)pBaseEffect + sizeof(TESForm)))->GetModelLength() > 0)
        {
            ::NiNode* pNode = ((ModelLoader*)g_modelLoader)
                                ->LoadFile(pBaseEffect->GetModelFilePath(), 0, true, false, false, false);
            bool bIsType4 = GetFlags_0044ddc0_2()->GetSpellType() == 4;
            if (!bIsType4)
            {
                if (pNode)
                    fAppearTime = FindTimeForNoteKey(pNode, kMagicModelHitEffectName, sHitText_default);
            }
            else
            {
                fAppearTime = 0.0f;
            }
            if (GetFormID_0084e3a0_2() != pRangeItem)
                ((ModelLoader*)g_modelLoader)->ModelLoader_ReleaseModel(pBaseEffect->GetModelFilePath(), false, 1);
        }
    }
}

struct ExtraP;
struct ExtraListP
{
    ExtraP** GetItem_Class_006815c0();
    void AddHead_005ae3d0(ExtraP**);
    void RemoveMatchingItem(ExtraP**);
};
struct ExtraP
{
    unsigned int BaseExtraList_ItemsInList();
    short ExtraDataList_GetCount();
    void ExtraDataList_SetCanNotWear(int);
    void RemoveWorn_Class(int);
    bool IsEmpty();
};
struct EntryP
{
    ExtraListP* list;
    ~EntryP();
    TESBoundObject* GetFlags_0044ddc0_2();
    ExtraListP* Modelloader_GetReferencedThis();
    void* ItemChange_View(int);
};
struct ProcessP
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual EntryP* Equipped();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void Update(int);
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468();
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void v4b0();
    virtual void v4b4();
    virtual void v4b8();
    virtual void v4bc();
    virtual void v4c0();
    virtual void v4c4();
    virtual void v4c8();
    virtual void v4cc();
    virtual void v4d0();
    virtual void v4d4();
    virtual void v4d8();
    virtual void v4dc();
    virtual void v4e0();
    virtual void v4e4();
    virtual void v4e8();
    virtual void v4ec();
    virtual void v4f0();
    virtual void v4f4();
    virtual void v4f8();
    virtual void v4fc();
    virtual void v500();
    virtual void v504();
    virtual void v508();
    virtual void v50c();
    virtual void v510();
    virtual void v514();
    virtual void v518();
    virtual void v51c();
    virtual void v520();
    virtual void v524();
    virtual void v528();
    virtual void v52c();
    virtual void SetWeapon(TESObjectWEAP*);
};
struct InvP
{
    EntryP* InventoryChanges_GetWornItem(int, int);
};
struct InvHolderP
{
    InvP* ExtraDataList_GetContainerChanges();
};
struct ActorP
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void AddItem(TESBoundObject*, ExtraP*, int);
    ProcessP* BSShaderNoLightingProperty_GetBaseTexture();
    TESBoundObject* BGSSaveFormBuffer_GetForm();
    InvHolderP* BSFile_GetDevice();
    void QueueUnEquipObject(TESBoundObject*, int, ExtraP*, int, int, int);
    void Actor_QueueEquipObject(TESBoundObject*, int, int, int, int, int);
};
struct CasterP
{
    ActorP* GetOwnerActor_00822b40();
};
struct ModelLoaderP
{
    void ModelLoader_LoadFile(const char*, int, int, int, int, int);
};

struct ExtraDataList_Class : ExtraP
{
    int u00, u04, u08, u0c, u10, u14, u18, u1c;
    ExtraDataList_Class();
    static void* operator new(unsigned int n)
    {
        return FormHeap_Allocate(n);
    }
    static void operator delete(void*);
    void ExtraDataList_DuplicateExtraListForContainer(ExtraP*);
};
struct ItemChange_Class : EntryP
{
    int u04, u08;
    ItemChange_Class(TESBoundObject*, int);
    static void* operator new(unsigned int n)
    {
        return FormHeap_Allocate(n);
    }
    static void operator delete(void*);
};
struct ItemChange : EntryP
{
    int u04, u08;
    ItemChange(EntryP*);
    static void* operator new(unsigned int n)
    {
        return FormHeap_Allocate(n);
    }
    static void operator delete(void*);
};

struct EquipManagerP
{
    ExtraP* WearingObject(TESObjectARMO*, int);
};
EquipManagerP* __cdecl GetInventoryChanges(ActorP*);

// Applies the effect by equipping the weapon or armor form on the caster actor, loading models and updating the equip manager.
// @fnv 0x00808a30
// src: XBOX_RETAIL_PDB 0x00808a30
// pdb: BoundItemEffect::DoSummon | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb locals: pboundArmor, pactor, pboundWeapon, pextra, pobject, pweapon, pcopyExtra, pinventory, pnpc, balreadyCached, esex, ebip, pitem, pbipModel
void BoundItemEffect::DoSummon()
{
    TESObjectARMO* armor;
    ActorP* weapon = GetThreadID_0059bb30() ? ((CasterP*)GetThreadID_0059bb30())->GetOwnerActor_00822b40() : 0;
    TESObjectWEAP* actor = dynamic_cast<TESObjectWEAP*>((TESForm*)GetParentQuest_006733e0());
    armor = dynamic_cast<TESObjectARMO*>((TESForm*)GetParentQuest_006733e0());
    if (actor)
    {
        if (weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped())
        {
            ExtraP* old = 0;
            old = *weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->list->GetItem_Class_006815c0();
            if (old->BaseExtraList_ItemsInList() < 2 || old->BaseExtraList_ItemsInList() == 2 && old->ExtraDataList_GetCount() > 1)
                old = 0;
            TESBoundObject* extra = weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->GetFlags_0044ddc0_2();
            if (extra && !bWeaponCached)
            {
                TESObjectWEAP* oldWeapon = dynamic_cast<TESObjectWEAP*>(extra);
                if (oldWeapon && ((const TESModel*)((const char*)&oldWeapon->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0)
                {
                    ((ModelLoaderP*)g_modelLoader_011c3b3c)->ModelLoader_LoadFile(oldWeapon->GetModelFilePath(), 0, 1, 0, 0, 0);
                    bWeaponCached = true;
                }
            }
            weapon->QueueUnEquipObject(weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->GetFlags_0044ddc0_2(), 1,
                                 *weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->list->GetItem_Class_006815c0(), 0, 0, 1);
            pDisplacedWeapon = (InventoryStackRecord*)new ItemChange_Class(extra, 0);
            if (old)
            {
                ExtraDataList_Class* copied = new ExtraDataList_Class;
                copied->ExtraDataList_DuplicateExtraListForContainer(old);
                ((EntryP*)pDisplacedWeapon)->list->AddHead_005ae3d0((ExtraP**)&copied);
            }
        }
        weapon->AddItem(actor, 0, 1);
        if (!weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped() || weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->GetFlags_0044ddc0_2() != actor)
            weapon->Actor_QueueEquipObject(actor, 1, 0, 1, 1, 1);
        ExtraP* newExtra = 0;
        if (weapon->BSShaderNoLightingProperty_GetBaseTexture() && weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped() &&
            weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->Modelloader_GetReferencedThis())
        {
            newExtra = *weapon->BSShaderNoLightingProperty_GetBaseTexture()->Equipped()->Modelloader_GetReferencedThis()->GetItem_Class_006815c0();
            newExtra->ExtraDataList_SetCanNotWear(1);
        }
        else
            bSetupItem = true;
        weapon->BSShaderNoLightingProperty_GetBaseTexture()->Update(1);
        weapon->BSShaderNoLightingProperty_GetBaseTexture()->SetWeapon(actor);
    }
    else if (armor)
    {
        int manager = 0;
        TESNPC* sex = dynamic_cast<TESNPC*>(weapon->BGSSaveFormBuffer_GetForm());
        if (sex)
            manager = sex->TESActorBase_GetSex();
        bool worn = bWornCached;
        for (int slot = 0; slot < 20; slot++)
        {
            EntryP* entry = 0;
            if (armor->FillsBipedSlot(slot, 0, 0))
            {
                InvP* inventory = weapon->BSFile_GetDevice()->ExtraDataList_GetContainerChanges();
                if (inventory)
                    entry = inventory->InventoryChanges_GetWornItem(slot, 0);
            }
            if (entry)
            {
                if (entry->GetFlags_0044ddc0_2() && !worn)
                {
                    TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(entry->GetFlags_0044ddc0_2());
                    if (biped)
                    {
                        ((ModelLoaderP*)g_modelLoader_011c3b3c)
                            ->ModelLoader_LoadFile(biped->GetBipedModel(manager), 0, 1, 0, 0, 0);
                        bWornCached = true;
                    }
                }
                ExtraP* data = *entry->list->GetItem_Class_006815c0();
                if (data)
                {
                    data->RemoveWorn_Class(0);
                    if (data->IsEmpty())
                        entry->Modelloader_GetReferencedThis()->RemoveMatchingItem(&data);
                }
                pDisplacedItems[slot] = (InventoryStackRecord*)new ItemChange(entry);
                delete entry;
            }
        }
        ExtraP* npc = new ExtraDataList_Class;
        weapon->AddItem((TESBoundObject*)armor, npc, 1);
        weapon->Actor_QueueEquipObject((TESBoundObject*)armor, 1, 0, 1, 0, 1);
        EquipManagerP* preload = GetInventoryChanges(weapon);
        npc = preload->WearingObject(armor, 1);
        if (npc)
            npc->ExtraDataList_SetCanNotWear(1);
        else
            bSetupItem = true;
    }
    else
        Dispel(false);
}

struct BoundSlotItem
{
    BoundSlotItem(BIEntry* apCopy);
    int unk00;
    int unk04;
    int unk08;
};


// Finds a free armor slot shared by apRef and a bound-armor effect on apActor, storing a BoundSlotItem and returning true.
// @fnv 0x0080a700
// src: XBOX_RETAIL_PDB 0x0080a700
// pdb: BoundItemEffect::FindConflictingBoundItems | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apTarget, apDisplacedItem, apSource
// pdb locals: plist, pmodel, pboundEffect, peffect, pboundArmor, ebip
bool BoundItemEffect_FindConflictingBoundItems(BIActor* apTarget, BIEntry* apDisplacedItem, void* apSource)
{
    TESBipedModelForm* pBiped5 = apDisplacedItem ? dynamic_cast<TESBipedModelForm*>(apDisplacedItem->GetFlags_0044ddc0_2()) : 0;
    if (!apTarget || !pBiped5)
    {
        return false;
    }
    BSSimpleList<ActiveEffect*>* pNode2 = static_cast<MagicTarget*>((Actor*)apTarget)->GetActiveEffectList();
    while (pNode2 && !pNode2->IsEmpty())
    {
        ActiveEffect* pEffect = pNode2->GetItem();
        BoundItemEffect* pBound6 = dynamic_cast<BoundItemEffect*>(pEffect);
        if (pBound6 && (void*)pBound6 != apSource)
        {
            TESObjectARMO* aPArmor = dynamic_cast<TESObjectARMO*>((TESForm*)pBound6->GetParentQuest_006733e0());
            if (aPArmor)
            {
                for (int i4 = 0; i4 < 20; i4++)
                {
                    if (pBiped5->FillsBipedSlot(i4, 0, 0) &&
                        aPArmor->FillsBipedSlot(i4, 0, 0) && !pBound6->pDisplacedItems[i4])
                    {
                        pBound6->pDisplacedItems[i4] = (InventoryStackRecord*)new BoundSlotItem(apDisplacedItem);
                        return true;
                    }
                }
            }
        }
        pNode2 = pNode2->GetNext();
    }
    return false;
}

struct EntryA
{
    TESBoundObject* GetFlags_0044ddc0_2();
    void FinishStackRecordLoad();
    ~EntryA();
};
struct InventoryA
{
    int GetObjectCount(TESBoundObject*);
};
struct ExtraA
{
    InventoryA* ExtraDataList_GetContainerChanges();
};
struct ActorA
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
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
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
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
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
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
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void Equip(TESBoundObject*, int, int);
    TESBoundObject* BGSSaveFormBuffer_GetForm();
    ExtraA* BSFile_GetDevice();
    void QueueUnEquipObject(TESBoundObject*, int, int, int, int, int);
    void Actor_QueueEquipObject(TESBoundObject*, int, int, int, int, int);
};
struct TargetA
{
    ActorA* GetOwnerActor_00822b40();
};
struct ModelLoaderA
{
    void QueueModel(const char*, int, int, int, int, int, int);
};

// Loads saved weapon and armor models, upgrades older entries, and equips the bound object.
// @fnv 0x0080a2d0
// src: XBOX_RETAIL_PDB 0x0080a2d0
// pdb: BoundItemEffect::InitLoadGame | BoundItemEffect.obj | retail, upstream name already matches, high
// pdb params: apActor
// pdb locals: pactor, i, esex, pobject, pweapon, pnpc, pbipModel, pcopy, pinventory, pbound
void BoundItemEffect::InitLoadGame(Actor* apActor)
{
    int actor;
    AssociatedItemEffect::AssociatedItemEffect_InitLoadGame((::Actor*)apActor);
    ActorA* j = GetThreadID_0059bb30() ? ((TargetA*)GetThreadID_0059bb30())->GetOwnerActor_00822b40() : 0;
    if (bItemSummoned)
    {
        if (pDisplacedWeapon)
        {
            TESBoundObject* object = ((EntryA*)pDisplacedWeapon)->GetFlags_0044ddc0_2();
            TESObjectWEAP* pWeapon = dynamic_cast<TESObjectWEAP*>(object);
            if (pWeapon && ((const TESModel*)((const char*)&pWeapon->m_kModelFilePath - sizeof(void*)))->GetModelLength() > 0)
            {
                bWeaponCached = true;
                ((ModelLoaderA*)g_modelLoader_011c3b3c)->QueueModel(pWeapon->GetModelFilePath(), 0, 0, 0, 1, 0, 0);
            }
        }
        int sex = 0;
        if (j)
        {
            TESNPC* npc = dynamic_cast<TESNPC*>(j->BGSSaveFormBuffer_GetForm());
            if (npc)
                sex = npc->TESActorBase_GetSex();
        }
        for (int i = 0; i < 20; i++)
        {
            if (pDisplacedItems[i] && ((EntryA*)pDisplacedItems[i])->GetFlags_0044ddc0_2())
            {
                TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(((EntryA*)pDisplacedItems[i])->GetFlags_0044ddc0_2());
                if (biped)
                {
                    bWornCached = true;
                    ((ModelLoaderA*)g_modelLoader_011c3b3c)->QueueModel(biped->GetBipedModel(sex), 0, 0, 0, 1, 1, 0);
                }
            }
        }
    }
    if (pDisplacedWeapon)
    {
        ((EntryA*)pDisplacedWeapon)->FinishStackRecordLoad();
        if (g_TESSaveLoadGame_011de45c_2->Version() < 0x61)
        {
            EntryA* pWeaponCopy = (EntryA*)new ItemChange((EntryP*)pDisplacedWeapon);
            delete (EntryA*)pDisplacedWeapon;
            pDisplacedWeapon = (InventoryStackRecord*)pWeaponCopy;
        }
        j->QueueUnEquipObject(((EntryA*)pDisplacedWeapon)->GetFlags_0044ddc0_2(), 1, 0, 0, 0, 1);
    }
    for (actor = 0; actor < 20; actor++)
    {
        if (pDisplacedItems[actor])
        {
            ((EntryA*)pDisplacedItems[actor])->FinishStackRecordLoad();
            if (g_TESSaveLoadGame_011de45c_2->Version() < 0x61)
            {
                EntryA* pArmorCopy = (EntryA*)new ItemChange((EntryP*)pDisplacedItems[actor]);
                delete (EntryA*)pDisplacedItems[actor];
                pDisplacedItems[actor] = (InventoryStackRecord*)pArmorCopy;
            }
            j->QueueUnEquipObject(((EntryA*)pDisplacedItems[actor])->GetFlags_0044ddc0_2(), 1, 0, 0, 0, 1);
        }
    }
    if (bItemSummoned)
    {
        InventoryA* item = j->BSFile_GetDevice()->ExtraDataList_GetContainerChanges();
        TESBoundObject* pBoundForm = dynamic_cast<TESBoundObject*>((TESForm*)GetParentQuest_006733e0());
        if (item && !item->GetObjectCount(pBoundForm))
        {
            j->Equip(pBoundForm, 0, 1);
            j->Actor_QueueEquipObject(pBoundForm, 1, 0, 1, 0, 1);
        }
    }
}
