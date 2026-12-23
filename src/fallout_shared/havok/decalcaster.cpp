
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/decalcaster.cpp

#include "../../../include/NiShader.h"
#include "../../../include/RootContactPoint.h"
#include "../../../include/bhkNiCollisionObject.h"
#include "../../../include/hkpWorldObject.h"

// Exe 0x00623290: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct DecalcasterOffset08View
{
    unsigned int GetFlags();
};
const void* __fastcall hkpCollidable_getOwner(const char*);
// pdb: class DecalCaster, size 0x3b0 (here 0x1), 2 members
struct DecalCaster
{
    const RootContactPoint* DecalCaster_GetCollision(unsigned int);
    unsigned int DecalCaster_GetAVObject(unsigned int);
};
// Looks up the entry at aiIndex, resolves its name to a collision object, casts it to NiAVObject and returns its flags, or 0 if absent.
// @fnv 0x00623290
// src: XBOX_RETAIL_PDB 0x8242eda0
// pdb: DecalCaster::GetAVObject | DecalCaster.obj | debug, object-file gap fill, medium
// pdb params: aiIndex
// pdb locals: rpoint, pobj, pcol, pwo
unsigned int DecalCaster::DecalCaster_GetAVObject(unsigned int aiIndex)
{
    unsigned int uiFlags;
    uiFlags = 0;
    {
        const RootContactPoint* pEntry;
        pEntry = DecalCaster_GetCollision(aiIndex);
        if (pEntry->m_pRootCollidableB)
        {
            {
                bhkNiCollisionObject* pCollisionObject;
                pCollisionObject = (bhkNiCollisionObject*)hkpCollidable_getOwner((const char*)pEntry->m_pRootCollidableB);
                {
                    NiAVObject* pObject;
                    pObject = NiShader::DynamicCast((NiAVObject*)pCollisionObject);
                    if (pObject)
                        uiFlags = ((DecalcasterOffset08View*)pObject)->GetFlags();
                }
            }
        }
    }
    return uiFlags;
}
