
// src/fallout_shared/havok/teswaterlistener_o2_variant.cpp - flag-variant unit created 2026-10-17 by flag_variants.py for src/fallout_shared/havok/teswaterlistener.cpp functions whose prologue its flags cannot
// produce (frameless code in an /Od unit). Declarations copied from that unit's skeleton; move the functions to their real unit once identified.

// src/fallout_shared/havok/teswaterlistener.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teswaterlistener.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../include/BSOcclusionPlane.h"
#include "../../../include/BSThread.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/TESDataHandler.h"

struct hkpEntityListener
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall DestroyResettableDualBase();
};
void __cdecl _Deallocate(void* p);
extern int g_iCurrentWaterType;
void TESWaterSystem_SetCurrentWaterType(int value);
extern unsigned char g_bCameraInPlaceableWater;
void TESWaterSystem_SetCameraInPlaceableWater(unsigned char value);
extern float g_fCameraWaterHeight;
void TESWaterSystem_SetCameraRelevantWaterHeight(float value);
unsigned int __cdecl GetOcclusionPlaneThreadID(BSOcclusionPlane* pPlane);
extern "C" float __cdecl ExpFloat(float);
float exp_00630aa0(float value);
extern "C" double __cdecl _exp(double);
float ExpFloat(float value);
extern float _gModifierZero;
float __cdecl SignOfFloat(float a);
struct bhkWorldObject
{
    int __thiscall MaskWithField(int a);
    bool __thiscall IsNonZero(int a);
};
float __cdecl xClampHeight_004a3e90(float);
struct SetWaterHeight_Class
{
    void __thiscall TESWaterListener_SetWaterHeight(float afWaterHeight, int auX, int auY);
};
struct BSSimpleList_Ragdoll
{
    void* __thiscall hkpMotion_getCenterOfMassInWorld();
};
struct hkpRigidBody_View
{
    void __thiscall hkpRigidBody_getCenterOfMassInWorld();
};

struct bhkEntityListener
{
    void __thiscall bhkEntityListener_AddEntity(int apEntity);
    void __thiscall bhkEntityListener_entityAddedCallback(int apEntity);
};

// @fnv 0x00c9a600
// src: XBOX_RETAIL_PDB 0x00c9a600
// pdb: bhkEntityListener::entityAddedCallback | bhkEntityListener.obj | retail, upstream name already matches, high
// pdb params: apEntity
// pdb locals: pb
void __thiscall bhkEntityListener::bhkEntityListener_entityAddedCallback(int apEntity)
{
    int r = ((int(__thiscall*)(void*, int))(*reinterpret_cast<void***>(this))[9])(this, apEntity);
    bhkEntityListener_AddEntity(r);
}
