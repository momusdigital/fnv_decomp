// Xbox 360 source path: d:/_fallout3/platforms/common/code/remotelog/rlog_client.cpp

// FUN_0060ce80 (0x0060ce80, 38 bytes)
//
// The function is a member of a Gamebryo-style class: it byte-swaps the dword
// that lives at this+4 by handing its address to the byte-swap helper
// FUN_00401080 together with a "do swap" flag that is always false.
//
// The false flag is a one byte object that is value-initialised (hence the
// `xor eax,eax` / `mov byte ptr [ebp-1],al` pair) and whose single byte is
// then read back and pushed as the helper's second argument.

extern "C" void __cdecl FUN_00401080_helper(void* pValue, unsigned char bDoSwap);

// one byte flag holder (the helper's "bDoSwap" argument)
struct ByteSwapFlag
{
    unsigned char m_bDoSwap;
};

struct PACK_SCHED_DATA // src: XBOX_DEBUG_PDB 0x828ac150 (old: FUN_0060ce80_Obj)
{
    void* unk00;
    void* unk04;
    void PACK_SCHED_DATA_Endian();
};

// Calls FUN_00401080_helper on the object's field at offset 4, passing the byte-swap flag from a ByteSwapFlag.
// @fnv 0x0060ce80
// src: XBOX_PDB 0x0060ce80
// pdb: PACK_SCHED_DATA::Endian | PackageSchedule.obj | debug, upstream name already matches, high
void PACK_SCHED_DATA::PACK_SCHED_DATA_Endian()
{
    FUN_00401080_helper((void*)((char*)this + 4), ByteSwapFlag().m_bDoSwap);
}

struct LodCell
{
    bool TESObjectCELL_GetInterior();
    int TESObjectCELL_GetDataX();
    int TESObjectCELL_GetDataY();
};
struct LodPoint
{
    float x, y, z;
};
struct LodSetting
{
    unsigned int* Setting_Int();
};
extern LodSetting uGridsToLoad; // src: XBOX_RETAIL_PDB 0x82ffef54 (old: g_s_011c63cc)
extern LodCell* g_pkLastCell_011c3f04;
extern int g_iLastLod_011c3f00;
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
// src: XBOX_PDB 0x00458be0
// pdb: TES::GetCellPriority | TES.obj | retail, upstream name already matches, high
// pdb params: apCell, apPos
// pdb locals: igridPriorityY, igridX, igridPriorityX, cpriority, igridY
int LodGrid::TES_GetCellPriority(LodCell* apCell, LodPoint* apPos)
{
    if (g_pkLastCell_011c3f04 == apCell)
        return g_iLastLod_011c3f00;
    int iDXVal2;
    int iDYVal2;
    if (apCell->TESObjectCELL_GetInterior())
    {
        iDXVal2 = *uGridsToLoad.Setting_Int() >> 1;
        iDYVal2 = *uGridsToLoad.Setting_Int() >> 1;
    }
    else if (apPos)
    {
        iDXVal2 = apCell->TESObjectCELL_GetDataX() - ((TruncateFloatToInt(apPos->x) >> 12) - (*uGridsToLoad.Setting_Int() >> 1));
        iDYVal2 = apCell->TESObjectCELL_GetDataY() - ((TruncateFloatToInt(apPos->y) >> 12) - (*uGridsToLoad.Setting_Int() >> 1));
    }
    else
    {
        iDXVal2 = apCell->TESObjectCELL_GetDataX() - (m_iCenterX - (*uGridsToLoad.Setting_Int() >> 1));
        iDYVal2 = apCell->TESObjectCELL_GetDataY() - (m_iCenterY - (*uGridsToLoad.Setting_Int() >> 1));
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
        g_iLastLod_011c3f00 = 0;
        break;
    case 20:
        g_iLastLod_011c3f00 = 1;
        break;
    case 30:
        g_iLastLod_011c3f00 = 2;
        break;
    case 40:
        g_iLastLod_011c3f00 = 3;
        break;
    case 50:
        g_iLastLod_011c3f00 = 4;
        break;
    }
    g_pkLastCell_011c3f04 = apCell;
    return g_iLastLod_011c3f00;
}
