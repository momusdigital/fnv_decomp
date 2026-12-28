
// src/fallout/interface/fopipboymanager_decl_variant.cpp - declaration variant unit created 2026-10-26 by decl_variants.py for paused function 0x007f8720: the skeleton of src/fallout/interface/fopipboymanager.cpp
// with declarations corrected to what the original code does (fopipboymanager_decls.h: FOPipboyManager += bool CheckOrangeButtonsClicked(bool press, bool release, float& x, float& y, int& button); NiAVObject* GetRoot();; fopipboymanager_decls.h: class NiPoint3 { public: float x,y,z; NiPoint3(flo -> class NiPoint3 { public: float x,y,z; NiPoint3(flo; fopipboymanager_de). Move the function to its real unit once
// that unit declares it this way.

#include "../../../include/FOPipboyManager.h"
#include "../../../include/NiCamera.h"
#include "../../../include/NiPick.h"
#include "../../../include/NiPoint2.h"
#include "../../../include/SceneGraph.h"

// Exe 0x007f8720: unit-local FopipboymanagerInterfaceView view used by this matched implementation.
class FopipboymanagerInterfaceView
{
  public:
    float TESCombatStyle_GetWeaponMinRangeMult();
    float QueuedModel_GetOverriddenVisualDistance();  // declared for the original code (decl_variants.py)
  public:
    unsigned char interfaceState[0x174];
    FOPipboyManager* pPipboyManager;
    FOPipboyManager* GetPipboyManager();
    static FopipboymanagerInterfaceView* InterfaceManager_GetSingleton();
    NiNode* GetRoot();
};

// Preserve the original out-of-line point construction; the shared NiPoint3
// default constructor is force-inlined. This adds no storage to the ray points.
class PipboyRayPoint : public NiPoint3
{
  public:
    PipboyRayPoint();
};

// The Pip-Boy uses the legacy camera accessor at 0x006629f0, which
// differs from the GetCamera entry point declared by the shared header.
class PipboySceneGraph : public SceneGraph
{
  public:
    NiCamera* GetAnimationData();
};

SceneGraph* Main_GetWorldSceneGraph();
bool InterfaceManager_IsInPipboyMenu();
bool IsInterfaceMenuActive_00717920();
double InterfaceManager_GetRealScreenHeight();
extern int g_iPressedOrangeButton;
// @fnv 0x007f8720
// src: COMMUNITY 0x007f8720
bool FOPipboyManager::CheckOrangeButtonsClicked(bool press, bool release, float& x, float& y, int& button)
{
    bool result = false;
    FopipboymanagerInterfaceView* ui = FopipboymanagerInterfaceView::InterfaceManager_GetSingleton();
    if (!SkyObject_GetNiNode() || !(NiAVObject*)m_cPipBoyButtonAvailability[0] ||
        !(NiAVObject*)m_cPipBoyButtonAvailability[1] || !(NiAVObject*)m_cPipBoyButtonAvailability[2])
        return false;
    if (InterfaceManager_IsInPipboyMenu() && IsInterfaceMenuActive_00717920() && (NiNode*)spPipboyRoot)
    {
        PipboyRayPoint origin;
        PipboyRayPoint c;
        NiPick b(0, 8);
        b.SetByteAtOffset17(true);
        b.NiPick_SetTarget(SkyObject_GetNiNode());
        b.Initialize_006ecd40(0);
        b.SetByteAtOffset30(true);
        NiCamera* a = static_cast<PipboySceneGraph*>(Main_GetWorldSceneGraph())->GetAnimationData();
        a->MapScreenToRay((int)ui->TESCombatStyle_GetWeaponMinRangeMult(), (int)ui->QueuedModel_GetOverriddenVisualDistance(), origin, c, false);
        if (b.PerformPick_00e98e20(origin, c, false))
        {
            unsigned int firstIndex = 0;
            NiPick::Record* hit = b.GetHeader_00500940()->ProcessArray_GetItem(firstIndex);
            if (hit && hit->AnimatingText_GetFullText() == SkyObject_GetNiNode())
            {
                NiPoint2 horizontal = *hit->GetFilename();
                float scale = InterfaceManager_GetRealScreenHeight();
                float uv = scale * (double)1.333333f;
                x = horizontal.x * uv;
                y = horizontal.y * scale;
                result = true;
            }
        }
        if (press || release)
        {
            int selected = -1;
            b.Initialize_006ecd40(0);
            b.SetByteAtOffset30(false);
            for (int i = 0; i < 3; i++)
            {
                b.NiPick_SetTarget(m_cPipBoyButtonAvailability[i]);
                static_cast<PipboySceneGraph*>(Main_GetWorldSceneGraph())->GetAnimationData()->MapScreenToRay((int)ui->TESCombatStyle_GetWeaponMinRangeMult(), (int)ui->QueuedModel_GetOverriddenVisualDistance(), origin,
                                                               c, false);
                if (b.PerformPick_00e98e20(origin, c, false))
                {
                    unsigned int hit = 0;
                    NiPick::Record* hitIndex = b.GetHeader_00500940()->ProcessArray_GetItem(hit);
                    if (hitIndex)
                    {
                        if (press)
                            g_iPressedOrangeButton = i;
                        else
                            selected = i;
                    }
                }
            }
            if (release && selected == g_iPressedOrangeButton)
            {
                button = selected + 1;
                g_iPressedOrangeButton = -1;
            }
        }
    }
    return result;
}
