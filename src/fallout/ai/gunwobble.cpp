// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/ai/gunwobble.cpp

struct NiAVObject_View74 // src: XBOX_DEBUG_PDB 0x824fbb20 (old: S_008d6a80_Obj)
{
    void* NiAVObject_GetCollisionObject();
};
struct bhkBlendCollisionObjectAddRotation_View5 // src: XBOX_DEBUG_PDB 0x82635c48 (confidence: medium) (old: S_008d6a80_Holder)
{
    void bhkBlendCollisionObjectAddRotation_SetAdditionalRotation(void* data);
};
extern void* pWobbleBoneName[]; // src: XBOX_RETAIL_PDB 0x830790dc (old: DAT_011e00e0)
extern char bhkBlendCollisionObjectAddRotation_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012681cc (old: DAT_012681cc/g_012681cc)
extern char NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
NiAVObject_View74* BSUtilities_GetObjectByName(void* root, void* name);
void* NiObject_DynamicCast(void* rtti, void* obj);

// Looks up the object named by pWobbleBoneName[idx] under root, resolves its holder via FUN_00653270 and passes NiMatrix3_IDENTITY to FUN_004f0110.
// @fnv 0x008d6a80
// src: XBOX_PDB 0x008d6a80
// pdb: ClearGunWobble | GunWobble.obj | retail, upstream name already matches, high
// pdb params: aeWeaponType, apRoot
// pdb locals: pwobbleObj, pblendColObj
void ClearGunWobble(int aeWeaponType, void* apRoot)
{
    if (pWobbleBoneName[aeWeaponType])
    {
        NiAVObject_View74* obj = BSUtilities_GetObjectByName(apRoot, pWobbleBoneName[aeWeaponType]);
        if (obj)
        {
            bhkBlendCollisionObjectAddRotation_View5* holder = (bhkBlendCollisionObjectAddRotation_View5*)NiObject_DynamicCast(&bhkBlendCollisionObjectAddRotation_ms_RTTI, obj->NiAVObject_GetCollisionObject());
            if (holder)
                holder->bhkBlendCollisionObjectAddRotation_SetAdditionalRotation(&NiMatrix3_IDENTITY);
        }
    }
}
