// fallout_shared/miscstats.cpp: MiscStatManager (5 functions)

#include "../../include/Menu.h"
#include "../../include/StatsMenu.h"
#include "../../include/Tile.h"
#include "miscstats_decls.h"
#include "../../include/BGSSaveGameBuffer.h"

// @fnv 0x004d5e10
// pdb: MiscStatManager::Increment | MiscStats.obj | retail, string-set bridge, high
// pdb params: aeID
void AddMiscStat(MiscStatManager::MiscStat eStat, int delta)
{
    if (delta == 0)
        return;
    if (eStat < MS_COUNT && MiscStatManager_StatList[eStat])
    {
        MiscStatManager_StatList[eStat]->value += delta;
        ChallengeManager::UpdateChallengeProgress(CHALLENGE_TYPE_CHALLENGE_TYPE_MISC_STAT, delta, 0, 0, (unsigned short)eStat, 0, 0);
        StatsMenu* menu = (StatsMenu*)((Tile*)Tile::FindMenuById(StatsMenu_GetClassStatic()))->GetMenu();
        if (menu)
            menu->RefreshMiscStat(eStat);
    }
    else
    {
        Warning("MENUS: Unable to modify miscellaneous stat (id=%d) by %d.", eStat, delta);
    }
}

// Copies each of the 0x2B ints from a1 into the second int field of the object pointed to by MiscStatManager_StatList[i].
// @fnv 0x004d5f20
// src: XBOX_RETAIL_PDB 0x8230db20
void MiscStatManager_SetAll(int* aiValues)
{
    for (int i = 0; i < 0x2B; ++i)
        ((int*)MiscStatManager_StatList[i])[1] = aiValues[i];
}

// Copies the second int of each of 43 entries from MiscStatManager_StatList into the array pointed to by a1.
// @fnv 0x004d5f60
// src: XBOX_RETAIL_PDB 0x8230db60
void MiscStatManager_GetAll(int* paiOut)
{
    for (int i = 0; i < 43; ++i)
        paiOut[i] = ((int*)MiscStatManager_StatList[i])[1];
}

extern MiscStatEntry* MiscStatManager_StatList[]; // src: XBOX_RETAIL_PDB 0x83067448 (old: DAT_011c6d50)

// Writes the misc stat count (43) and each stat's value from MiscStatManager_StatList to the save buffer, using 0 for null entries.
// @fnv 0x004d5fa0
// src: XBOX_RETAIL_PDB 0x004d5fa0
// pdb: MiscStatManager::SaveGame | MiscStats.obj | retail, call graph, high
// pdb params: apSaveGameBuffer
// pdb locals: imiscStatCount, i, ival
void MiscStatManager_SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    int nCount = 43;
    apSaveGameBuffer->SaveData((void*)&nCount, 4, 0);
    unsigned int i = 0;
    for (; i < (unsigned int)nCount; ++i)
    {
        int nVal;
        if (MiscStatManager_StatList[i])
            nVal = *(int*)((char*)MiscStatManager_StatList[i] + 4);
        else
            nVal = 0;
        int iSaveValue = nVal;
        apSaveGameBuffer->SaveData((void*)&iSaveValue, 4, 0);
    }
}

extern const char* DAT_01189280[];

void FNV_Warning(const char* format, ...);
void FUN_007dc0a0(int* a1);
int BSstricmp(const char* a1, const char* a2);

// Searches the 0x2b-entry misc stat name table for a1 and returns its index, or warns and returns 0x2b if not found.
// @fnv 0x004d5eb0
// src: XBOX_RETAIL_PDB 0x004d5eb0
// pdb: MiscStatManager::GetIDByName | MiscStats.obj | retail, string-set bridge, high
// pdb params: apName
// pdb locals: eid
int MiscStatManager_GetIDByName(const char* apName)
{
    int i;

    for (i = 0; i < 0x2b; FUN_007dc0a0(&i))
    {
        if (DAT_01189280[i] != 0 && BSstricmp(DAT_01189280[i], apName) == 0)
        {
            return i;
        }
    }
    FNV_Warning("MENUS: Miscellaneous stat %s could not be found.  Returning MS_COUNT.", apName);
    return 0x2b;
}
