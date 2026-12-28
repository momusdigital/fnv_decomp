
// src/fallout/ai/trespasspackage.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/trespasspackage.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSSaveFormBuffer.h"
#include "../../../include/TrespassPackage.h"
#include "../../../include/TESSaveLoadGame.h"


// @fnv 0x009f9840
// src: XBOX_RETAIL_PDB 0x009f9840
// pdb: TrespassPackage::LoadGame | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: iobjectOwnedID, iownerID
void __thiscall TrespassPackage::TrespassPackage_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    TESPackage::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x80), 4);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x84), 4);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x90), 4);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x94), 4);
    apLoadGameBuffer->ReadTypedData((void*)((char*)this + 0x98), 4);
    apLoadGameBuffer->ReadFormIdentifier((void*)((char*)this + 0x88));
    apLoadGameBuffer->ReadFormIdentifier((void*)((char*)this + 0x8c));
}

// Calls DestroyTrespassPackage_Class, then deletes this when flags has bit 1 set, and returns this.
// @fnv 0x009f9220
// src: EXE 0x009f9220
// pdb: TrespassPackage::`scalar deleting destructor' | TrespassPackage.obj | retail, vtable slot, high
void* __thiscall TrespassPackage::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyTrespassPackage_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

TESForm* __cdecl GetFormByNumericID_004839c0(TESForm*);

struct InitLoadGame_Class_00679a90
{
    void __thiscall DispatchToSubobjects(void*);
};

// @fnv 0x009f98e0
// src: XBOX_RETAIL_PDB 0x009f98e0
// pdb: TrespassPackage::InitLoadGame | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: iobjectOwnedID, iownerID
void __thiscall TrespassPackage::InitLoadGame(unsigned int apLoadGameBuffer)
{
    ((InitLoadGame_Class_00679a90*)this)->DispatchToSubobjects((void*)apLoadGameBuffer);
    *(TESForm**)((char*)this + 0x88) =
        *(TESForm**)((char*)this + 0x88) ? GetFormByNumericID_004839c0(*(TESForm**)((char*)this + 0x88)) : 0;
    *(TESForm**)((char*)this + 0x8c) =
        *(TESForm**)((char*)this + 0x8c) ? GetFormByNumericID_004839c0(*(TESForm**)((char*)this + 0x8c)) : 0;
}

struct STR00
{
    void __thiscall TESForm_LoadGameDataOLD(void*, unsigned int);
};
struct LoadNumericID_Class_00484d40
{
    void __thiscall TESForm_LoadNumericID(unsigned int*, int);
};
struct TESPackage_Base
{
    void __thiscall TESPackage_LoadGame();
};
extern TESSaveLoadGame* g_TESSaveLoadGame;
// @fnv 0x009f9660
// src: XBOX_RETAIL_PDB 0x009f9660
// pdb: TrespassPackage::LoadGame | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: iobjectOwnedID, iownerID
void __thiscall TrespassPackage::LoadTrespassPackage()
{
    ((TESPackage_Base*)this)->TESPackage_LoadGame();
    ((STR00*)this)->TESForm_LoadGameDataOLD((char*)this + 0x80, 4);
    ((STR00*)this)->TESForm_LoadGameDataOLD((char*)this + 0x84, 4);
    ((STR00*)this)->TESForm_LoadGameDataOLD((char*)this + 0x90, 4);
    if (g_TESSaveLoadGame->Version() >= 0x6c)
    {
        ((STR00*)this)->TESForm_LoadGameDataOLD((char*)this + 0x94, 4);
        ((STR00*)this)->TESForm_LoadGameDataOLD((char*)this + 0x98, 4);
    }
    unsigned int v1;
    ((LoadNumericID_Class_00484d40*)this)->TESForm_LoadNumericID(&v1, 4);
    *(unsigned int*)((char*)this + 0x88) = v1;
    unsigned int uiValue8c;
    ((LoadNumericID_Class_00484d40*)this)->TESForm_LoadNumericID(&uiValue8c, 4);
    *(unsigned int*)((char*)this + 0x8c) = uiValue8c;
}

struct SaveGame_Class
{
    void __thiscall TESPackage_SaveGame(void*);
};
// Calls the base save routine, then writes five 4-byte fields at offsets 0x80-0x98 and two pointers at 0x88/0x8c to the save buffer.
// @fnv 0x009f9790
// src: XBOX_RETAIL_PDB 0x009f9790
// pdb: TrespassPackage::SaveGame | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: iobjectOwnedID, iownerID
void __thiscall TrespassPackage::SaveToBuffer(BGSSaveFormBuffer* apSaveGameBuffer)
{
    ((SaveGame_Class*)this)->TESPackage_SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveData((char*)this + 0x80, 4, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x84, 4, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x90, 4, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x94, 4, 0);
    apSaveGameBuffer->SaveData((char*)this + 0x98, 4, 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x88), 0);
    apSaveGameBuffer->SerializeFormData(*(void**)((char*)this + 0x8c), 0);
}

struct Saver
{
    unsigned short TESPackage_GetSaveSize();
};
// Computes the save size: adds GetSaveSize's result, 12, 8, and two 4-byte blocks when g_TESSaveLoadGame's version is at least 108.
// @fnv 0x009f9500
// src: XBOX_RETAIL_PDB 0x009f9500
// pdb: TrespassPackage::GetSaveSize | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: isize
unsigned short TrespassPackage::TrespassPackage_GetSaveSize()
{
    unsigned short usSize = 0;
    usSize += ((Saver*)this)->TESPackage_GetSaveSize();
    usSize += 12;
    if (g_TESSaveLoadGame->Version() >= 108)
    {
        usSize += 4;
        usSize += 4;
    }
    usSize += 8;
    return usSize;
}

struct TESPackage_View
{
    void __thiscall SavePackage();
};

struct PC7d
{
    void __thiscall TESForm_SaveGameDataOLD(unsigned int, int);
};

struct TESForm_View
{
    void __thiscall ForwardToSaveLoadGame(int, int);
};

extern TESSaveLoadGame* g_TESSaveLoadGame_011de45c_2;

unsigned int __fastcall GetFormID_0084e3a0(void*);

// @fnv 0x009f9570
// src: XBOX_RETAIL_PDB 0x009f9570
// pdb: TrespassPackage::SaveGame | TrespassPackage.obj | retail, vtable slot, high
// pdb locals: iobjectOwnedID, iownerID
void TrespassPackage::SaveFormRefs()
{
    unsigned int iobjectOwnedID;
    unsigned int iownerID;

    reinterpret_cast<TESPackage_View*>(this)->SavePackage();

    reinterpret_cast<PC7d*>(this)->TESForm_SaveGameDataOLD(
        reinterpret_cast<unsigned int>(reinterpret_cast<unsigned char*>(this) + 0x80), 4);
    reinterpret_cast<PC7d*>(this)->TESForm_SaveGameDataOLD(
        reinterpret_cast<unsigned int>(reinterpret_cast<unsigned char*>(this) + 0x84), 4);
    reinterpret_cast<PC7d*>(this)->TESForm_SaveGameDataOLD(
        reinterpret_cast<unsigned int>(reinterpret_cast<unsigned char*>(this) + 0x90), 4);

    if (g_TESSaveLoadGame_011de45c_2->Version() >= 0x6c)
    {
        reinterpret_cast<PC7d*>(this)->TESForm_SaveGameDataOLD(
            reinterpret_cast<unsigned int>(reinterpret_cast<unsigned char*>(this) + 0x94), 4);
        reinterpret_cast<PC7d*>(this)->TESForm_SaveGameDataOLD(
            reinterpret_cast<unsigned int>(reinterpret_cast<unsigned char*>(this) + 0x98), 4);
    }

    iownerID = 0;
    if (*(TESForm**)((char*)this + 0x88) != 0)
        iownerID = GetFormID_0084e3a0(*(TESForm**)((char*)this + 0x88));

    reinterpret_cast<TESForm_View*>(this)->ForwardToSaveLoadGame(reinterpret_cast<int>(&iownerID), 4);

    iobjectOwnedID = 0;
    if (*(TESForm**)((char*)this + 0x8c) != 0)
        iobjectOwnedID = GetFormID_0084e3a0(*(TESForm**)((char*)this + 0x8c));

    reinterpret_cast<TESForm_View*>(this)->ForwardToSaveLoadGame(reinterpret_cast<int>(&iobjectOwnedID), 4);
}
