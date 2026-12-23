// CameraPathManager.h: camera path manager declarations
#ifndef FNV_CAMERA_PATH_MANAGER_H
#define FNV_CAMERA_PATH_MANAGER_H

#include "bgscamerapathmanager_layout_support.h"
#include "../include/BGSCameraPath.h"
#include "../include/CameraShotData.h"
#include "../include/NiFormArray.h"
#include "../include/TESForm.h"

#include "../include/NiTPrimitiveArray.h"
class CameraPathManager
{
  public:
    NiFormArray PathArray; // src: XBOX_RETAIL_PDB +0x0 (old: m_kCameraPathArray)
    NiTPrimitiveArray<BGSCameraPath*> m_kCameraPathList;
    void CreateDefaultPath();
    static BGSCameraPath* GetTextureResourcePath();
    void UpdateCameraPaths();
    void BGSCameraPathManager_DestroyRootPathArrayForms();
    TESFile* BGSCameraPathManager_GetCameraPathToPlay(unsigned int apActionRef, unsigned int apTargetRef);

  protected:
    static BGSCameraPath* ms_pDefaultCameraPath;
};
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 26
FNV_STATIC_ASSERT(sizeof(NiFormArray) == 24);
FNV_STATIC_ASSERT(sizeof(NiTPrimitiveArray<BGSCameraPath*>) == 16);
FNV_STATIC_ASSERT(sizeof(CameraPathManager) == 40);
#endif
#line 29
FNV_STATIC_ASSERT(offsetof(CameraPathManager, m_kCameraPathList) == 24);
#endif
