
// src/fallout/ai/creature_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout/ai/creature.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.


struct BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable_Class
{
    void* vtable;
    void*(__thiscall* Alloc)(void*, unsigned int);
    void(__thiscall* Free)(void*, void*);
};
extern BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable_Class BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;

int __cdecl bhkUtilFunctions_FindCollisionObjectBFSRec(void*, void*, void*, int);

struct LocalObj
{
    void* vptr;
    void* data;
    int size;
    int capacity;

    LocalObj()
    {
        vptr = &BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;
        data = 0;
        size = 0;
        capacity = 0;
        data = BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable.Alloc(this, 0x20);
        capacity = 0x20;
    }

    ~LocalObj()
    {
        vptr = &BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable;
        if (data)
        {
            BSSimpleArray_UAVLevel_bhkUtilFunctions_vtable.Free(this, data);
        }
    }
};

// @fnv 0x00c812d0
// src: XBOX_RETAIL_PDB 0x00c812d0
// pdb: bhkUtilFunctions::FindCollisionObjectBFS | bhkUtilFunctions.obj | retail, upstream name already matches, high
// pdb params: apObject, auiMaxLevel
// pdb locals: bfsQueueA
int __cdecl bhkUtilFunctions_FindCollisionObjectBFS(void* apObject, void* auiMaxLevel)
{
    LocalObj local;
    return bhkUtilFunctions_FindCollisionObjectBFSRec(apObject, &local, auiMaxLevel, 0);
}

class NiAVObject;
class NiCollisionObject;

struct CollisionObjectCountContext
{
    void* pCurrentObject;
    bool bRecurse;
    unsigned int uiTraversalFlags;
    int iValue;
    int iOption;
    int uNewnk;
    int uTmpnk;
};

struct C6A350Properties
{
    int unk;
    int unkCur;
    int unkValue;
    unsigned int m_uiValue1;
};
extern "C" C6A350Properties* GetExtraDataChecked(NiAVObject* apObject);
static inline unsigned int C6A350IsEnabled(NiAVObject* pkObject)
{
    C6A350Properties* pkProps = GetExtraDataChecked(pkObject);
    return pkProps ? (pkProps->m_uiValue1 & 2) : 0;
}

typedef void (*CollisionObjectCountCallback)(NiCollisionObject*, CollisionObjectCountContext*);
void bhkWorld_DoObjectRec(NiAVObject* apObject, CollisionObjectCountContext* arData,
                  CollisionObjectCountCallback apFunc);
extern CollisionObjectCountCallback g_pfnSetMotionObjectCallback;

// @fnv 0x00c6a350
// src: XBOX_RETAIL_PDB 0x00c6a350
// pdb: bhkWorld::SetMotion | bhkWorld.obj | retail, upstream name already matches, high
// pdb params: apObject, aeType, abRecurse, abForce, abAllowActivate
// pdb locals: bres, recData
bool bhkWorld_SetMotion(NiAVObject* apObject, int aeType, bool abRecurse, bool abForce, bool abAllowActivate)
{
    bool bResult = false;
    if (apObject && (abForce || C6A350IsEnabled(apObject)))
    {
        CollisionObjectCountContext kContext;
        bResult = true;
        kContext.pCurrentObject = 0;
        kContext.bRecurse = abRecurse;
        kContext.uiTraversalFlags = 5;
        kContext.iValue = aeType;
        kContext.iOption = abAllowActivate;
        if (g_pfnSetMotionObjectCallback)
            bhkWorld_DoObjectRec(apObject, &kContext, g_pfnSetMotionObjectCallback);
    }
    return bResult;
}
