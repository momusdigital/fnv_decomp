
// src/fallout_shared/havok/teswaterlistener_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/teswaterlistener.cpp
#include "../../../include/BSOcclusionPlane.h"
#include "../../../include/BSThread.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/TESDataHandler.h"

struct TESWaterListener_View // src: XBOX_RETAIL_PDB 0x8243a298 (old: FUN_0062e750_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    void __thiscall TESWaterListener_Destructor();
};
void __cdecl _Deallocate(void* p);
extern int DAT_011c7a3c;
void TESWaterSystem_SetCurrentWaterType(int value);
extern unsigned char DAT_011c7a5a;
void TESWaterSystem_SetCameraInPlaceableWater(unsigned char value);
extern float _DAT_011c7a5c;
void TESWaterSystem_SetCameraRelevantWaterHeight(float value);
unsigned int __cdecl GetOcclusionPlaneThreadID(BSOcclusionPlane* pPlane);
extern "C" float __cdecl ExpFloat(float);
float crt_exp(float value);
extern "C" double __cdecl _exp(double);
float ExpFloat(float value);
extern float _gModifierZero;
float __cdecl SignOfFloat(float a);
struct bhkWorldObject_View4 // src: XBOX_DEBUG_PDB 0x826edbf8 (old: FUN_005631e0_shell)
{
    int __thiscall MaskWithField(int a);
    bool __thiscall IsNonZero(int a);
};
float __cdecl NI2HK_004a3e90(float);
struct TESWaterListener_View5 // src: XBOX_DEBUG_PDB 0x82820900 (old: FUN_0062e710_shell)
{
    void __thiscall TESWaterListener_SetWaterHeight(float afWaterHeight, int auX, int auY);
};
struct BSSimpleList_Ragdoll
{
    void* __thiscall hkpMotion_getCenterOfMassInWorld();
};
struct hkpRigidBody_View25 // src: XBOX_DEBUG_PDB 0x82823a78 (old: FUN_006310c0_shell)
{
    void __thiscall hkpRigidBody_getCenterOfMassInWorld();
};

struct bhkEntityListener_View2 // src: XBOX_RETAIL_PDB 0x8296b5a8 (old: FUN_00c9a460_shell)
{
    void __thiscall bhkEntityListener_AddEntity(int apEntity);
    void __thiscall bhkEntityListener_entityAddedCallback(int apEntity);
};

// @fnv 0x00c9a600
// src: XBOX_PDB 0x00c9a600
// pdb: bhkEntityListener::entityAddedCallback | bhkEntityListener.obj | retail, upstream name already matches, high
// pdb params: apEntity
// pdb locals: pb
void __thiscall bhkEntityListener_View2::bhkEntityListener_entityAddedCallback(int apEntity)
{
    int r = ((int(__thiscall*)(void*, int))(*reinterpret_cast<void***>(this))[9])(this, apEntity);
    bhkEntityListener_AddEntity(r);
}
