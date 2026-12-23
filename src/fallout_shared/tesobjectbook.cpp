// fallout_shared/tesobjectbook.cpp: TESObjectBOOK, TESObjectMISC, Actor and more (16 functions)

#include "../../include/TESObjectBOOK.h"
#include "../../include/TESForm.h"
#include "../../include/TESValueForm.h"
#include "../../include/Actor.h"
#include "../../include/BookData.h"
#include "../../include/TESDescription.h"
#include "../../include/TESObjectMISC.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/BaseProcess.h"
#include "../../include/FormChangeMask.h"
#include "../../include/TESObjectWEAP.h"

// Unit-specific declarations; game class layouts come from the shared headers.

// TESForm's legacy I/O at 0x00484c20/0x00484c50/0x00484d60/0x00484da0 has no shared declarations.
// Inherit its checked layout and declare only the missing entry points.
struct BookLegacyFormIO : public TESForm
{
    void TESForm_SaveGame(unsigned int);
    void TESForm_LoadGame(unsigned int, unsigned int);
    void SaveIfChanged(BGSSaveFormBuffer*);
    void TESForm_LoadGame_2(BGSLoadFormBuffer*);
};

#include <malloc.h>
#include "../../include/ENUM_FORM_ID.h"
#include "../../include/ActorValue.h"
#include "../../include/TESSaveLoadGame.h"
namespace ActorValue {
Index __cdecl GetActorValueForSectionIndex(Section section, unsigned char index);
}
extern "C" void* __cdecl memset(void*, int, size_t);
class TESFileFormVersion
{
  public:
    unsigned short GetFormVersion();
};
class TESFileChunkData16
{
  public:
    bool GetChunkData(unsigned short*);
};

// Zeroes the two bytes at offset 0xc0, sets the byte at 0xc1 to 0xff, and calls the MagicCaster at offset 0x74 with 0.
// @fnv 0x00514830
// pdb: TESObjectBOOK::InitializeData | TESObjectBOOK.obj | retail, vtable slot, high
void TESObjectBOOK::ResetFormData()
{
    memset(&Data, 0, 2);
    Data.m_cCharacterAfterFlags = 0xff;
    reinterpret_cast<MagicCaster*>(reinterpret_cast<char*>(this) + 0x74)->SetSelectedMagicItem(0);
}

// @fnv 0x00514870
// pdb: TESObjectBOOK::InitItem | TESObjectBOOK.obj | retail, upstream name already matches, high
// pdb locals: eskill
void TESObjectBOOK::InitItem()
{
    if (TESForm::IsFormInitialized())
        return;
    reinterpret_cast<TESScriptableForm*>(reinterpret_cast<char*>(this) + 0x68)
        ->InitItem(reinterpret_cast<TESForm*>(this));
    reinterpret_cast<TESEnchantableForm*>(reinterpret_cast<char*>(this) + 0x74)
        ->InitItem(reinterpret_cast<TESForm*>(this));
    reinterpret_cast<BGSDestructibleObjectForm*>(reinterpret_cast<char*>(this) + 0x9c)
        ->InitItem(reinterpret_cast<TESForm*>(this));
    reinterpret_cast<TESModelTextureSwap*>(reinterpret_cast<char*>(this) + 0x3c)
        ->InitItem(reinterpret_cast<TESForm*>(this));
    reinterpret_cast<BGSPickupPutdownSounds*>(reinterpret_cast<char*>(this) + 0xb4)
        ->InitItem(reinterpret_cast<TESForm*>(this));

    if (static_cast<signed char>(Data.m_cCharacterAfterFlags) != -1)
    {
        int actorValue = static_cast<int>(ActorValue::GetActorValueForSectionIndex(
            ActorValue::SKILL, Data.m_cCharacterAfterFlags));
        if (actorValue < 0x20 || actorValue > 0x2e)
            Data.m_cCharacterAfterFlags = 0xff;
    }
    reinterpret_cast<TESForm*>(this)->SetInitializationState(true);
}

// @fnv 0x00514930
// pdb: TESObjectBOOK::Load | TESObjectBOOK.obj | retail, upstream name already matches, high
// pdb params: apFile
// pdb locals: chunkid, formid, pMessage, isize, pdata, tempint, stempval, itempint
bool TESObjectBOOK::Load(TESFile* apFile)
{
    unsigned char formType = apFile->GetTESForm();
    if (formType != 0x19)
        return false;

    LoadRecordHeader(apFile);
    SetInitializationState(false);
    int chunk;
    while ((chunk = apFile->GetChunkID()) != 0)
    {
        switch (chunk)
        {
        case 0x44494445:  // EDID
        {
            char* editorID = static_cast<char*>(_alloca(apFile->GetChunkSize()));
            apFile->GetChunkData(editorID, 0x200);
            SetEditorID_AtRuntime(editorID);
            break;
        }
        case 0x444e424f:  // OBND
            readOBNDSubRecord(apFile);
            break;
        case 0x4c4c5546:  // FULL
            TESFullName::LoadFullNameChunk(this, apFile);
            break;
        case 0x4c444f4d:  // MODL
        case 0x54444f4d:  // MODT
        case 0x44444f4d:  // MODD
        case 0x44534f4d:  // MOSD
            TESModel::LoadModelData(this, apFile);
            break;
        case 0x53444f4d:  // MODS
        {
            unsigned int chunkSize = apFile->GetChunkSize();
            void* swaps = _alloca(chunkSize);
            apFile->GetChunkData(swaps, chunkSize);
            UnpackTextureSwapChunkData(swaps, chunkSize, reinterpret_cast<TESFileFormVersion*>(apFile)->GetFormVersion());
            break;
        }
        case 0x4e4f4349:  // ICON
            TESTexture::ReadTextureData(static_cast<TESIcon*>(this), apFile);
            break;
        case 0x4f43494d:  // MICO
            BGSMessageIcon::LoadMessageIconChunk(this, apFile);
            break;
        case 0x49524353:  // SCRI
        {
            unsigned int scriptID = 0;
            apFile->GetChunkData(&scriptID);
            SetScript(reinterpret_cast<Script*>(scriptID));
            TESScriptableForm::InitItem(this);
            break;
        }
        case 0x4d544945:  // EITM
        case 0x4d414e45:  // ENAM
        {
            unsigned int enchantmentID = 0;
            apFile->GetChunkData(&enchantmentID);
            SetFormEnchanting(reinterpret_cast<EnchantmentItem*>(enchantmentID));
            break;
        }
        case 0x544d4145:  // EAMT
        case 0x4d414e41:  // ANAM
        {
            unsigned short enchantmentAmount = 0;
            reinterpret_cast<TESFileChunkData16*>(apFile)->GetChunkData(&enchantmentAmount);
            SetFormEnchantmentAmount(enchantmentAmount);
            break;
        }
        case 0x43534544:  // DESC
            TESDescription::ReadDescriptionFromFile(this, apFile);
            break;
        case 0x54534544:  // DEST
        case 0x44545344:  // DSTD
            BGSDestructibleObjectForm::LoadDestructibleData(this, apFile);
            break;
        case 0x4d414e59:  // YNAM
        {
            unsigned int pickupID = 0;
            apFile->GetChunkData(&pickupID);
            SetPickupSound(reinterpret_cast<TESSound*>(pickupID));
            break;
        }
        case 0x4d414e5a:  // ZNAM
        {
            unsigned int putdownID = 0;
            apFile->GetChunkData(&putdownID);
            SetPutdownSound(reinterpret_cast<TESSound*>(putdownID));
            break;
        }
        case 0x41544144:  // DATA
            ReadTypedData(apFile, &Data, 2);
            break;
        }
        if (!apFile->NextChunk())
            break;
    }
    return true;
}

// @fnv 0x0051a6a0
// pdb: TESObjectMISC::TESObjectMISC | TESObjectMISC.obj | retail, upstream name already matches, high
TESObjectMISC::TESObjectMISC()
{
    TESForm::SetFormType(ENUM_FORM_ID_MISC_ID);
    ResetFormData();
    SetInitializationState(true);
}

// @fnv 0x00514500
// pdb: TESObjectBOOK::TESObjectBOOK | TESObjectBOOK.obj | retail, upstream name already matches, high
TESObjectBOOK::TESObjectBOOK()
{
    SetFormType((ENUM_FORM_ID)0x19);
    ResetFormData();
}


// Sums the save sizes of the base and the sub-object at offset 0x84, adding 1 when flags bit 0x20 is set, and returns the total.
// @fnv 0x00515220
// src: XBOX_RETAIL_PDB 0x8233b5b0 (was XBOX_PDB)
// pdb: TESObjectBOOK::GetSaveSize | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: aiFlags
// pdb locals: isize
unsigned short __thiscall TESObjectBOOK::TESObjectBOOK_GetSaveSize(unsigned int aiFlags)
{
    unsigned short isize = 0;
    isize += static_cast<unsigned short>(TESForm::GetSaveSize(aiFlags));
    isize += TESValueForm::GetFlaggedDataSize(aiFlags);
    if (aiFlags & 0x20)
        isize += 1;
    return isize;
}

// Preserve the buffer accessor's trivially destructible result ABI while the
// working shared FormChangeMask declaration has an unapproved destructor.
struct BookSaveFlagsResult
{
    unsigned int flags;
    BookSaveFlagsResult(const BookSaveFlagsResult&);
    operator bool() const { return flags != 0; }
};
struct BookSaveBufferFlags
{
    BookSaveFlagsResult GetChangeFlags(unsigned int flags);
};

// @fnv 0x00515340
// src: XBOX_RETAIL_PDB 0x8233b6c8 (was XBOX_PDB)
// pdb: TESObjectBOOK::SaveGame | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectBOOK::TESObjectBOOK_SaveGame_2(BGSSaveFormBuffer* apSaveGameBuffer)
{
    reinterpret_cast<BookLegacyFormIO*>(this)->SaveIfChanged(apSaveGameBuffer);
    TESValueForm::TESValueForm_SaveGame_2(apSaveGameBuffer);
    if (reinterpret_cast<BookSaveBufferFlags*>(apSaveGameBuffer)->GetChangeFlags(0x20).operator bool())
        apSaveGameBuffer->SaveData(&Data.m_cCharacterAfterFlags, 1, 0);
}

extern TESSaveLoadGame* g_TESSaveLoadGame;
// @fnv 0x00515290
// src: XBOX_RETAIL_PDB 0x8233b608 (was XBOX_PDB)
// pdb: TESObjectBOOK::SaveGame | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: aiFlags
void TESObjectBOOK::TESObjectBOOK_SaveGame(unsigned int aiFlags)
{
    reinterpret_cast<BookLegacyFormIO*>(this)->TESForm_SaveGame(aiFlags);
    TESValueForm::TESValueForm_SaveGame(aiFlags);
    if (aiFlags & 0x20)
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&Data.m_cCharacterAfterFlags, 1);
}

namespace fnv_005152e0 {
extern TESSaveLoadGame* g_TESSaveLoadGame;
}  // namespace fnv_005152e0
// @fnv 0x005152e0
// src: XBOX_RETAIL_PDB 0x8233b670 (was XBOX_PDB)
// pdb: TESObjectBOOK::LoadGame | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void TESObjectBOOK::TESObjectBOOK_LoadGame(unsigned int aiFlags, unsigned int aiCurrentFlags)
{
    reinterpret_cast<BookLegacyFormIO*>(this)->TESForm_LoadGame(aiFlags, aiCurrentFlags);
    TESValueForm::TESValueForm_LoadGame(aiFlags, aiCurrentFlags);
    if (aiFlags & 0x20)
        fnv_005152e0::g_TESSaveLoadGame->ReadTypedData(&Data.m_cCharacterAfterFlags, 1);
}

struct TESFullName_View8 // src: XBOX_RETAIL_PDB 0x822ce0f0 (old: S_00487010)
{
    void TESFullName_Save();
};
struct TESModelTextureSwap_View7 // src: XBOX_RETAIL_PDB 0x822d1968 (old: S_0048a520)
{
    void ProcessAndFreeData(unsigned int, unsigned int, unsigned int);
};
struct TESTexture_View6 // src: XBOX_DEBUG_PDB 0x825a5ce0 (old: FUN_0048e370_obj)
{
    void TESTexture_Save(unsigned int);
};
struct BGSMessageIcon_View // src: XBOX_DEBUG_PDB 0x82582538 (old: FUN_0047a240_shell)
{
    void BGSMessageIcon_Save(unsigned int);
};
struct TESScriptableForm_View3 // src: XBOX_RETAIL_PDB 0x822d39c0 (old: S_0048cca0)
{
    void TESScriptableForm_Save();
};
struct TESEnchantableForm_View // src: XBOX_RETAIL_PDB 0x822cac78 (old: FUN_0047bd70_shell)
{
    void TESEnchantableForm_Save();
};
struct TESDescription_View2 // src: XBOX_DEBUG_PDB 0x82590e90 (old: FUN_00482cb0_shell)
{
    void TESDescription_Save();
};
struct BGSDestructibleObjectForm_View10 // src: XBOX_RETAIL_PDB 0x822bebf8 (old: S_00477f20)
{
    void BGSDestructibleObjectForm_Save();
};
struct BGSPickupPutdownSounds_View // src: XBOX_RETAIL_PDB 0x822c3a08 (old: FUN_0047b560_holder)
{
    void BGSPickupPutdownSounds_Save();
};
// pdb: class Date, size 0x4 (here 0x1), 2 members
struct Date
{
    ~Date();
};
bool __cdecl TESForm_QEndianSwapOnSave();

// @fnv 0x00514de0
// pdb: TESObjectBOOK::Save | TESObjectBOOK.obj | retail, vtable slot, high
void TESObjectBOOK::Destroy()
{
    TESForm::BeginFormRecord();
    ((TESFullName_View8*)((char*)this + 0x30))->TESFullName_Save();
    ((TESModelTextureSwap_View7*)((char*)this + 0x3c))->ProcessAndFreeData(0x4c444f4d, 0x54444f4d, 0x53444f4d);
    ((TESTexture_View6*)((char*)this + 0x5c))->TESTexture_Save(0x4e4f4349);
    ((BGSMessageIcon_View*)((char*)this + 0xa4))->BGSMessageIcon_Save(0x4f43494d);
    ((TESScriptableForm_View3*)((char*)this + 0x68))->TESScriptableForm_Save();
    ((TESEnchantableForm_View*)((char*)this + 0x74))->TESEnchantableForm_Save();
    ((TESDescription_View2*)((char*)this + 0x94))->TESDescription_Save();
    ((BGSDestructibleObjectForm_View10*)((char*)this + 0x9c))->BGSDestructibleObjectForm_Save();
    ((BGSPickupPutdownSounds_View*)((char*)this + 0xb4))->BGSPickupPutdownSounds_Save();
    if (TESForm_QEndianSwapOnSave())
        ((Date*)((char*)this + 0xc0))->Date::~Date();
    TESForm::TESForm___SaveData((Date*)((char*)this + 0xc0), 2);
    if (TESForm_QEndianSwapOnSave())
        ((Date*)((char*)this + 0xc0))->Date::~Date();
    TESForm::FinishFormRecord();
}

// Destructor of the object; the body is empty.
// @fnv 0x005146d0
// pdb: TESObjectBOOK::~TESObjectBOOK | TESObjectBOOK.obj | retail, upstream name already matches, high
TESObjectBOOK::~TESObjectBOOK()
{}

struct BGSLoadGameBuffer_View;
struct BGSChangeFlags_View3 // src: XBOX_DEBUG_PDB 0x824d8098 (old: FUN_005153a0_ret)
{
    bool BGSChangeFlags_CheckFlags();
};
struct BGSLoadGameBuffer_View // src: XBOX_RETAIL_PDB 0x8260bb08 (old: FUN_005153a0_arg)
{
    BGSChangeFlags_View3* FUN_00428110(unsigned int* out, int size);
    void LoadData(void* p, int n);
};
// @fnv 0x005153a0
// src: XBOX_RETAIL_PDB 0x8233b738 (was XBOX_PDB)
// pdb: TESObjectBOOK::LoadGame | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: aiFlags, aiCurrentFlags
void TESObjectBOOK::TESObjectBOOK_LoadGame_2(BGSLoadFormBuffer* apLoadGameBuffer)
{
    unsigned int local;
    reinterpret_cast<BookLegacyFormIO*>(this)->TESForm_LoadGame_2(apLoadGameBuffer);
    TESValueForm::LoadGame(apLoadGameBuffer);
    if (reinterpret_cast<BGSLoadGameBuffer_View*>(apLoadGameBuffer)->FUN_00428110(&local, 0x20)->BGSChangeFlags_CheckFlags())
    {
        reinterpret_cast<BGSLoadGameBuffer_View*>(apLoadGameBuffer)->LoadData(&Data.m_cCharacterAfterFlags, 1);
    }
}

// @fnv 0x00514ed0
// pdb: TESObjectBOOK::Copy | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: apCopy
// pdb locals: pbook
void TESObjectBOOK::CopyBookData(TESForm* apCopy)
{
    TESObjectBOOK* book = dynamic_cast<TESObjectBOOK*>(apCopy);
    if (!book)
        return;
    TESForm::CopyFrom(apCopy);
    Data = *book->Sky_GetSunLightSpecularColor();
}

#include <stdio.h>
struct InventoryItem
{
    TESBoundObject* GetObject();
    void* ItemChange_GetPoison();
};
struct InventoryMenuSetting
{
    const char* Setting_String_2();
};
extern InventoryMenuSetting sPoisonNoWeaponMessage; // src: XBOX_RETAIL_PDB 0x8301cd4c (old: g_011d2748)
extern InventoryMenuSetting sPoisonAlreadyPoisonedMessage; // src: XBOX_RETAIL_PDB 0x8301cd58 (old: g_011d2814)
extern InventoryMenuSetting g_011d38b8;
extern InventoryMenuSetting sPoisonConfirmMessage; // src: XBOX_RETAIL_PDB 0x8301cd64 (old: g_011d4e94)
extern InventoryMenuSetting sYes; // src: XBOX_RETAIL_PDB 0x83019fa4 (old: g_011d34f8)
extern InventoryMenuSetting g_011d3684;
extern const char DAT_0108b3b4[];
void __cdecl PlayerCharacter_PoisonWeapon();
void __cdecl Interface_CreateMessageMenu(const char*, int, int, void(__cdecl*)(), int, int, float, float, ...);
// Checks the inventory item and weapon type, displays messages on failure, and stores action before formatting the final prompt.
// @fnv 0x0095e6f0
// src: XBOX_PDB 0x0095e6f0
// pdb: PlayerCharacter::CheckPoisonWeapon | PlayerCharacter.obj | retail, string-set bridge, high
// pdb params: apPoison
// pdb locals: pweapon, string, pweaponItem
void Actor::PlayerCharacter_CheckPoisonWeapon(int apPoison)
{
    if (!apPoison)
        return;
    InventoryItem* item = reinterpret_cast<InventoryItem*>(GetProcess()->GetActiveWeapon());
    {
        TESObjectWEAP* weapon = item ? dynamic_cast<TESObjectWEAP*>(item->GetObject()) : 0;
        if (!weapon)
        {
            Interface_CreateMessageMenu(sPoisonNoWeaponMessage.Setting_String_2(), 0, 0, PlayerCharacter_PoisonWeapon, 1, 23, 0.0f, 0.0f, g_011d38b8.Setting_String_2(),
                         0);
            return;
        }
        if (weapon->GetUnk15C() != 45 && weapon->GetUnk15C() != 38)
        {
            Interface_CreateMessageMenu(sPoisonNoWeaponMessage.Setting_String_2(), 0, 0, PlayerCharacter_PoisonWeapon, 1, 23, 0.0f, 0.0f, g_011d38b8.Setting_String_2(),
                         0);
            return;
        }
        if (item->ItemChange_GetPoison())
        {
            Interface_CreateMessageMenu(sPoisonAlreadyPoisonedMessage.Setting_String_2(), 0, 0, PlayerCharacter_PoisonWeapon, 1, 23, 0.0f, 0.0f, g_011d38b8.Setting_String_2(),
                         0);
            return;
        }
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x758) = apPoison;
        char szPrompt[256];
        sprintf(szPrompt, DAT_0108b3b4, sPoisonConfirmMessage.Setting_String_2(), weapon->TESFullName::GetFullName());
        Interface_CreateMessageMenu(szPrompt, 0, 0, PlayerCharacter_PoisonWeapon, 2, 23, 0.0f, 0.0f, sYes.Setting_String_2(),
                     g_011d3684.Setting_String_2(), 0);
    }
}

extern "C" int __cdecl _memcmp(const void*, const void*, unsigned int);

// Returns true if other is not a TESObjectBOOK or if FUN_00485270 or the BookData comparison is nonzero.
// @fnv 0x00514f50
// src: XBOX_RETAIL_PDB 0x8233b4d8 (was XBOX_PDB)
// pdb: TESObjectBOOK::Compare | TESObjectBOOK.obj | retail, vtable slot, high
// pdb params: apCompare
// pdb locals: pcomp
bool TESObjectBOOK::TESObjectBOOK_Compare(TESForm* apCompare)
{
    TESObjectBOOK* book = dynamic_cast<TESObjectBOOK*>(apCompare);
    if (!book)
        return true;
    if (TESForm::Compare(book))
        return true;
    if (_memcmp(&Data, book->Sky_GetSunLightSpecularColor(), sizeof(BookData)))
        return true;
    return false;
}
