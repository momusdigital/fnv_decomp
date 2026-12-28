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

extern int SceneGraph_vtable;

struct BSSceneGraph_Base
{
    void BSSceneGraph_View(char*, bool, void*);
};

struct SceneGraph_Wrapper : BSSceneGraph_Base
{
    void* SceneGraph_SceneGraph(char* apSceneGraphName, bool abMenuSceneGraph, void* apCamera);
};

// @fnv 0x00878610
// src: XBOX_RETAIL_PDB 0x00878610
// pdb: SceneGraph::SceneGraph | SceneGraph.obj | retail, upstream name already matches, high
// pdb params: apSceneGraphName, abMenuSceneGraph, apCamera
void* SceneGraph_Wrapper::SceneGraph_SceneGraph(char* apSceneGraphName, bool abMenuSceneGraph, void* apCamera)
{
    BSSceneGraph_View(apSceneGraphName, abMenuSceneGraph, apCamera);
    *(int**)this = &SceneGraph_vtable;
    return this;
}

struct SceneGraph_View : public SceneGraph
{
    float SceneGraph_GetFarDistance();
};

extern TES* g_TES;
extern SettingT_GameSettingCollection_ fNoLODFarDistanceMin;
extern SettingT_GameSettingCollection_ fNoLODFarDistanceMax;
extern SettingT_GameSettingCollection_ fNoLODFarDistancePct;
extern float kFloat_20480;
extern float kFloat_353840;
extern double _gModifierZero;

float __cdecl LinearInterpolate(float, float, float, float, float);

// @fnv 0x008786b0
// src: XBOX_RETAIL_PDB 0x008786b0
// pdb: SceneGraph::GetFarDistance | SceneGraph.obj | retail, upstream name already matches, high
// pdb locals: ffar, ffarMax
float SceneGraph_View::SceneGraph_GetFarDistance()
{
    float ffar;
    if (*((bool*)this + 0xb8))
    {
        ffar = kFloat_20480;
    }
    else if (!g_TES || !g_TES->GetHitSound() || g_TES->GetHitSound()->GetWorldTerrainManager()->GetHasLOD_Class())
    {
        if (g_TES && ((BGSCameraPath*)g_TES)->GetPrevPath() && g_TES->GetLogDate()->Sky_GetMode() == 1)
        {
            ffar = ((TESObjectCELL*)((BGSCameraPath*)g_TES)->GetPrevPath())->GetInteriorLightValue();
            if (ffar <= _gModifierZero || ffar > kFloat_353840)
            {
                ffar = kFloat_353840;
            }
        }
        else
        {
            ffar = kFloat_353840;
        }
    }
    else
    {
        float ffarMax;
        if (g_TES && ((BGSCameraPath*)g_TES)->GetPrevPath() && g_TES->GetLogDate()->Sky_GetMode() == 1)
        {
            ffarMax = ((TESObjectCELL*)((BGSCameraPath*)g_TES)->GetPrevPath())->GetInteriorLightValue();
            if (ffarMax <= _gModifierZero || ffarMax > fNoLODFarDistanceMax.Float()->f)
            {
                ffarMax = fNoLODFarDistanceMax.Float()->f;
            }
        }
        else
        {
            ffarMax = fNoLODFarDistanceMax.Float()->f;
        }
        ffar = LinearInterpolate(fNoLODFarDistanceMin.Float()->f, ffarMax, 0.0f, 1.0f, fNoLODFarDistancePct.Float()->f);
    }
    return ffar;
}

struct StandIn
{
    void __thiscall SceneGraph_Destruct();
    void* __thiscall DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls SceneGraph::~SceneGraph, then frees this with _delete when flags has bit 1 set, and returns this.
// @fnv 0x00878650
// pdb: SceneGraph::`scalar deleting destructor' | SceneGraph.obj | retail, vtable slot, high
void* StandIn::DestroyIfFlagged(unsigned int flags)
{
    this->SceneGraph_Destruct();
    if (flags & 1)
        _delete(this, 0xC0);
    return this;
}

extern int SceneGraph_vtable;

struct SceneGraph_Class
{
    void SceneGraph_Destruct();
    void BSSceneGraph_Class();
};

// @fnv 0x00878690
// src: XBOX_DEBUG_PDB 0x00878690
// pdb: SceneGraph::~SceneGraph | SceneGraph.obj | debug, call graph, medium
void SceneGraph_Class::SceneGraph_Destruct()
{
    *(int*)this = (int)&SceneGraph_vtable;
    BSSceneGraph_Class();
}
