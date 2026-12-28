// src/fallout/ai/gunwobble.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/ai/gunwobble.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct NiAVObject
{
    void* NiAVObject_GetCollisionObject();
};
struct ClearGunWobble_Holder
{
    void bhkBlendCollisionObjectAddRotation_SetAdditionalRotation(void* data);
};
extern void* g_apGunWobbleSequences[];
extern char bhkBlendCollisionObjectAddRotation_ms_RTTI; // src: XBOX_RETAIL_PDB 0x012681cc (old: DAT_012681cc/g_012681cc)
extern char IDENTITY_011a9448_2;
NiAVObject* BSUtilities_GetObjectByName(void* root, void* name);
void* NiObject_DynamicCast(void* rtti, void* obj);

// Looks up the object named by g_apGunWobbleSequences[idx] under root, resolves its holder via DynamicCast and passes IDENTITY_011a9448_2 to bhkBlendCollisionObjectAddRotation_SetAdditionalRotation.
// @fnv 0x008d6a80
// src: XBOX_RETAIL_PDB 0x008d6a80
// pdb: ClearGunWobble | GunWobble.obj | retail, upstream name already matches, high
// pdb params: aeWeaponType, apRoot
// pdb locals: pwobbleObj, pblendColObj
void ClearGunWobble(int aeWeaponType, void* apRoot)
{
    if (g_apGunWobbleSequences[aeWeaponType])
    {
        NiAVObject* obj = BSUtilities_GetObjectByName(apRoot, g_apGunWobbleSequences[aeWeaponType]);
        if (obj)
        {
            ClearGunWobble_Holder* holder = (ClearGunWobble_Holder*)NiObject_DynamicCast(&bhkBlendCollisionObjectAddRotation_ms_RTTI, obj->NiAVObject_GetCollisionObject());
            if (holder)
                holder->bhkBlendCollisionObjectAddRotation_SetAdditionalRotation(&IDENTITY_011a9448_2);
        }
    }
}
