// src/unmapped/rlog_client.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/remotelog/rlog_client.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

// Endian (0x0060ce80, 38 bytes)
//
// The function is a member of a Gamebryo-style class: it byte-swaps the dword
// that lives at this+4 by handing its address to the byte-swap helper
// BSEndian together with a "do swap" flag that is always false.
//
// The false flag is a one byte object that is value-initialised (hence the
// `xor eax,eax` / `mov byte ptr [ebp-1],al` pair) and whose single byte is
// then read back and pushed as the helper's second argument.

extern "C" void __cdecl BSEndian_helper(void* pValue, unsigned char bDoSwap);

// one byte flag holder (the helper's "bDoSwap" argument)
struct ByteSwapFlag
{
    unsigned char m_bDoSwap;
};

struct PACK_SCHED_DATA
{
    void* unk00;
    void* unk04;
    void PACK_SCHED_DATA_Endian();
};

// Calls BSEndian_helper on the object's field at offset 4, passing the byte-swap flag from a ByteSwapFlag.
// @fnv 0x0060ce80
// src: XBOX_DEBUG_PDB 0x0060ce80
// pdb: PACK_SCHED_DATA::Endian | PackageSchedule.obj | debug, upstream name already matches, high
void PACK_SCHED_DATA::PACK_SCHED_DATA_Endian()
{
    BSEndian_helper((void*)((char*)this + 4), ByteSwapFlag().m_bDoSwap);
}

struct LodCell
{
    bool GetSeenData();
    int GetDataX();
    int GetDataY();
};
struct LodPoint
{
    float x, y, z;
};
struct LodSetting
{
    unsigned int* Setting_Int();
};
extern LodSetting uGridsToLoad;
extern LodCell* g_pkLastPriorityCell;
extern int g_iLastCellPriority;
int __cdecl TruncateFloatToInt(float f);
extern "C" int __cdecl abs(int i);

struct LodGrid
{
    char pad00[0x24];
    int m_iCenterX;
    int m_iCenterY;
    int TES_GetCellPriority(LodCell* apCell, LodPoint* apPos);
};

// Computes a LOD level from the cell's grid offset relative to the grid center or a position, caches it with the cell, and returns it.
// @fnv 0x00458be0
// src: XBOX_RETAIL_PDB 0x00458be0
// pdb: TES::GetCellPriority | TES.obj | retail, upstream name already matches, high
// pdb params: apCell, apPos
// pdb locals: igridPriorityY, igridX, igridPriorityX, cpriority, igridY
int LodGrid::TES_GetCellPriority(LodCell* apCell, LodPoint* apPos)
{
    if (g_pkLastPriorityCell == apCell)
        return g_iLastCellPriority;
    int iDXVal2;
    int iDYVal2;
    if (apCell->GetSeenData())
    {
        iDXVal2 = *uGridsToLoad.Setting_Int() >> 1;
        iDYVal2 = *uGridsToLoad.Setting_Int() >> 1;
    }
    else if (apPos)
    {
        iDXVal2 = apCell->GetDataX() - ((TruncateFloatToInt(apPos->x) >> 12) - (*uGridsToLoad.Setting_Int() >> 1));
        iDYVal2 = apCell->GetDataY() - ((TruncateFloatToInt(apPos->y) >> 12) - (*uGridsToLoad.Setting_Int() >> 1));
    }
    else
    {
        iDXVal2 = apCell->GetDataX() - (m_iCenterX - (*uGridsToLoad.Setting_Int() >> 1));
        iDYVal2 = apCell->GetDataY() - (m_iCenterY - (*uGridsToLoad.Setting_Int() >> 1));
    }
    int iXY = iDXVal2 - (*uGridsToLoad.Setting_Int() >> 1);
    int iY8 = iDYVal2 - (*uGridsToLoad.Setting_Int() >> 1);
    unsigned char ucDistZ;
    if (iXY > iY8)
        ucDistZ = abs(iXY) * 10 + 10;
    else
        ucDistZ = abs(iY8) * 10 + 10;
    if (ucDistZ <= 20)
        ucDistZ = 20;
    else
        ucDistZ = 40;
    switch (ucDistZ)
    {
    case 10:
        g_iLastCellPriority = 0;
        break;
    case 20:
        g_iLastCellPriority = 1;
        break;
    case 30:
        g_iLastCellPriority = 2;
        break;
    case 40:
        g_iLastCellPriority = 3;
        break;
    case 50:
        g_iLastCellPriority = 4;
        break;
    }
    g_pkLastPriorityCell = apCell;
    return g_iLastCellPriority;
}
