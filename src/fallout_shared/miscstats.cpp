// fallout_shared/miscstats.cpp: MiscStatManager (5 functions)

#include "../../include/Menu.h"
#include "../../include/StatsMenu.h"
#include "../../include/Tile.h"
#include "miscstats_decls.h"
#include "../../include/BGSSaveGameBuffer.h"

// @fnv 0x004d5e10
// src: XBOX_RETAIL_PDB 0x004d5e10
// pdb: MiscStatManager::Increment | MiscStats.obj | retail, string-set bridge, high
// pdb params: aeID
void AddMiscStat(MiscStatManager::MiscStat eStat, int delta)
{
    if (delta == 0)
        return;
    if (eStat < MS_COUNT && g_apMiscStats[eStat])
    {
        g_apMiscStats[eStat]->value += delta;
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

// Copies each of the 0x2B ints from a1 into the second int field of the object pointed to by g_apMiscStats[i].
// @fnv 0x004d5f20
void CopyIntArrayToObjects(int* aiValues)
{
    for (int i = 0; i < 0x2B; ++i)
        ((int*)g_apMiscStats[i])[1] = aiValues[i];
}

// Copies the second int of each of 43 entries from g_apMiscStats into the array pointed to by a1.
// @fnv 0x004d5f60
void CopyEntrySecondFields(int* paiOut)
{
    for (int i = 0; i < 43; ++i)
        paiOut[i] = ((int*)g_apMiscStats[i])[1];
}

extern MiscStatEntry* g_apMiscStats[];

// Writes the misc stat count (43) and each stat's value from g_apMiscStats to the save buffer, using 0 for null entries.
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
        if (g_apMiscStats[i])
            nVal = *(int*)((char*)g_apMiscStats[i] + 4);
        else
            nVal = 0;
        int iSaveValue = nVal;
        apSaveGameBuffer->SaveData((void*)&iSaveValue, 4, 0);
    }
}

extern const char* g_apMiscStatNames[];

void FNV_Warning(const char* format, ...);
void GetUnsignedIntegerPointer_007dc0a0(int* a1);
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

    for (i = 0; i < 0x2b; GetUnsignedIntegerPointer_007dc0a0(&i))
    {
        if (g_apMiscStatNames[i] != 0 && BSstricmp(g_apMiscStatNames[i], apName) == 0)
        {
            return i;
        }
    }
    FNV_Warning("MENUS: Miscellaneous stat %s could not be found.  Returning MS_COUNT.", apName);
    return 0x2b;
}
