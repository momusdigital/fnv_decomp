
// src/fallout/interface/fopipboymanager_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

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
    float QueuedModel_GetOverriddenVisualDistance();  // declared for the original code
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
    NiCamera* BSFaceGenNiNode_GetAnimationData();
};

SceneGraph* Main_GetWorldSceneGraph();
bool InterfaceManager_IsInPipboyMenu();
bool InterfaceManager_IsPipboyMenuTopmost();
double InterfaceManager_GetRealScreenHeight();
extern int DAT_011a0ba0;
// @fnv 0x007f8720
// src: COMMUNITY 0x007f8720
bool FOPipboyManager::CheckOrangeButtonsClicked(bool press, bool release, float& x, float& y, int& button)
{
    bool result = false;
    FopipboymanagerInterfaceView* ui = FopipboymanagerInterfaceView::InterfaceManager_GetSingleton();
    if (!SkyObject_GetNiNode() || !(NiAVObject*)m_cPipBoyButtonAvailability[0] ||
        !(NiAVObject*)m_cPipBoyButtonAvailability[1] || !(NiAVObject*)m_cPipBoyButtonAvailability[2])
        return false;
    if (InterfaceManager_IsInPipboyMenu() && InterfaceManager_IsPipboyMenuTopmost() && (NiNode*)spPipboyRoot)
    {
        PipboyRayPoint origin;
        PipboyRayPoint c;
        NiPick b(0, 8);
        b.SetByteAtOffset17(true);
        b.SetTarget_00705fc0(SkyObject_GetNiNode());
        b.FUN_006ecd40(0);
        b.SetByteAtOffset30(true);
        NiCamera* a = static_cast<PipboySceneGraph*>(Main_GetWorldSceneGraph())->BSFaceGenNiNode_GetAnimationData();
        a->MapScreenToRay((int)ui->TESCombatStyle_GetWeaponMinRangeMult(), (int)ui->QueuedModel_GetOverriddenVisualDistance(), origin, c, false);
        if (b.PickObjects(origin, c, false))
        {
            unsigned int firstIndex = 0;
            NiPick::Record* hit = b.FUN_00500940()->ProcessArray_GetItem(firstIndex);
            if (hit && hit->AnimatingText_GetFullText() == SkyObject_GetNiNode())
            {
                NiPoint2 horizontal = *hit->FUN_00891170();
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
            b.FUN_006ecd40(0);
            b.SetByteAtOffset30(false);
            for (int i = 0; i < 3; i++)
            {
                b.SetTarget_00705fc0(m_cPipBoyButtonAvailability[i]);
                static_cast<PipboySceneGraph*>(Main_GetWorldSceneGraph())->BSFaceGenNiNode_GetAnimationData()->MapScreenToRay((int)ui->TESCombatStyle_GetWeaponMinRangeMult(), (int)ui->QueuedModel_GetOverriddenVisualDistance(), origin,
                                                               c, false);
                if (b.PickObjects(origin, c, false))
                {
                    unsigned int hit = 0;
                    NiPick::Record* hitIndex = b.FUN_00500940()->ProcessArray_GetItem(hit);
                    if (hitIndex)
                    {
                        if (press)
                            DAT_011a0ba0 = i;
                        else
                            selected = i;
                    }
                }
            }
            if (release && selected == DAT_011a0ba0)
            {
                button = selected + 1;
                DAT_011a0ba0 = -1;
            }
        }
    }
    return result;
}
