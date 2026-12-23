// fallout/ai/camerashake.cpp: FileFinder, CamerashakeInterfaceView (4 functions)

#include "camerashake_decls.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/OSGlobals.h"
// Clears pShakeNode, builds the CameraShake.nif path, and if it exists loads it via g_modelLoader and sets its name.
// @fnv 0x008d1820
// src: XBOX_RETAIL_PDB 0x008d1820
// pdb: InitCameraShake | CameraShake.obj | retail, unique string literal, high
// pdb locals: filename
void InitCameraShake()
{
    char path[260];
    pShakeNode = 0;
    sprintf_s(path, 260, "%s\\Characters\\CameraShake.nif", "Meshes");
    if (FileFinder::Exist(path, 0, 0, -1))
    {
        pShakeNode = g_modelLoader->LoadFile(path, 0, true, false, false, false);
        pShakeNode->NiAVObject::SetName(NiFixedString(static_cast<const char*>(path)));
    }
}

struct ModelLoader_target
{
    void ModelLoader_ReleaseFile(const char*);
};
// If pShakeNode is set, passes its GetName() string to g_modelLoader's FUN_0045a5e0 and clears pShakeNode.
// @fnv 0x008d1920
// src: XBOX_RETAIL_PDB 0x008d1920
// pdb: FreeCameraShake | CameraShake.obj | retail, object-file gap fill, high
void FreeCameraShake()
{
    if (pShakeNode)
    {
        ((ModelLoader_target*)g_modelLoader)->ModelLoader_ReleaseFile((const char*)pShakeNode->GetName());
        pShakeNode = 0;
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

extern SettingFloat originalRuntimeFloatSetting1063;
extern SettingFloat originalRuntimeFloatSetting1065;
extern SettingFloat fCameraShakeDistFadeStart; // src: XBOX_RETAIL_PDB 0x83019424 (old: originalRuntimeFloatSetting1066)
extern SettingFloat fCameraShakeDistFadeDelta; // src: XBOX_RETAIL_PDB 0x83019430 (old: originalRuntimeFloatSetting1067)
extern SettingFloat fRumbleShakeTimeMult; // src: XBOX_RETAIL_PDB 0x83018f20 (old: g_011d064c)
extern SettingFloat fCameraShakeMultMin; // src: XBOX_RETAIL_PDB 0x8301940c (old: g_011d09dc)
extern SettingFloat fRumbleShakeRadiusMult; // src: XBOX_RETAIL_PDB 0x83018f14 (old: g_011d0b3c)
extern OSGlobals* g_osGlobals;
extern float DAT_011dfed4;
extern float DAT_011dfed8;

// @fnv 0x008d1960
// src: XBOX_RETAIL_PDB 0x008d1960
// pdb: ShakeCamera | CameraShake.obj | retail, call graph (shared callers), high
// pdb params: afMult, arPos
// pdb locals: fdelta, fFadeDelta, fFadeStart, cameraPos, pcontrols
void ShakeCamera(float afMult, const NiPoint3& arPos)
{
    if (pShakeNode && afMult > 0.0)
    {
        float fdelta;
        float fFadeDelta;
        float fFadeStart;
        NiPoint3 cameraPos = BSSceneGraph_GetCameraRoot(Main_GetWorldSceneGraph())->GetTranslate_0043c490();
        fdelta = static_cast<const NiPoint3&>(cameraPos - arPos).Length();
        fFadeStart = *fCameraShakeDistFadeStart.Float() * afMult;
        fFadeDelta = *fCameraShakeDistFadeDelta.Float() * afMult;
        if (fFadeStart < *originalRuntimeFloatSetting1065.Float())
            fFadeStart = *originalRuntimeFloatSetting1065.Float();
        if (fFadeStart + fFadeDelta > fdelta)
        {
            if (fdelta > fFadeStart)
                afMult = (1.0f - (fdelta - fFadeStart) / fFadeDelta) * afMult;
            if (afMult > 1.0)
                afMult = 1.0f;
            else if (afMult < *fCameraShakeMultMin.Float())
                afMult = *fCameraShakeMultMin.Float();
            DAT_011dfed4 = afMult;
            DAT_011dfed8 = *originalRuntimeFloatSetting1063.Float();
            if (!CamerashakeInterfaceView::IsSaveLoadActive())
            {
                Controls* pcontrols = reinterpret_cast<Controls*>(g_osGlobals->Main_GetControls());
                pcontrols->Controls_Rumble(DAT_011dfed4 * *fRumbleShakeRadiusMult.Float(), DAT_011dfed4 * *fRumbleShakeRadiusMult.Float(),
                                        (int)(DAT_011dfed8 * 1000.0 * *fRumbleShakeTimeMult.Float()), 0, 0, 0, 0);
            }
        }
    }
}

struct MatrixView
{
    float entries[9];
    MatrixView NiMatrix3_Inverse() const;
    MatrixView NiMatrix3_OperatorMultiply(const MatrixView&) const;
};
struct ControllerView
{
    float FUN_0047c860();
};
struct TimeView
{
    float FUN_0084d030();
};
extern TimeView appTimer; // src: XBOX_RETAIL_PDB 0x830910a8 (old: DAT_011f6394)
extern SettingFloat fCameraShakeFadeTime; // src: XBOX_RETAIL_PDB 0x83019400 (old: g_011d08b0)
// Advances a camera shake timer, samples the camera controller matrix into output, and returns the current shake amount.
// @fnv 0x008d1b30
// pdb: GetCameraShake | CameraShake.obj | retail, object-file run extension, low
// pdb params: afTime, apReturnShake
// pdb locals: startRot, pcontroller, fstartTime, UpdateData1, UpdateData2
float UpdateCameraShake(float time, MatrixView* output)
{
    if (pShakeNode && DAT_011dfed4 != 0.0 && DAT_011dfed8 != 0.0)
    {
        ControllerView* second = reinterpret_cast<ControllerView*>(pShakeNode->GetControllers());
        float position = second->FUN_0047c860();
        NiUpdateData first(position, true, false);
        pShakeNode->NiAVObject_Update(first);
        MatrixView controller = reinterpret_cast<MatrixView&>(pShakeNode->NiAVObject_GetRotate_006a9540());
        NiUpdateData old(time, true, false);
        pShakeNode->NiAVObject_Update(old);
        *output = controller.NiMatrix3_Inverse().NiMatrix3_OperatorMultiply(reinterpret_cast<MatrixView&>(pShakeNode->NiAVObject_GetRotate_006a9540()));
        DAT_011dfed8 -= appTimer.FUN_0084d030();
        if (DAT_011dfed8 < 0.0)
        {
            DAT_011dfed8 = 0.0f;
            DAT_011dfed4 = 0.0f;
        }
        else if (DAT_011dfed8 < *fCameraShakeFadeTime.Float())
            return DAT_011dfed4 * DAT_011dfed8 / *fCameraShakeFadeTime.Float();
    }
    else if (DAT_011dfed8 != 0.0 || DAT_011dfed4 != 0.0)
    {
        DAT_011dfed8 = 0.0f;
        DAT_011dfed4 = 0.0f;
    }
    return DAT_011dfed4;
}
