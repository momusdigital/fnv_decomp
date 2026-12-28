// fallout/ai/camerashake.cpp: FileFinder, CamerashakeInterfaceView (4 functions)

#include "camerashake_decls.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/OSGlobals.h"
// Clears g_spCameraShakeObject, builds the CameraShake.nif path, and if it exists loads it via g_modelLoader and sets its name.
// @fnv 0x008d1820
// src: XBOX_RETAIL_PDB 0x008d1820
// pdb: InitCameraShake | CameraShake.obj | retail, unique string literal, high
// pdb locals: filename
void InitCameraShake()
{
    char path[260];
    g_spCameraShakeObject = 0;
    sprintf_s(path, 260, "%s\\Characters\\CameraShake.nif", "Meshes");
    if (FileFinder::Exist(path, 0, 0, -1))
    {
        g_spCameraShakeObject = g_modelLoader->LoadFile(path, 0, true, false, false, false);
        g_spCameraShakeObject->NiAVObject::SetName(NiFixedString(static_cast<const char*>(path)));
    }
}

struct ModelLoader_target
{
    void ModelLoader_ReleaseFile(const char*);
};
// If g_spCameraShakeObject is set, passes its GetName() string to g_modelLoader's ReleaseFile and clears g_spCameraShakeObject.
// @fnv 0x008d1920
// src: XBOX_RETAIL_PDB 0x008d1920
// pdb: FreeCameraShake | CameraShake.obj | retail, object-file gap fill, high
void FreeCameraShake()
{
    if (g_spCameraShakeObject)
    {
        ((ModelLoader_target*)g_modelLoader)->ModelLoader_ReleaseFile((const char*)g_spCameraShakeObject->GetName());
        g_spCameraShakeObject = 0;
    }
}

class SettingFloat
{
  public:
    float* Float();
};

// pdb: class Controls, size 0x470 (here 0x1), bases: XInputManager, 19 members
struct Controls
{
    void Controls_Rumble(float leftMotor, float rightMotor, int timeInMillis, int iWavelength, int aRumblePattern, int abAlternate, int bOverride);
};

// Exe 0x008d1960: unit-local CamerashakeInterfaceView view used by this matched implementation.
struct CamerashakeInterfaceView
{
    static bool IsSaveLoadActive();
};

NiNode* Main_GetWorldSceneGraph();
NiAVObject* __fastcall BSSceneGraph_GetCameraRoot(NiNode* apNode);

extern SettingFloat fCameraShakeTime;
extern SettingFloat fCameraShakeDistMin;
extern SettingFloat fCameraShakeDistFadeStart;
extern SettingFloat fCameraShakeDistFadeDelta;
extern SettingFloat fRumbleShakeTimeMult;
extern SettingFloat fCameraShakeMultMin;
extern SettingFloat fRumbleShakeRadiusMult;
extern OSGlobals* g_osGlobals;
extern float g_fCameraShakeMult;
extern float g_fCameraShakeTimeLeft;

// @fnv 0x008d1960
// src: XBOX_RETAIL_PDB 0x008d1960
// pdb: ShakeCamera | CameraShake.obj | retail, call graph (shared callers), high
// pdb params: afMult, arPos
// pdb locals: fdelta, fFadeDelta, fFadeStart, cameraPos, pcontrols
void ShakeCamera(float afMult, const NiPoint3& arPos)
{
    if (g_spCameraShakeObject && afMult > 0.0)
    {
        float fdelta;
        float fFadeDelta;
        float fFadeStart;
        NiPoint3 cameraPos = BSSceneGraph_GetCameraRoot(Main_GetWorldSceneGraph())->NiAVObject_GetTranslate();
        fdelta = static_cast<const NiPoint3&>(cameraPos - arPos).Length();
        fFadeStart = *fCameraShakeDistFadeStart.Float() * afMult;
        fFadeDelta = *fCameraShakeDistFadeDelta.Float() * afMult;
        if (fFadeStart < *fCameraShakeDistMin.Float())
            fFadeStart = *fCameraShakeDistMin.Float();
        if (fFadeStart + fFadeDelta > fdelta)
        {
            if (fdelta > fFadeStart)
                afMult = (1.0f - (fdelta - fFadeStart) / fFadeDelta) * afMult;
            if (afMult > 1.0)
                afMult = 1.0f;
            else if (afMult < *fCameraShakeMultMin.Float())
                afMult = *fCameraShakeMultMin.Float();
            g_fCameraShakeMult = afMult;
            g_fCameraShakeTimeLeft = *fCameraShakeTime.Float();
            if (!CamerashakeInterfaceView::IsSaveLoadActive())
            {
                Controls* pcontrols = reinterpret_cast<Controls*>(g_osGlobals->Main_GetControls());
                pcontrols->Controls_Rumble(g_fCameraShakeMult * *fRumbleShakeRadiusMult.Float(), g_fCameraShakeMult * *fRumbleShakeRadiusMult.Float(),
                                        (int)(g_fCameraShakeTimeLeft * 1000.0 * *fRumbleShakeTimeMult.Float()), 0, 0, 0, 0);
            }
        }
    }
}

struct MatrixView
{
    float entries[9];
    MatrixView Inverse() const;
    MatrixView Multiply_0043f8d0(const MatrixView&) const;
};
struct ControllerView
{
    float GetHealthRegeneration();
};
struct TimeView
{
    float BSPerformanceTimer_Start();
};
extern TimeView g_timeGlobal_011f6394_2;
extern SettingFloat fCameraShakeFadeTime;
// Advances a camera shake timer, samples the camera controller matrix into output, and returns the current shake amount.
// @fnv 0x008d1b30
// pdb: GetCameraShake | CameraShake.obj | retail, object-file run extension, low
// pdb params: afTime, apReturnShake
// pdb locals: startRot, pcontroller, fstartTime, UpdateData1, UpdateData2
float UpdateCameraShake(float time, MatrixView* output)
{
    if (g_spCameraShakeObject && g_fCameraShakeMult != 0.0 && g_fCameraShakeTimeLeft != 0.0)
    {
        ControllerView* second = reinterpret_cast<ControllerView*>(g_spCameraShakeObject->GetControllers());
        float position = second->GetHealthRegeneration();
        NiUpdateData first(position, true, false);
        g_spCameraShakeObject->NiAVObject_Update(first);
        MatrixView controller = reinterpret_cast<MatrixView&>(g_spCameraShakeObject->NiAVObject_GetLocalTransform());
        NiUpdateData old(time, true, false);
        g_spCameraShakeObject->NiAVObject_Update(old);
        *output = controller.Inverse().Multiply_0043f8d0(reinterpret_cast<MatrixView&>(g_spCameraShakeObject->NiAVObject_GetLocalTransform()));
        g_fCameraShakeTimeLeft -= g_timeGlobal_011f6394_2.BSPerformanceTimer_Start();
        if (g_fCameraShakeTimeLeft < 0.0)
        {
            g_fCameraShakeTimeLeft = 0.0f;
            g_fCameraShakeMult = 0.0f;
        }
        else if (g_fCameraShakeTimeLeft < *fCameraShakeFadeTime.Float())
            return g_fCameraShakeMult * g_fCameraShakeTimeLeft / *fCameraShakeFadeTime.Float();
    }
    else if (g_fCameraShakeTimeLeft != 0.0 || g_fCameraShakeMult != 0.0)
    {
        g_fCameraShakeTimeLeft = 0.0f;
        g_fCameraShakeMult = 0.0f;
    }
    return g_fCameraShakeMult;
}
