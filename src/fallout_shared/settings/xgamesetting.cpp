// fallout_shared/settings/xgamesetting.cpp: GameSettingCollection, StrArr (9 functions)

#include "xgamesetting_decls.h"
#include "../../../include/GameSettingCollection.h"
#include "../../../include/NiTPrimitiveArray.h"
#include "../../../include/StrArr.h"

// Reads a DATA chunk from the current TESFile and stores its payload into the setting according to the setting's type.
// @fnv 0x004f8860
// src: XBOX_RETAIL_PDB 0x004f8860
// pdb: GameSettingCollection::ReadSetting | XGameSetting.obj | retail, vtable slot, high
// pdb params: arSetting
// pdb locals: bres, pfile, pmessage
bool GameSettingCollection::ReadSetting(Setting& arSetting)
{
    bool result = false;
    if (GameSettingCollection_File())
    {
        TESFile* file = GameSettingCollection_File();
        file->NextChunk();
        if (file->GetChunkID() == 0x41544144)
        {
            switch (arSetting.Setting_DataType())
            {
            case 3:
                result = file->GetChunkData(&arSetting.uValue.u);
                break;
            case 5:
                result = file->GetChunkData(&arSetting.uValue.u);
                break;
            case 6:
                char* buffer = static_cast<char*>(_alloca(file->GetChunkSize()));
                result = file->GetChunkData(buffer, 0);
                arSetting.SetStringAndPromoteKeyOwnership(buffer);
                break;
            }
        }
    }
    return result;
}

// Reads a setting from the file by key, returning whether a matching setting was found and read, then closes the file.
// @fnv 0x004f89c0
// src: XBOX_RETAIL_PDB 0x004f89c0
// pdb: GameSettingCollection::ReadSetting | XGameSetting.obj | retail, vtable slot, high
// pdb params: arSetting
// pdb locals: bres, pfile, pmessage
bool GameSettingCollection::ReadSetting(TESFile* apFile, const char* apKey)
{
    bool result = false;
    SetField108(apFile);
    {
        Setting* setting = SettingCollectionMap_Setting_GetPtr(PrepareScriptMessage(apKey, false));
        if (setting)
            result = ReadSetting(*setting);
    }
    Close();
    return result;
}

// @fnv 0x004f89a0
bool GameSettingCollection::Close()
{
    pFile = 0;
    return true;
}

// @fnv 0x0096a610
// pdb: NiTArray<unsigned int,NiTMallocInterface<unsigned int> >::Add | TESObjectTREE.obj | retail, call graph, low
// pdb note: debug build links it to NiTArray<char *,NiTMallocInterface<char *> >::Add
// pdb params: element
void StrArr::AddFirstEmpty(char*& element)
{
    SetAtGrow(m_usSize, element);
}

// @fnv 0x004f8980
bool GameSettingCollection::Open(bool)
{
    return pFile != 0;
}

void __cdecl _Deallocate(void*);
// Retained: the shared setting-collection headers do not declare the destruction
// helpers at 0x00404b40/0x00404b70 needed to compile this matching body.
struct GameSettingCollection_View
{
    void GameSettingCollection_Class();
    void* DestroyIfFlagged(unsigned int);
};
// Calls GameSettingCollection_Class, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x00404b40
// pdb: GameSettingCollection::`scalar deleting destructor' | EffectItem.obj | debug, vtable slot, medium
void* GameSettingCollection_View::DestroyIfFlagged(unsigned int flags)
{
    GameSettingCollection_Class();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

char* NiGetViewerString_00a7d330(char const*);
char* __cdecl NiGetViewerString_00a7d510(char const*, unsigned int);
// Retained: SettingCollectionMap and GameSettingCollection do not yet declare
// the viewer-string helpers at 0x00404fd0 and 0x004f8800, respectively.
struct SettingCollectionMap_Setting_Base
{
    unsigned int GetViewerStrings(NiTPrimitiveArray<unsigned int>*);
};
struct GameSettingCollection_Holder : SettingCollectionMap_Setting_Base
{
    unsigned int AddGameSettingsStrings(NiTPrimitiveArray<unsigned int>*);
};
// Adds "GameSettings" and "Total GameSettings" strings to apStrings and returns the count from GetViewerStrings.
// @fnv 0x004f8800
// src: XBOX_RETAIL_PDB 0x004f8800
// pdb: GameSettingCollection::GetViewerStrings | XGameSetting.obj | retail, string-set bridge, high
// pdb params: apStringsA
// pdb locals: I
unsigned int GameSettingCollection_Holder::AddGameSettingsStrings(NiTPrimitiveArray<unsigned int>* apStringsA)
{
    unsigned int I;
    apStringsA->AddFirstEmpty((unsigned int)NiGetViewerString_00a7d330("GameSettings"));
    I = GetViewerStrings(apStringsA);
    apStringsA->AddFirstEmpty((unsigned int)NiGetViewerString_00a7d510("Total GameSettings", I));
    return I;
}

struct Pad12
{
    int a;
    int b;
    int c;
};
// Appends element to the array, growing it by m_usGrowBy if full, and returns the index it was stored at.
// @fnv 0x00c4c8d0
// src: XBOX_DEBUG_PDB 0x00c4c8d0
// pdb: NiTArray<BSAttachPointPair *,NiTMallocInterface<BSAttachPointPair *> >::Add | BSAttachPoints.obj | debug, call graph, medium
// pdb params: element
unsigned int StrArr::Add(char*& element)
{
    Pad12 pad;
    {
        unsigned int uiIndex = m_usSize;
        if (uiIndex >= m_usMaxSize)
            SetSize_00c4c920(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }
}

char* __cdecl strstr_00ec7750(const char* key, const char* name);

// @fnv 0x00c4bd20
// src: XBOX_DEBUG_PDB 0x00c4bd20
// pdb: BSUtilities::GetSequenceFileName | BSUtilities.obj | debug, upstream name already matches, high
// pdb params: apSequence
// pdb locals: pfname, pname
int __cdecl BSUtilities_GetSequenceFileName(Setting* apSequence)
{
    int res = 0;
    char* dst;
    const char* n = apSequence->pKey;
    const char* p = n;
    if (p)
    {
        dst = strstr_00ec7750(p, "_:");
        if (dst)
        {
            dst += 2;
        }
    }
    else
    {
        res = 0;
    }
    return res;
}
