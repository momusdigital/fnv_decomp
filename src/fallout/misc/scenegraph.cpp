#include "../../../include/BGSCameraPath.h"
#include "../../../include/BGSTerrainManager.h"
#include "../../../include/BSSceneGraph.h"
#include "../../../include/SceneGraph.h"
#include "../../../include/SettingT_GameSettingCollection_.h"
#include "../../../include/Sky.h"
#include "../../../include/TES.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESWorldSpace.h"
// fallout/misc/scenegraph.cpp: SceneGraph, StandIn (5 functions)

class NiRTTI;



// @fnv 0x00878640
const NiRTTI* SceneGraph::GetRTTI() const
{
    return &ms_kRTTI;
}

extern int SceneGraph_vftable; // src: EXE 0x01083b5c (old: DAT_01083b5c)

struct BSSceneGraph_View4 // src: XBOX_RETAIL_PDB 0x82863d38 (old: Base_00c517b0)
{
    void BSSceneGraph_Constructor(char*, bool, void*);
};

struct SceneGraph_View3 : BSSceneGraph_View4 // src: XBOX_RETAIL_PDB 0x82618ba0 (old: Wrapper_00878610)
{
    void* SceneGraph_SceneGraph(char* apSceneGraphName, bool abMenuSceneGraph, void* apCamera);
};

// @fnv 0x00878610
// src: EXE 0x00878610
// pdb: SceneGraph::SceneGraph | SceneGraph.obj | retail, upstream name already matches, high
// pdb params: apSceneGraphName, abMenuSceneGraph, apCamera
void* SceneGraph_View3::SceneGraph_SceneGraph(char* apSceneGraphName, bool abMenuSceneGraph, void* apCamera)
{
    BSSceneGraph_Constructor(apSceneGraphName, abMenuSceneGraph, apCamera);
    *(int**)this = &SceneGraph_vftable;
    return this;
}

struct SceneGraph_View2 : public SceneGraph // src: XBOX_RETAIL_PDB 0x8223b708 (old: FUN_008786b0_shell)
{
    float SceneGraph_GetFarDistance();
};

extern TES* g_TES;
extern SettingT_GameSettingCollection_ BSSceneGraph_fNoLODFarDistanceMin; // src: XBOX_RETAIL_PDB 0x83034504 (old: g_01203120)
extern SettingT_GameSettingCollection_ BSSceneGraph_fNoLODFarDistanceMax; // src: XBOX_RETAIL_PDB 0x83034510 (old: g_0120312c)
extern SettingT_GameSettingCollection_ BSSceneGraph_fNoLODFarDistancePct; // src: XBOX_RETAIL_PDB 0x8303451c (old: g_01203138)
extern float DAT_01083c64;
extern float DAT_010c26d8;
extern double _gModifierZero;

float __cdecl LinearInterpolate(float, float, float, float, float);

// @fnv 0x008786b0
// src: XBOX_PDB 0x008786b0
// pdb: SceneGraph::GetFarDistance | SceneGraph.obj | retail, upstream name already matches, high
// pdb locals: ffar, ffarMax
float SceneGraph_View2::SceneGraph_GetFarDistance()
{
    float ffar;
    if (*((bool*)this + 0xb8))
    {
        ffar = DAT_01083c64;
    }
    else if (!g_TES || !g_TES->GetHitSound() || g_TES->GetHitSound()->GetWorldTerrainManager()->FUN_00454b70())
    {
        if (g_TES && ((BGSCameraPath*)g_TES)->GetPrevPath() && g_TES->GetLogDate()->Sky_GetMode() == 1)
        {
            ffar = ((TESObjectCELL*)((BGSCameraPath*)g_TES)->GetPrevPath())->GetInteriorLightValue();
            if (ffar <= _gModifierZero || ffar > DAT_010c26d8)
            {
                ffar = DAT_010c26d8;
            }
        }
        else
        {
            ffar = DAT_010c26d8;
        }
    }
    else
    {
        float ffarMax;
        if (g_TES && ((BGSCameraPath*)g_TES)->GetPrevPath() && g_TES->GetLogDate()->Sky_GetMode() == 1)
        {
            ffarMax = ((TESObjectCELL*)((BGSCameraPath*)g_TES)->GetPrevPath())->GetInteriorLightValue();
            if (ffarMax <= _gModifierZero || ffarMax > BSSceneGraph_fNoLODFarDistanceMax.Float()->f)
            {
                ffarMax = BSSceneGraph_fNoLODFarDistanceMax.Float()->f;
            }
        }
        else
        {
            ffarMax = BSSceneGraph_fNoLODFarDistanceMax.Float()->f;
        }
        ffar = LinearInterpolate(BSSceneGraph_fNoLODFarDistanceMin.Float()->f, ffarMax, 0.0f, 1.0f, BSSceneGraph_fNoLODFarDistancePct.Float()->f);
    }
    return ffar;
}

struct StandIn
{
    void __thiscall SceneGraph_Destructor();
    void* __thiscall DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls FUN_00878690, then frees this with _delete when flags has bit 1 set, and returns this.
// @fnv 0x00878650
// pdb: SceneGraph::`scalar deleting destructor' | SceneGraph.obj | retail, vtable slot, high
void* StandIn::DestroyIfFlagged(unsigned int flags)
{
    this->SceneGraph_Destructor();
    if (flags & 1)
        _delete(this, 0xC0);
    return this;
}

extern int SceneGraph_vftable; // src: EXE 0x01083b5c (old: DAT_01083b5c)

struct SceneGraph_View // src: XBOX_DEBUG_PDB 0x82bcfc80 (old: FUN_00878690_shell)
{
    void SceneGraph_Destructor();
    void BSSceneGraph_Destructor();
};

// @fnv 0x00878690
// src: XBOX_DEBUG_PDB 0x82bcfc80
// pdb: SceneGraph::~SceneGraph | SceneGraph.obj | debug, call graph, medium
void SceneGraph_View::SceneGraph_Destructor()
{
    *(int*)this = (int)&SceneGraph_vftable;
    BSSceneGraph_Destructor();
}
