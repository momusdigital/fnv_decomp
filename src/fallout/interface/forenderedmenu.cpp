// fallout/interface/forenderedmenu.cpp: FORenderedMenu, FOPipboyManager and related menus (44 functions)

#include "../../../include/FORenderedMenu.h"
#include "../../../include/FOPipboyManager.h"
#include "../../../include/BSAudio.h"
#include "../../../include/BSShaderAccumulator.h"
#include "../../../include/BSShaderManager.h"
#include "../../../include/NiGeometry.h"
#include "../../../include/NiUpdateData.h"
#include "../../../include/BSSoundHandle.h"
#include "../../../include/BGSBodyPart.h"
#include "../../../include/GO.h"
#include "../../../include/ImageSpaceModifierInstanceForm.h"
#include "../../../include/Menu.h"
// PodPoint3: unit-local copy of the former shared stand-in Point3. Same layout as NiPoint3 but constructor-free (an aggregate under VC9): with NiPoint3, 0x007fd6c0 does not match (POD construction/return; NiPoint3's user constructors change the code).
#include <stddef.h>
class PodPoint3
{
public:
    float x;
    float y;
    float z;

    // Legacy compilers require an aggregate for brace initialization.
#if !defined(_MSC_VER) || _MSC_VER >= 1800
    PodPoint3()
    {}
    PodPoint3(float fX, float fY, float fZ)
        : x(fX), y(fY), z(fZ)
    {}
#endif

    PodPoint3 operator+(const PodPoint3& other) const;
    PodPoint3 operator-(const PodPoint3& other) const;
    PodPoint3 operator-() const;
    PodPoint3 operator*(float scalar) const;
    float operator*(const PodPoint3& other) const;
    PodPoint3& operator+=(const PodPoint3& other);
    friend PodPoint3 operator*(float scalar, const PodPoint3& point);

    float DotPart(float value, const PodPoint3& point) const;
    float DotProduct(const PodPoint3& point) const;
    double DotProduct(const PodPoint3& point);
    float Length() const;

    PodPoint3& ScaleComponents(float scalar);
    PodPoint3 ProjectileLaunched_00439e90(const PodPoint3& shift) const;
    PodPoint3* ProjectileLaunched_00439e90(PodPoint3* output, const PodPoint3* other) const;
    PodPoint3 SubtractIntoVector(const PodPoint3& other) const;
    void SubtractIntoVector();
    PodPoint3 NiPoint3_Cross(const PodPoint3& pt) const;
    void Unitize_004a0c10();
    float NiPoint3_UnitizeGetLength();
    float Length_00457990() const;
    double BSMultiBound_QShape();
    PodPoint3* GetItem_Class_006815c0();
    PodPoint3* SetComponents(float x, float y, float z);
    void UpdateObjectLighting_Class(float x, int y, int z);
    char* NiPoint3_GetViewerString(const char* text);

    static void* operator new[](size_t size);
    static void operator delete[](void* memory);
    static const PodPoint3 ZERO;
};
#include "../../../include/Setting.h"
#include "../../../include/TESImageSpaceModifier.h"
#include "../../../include/Tile.h"
#include "../../../include/NiNode.h"
#include "../../../include/NiPointLight.h"
#include "../../../include/ExtraDataList.h"
#include "../../../include/NP.h"
#include "../../../include/NiProperty.h"
#include "../../../include/NiAlphaProperty.h"
#include "../../../include/ShadowSceneNode.h"
#include "../../../include/NiAVObject.h"
#include "../../../include/NiBound.h"
#include "../../../include/NiRenderer.h"
#include "../../../include/Ni2DBuffer.h"

// Unit-specific declarations; shared dependencies are included above.

#include <stddef.h>

typedef char FNV_ASSERT_menu_root_offset[(offsetof(FORenderedMenu, m_pRenderedMenuObject) == 0x14) ? 1 : -1];
typedef char FNV_ASSERT_burst_active_offset[(offsetof(FORenderedMenu, m_bBurstActive) == 0x4D) ? 1 : -1];
typedef char FNV_ASSERT_burst_duration_offset[(offsetof(FORenderedMenu, fBurstDuration) == 0x54) ? 1 : -1];

typedef char FNV_ASSERT_sound_handle_size[(sizeof(BSSoundHandle) == 12) ? 1 : -1];

// BSAudio still declares the legacy return type; expose the checked handle type here.
class RenderedMenuAudio : public BSAudio
{
public:
    BSSoundHandle GetSoundHandleByEditorID(const char* apSoundName, unsigned int aiTypeFlags);
};

class TimeGlobal
{
  public:
    unsigned int GetTimeStamp();
};

extern TimeGlobal g_timeGlobal;
extern bool g_burstSoundEnabled;
bool __cdecl RandomBoolean(float afPercentTrue);

ShadowSceneNode* GetShadowSceneNodeForIndex_00450b80(unsigned int);
struct NiRTTI;
extern NiRTTI g_kPointLightRTTI_011f4a98;
NiAVObject* NiDynamicCast(const NiRTTI*, NiAVObject*);
int Warning(const char*, ...);
extern Setting fDefaultBlurRadius;
extern Setting fDefaultBlurIntensity;
extern Setting sScanlineTexture;

unsigned int NiShadeProperty_GetType();
unsigned int NiMaterialProperty_GetType();
extern NiColor g_kColorZero;

const char kRenderedMenuBurstSound[] = "UIPipBoyStatic";

// @fnv 0x0063d040
// src: XBOX_DEBUG_PDB 0x0063d040
// pdb: BSAudio::GetSynchTime | MediaLocationController.obj | debug, call graph, medium
unsigned int FORenderedMenu::GetCurrentTimeMilliseconds()
{
    return (unsigned int)m_pRenderedMenuObject.operator NiAVObject*();
}

// Enables the burst, stores duration and intensity, records the start timestamp, and optionally plays the burst sound.
// @fnv 0x007fb150
// src: XBOX_RETAIL_PDB 0x007fb150
// pdb: FORenderedMenu::TriggerBurst | FORenderedMenu.obj | retail, string-set bridge, high
// pdb params: afBurstDuration, afBurstIntensity, afSoundChance
// pdb locals: psoundHand
void FORenderedMenu::TriggerBurst(float afBurstDuration, float afBurstIntensity, float afSoundChance)
{
    m_bBurstActive = true;
    fBurstDuration = afBurstDuration;
    fBurstCurrentIntensity = afBurstIntensity;
    fBurstMaximumIntensity = afBurstIntensity;
    fBurstStartTime = g_timeGlobal.GetTimeStamp();

    if (g_burstSoundEnabled && RandomBoolean(afSoundChance))
    {
        BSSoundHandle soundHandle;
        soundHandle = static_cast<RenderedMenuAudio*>(BSAudio::GetSingleton())->GetSoundHandleByEditorID(kRenderedMenuBurstSound, 0x121);
        soundHandle.Play(false);
    }
}

// @fnv 0x007fc400
// src: XBOX_RETAIL_PDB 0x007fc400
// pdb: FORenderedMenu::CreateMenuLight | FORenderedMenu.obj | retail, string-set bridge, high
// pdb params: apLightNodeName, apShadowSceneNode
// pdb locals: pSSnode, bsuccess, plightObject, plightNode, lightpos, foo, plight
bool FORenderedMenu::CreateMenuLight(const char* apLightNodeName, ShadowSceneNode* apShadowSceneNode)
{
    ShadowSceneNode* pResolvedShadowNode;
    bool bSuccess = false;
    pResolvedShadowNode = apShadowSceneNode ? apShadowSceneNode : GetShadowSceneNodeForIndex_00450b80(0);
    if (GetMenuRoot())
    {
        ClearMenuLight();
        NiNode* pNode;
        NiAVObject* pObject = GetMenuRoot()->GetObjectByName(NiFixedString((const char*)apLightNodeName));
        pNode = 0;
        if (pObject)
            pNode = pObject->IsSceneNode();
        if (pNode)
        {
            spLight = new NiPointLight;
            // Keep this copy trivial: the shared NiPoint3 copy constructor is out of line.
            struct MenuLightPosition { float x, y, z; };
            MenuLightPosition kTranslate = *(MenuLightPosition*)&pNode->NiAVObject_GetTranslate();
            spLight->NiAVObject_SetTranslate(*(const NiPoint3*)&kTranslate);
            pResolvedShadowNode->GetShadowSceneLight((NiLight*)(NiPointLight*)spLight, true);
            pLightShadowSceneNode = pResolvedShadowNode;
            pNode->GetParent()->AttachChildInAvailableSlot((NiAVObject*)(NiPointLight*)spLight, true);
            NiUpdateData kData(0.0f, false, false);
            spScreenTriShape->Update(kData);
            spLight->SetAppCulled(true);
            spLight->SetName(NiFixedString("RenderedMenuLight"));
            bSuccess = true;
        }
        else
        {
            NiAVObject* light = GetMenuRoot()->GetObjectByName(NiFixedString("RenderedMenuLight"));
            if (light)
            {
                spLight = (NiPointLight*)NiDynamicCast(&g_kPointLightRTTI_011f4a98, light);
                if (spLight)
                    bSuccess = true;
            }
            else
            {
                Warning("MENUS: FORenderedMenu::CreateMenuLight could not find light node '%s' in the rendered menu with mesh '%s'",
                        apLightNodeName, (const char*)GetMenuRoot()->GetName());
            }
        }
    }
    return bSuccess;
}

// Creates a BSShaderAccumulator, loads the Pipboy screen texture as default, copies blur settings from globals and marks the menu initialized.
// @fnv 0x007fc150
// src: XBOX_RETAIL_PDB 0x007fc150
// pdb: FORenderedMenu::OnMenuOpen | FORenderedMenu.obj | retail, upstream name already matches, high
void FORenderedMenu::OnMenuOpen()
{
    spAccumulator = new BSShaderAccumulator(BSShaderManager::BRCM_NO_GROUPS, 1, 0x2f7);
    spAccumulator->SetFieldAt19c(10);
    NiTexture* pTexture = 0;
    NiPointer<NiTexture> kTexture(0);
    BSShaderManager::GetTexture("Data\\Textures\\Pipboy3000\\screen.dds", true, kTexture, true, false);
    pTexture = kTexture;
    if (!pTexture)
        Warning("MENUS: Default renderedmenu texture NOT FOUND.  Rendered menu may not work.");
    SetDefaultTexture(pTexture);
    fBlurRadius = *fDefaultBlurRadius.Float();
    fBlurIntensity = *fDefaultBlurIntensity.Float();
    BSShaderManager::GetTexture(sScanlineTexture.String(), true, spScanlinesTexture, false, false);
    bInitialized = true;
}

// @fnv 0x007fc2d0
// src: COMMUNITY 0x007fc2d0
// pdb: FORenderedMenu::PrepareGeometry | FORenderedMenu.obj | debug, object-file run extension, low
// pdb params: apGeometry
// pdb locals: pnlp, UpdateData, pmatprop, palphaprop
void FOPipboyManager::FORenderedMenu_SetupScreen(NiAVObject* object)
{
    NiProperty* material;
    {
        NiProperty* textureProperty = ((NiGeometry*)object)->GetProperty(NiShadeProperty_GetType());
        textureProperty->BSShaderNoLightingProperty_SetBaseMap(spDefaultTex);
        if (!((NiGeometry*)object)->GetProperty(0))
        {
            NiAlphaProperty* alpha = new NiAlphaProperty;
            alpha->NiAlphaProperty_SetAlphaBlending(false);
            alpha->NiAlphaProperty_SetSrcBlendMode(6);
            alpha->NiAlphaProperty_SetDestBlendMode(0);
            object->AttachProperty((NiObject*)alpha);
        }
    }
    material = ((NiGeometry*)object)->GetProperty(NiMaterialProperty_GetType());
    if (material)
        material->NiMaterialProperty_SetEmittance(&g_kColorZero);
    object->UpdateSceneObject();
    NiUpdateData data(0.0f, false, false);
    object->Update(data);
}

// @fnv 0x007fc2b0
// src: XBOX_DEBUG_PDB 0x007fc2b0
// pdb: NiFloatInterpolator::SetFloatData | TESImageSpaceModifier.obj | debug, call graph, medium
// pdb params: pkFloatData
void FORenderedMenu::SetDefaultTexture(NiTexture* texture)
{
    spDefaultTex = texture;
}

// @fnv 0x007fad10
// src: XBOX_RETAIL_PDB 0x007fad10
// pdb: FORenderedMenu::~FORenderedMenu | FORenderedMenu.obj | retail, upstream name already matches, high
FORenderedMenu::~FORenderedMenu()
{
    FORenderedMenu::ResetNifs();
}

struct Flt
{
    operator unsigned int() const;
};
struct LightNodeV
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void AttachLight(unsigned int);
};
// @fnv 0x007fc6f0
// src: XBOX_RETAIL_PDB 0x007fc6f0
// pdb: FORenderedMenu::ClearMenuLight | FORenderedMenu.obj | retail, upstream name already matches, high
void FORenderedMenu::ClearMenuLight()
{
    if (spLight)
    {
        if (GetMenuRoot()->IsSceneNode())
        {
            reinterpret_cast<LightNodeV*>(GetMenuRoot()->IsSceneNode())
                ->AttachLight((unsigned int)spLight.operator NiPointLight*());
        }
        reinterpret_cast<ExtraDataList*>(pLightShadowSceneNode)
            ->Set3DObject(reinterpret_cast<NiAVObject*>(
                (unsigned int)(unsigned int)spLight.operator NiPointLight*()));
        spLight = 0;
    }
}

extern char g_bGetHitImageSpaceEnabled;

// @fnv 0x007f8160
// src: XBOX_PDB 0x007f8160
void TESImageSpaceModifier_AllowGetHit(char value)
{
    g_bGetHitImageSpaceEnabled = value;
}

// Calls the base FORenderedMenu function, then zeroes several fields at offsets 4 through 0xd4 and a byte at 0x28.
// @fnv 0x007fadf0
// src: XBOX_DEBUG_PDB 0x007fadf0
// pdb: FORenderedMenu::Shutdown | FORenderedMenu.obj | debug, call graph, medium
void FORenderedMenu::ResetNifs()
{
    ClearMenuLight();
    spScreenTriShape = 0;
    m_pRenderedMenuObject = 0;
    spPartialScreenGeometry = 0;
    spDefaultTex = 0;
    spLight = 0;
    spCamera = 0;
    spAccumulator = 0;
    bInitialized = 0;
}

// @fnv 0x007faef0
unsigned char __fastcall GetByteAtOffsetB9(void* thisPtr)
{
    return ((unsigned char*)thisPtr)[0xb9];
}

extern char* g_pkC790Manager_011f35cc;

// @fnv 0x007fdf30
// src: XBOX_DEBUG_PDB 0x007fdf30
// pdb: Controls::GetInstance | FORenderedMenuRaceSex.obj | debug, upstream name already matches, high
char* Controls_GetInstance()
{
    return g_pkC790Manager_011f35cc;
}

// @fnv 0x0087d6c0
// src: COMMUNITY 0x0087d6c0
float __thiscall FORenderedMenu::BaseProcess_GetActorAlpha()
{
    return 1.0f;
}

extern Flt g_spTerminalStaticGeometry;
float __fastcall GetFieldB4Float(char*);
// Returns the float from GetFieldB4Float at g_spTerminalStaticGeometry if that pointer is non-null, otherwise returns 1.0f.
// @fnv 0x00706060
float __fastcall GetRenderedMenuFieldB4(FORenderedMenu*)
{
    return (unsigned int)g_spTerminalStaticGeometry ? GetFieldB4Float((char*)(unsigned int)g_spTerminalStaticGeometry) : 1.0f;
}

void __cdecl _Deallocate(void*);
// Runs the destructor on this object, frees it with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x007face0
// pdb: FORenderedMenu::`scalar deleting destructor' | FORenderedMenu.obj | debug, object-file run extension, low
void* __fastcall DestroyRenderedMenu(FORenderedMenu* menu, void*, unsigned int flags)
{
    menu->FORenderedMenu::~FORenderedMenu();
    if (flags & 1)
        _Deallocate(menu);
    return menu;
}

// Clears menu visibility and transient effects, culls the menu light, and clears the screen texture.
// @fnv 0x007fb0b0
// src: XBOX_RETAIL_PDB 0x007fb0b0
// pdb: FORenderedMenu::OnMenuClose | FORenderedMenu.obj | retail, call graph (shared callers), medium
void FORenderedMenu::ResetMenuState()
{
    bMenuRendering = 0;
    m_bBurstActive = 0;
    bVertHoldActive = 0;
    if (spLight)
        ((NiAVObject*)(NiPointLight*)spLight)->SetAppCulled(true);
    SetScreenTexture(0);
}

// Starts distortion at the current global timestamp.
// @fnv 0x007fb100
// src: XBOX_DEBUG_PDB 0x007fb100
// pdb: FORenderedMenu::TriggerDistort | FORenderedMenu.obj | debug, call graph, high
void __fastcall FORenderedMenu_TriggerDistort(FORenderedMenu* menu)
{
    menu->bDistortActive = 1;
    menu->fDistortStartTime = (float)g_timeGlobal.GetTimeStamp();
    menu->fDistortPosition = 0.0f;
}

// @fnv 0x007fb250
// pdb: FORenderedMenu::UpdateDistort | FORenderedMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to FORenderedMenu::TriggerVertHold
// pdb params: afTime
// pdb locals: fdelta
void __fastcall StartRenderedMenuShudder(FORenderedMenu* menu, float afDuration, float afIntensity)
{
    menu->bVertHoldActive = true;
    menu->fVertHoldDuration = afDuration;
    menu->fVertHoldSpeed = afIntensity * (double)0.001f;
    menu->fVertHoldStartTime = (float)g_timeGlobal.GetTimeStamp();
    menu->fVertHoldCurrentPosition = 0.0f;
}

// @fnv 0x007fb420
// src: COMMUNITY 0x007fb420
void FORenderedMenu::HandleStaticEffect(float afTime)
{
    float fintensityValue = afTime - fBurstStartTime;
    if (fintensityValue > fBurstDuration)
        m_bBurstActive = 0;
    else
    {
        float fRemaining = 1.0F - fintensityValue / fBurstDuration;
        fBurstCurrentIntensity = fBurstMaximumIntensity * fRemaining;
    }
}

struct HackLight
{
    NiAVObject* ClearMenuLight();
};
struct MyMenu : public FORenderedMenu
{
    void UpdateMenuLightTranslation();
};
// @fnv 0x007ffdb0
// src: GUESS 0x007ffdb0 (confidence: high)
void MyMenu::UpdateMenuLightTranslation()
{
    NiAVObject* light = ((HackLight*)this)->ClearMenuLight();
    if (light)
    {
        light->NiAVObject_SetTranslate(*(NiPoint3*)((char*)this + 0xD8));
        NiUpdateData upd(0.0f, false, false);
        light->Update(upd);
    }
}

struct RenderedMenuInterface
{
    NiNode* GetRoot();
    NiNode* FOPipboyManager_Get3rdPersonScreen();
    void FOPipboyManager_SetRefractive(bool abRefractive);
};
// Sets the app-culled flag on both the root node and the node returned by Get3rdPersonScreen, if both exist.
// @fnv 0x007fa8d0
// src: XBOX_DEBUG_PDB 0x007fa8d0
// pdb: FOPipboyManager::SetRefractive | FOPipboyManager.obj | debug, upstream name already matches, high
// pdb params: abRefractive
void __thiscall RenderedMenuInterface::FOPipboyManager_SetRefractive(bool abRefractive)
{
    if (!GetRoot() || !FOPipboyManager_Get3rdPersonScreen())
        return;
    if (abRefractive)
    {
        GetRoot()->SetAppCulled(true);
        FOPipboyManager_Get3rdPersonScreen()->SetAppCulled(true);
    }
    else
    {
        GetRoot()->SetAppCulled(false);
        FOPipboyManager_Get3rdPersonScreen()->SetAppCulled(false);
    }
}

namespace fnv_OnMenuOpen {
// Exe 0x007fb040: unit-local ForenderedmenuInterfaceView view used by this matched implementation.
struct ForenderedmenuInterfaceView
{
    static void* GetPrimaryInterfaceTile();
};
// Tile.h does not yet declare the rendered-menu child update entry point.
struct RenderedMenuTile : Tile
{
    void UpdateTileChildren();
};
}  // namespace fnv_OnMenuOpen

// @fnv 0x007fb040
// src: XBOX_RETAIL_PDB 0x007fb040
void FORenderedMenu::FORenderedMenu_OnMenuOpen()
{
    using namespace fnv_OnMenuOpen;
    if (reinterpret_cast<NiAVObject*>(this)->GetParent())
        reinterpret_cast<Menu*>(reinterpret_cast<Tile*>(reinterpret_cast<NiAVObject*>(this)->GetParent())->GetMenu())
            ->Menu_SetRenderedMenu();
    ((RenderedMenuTile*)fnv_OnMenuOpen::ForenderedmenuInterfaceView::GetPrimaryInterfaceTile())->UpdateTileChildren();
    if (spLight.operator NiPointLight*())
        reinterpret_cast<NiAVObject*>(spLight.operator NiPointLight*())->SetAppCulled(false);
    bMenuRendering = true;
}

Menu* __cdecl FindMenuById(int id);
// This visibility entry point is not declared by the shared header yet.
// Looks up three tiles by id and, for each enabled flag at offsets 0xd2/0xd0/0xd1, un-culls that tile's node.
// @fnv 0x007fc8d0
// src: XBOX_DEBUG_PDB 0x007fc8d0
// pdb: FORenderedMenu::UnhidePopupMenus | FORenderedMenu.obj | debug, call graph, high
// pdb locals: pquantity, pmessage, ptutorial
void __fastcall FORenderedMenu_UnhidePopupMenus(FORenderedMenu* menu)
{
    Tile* pquantity2 = (Tile*)FindMenuById(0x3e9);
    Tile* pmessage = (Tile*)FindMenuById(0x3f8);
    Tile* ptutorial = (Tile*)FindMenuById(0x423);
    if (menu->bHidMessage)
        pquantity2->GetNode_0056c7f0()->SetAppCulled(false);
    if (menu->bHidQuantity)
        pmessage->GetNode_0056c7f0()->SetAppCulled(false);
    if (menu->bHidTutorial)
        ptutorial->GetNode_0056c7f0()->SetAppCulled(false);
}

// Starts vertical hold with the supplied parameters and current global timestamp.
// @fnv 0x007fb2b0
// pdb: FORenderedMenu::UpdateShudder | FORenderedMenu.obj | retail, object-file run extension, low
// pdb note: debug build links it to FORenderedMenu::TriggerShudder
// pdb params: afTime
// pdb locals: fshudderPosition, fdelta
void __fastcall StartRenderedMenuVerticalHold(FORenderedMenu* menu, float x, float y, float z)
{
    menu->bShudderActive = 1;
    menu->fShudderDuration = x;
    menu->fShudderIntensity = y;
    menu->fShudderFrequency = z;
    menu->fShudderStartTime = (float)g_timeGlobal.GetTimeStamp();
    menu->fShudderCurrentPosition = 0.0f;
}

struct ImageSpaceManager
{
    char pad1fc[1];
    char pad1fd[1];
    char pad1fe[1];
    GO go1ff;
    void __thiscall ImageSpaceManager_EnablePartialRender(char, void*);
};

// @fnv 0x007fbeb0
// src: XBOX_DEBUG_PDB 0x007fbeb0
// pdb: ImageSpaceManager::EnablePartialRender | FORenderedMenu.obj | debug, call graph (shared callers), high
// pdb params: abEnable, apPartialScreenGeometry
void __thiscall ImageSpaceManager::ImageSpaceManager_EnablePartialRender(char abEnable, void* apPartialScreenGeometry)
{
    ((char*)this + 0x1fc)[0] = abEnable;
    ((GO*)((char*)this + 0x1f8))->operator=(apPartialScreenGeometry);
}

// The shared header has no accumulator setter declaration.
struct RenderedMenuAccumulatorAccess : FORenderedMenu
{
    void SetGo(void* apValue);
};

// @fnv 0x007fdf10
// src: XBOX_DEBUG_PDB 0x007fdf10
// pdb: RaceSexMenu::SetPlayerNode | FORenderedMenuRaceSex.obj | debug, object-file gap fill, medium
// pdb params: apNode
void RenderedMenuAccumulatorAccess::SetGo(void* apValue)
{
    *reinterpret_cast<GO*>(&spAccumulator) = apValue;
}

float __cdecl SinFloat(float);
// @fnv 0x007fb3a0
// src: COMMUNITY 0x007fb3a0
void FORenderedMenu::HandleShudderEffect(float afTime)
{
    float fdelta = afTime - fShudderStartTime;
    if (fdelta > fShudderDuration)
    {
        bShudderActive = 0;
    }
    else
    {
        float fRemainder = 1.0f - (fdelta / fShudderDuration);
        fShudderCurrentPosition =
            SinFloat(fdelta * fShudderFrequency) * fShudderIntensity * fRemainder;
    }
}

float __cdecl ApplyNoise(float);
extern Setting fPulseBrightenIntensity;
extern Setting fPulseRate;
extern Setting fPulseRadiusIntensity;

// @fnv 0x007fb530
// src: COMMUNITY 0x007fb530
void FORenderedMenu::HandlePulseEffect(float afDuration)
{
    float f04 = ApplyNoise(afDuration * *fPulseRate.Float()) * 2.0f;
    fPulseCurrentBrighten = f04 * *fPulseBrightenIntensity.Float();
    fPulseCurrentRadius = f04 * *fPulseRadiusIntensity.Float();
}

// These transition entry points are not declared by FOPipboyManager.h yet.
// Use the shared layout and keep only the missing method declarations here.
struct PipboyMenuTransitions : FOPipboyManager
{
    void FOPipboyManager_ResetColors();
    void FOPipboyManager_ActivateButton(unsigned int);
    void OpenPipboyMenu();
    void ClosePipboyMenu();
};

void __cdecl Interface_IsolateMenuElements(bool, bool);
void __cdecl BSShaderBloodSplatter_SetGlobalAlpha(float);

extern char g_bPipboyMenuOpening;
extern Setting fDefaultBurstIntensity;
extern Setting fDefaultBurstDuration;

// @fnv 0x007f8010
// src: XBOX_RETAIL_PDB 0x007f8010
// pdb: FOPipboyManager::OnMenuOpen | FOPipboyManager.obj | retail, string-set bridge, high
void PipboyMenuTransitions::OpenPipboyMenu()
{
    if (!GetInitialized())
        return;

    reinterpret_cast<RenderedMenuInterface*>(this)->FOPipboyManager_SetRefractive(false);
    FOPipboyManager_ResetColors();

    g_bPipboyMenuOpening = 1;
    g_burstSoundEnabled = 1;

    Interface_IsolateMenuElements(true, true);

    reinterpret_cast<BSSoundHandle&>(pBackgroundHum).Stop();
    reinterpret_cast<BSSoundHandle&>(pBackgroundHum).Release();

    reinterpret_cast<BSSoundHandle&>(pBackgroundHum) = static_cast<RenderedMenuAudio*>(BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIPipBoyHumLP", 0x31);

    reinterpret_cast<BSSoundHandle&>(pBackgroundHum).Play(false);

    TriggerBurst(*fDefaultBurstDuration.Float(), *fDefaultBurstIntensity.Float(), 0.5f);

    FORenderedMenu_OnMenuOpen();

    ImageSpaceModifierInstanceForm::Stop(TESImageSpaceModifier::GetGetHit());

    TESImageSpaceModifier_AllowGetHit(0);
    BSShaderBloodSplatter_SetGlobalAlpha(0.0f);
}

// @fnv 0x007fae70
// src: XBOX_RETAIL_PDB 0x007fae70
// pdb: FORenderedMenu::SetScreenTexture | FORenderedMenu.obj | retail, upstream name already matches, high
// pdb params: apTexture
// pdb locals: pnlp
void FORenderedMenu::SetScreenTexture(int apTexture)
{
    NiProperty* pnlp;

    if (!bInitialized)
        return;

    if ((unsigned int)spScreenTriShape.operator NiGeometry*() == 0)
    {
        Warning("MESHES: Trying to clear a rendered menu screen but the screen trishape is NULL.");
        return;
    }

    pnlp = reinterpret_cast<NiGeometry*>(
               (unsigned int)spScreenTriShape.operator NiGeometry*())
               ->GetProperty(NiShadeProperty_GetType());

    if (apTexture != 0)
    {
        pnlp->BSShaderNoLightingProperty_SetBaseMap(reinterpret_cast<NiTexture*>(apTexture));
    }
    else
    {
        pnlp->BSShaderNoLightingProperty_SetBaseMap(reinterpret_cast<NiTexture*>(
            (unsigned int)spDefaultTex.operator NiTexture*()));
    }
}

struct IsInRenderedMenu_Class
{
    bool InterfaceManager_IsInRenderedMenu();
};

IsInRenderedMenu_Class* GetMaximumDepth();

// Reads the global time stamp, updates the menu-open state, and drives the screen effect's virtual update methods when the menu is or was open.
// @fnv 0x007faf10
// src: XBOX_RETAIL_PDB 0x007faf10
// pdb: FORenderedMenu::OnIdle | FORenderedMenu.obj | retail, call graph, medium
// pdb locals: bmenuOpenPreviousUpdate, fappTime
bool FORenderedMenu::UpdateScreenEffect()
{
    bool bmenuOpenPreviousUpdate;
    float fappTime;

    fappTime = g_timeGlobal.GetTimeStamp();
    bmenuOpenPreviousUpdate = bMenuOpen;

    bMenuOpen = GetMaximumDepth()->InterfaceManager_IsInRenderedMenu();

    if (!bMenuOpen && !bmenuOpenPreviousUpdate)
        return false;

    UpdateNodePosition(fappTime);

    if (m_bBurstActive)
        HandleStaticEffect(fappTime);

    if (bVertHoldActive)
        UpdateVertHold(fappTime);

    if (bShudderActive)
        HandleShudderEffect(fappTime);

    HandlePulseEffect(fappTime);

    if (bDistortActive)
    {
        UpdateDistortTimer(fappTime);
    }
    else
    {
        if (fappTime > fNextDistortTime)
            FORenderedMenu_TriggerDistort(this);
    }

    return true;
}

struct NiAVObject_helper : NiAVObject
{
    bool NiAVObject_GetAppCulled();
};

// @fnv 0x007fc790
// src: XBOX_DEBUG_PDB 0x007fc790
// pdb: FORenderedMenu::HidePopupMenus | FORenderedMenu.obj | debug, call graph, high
// pdb locals: pquantity, pmessage, ptutorial
void __fastcall FORenderedMenu_HidePopupMenus(FORenderedMenu* menu)
{
    Tile* pMenu;

    {
        Tile* pOtherMenu = (Tile*)FindMenuById(0x3e9);
        Tile* m_pTerminal = (Tile*)FindMenuById(0x3f8);
        pMenu = (Tile*)FindMenuById(0x423);

        menu->bHidMessage =
            pOtherMenu ? !((NiAVObject_helper*)pOtherMenu->GetNode_0056c7f0())->NiAVObject_GetAppCulled() : 0;

        menu->bHidQuantity =
            m_pTerminal ? !((NiAVObject_helper*)m_pTerminal->GetNode_0056c7f0())->NiAVObject_GetAppCulled() : 0;

        menu->bHidTutorial = pMenu ? !((NiAVObject_helper*)pMenu->GetNode_0056c7f0())->NiAVObject_GetAppCulled() : 0;

        if (menu->bHidMessage)
            pOtherMenu->GetNode_0056c7f0()->SetAppCulled(true);

        if (menu->bHidQuantity)
            m_pTerminal->GetNode_0056c7f0()->SetAppCulled(true);

        if (menu->bHidTutorial)
            pMenu->GetNode_0056c7f0()->SetAppCulled(true);
    }
}

extern Setting iDistortMaxInterval;
extern Setting fDistortVerticalScale;
extern const double g_maxLen_01012070;

int GetRandomNumber_00ecadb8();

// @fnv 0x007fb310
// pdb: FORenderedMenu::UpdatePulse | FORenderedMenu.obj | retail, object-file run extension, low
// pdb params: afTime
// pdb locals: fintensityValue
void FORenderedMenu::UpdateDistortTimer(float dt)
{
    float t = dt - fDistortStartTime;
    fDistortPosition = t / fDistortDuration;
    if (*fDistortVerticalScale.Float() + g_maxLen_01012070 < fDistortPosition)
    {
        bDistortActive = 0;
        fNextDistortTime = (float)(GetRandomNumber_00ecadb8() % *iDistortMaxInterval.Int()) + dt;
    }
}

extern float kFloat_0p05_010181bc;
extern float kFloat_250_0101b2d0;
float __cdecl FloatFloor(float);
void __fastcall StartRenderedMenuVerticalHold_007fb2b0(void*, float, float, float);

// @fnv 0x007fb480
// src: XBOX_DEBUG_PDB 0x007fb480
// pdb: FORenderedMenu::UpdateVertHold | FORenderedMenu.obj | debug, upstream name already matches, high
// pdb params: afTime
// pdb locals: fdelta
void FORenderedMenu::UpdateVertHold(float afTime)
{
    float d = afTime - fVertHoldStartTime;
    if (d > fVertHoldDuration)
    {
        bVertHoldActive = 0;
        StartRenderedMenuVerticalHold_007fb2b0(this, kFloat_250_0101b2d0, kFloat_0p05_010181bc, kFloat_0p05_010181bc);
    }
    else
    {
        fVertHoldCurrentPosition = d * fVertHoldSpeed;
        if ((double)fVertHoldCurrentPosition >= 1.0 || (double)fVertHoldCurrentPosition < 0.0)
        {
            fVertHoldCurrentPosition = fVertHoldCurrentPosition - FloatFloor(fVertHoldCurrentPosition);
        }
    }
}

struct FloatMatrix3
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
struct Rect4
{
    float left, right, top, bottom;
    Rect4(float, float, float, float);
};
struct Frustum
{
    float left, right, top, bottom, nearPlane, farPlane;
    bool ortho;
    Frustum(bool);
};
struct NodeView : NiNode
{
    void NiPointer_NiGeometryData_Destruct(const void*);
    FloatMatrix3& NiAVObject_GetLocalTransform();
    void* NiAVObject_GetParent();
    bool NiAVObject_GetAppCulled();
    void SetRotate(float, float, float, float);
    void SetTranslate_004bc1f0(float, float, float);
};
struct CameraView : NiAVObject
{
    void SetPortA(const Rect4&);
    void NiCamera_SetMinNearPlaneDist(float);
    void SetLookAt(const PodPoint3&, const PodPoint3&);
    void NiCamera_SetMaxFarNearRatio(float);
    void UpdateViewFrustum_00a6faf0(const Frustum&);
};
// Menu.h lacks these two rendered-menu controller entry points.
struct RenderedMenuController : Menu
{
    void SetGo(NiNode*);
    int GetCurrentPage();
};
struct AnimView
{
    void Animation_ClearGroup(int, float);
    void Animation_SkipUpdate(int);
    void Animation_PlayGroup(int, int, int, int);
};
struct PlayerView;
struct ProcessView
{
    virtual void unkV000();
    virtual void unkV001();
    virtual void unkV002();
    virtual void unkV003();
    virtual void unkV004();
    virtual void unkV005();
    virtual void unkV006();
    virtual void unkV007();
    virtual void unkV008();
    virtual void unkV009();
    virtual void unkV00A();
    virtual void unkV00B();
    virtual void unkV00C();
    virtual void unkV00D();
    virtual void unkV00E();
    virtual void unkV00F();
    virtual void unkV010();
    virtual void unkV011();
    virtual void unkV012();
    virtual void unkV013();
    virtual void unkV014();
    virtual void unkV015();
    virtual void unkV016();
    virtual void unkV017();
    virtual void unkV018();
    virtual void unkV019();
    virtual void unkV01A();
    virtual void unkV01B();
    virtual void unkV01C();
    virtual void unkV01D();
    virtual void unkV01E();
    virtual void unkV01F();
    virtual void unkV020();
    virtual void unkV021();
    virtual void unkV022();
    virtual void unkV023();
    virtual void unkV024();
    virtual void unkV025();
    virtual void unkV026();
    virtual void unkV027();
    virtual void unkV028();
    virtual void unkV029();
    virtual void unkV02A();
    virtual void unkV02B();
    virtual void unkV02C();
    virtual void unkV02D();
    virtual void unkV02E();
    virtual void unkV02F();
    virtual void unkV030();
    virtual void unkV031();
    virtual void unkV032();
    virtual void unkV033();
    virtual void unkV034();
    virtual void unkV035();
    virtual void unkV036();
    virtual void unkV037();
    virtual void unkV038();
    virtual void unkV039();
    virtual void unkV03A();
    virtual void unkV03B();
    virtual void unkV03C();
    virtual void unkV03D();
    virtual void unkV03E();
    virtual void unkV03F();
    virtual void unkV040();
    virtual void unkV041();
    virtual void unkV042();
    virtual void unkV043();
    virtual void unkV044();
    virtual void unkV045();
    virtual void unkV046();
    virtual void unkV047();
    virtual void unkV048();
    virtual void unkV049();
    virtual void unkV04A();
    virtual void unkV04B();
    virtual void unkV04C();
    virtual void unkV04D();
    virtual void unkV04E();
    virtual void unkV04F();
    virtual void unkV050();
    virtual void unkV051();
    virtual void unkV052();
    virtual void unkV053();
    virtual void unkV054();
    virtual void unkV055();
    virtual void unkV056();
    virtual void unkV057();
    virtual void unkV058();
    virtual void unkV059();
    virtual void unkV05A();
    virtual void unkV05B();
    virtual void unkV05C();
    virtual void unkV05D();
    virtual void unkV05E();
    virtual void unkV05F();
    virtual void unkV060();
    virtual void unkV061();
    virtual void unkV062();
    virtual void unkV063();
    virtual void unkV064();
    virtual void unkV065();
    virtual void unkV066();
    virtual void unkV067();
    virtual void unkV068();
    virtual void unkV069();
    virtual void unkV06A();
    virtual void unkV06B();
    virtual void unkV06C();
    virtual void unkV06D();
    virtual void unkV06E();
    virtual void unkV06F();
    virtual void unkV070();
    virtual void unkV071();
    virtual void unkV072();
    virtual void unkV073();
    virtual void unkV074();
    virtual void unkV075();
    virtual void unkV076();
    virtual void unkV077();
    virtual void unkV078();
    virtual void unkV079();
    virtual void unkV07A();
    virtual void unkV07B();
    virtual void unkV07C();
    virtual void unkV07D();
    virtual void unkV07E();
    virtual void unkV07F();
    virtual void unkV080();
    virtual void unkV081();
    virtual void unkV082();
    virtual void unkV083();
    virtual void unkV084();
    virtual void unkV085();
    virtual void unkV086();
    virtual void unkV087();
    virtual void unkV088();
    virtual void unkV089();
    virtual void unkV08A();
    virtual void unkV08B();
    virtual void unkV08C();
    virtual void unkV08D();
    virtual void unkV08E();
    virtual void unkV08F();
    virtual void unkV090();
    virtual void unkV091();
    virtual void unkV092();
    virtual void unkV093();
    virtual void unkV094();
    virtual void unkV095();
    virtual void unkV096();
    virtual void unkV097();
    virtual void unkV098();
    virtual void unkV099();
    virtual void unkV09A();
    virtual void unkV09B();
    virtual void unkV09C();
    virtual void unkV09D();
    virtual void unkV09E();
    virtual void unkV09F();
    virtual void unkV0A0();
    virtual void unkV0A1();
    virtual void unkV0A2();
    virtual void unkV0A3();
    virtual void unkV0A4();
    virtual void unkV0A5();
    virtual void unkV0A6();
    virtual void unkV0A7();
    virtual void unkV0A8();
    virtual void unkV0A9();
    virtual void unkV0AA();
    virtual void unkV0AB();
    virtual void unkV0AC();
    virtual void unkV0AD();
    virtual void unkV0AE();
    virtual void unkV0AF();
    virtual void unkV0B0();
    virtual void unkV0B1();
    virtual void unkV0B2();
    virtual void unkV0B3();
    virtual void unkV0B4();
    virtual void unkV0B5();
    virtual void unkV0B6();
    virtual void unkV0B7();
    virtual void unkV0B8();
    virtual void unkV0B9();
    virtual void unkV0BA();
    virtual void unkV0BB();
    virtual void unkV0BC();
    virtual void unkV0BD();
    virtual void unkV0BE();
    virtual void unkV0BF();
    virtual void unkV0C0();
    virtual void unkV0C1();
    virtual void unkV0C2();
    virtual void unkV0C3();
    virtual void unkV0C4();
    virtual void unkV0C5();
    virtual void unkV0C6();
    virtual void unkV0C7();
    virtual void unkV0C8();
    virtual void unkV0C9();
    virtual void unkV0CA();
    virtual void unkV0CB();
    virtual void unkV0CC();
    virtual void unkV0CD();
    virtual void unkV0CE();
    virtual void unkV0CF();
    virtual void unkV0D0();
    virtual void unkV0D1();
    virtual void unkV0D2();
    virtual void unkV0D3();
    virtual void unkV0D4();
    virtual void unkV0D5();
    virtual void unkV0D6();
    virtual void unkV0D7();
    virtual void unkV0D8();
    virtual void unkV0D9();
    virtual void unkV0DA();
    virtual void unkV0DB();
    virtual void unkV0DC();
    virtual void unkV0DD();
    virtual void unkV0DE();
    virtual void unkV0DF();
    virtual void unkV0E0();
    virtual void unkV0E1();
    virtual void unkV0E2();
    virtual void unkV0E3();
    virtual void unkV0E4();
    virtual void unkV0E5();
    virtual void unkV0E6();
    virtual void unkV0E7();
    virtual void unkV0E8();
    virtual void unkV0E9();
    virtual void unkV0EA();
    virtual void unkV0EB();
    virtual void unkV0EC();
    virtual void unkV0ED();
    virtual void unkV0EE();
    virtual void unkV0EF();
    virtual void unkV0F0();
    virtual void unkV0F1();
    virtual void unkV0F2();
    virtual void unkV0F3();
    virtual void unkV0F4();
    virtual void unkV0F5();
    virtual void unkV0F6();
    virtual void unkV0F7();
    virtual void unkV0F8();
    virtual void unkV0F9();
    virtual void unkV0FA();
    virtual void unkV0FB();
    virtual void unkV0FC();
    virtual void unkV0FD();
    virtual void unkV0FE();
    virtual void unkV0FF();
    virtual void unkV100();
    virtual void unkV101();
    virtual void unkV102();
    virtual void unkV103();
    virtual void unkV104();
    virtual void unkV105();
    virtual void unkV106();
    virtual void unkV107();
    virtual void unkV108();
    virtual void unkV109();
    virtual void unkV10A();
    virtual void unkV10B();
    virtual void unkV10C();
    virtual void unkV10D();
    virtual void unkV10E();
    virtual void unkV10F();
    virtual void unkV110();
    virtual void unkV111();
    virtual void unkV112();
    virtual void unkV113();
    virtual void unkV114();
    virtual void unkV115();
    virtual void SetState(PlayerView*, int);
};
struct PlayerView
{
    virtual void unkV000();
    virtual void unkV001();
    virtual void unkV002();
    virtual void unkV003();
    virtual void unkV004();
    virtual void unkV005();
    virtual void unkV006();
    virtual void unkV007();
    virtual void unkV008();
    virtual void unkV009();
    virtual void unkV00A();
    virtual void unkV00B();
    virtual void unkV00C();
    virtual void unkV00D();
    virtual void unkV00E();
    virtual void unkV00F();
    virtual void unkV010();
    virtual void unkV011();
    virtual void unkV012();
    virtual void unkV013();
    virtual void unkV014();
    virtual void unkV015();
    virtual void unkV016();
    virtual void unkV017();
    virtual void unkV018();
    virtual void unkV019();
    virtual void unkV01A();
    virtual void unkV01B();
    virtual void unkV01C();
    virtual void unkV01D();
    virtual void unkV01E();
    virtual void unkV01F();
    virtual void unkV020();
    virtual void unkV021();
    virtual void unkV022();
    virtual void unkV023();
    virtual void unkV024();
    virtual void unkV025();
    virtual void unkV026();
    virtual void unkV027();
    virtual void unkV028();
    virtual void unkV029();
    virtual void unkV02A();
    virtual void unkV02B();
    virtual void unkV02C();
    virtual void unkV02D();
    virtual void unkV02E();
    virtual void unkV02F();
    virtual void unkV030();
    virtual void unkV031();
    virtual void unkV032();
    virtual void unkV033();
    virtual void unkV034();
    virtual void unkV035();
    virtual void unkV036();
    virtual void unkV037();
    virtual void unkV038();
    virtual void unkV039();
    virtual void unkV03A();
    virtual void unkV03B();
    virtual void unkV03C();
    virtual void unkV03D();
    virtual void unkV03E();
    virtual void unkV03F();
    virtual void unkV040();
    virtual void unkV041();
    virtual void unkV042();
    virtual void unkV043();
    virtual void unkV044();
    virtual void unkV045();
    virtual void unkV046();
    virtual void unkV047();
    virtual void unkV048();
    virtual void unkV049();
    virtual void unkV04A();
    virtual void unkV04B();
    virtual void unkV04C();
    virtual void unkV04D();
    virtual void unkV04E();
    virtual void unkV04F();
    virtual void unkV050();
    virtual void unkV051();
    virtual void unkV052();
    virtual void unkV053();
    virtual void unkV054();
    virtual void unkV055();
    virtual void unkV056();
    virtual void unkV057();
    virtual void unkV058();
    virtual void unkV059();
    virtual void unkV05A();
    virtual void unkV05B();
    virtual void unkV05C();
    virtual void unkV05D();
    virtual void unkV05E();
    virtual void unkV05F();
    virtual void unkV060();
    virtual void unkV061();
    virtual void unkV062();
    virtual void unkV063();
    virtual void unkV064();
    virtual void unkV065();
    virtual void unkV066();
    virtual void unkV067();
    virtual void unkV068();
    virtual void unkV069();
    virtual void unkV06A();
    virtual void unkV06B();
    virtual void unkV06C();
    virtual void unkV06D();
    virtual void unkV06E();
    virtual void unkV06F();
    virtual void unkV070();
    virtual void unkV071();
    virtual void unkV072();
    virtual void unkV073();
    virtual void unkV074();
    virtual void unkV075();
    virtual void unkV076();
    virtual void unkV077();
    virtual void unkV078();
    virtual void unkV079();
    virtual void unkV07A();
    virtual void unkV07B();
    virtual void unkV07C();
    virtual void unkV07D();
    virtual void unkV07E();
    virtual void unkV07F();
    virtual void unkV080();
    virtual void unkV081();
    virtual void unkV082();
    virtual void unkV083();
    virtual void unkV084();
    virtual void unkV085();
    virtual void unkV086();
    virtual void unkV087();
    virtual void unkV088();
    virtual void unkV089();
    virtual void unkV08A();
    virtual void unkV08B();
    virtual void unkV08C();
    virtual void unkV08D();
    virtual void unkV08E();
    virtual void unkV08F();
    virtual void unkV090();
    virtual void unkV091();
    virtual void unkV092();
    virtual void unkV093();
    virtual void unkV094();
    virtual void unkV095();
    virtual void unkV096();
    virtual void unkV097();
    virtual void unkV098();
    virtual void unkV099();
    virtual void unkV09A();
    virtual void unkV09B();
    virtual void unkV09C();
    virtual void unkV09D();
    virtual void unkV09E();
    virtual void unkV09F();
    virtual void unkV0A0();
    virtual void unkV0A1();
    virtual void unkV0A2();
    virtual void unkV0A3();
    virtual void unkV0A4();
    virtual void unkV0A5();
    virtual void unkV0A6();
    virtual void unkV0A7();
    virtual void unkV0A8();
    virtual void unkV0A9();
    virtual void unkV0AA();
    virtual void unkV0AB();
    virtual void unkV0AC();
    virtual void unkV0AD();
    virtual void unkV0AE();
    virtual void unkV0AF();
    virtual void unkV0B0();
    virtual void unkV0B1();
    virtual void unkV0B2();
    virtual void unkV0B3();
    virtual void unkV0B4();
    virtual void unkV0B5();
    virtual void unkV0B6();
    virtual void unkV0B7();
    virtual void unkV0B8();
    virtual void unkV0B9();
    virtual void unkV0BA();
    virtual void unkV0BB();
    virtual void unkV0BC();
    virtual void unkV0BD();
    virtual void SetAngle(float);
    ProcessView* BSShaderNoLightingProperty_GetBaseTexture();
    void SetWalkRunFlagDirty();
    void ForwardToVtSlot(int);
    AnimView* PlayerCharacter_GetAnimation(bool);
    NodeView* PlayerCharacter_Get3D(bool);
};
struct NewScene
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    NewScene(unsigned);
    static void* operator new(unsigned);
    static void operator delete(void* memory, unsigned int size);
};
struct NewCamera
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    int unk0FC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    NewCamera();
    static void* operator new(unsigned);
    static void operator delete(void* memory, unsigned int size);
};
struct EngineView
{
    void Main_RenderMenuBackground();
};
// 0x00a253d0 resets all 28 input controls via 0x00a25410; this is the input manager.
struct InputControlState
{
    void Controls_ClearUserActions();
};
struct LoaderView
{
    NiNode* ModelLoader_LoadFile(const char*, int, bool, bool, bool, bool);
};
struct SceneView : NiNode
{
    void AddAllLightsFromNode_Recurse(NiNode*, float);
};
// 0x0045c670 returns the world scene graph; its slot 0x100 returns the far plane (BSSceneGraph::vf64 is untyped).
struct WorldSceneDistanceSource : NiNode
{
    virtual float GetFarPlane();
};
WorldSceneDistanceSource* __cdecl Main_GetWorldSceneGraph();
extern EngineView* g_osGlobals_011dea0c;
extern PlayerView* g_thePlayer_011dea3c_2;
extern LoaderView* g_modelLoader_011c3b3c;
extern bool m_bHasEndOfFrameEffects_011ad884;
extern Setting fNearDistance, fDefaultFOV, fRenderedTerminalFOV;
extern int IDENTITY_011a9448_2;
float __cdecl tan_0057dd70(float);
struct FORenderedMenuRaceSex
{
    int unk000;
    int unk004;
    int unk008;
    int unk00C;
    int unk010;
    int unk014;
    int unk018;
    int unk01C;
    int unk020;
    int unk024;
    int unk028;
    int unk02C;
    int unk030;
    int unk034;
    int unk038;
    int unk03C;
    int unk040;
    int unk044;
    int unk048;
    int unk04C;
    int unk050;
    int unk054;
    int unk058;
    int unk05C;
    int unk060;
    int unk064;
    int unk068;
    int unk06C;
    int unk070;
    int unk074;
    int unk078;
    int unk07C;
    int unk080;
    int unk084;
    int unk088;
    int unk08C;
    int unk090;
    int unk094;
    int unk098;
    int unk09C;
    int unk0A0;
    int unk0A4;
    int unk0A8;
    int unk0AC;
    int unk0B0;
    int unk0B4;
    int unk0B8;
    int unk0BC;
    int unk0C0;
    int unk0C4;
    int unk0C8;
    int unk0CC;
    int unk0D0;
    int unk0D4;
    int unk0D8;
    int unk0DC;
    int unk0E0;
    int unk0E4;
    int unk0E8;
    int unk0EC;
    int unk0F0;
    int unk0F4;
    int unk0F8;
    NiPointer<NodeView> root;
    NiPointer<NiNode> scene;
    NiPointer<CameraView> camera;
    NiPointer<NodeView> light;
    NP savedTile;
    NiPoint3 savedPosition;
    FloatMatrix3 savedRotation;
    NiPoint3 savedHead;
    bool savedCull;
    bool IsUnk28Set();
    NiAVObject* GetMapName();
    void* NiAVObject_GetParent();
    NiAVObject* NiAVObject_GetCollisionObject();
    void FORenderedMenuRaceSex_LightButton(int);
    void FORenderedMenu_OnMenuOpen();
    void UpdatePlayerFaceScene();
};
// @fnv 0x007fd6c0
// src: XBOX_RETAIL_PDB 0x007fd6c0
// pdb: FORenderedMenuRaceSex::OnMenuOpen | FORenderedMenuRaceSex.obj | retail, string-set bridge, high
// pdb locals: prsm, theta, pscreenParent, bar, fr, fradiusPlayer, ptlook, port, foo, UpdateData2
void FORenderedMenuRaceSex::UpdatePlayerFaceScene()
{
    g_osGlobals_011dea0c->Main_RenderMenuBackground();
    m_bHasEndOfFrameEffects_011ad884 = false;
    if (!IsUnk28Set())
        return;
    NiAVObject* frustum = GetMapName();
    NiUpdateData viewport(0.0f, false, false);
    frustum->Update(viewport);
    RenderedMenuController* radius = (RenderedMenuController*)((Tile*)NiAVObject_GetParent())->Tile_GetMenu();
    if (NiAVObject_GetCollisionObject())
        NiAVObject_GetCollisionObject()->SetAppCulled(false);
    FORenderedMenu_OnMenuOpen();
    ((NiNode*)GetShadowSceneNodeForIndex_00450b80(1))->AttachChildInAvailableSlot(GetMapName(), true);
    ((InputControlState*)Controls_GetInstance())->Controls_ClearUserActions();
    g_thePlayer_011dea3c_2->BSShaderNoLightingProperty_GetBaseTexture()->SetState(g_thePlayer_011dea3c_2, 0);
    g_thePlayer_011dea3c_2->SetWalkRunFlagDirty();
    g_thePlayer_011dea3c_2->ForwardToVtSlot(0x400);
    g_thePlayer_011dea3c_2->PlayerCharacter_GetAnimation(false)->Animation_ClearGroup(20, 0.0f);
    g_thePlayer_011dea3c_2->PlayerCharacter_GetAnimation(false)->Animation_SkipUpdate(23);
    g_thePlayer_011dea3c_2->PlayerCharacter_GetAnimation(false)->Animation_PlayGroup(0, 1, -1, -1);
    g_thePlayer_011dea3c_2->SetAngle(0.0f);
    root = g_thePlayer_011dea3c_2->PlayerCharacter_Get3D(false);
    savedPosition = root->NiAVObject_GetTranslate();
    savedRotation = root->NiAVObject_GetLocalTransform();
    savedHead = ((NiAVObject*)(NodeView*)root)->GetObjectByName(NiFixedString("Bip01"))->NiAVObject_GetTranslate();
    savedTile = root->NiAVObject_GetParent();
    savedCull = root->NiAVObject_GetAppCulled();
    scene = (NiNode*)new NewScene(0);
    ((NiNode*)GetShadowSceneNodeForIndex_00450b80(3))->AttachChildInAvailableSlot((NiAVObject*)(NiNode*)scene, true);
    light = (NodeView*)g_modelLoader_011c3b3c->ModelLoader_LoadFile("Meshes\\Terminals\\PlayerFaceLights01.NIF", 0, true, false, false,
                                                  false);
    scene->AttachChildInAvailableSlot((NiAVObject*)(NodeView*)root, true);
    scene->AttachChildInAvailableSlot((NiAVObject*)(NodeView*)light, true);
    float menu = root->NiAVObject::NiAVObject_GetWorldBound().BSPerformanceTimer_Start() * 3.0;
    ((SceneView*)GetShadowSceneNodeForIndex_00450b80(3))->AddAllLightsFromNode_Recurse(light->IsSceneNode(), menu);
    ((NodeView*)(NiNode*)scene)->SetRotate(3.1415927410125732f, 0.0f, 0.0f, 1.0f);
    root->SetTranslate_004bc1f0(0.0f, -5.0f, 0.0f);
    root->NiPointer_NiGeometryData_Destruct(&IDENTITY_011a9448_2);
    NiUpdateData cameraUpdate(0.0f, false, false);
    scene->Update(cameraUpdate);
    radius->SetGo(scene);
    camera = (CameraView*)new NewCamera;
    Rect4 up(0.0f, 1.0f, 1.0f, 0.0f);
    camera->SetPortA(up);
    camera->NiCamera_SetMinNearPlaneDist(1.0f);
    PodPoint3 rootUpdate;
    rootUpdate.SetComponents(0.0f, 1.0f, 0.0f);
    // NiPoint3 supplies the same initializer for an expression temporary.
    camera->SetLookAt(rootUpdate, reinterpret_cast<const PodPoint3&>(NiPoint3(0.0f, 0.0f, 1.0f)));
    Frustum RootUpdate(false);
    RootUpdate.farPlane = Main_GetWorldSceneGraph()->GetFarPlane();
    RootUpdate.nearPlane = *fNearDistance.Float_00403e20();
    camera->NiCamera_SetMaxFarNearRatio(RootUpdate.farPlane / RootUpdate.nearPlane);
    float angle = (*fDefaultFOV.Float_00403e20() * 0.01745329238474369) * *fRenderedTerminalFOV.Float_00403e20();
    RootUpdate.left = -tan_0057dd70(angle);
    RootUpdate.right = tan_0057dd70(angle);
    RootUpdate.bottom = -tan_0057dd70(angle);
    RootUpdate.top = tan_0057dd70(angle);
    RootUpdate.ortho = false;
    camera->UpdateViewFrustum_00a6faf0(RootUpdate);
    NiUpdateData menuRoot(0.0f, false, false);
    camera->Update(menuRoot);
    root->SetAppCulled(false);
    radius->RaceSexMenu_RotatePlayer(0.5235987901687622f, true);
    radius->RaceSexMenu_ZoomPlayer(0.0f, true);
    FORenderedMenuRaceSex_LightButton(radius->GetCurrentPage());
}

struct ForwardClearMenuLight_Class : HackLight
{
    void ClearMenuLight_Thunk();
};
// @fnv 0x007fe930
// src: GUESS 0x007fe930 (confidence: high)
// pdb: FORenderedMenuRaceSex::GetParentNodeToRender | FORenderedMenuRaceSex.obj | debug, object-file run extension, low
void ForwardClearMenuLight_Class::ClearMenuLight_Thunk()
{
    NiAVObject* pObject = ClearMenuLight();
}

class MenuSlotTarget
{
  public:
    void Apply(bool flag);
};

class MenuSlot
{
  public:
    void* m_pFlagTarget;
    MenuSlotTarget* Get();
};

class MenuDriver
{
  public:
    unsigned int unk00[0x3a];
    MenuSlot m_slots[4];
    void FORenderedMenuRaceSex_LightButton(int aiButton);
};

// For each of the 4 slots with a non-null target, applies whether the slot index differs from a1.
// @fnv 0x007fe950
// src: XBOX_DEBUG_PDB 0x007fe950
// pdb: FORenderedMenuRaceSex::LightButton | FORenderedMenuRaceSex.obj | debug, call graph, high
// pdb params: aiButton
// pdb locals: i
void MenuDriver::FORenderedMenuRaceSex_LightButton(int aiButton)
{
    for (unsigned int i = 0; i < 4; i++)
    {
        if (m_slots[i].Get() != 0)
        {
            m_slots[i].Get()->Apply(i != aiButton);
        }
    }
}

struct ShadowSceneNode_h
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    void UpdateObjectLighting_Class(float, unsigned int, unsigned int);
};

struct FORenderedTerminal_p
{
    void NiAVObject_Update(ShadowSceneNode_h*);
};

struct NiAVObject_q
{
    void NiAVObject_SetAppCulled(unsigned int);
};

struct BSFadeNode_r
{
    void SetRange(float, float);
    void BSFadeNode_TurnFadeNodeOff();
    void BSFadeNode_SetFadingFlag(unsigned int);
};

struct ImageSpaceManager_g
{
    BSFadeNode_r* Modelloader_GetReferencedThis();
};

extern ImageSpaceManager_g g_spTerminalStaticGeometry_011db63c;
extern float kFloat_100000;

struct FORenderedMenu_View : public FORenderedMenu
{
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    float unkE8;
    unsigned char unkEC;

    FORenderedTerminal_p* GetMapName();
    NiAVObject_q* NiAVObject_GetCollisionObject();
    void FORenderedTerminal_OnMenuOpen();
};

ShadowSceneNode* GetShadowSceneNodeForIndex_00450b80(unsigned int);

// @fnv 0x007ff650
// src: XBOX_RETAIL_PDB 0x007ff650
// pdb: FORenderedTerminal::OnMenuOpen | FORenderedTerminal.obj | retail, upstream name already matches, high
// pdb locals: pscreenParent, foo
void FORenderedMenu_View::FORenderedTerminal_OnMenuOpen()
{
    ShadowSceneNode_h local2;
    FORenderedTerminal_p* a = this->GetMapName();
    GetShadowSceneNodeForIndex_00450b80(1)->AttachChildInAvailableSlot((NiAVObject*)this->GetMapName(), true);
    local2.UpdateObjectLighting_Class(0.0f, 0, 0);
    a->NiAVObject_Update(&local2);
    if (this->NiAVObject_GetCollisionObject() != 0)
    {
        this->NiAVObject_GetCollisionObject()->NiAVObject_SetAppCulled(0);
    }
    this->FORenderedMenu_OnMenuOpen();
    this->unkEC = 0;
    this->unkE8 = 0.0f;
    if (g_spTerminalStaticGeometry_011db63c.Modelloader_GetReferencedThis() != 0)
    {
        g_spTerminalStaticGeometry_011db63c.Modelloader_GetReferencedThis()->SetRange(kFloat_100000, kFloat_100000);
        g_spTerminalStaticGeometry_011db63c.Modelloader_GetReferencedThis()->BSFadeNode_TurnFadeNodeOff();
        g_spTerminalStaticGeometry_011db63c.Modelloader_GetReferencedThis()->BSFadeNode_SetFadingFlag(0);
    }
}

struct Obj82
{
    bool NiAVObject_GetAppCulled();
    void NiAVObject_SetAppCulled(bool);
};
// Menu.h lacks this tile-link accessor.
struct MenuTileLink : Menu
{
    void* Tile_GetMenuTile();
};
struct Manager82
{
    MenuTileLink* BSstrcat_00726070();
};
extern Manager82* g_pHudMainMenuInstance_011d96c0;
struct Rect82
{
    float left, right, top, bottom;
    Rect82(float, float, float, float);
};
struct Frustum82
{
    float left, right, top, bottom, nearPlane, farPlane;
    bool ortho;
};
struct Camera82
{
    Frustum82& GetViewFrustum();
    void SetPortA(const Rect82&);
    void UpdateViewFrustum_00a6faf0(const Frustum82&);
};
struct Accumulator82
{
    void BSCullingProcess_SetAccumulator(void*);
    void BSCullingProcess_PushCullMode(int);
    void BSCullingProcess_PopCullMode();
};
struct Scene82
{
    Accumulator82* GetProcessInteger();
    Camera82* GetAnimationData();
};
struct Interface82
{
    bool InterfaceManager_IsDebugTextVisible();
    Obj82* GetInterfaceAuxiliaryNode();
    Scene82* SkyObject_GetNiNode();
    void* GetNext_0045cd60();
};
struct Target82
{
    void* GetGroup();
};
struct TargetManager82
{
    Target82* BSTextureManager_BorrowRenderedTexture(int, int, int, int);
    void BSTextureManager_ReturnRenderedTexture();
};
struct Pointer82
{
    void* value;
    Pointer82(int);
    ~Pointer82();
    void Reset_Class_0066b0d0(Target82*);
    Target82* Modelloader_GetReferencedThis();
};
struct ObjectPointer82
{
    void* value;
    Obj82* Modelloader_GetReferencedThis();
};
NiRenderer* NiXenonRenderer_GetRenderer();
Interface82* InterfaceManager_GetSingleton();
TargetManager82* __stdcall BSShaderManager_GetTextureManager(void*);
bool BSRenderedTexture_QOutsideFrame();
void BSRenderedTexture_StartOffscreen(void*, void*);
Obj82* Interface_GetDebugTextRoot();
FORenderedMenu* Interface_GetPipboy();
void BSShaderUtil_AccumulateScene(Camera82*, Obj82*, Accumulator82*);
void RenderScene(Camera82*, Obj82*, int);
void StopOffscreen();
struct Partial82
{
    void ImageSpaceManager_EnablePartialRender(int, int);
};
Partial82* BSShaderManager_GetImageSpaceManager();
// Renders the scene through the accumulator with a temporary orthographic frustum, restoring UI visibility, rect and camera state afterwards.
// @fnv 0x007fba00
// src: XBOX_RETAIL_PDB 0x007fba00
// pdb: FORenderedMenu::Draw | FORenderedMenu.obj | retail, call graph (shared callers), high
// pdb params: apTarget, aeClearMode, apSwapTarget
// pdb locals: prevcolor, sptempRenderTarget, oldfrust, bconsoleCulled, bHUDCulled, pHUD, bcullcursor, pconsoleRoot, pr, pim, pscene_graph, pcursor, pcamera, pculler, frust
void FORenderedMenu::FORenderedMenu_Draw(void* apTarget, void* aeClearMode, Target82* apSwapTarget)
{
    if (!bInitialized)
        return;
    if (!((ObjectPointer82*)&m_pRenderedMenuObject)->Modelloader_GetReferencedThis())
        return;
    NiRenderer* renderer5 = NiXenonRenderer_GetRenderer();
    Interface82* interface23 = InterfaceManager_GetSingleton();
    if (interface23->InterfaceManager_IsDebugTextVisible())
        interface23->GetInterfaceAuxiliaryNode()->NiAVObject_SetAppCulled(true);
    Scene82* scene3 = interface23->SkyObject_GetNiNode();
    Accumulator82* render4 = scene3->GetProcessInteger();
    render4->BSCullingProcess_SetAccumulator(((ObjectPointer82*)&spAccumulator)->Modelloader_GetReferencedThis());
    Rect82 rect2(0.0f, 0.0f, 0.0f, 0.0f);
    renderer5->GetBackgroundColor(reinterpret_cast<NiVector4*>(&rect2));
    renderer5->SetBackgroundColor(reinterpret_cast<NiVector4*>(&BackgroundColor));
    Camera82* camera23 = scene3->GetAnimationData();
    Pointer82 target31(0);
    if (!apSwapTarget)
        target31.Reset_Class_0066b0d0(BSShaderManager_GetTextureManager(NiXenonRenderer_GetRenderer())->BSTextureManager_BorrowRenderedTexture(49, 0, 0, 0));
    else
        target31.Reset_Class_0066b0d0(apSwapTarget);
    if (BSRenderedTexture_QOutsideFrame())
    {
        BSRenderedTexture_StartOffscreen(aeClearMode, target31.Modelloader_GetReferencedThis()->GetGroup());
        camera23->SetPortA(Rect82(0.0f, 1.0f, 1.0f, 0.0f));
    }
    Frustum82 frustum12 = camera23->GetViewFrustum();
    Frustum82 saved14 = frustum12;
    frustum12.ortho = true;
    frustum12.left = 0.0f;
    frustum12.right = 1280.0f;
    frustum12.top = 960.0f;
    frustum12.bottom = 0.0f;
    frustum12.nearPlane = 0.0f;
    frustum12.farPlane = 10000.0f;
    camera23->UpdateViewFrustum_00a6faf0(frustum12);
    renderer5->SetCurrentCamera(reinterpret_cast<NiCamera*>(camera23));
    Tile* tile16 = (Tile*)interface23->GetNext_0045cd60();
    bool oldTile23 = false;
    if (tile16)
    {
        oldTile23 = ((NiAVObject*)tile16->GetNode_0056c7f0())->NiAVObject_GetAppCulled();
        ((NiAVObject*)tile16->GetNode_0056c7f0())->NiAVObject_SetAppCulled(true);
    }
    Obj82* object4 = Interface_GetDebugTextRoot();
    bool oldObject25 = object4 ? object4->NiAVObject_GetAppCulled() : false;
    if (object4)
        object4->NiAVObject_SetAppCulled(true);
    MenuTileLink* menu1 = g_pHudMainMenuInstance_011d96c0->BSstrcat_00726070();
    bool oldMenu21 = ((NiAVObject*)((Tile*)menu1->Tile_GetMenuTile())->GetNode_0056c7f0())->NiAVObject_GetAppCulled();
    ((NiAVObject*)((Tile*)menu1->Tile_GetMenuTile())->GetNode_0056c7f0())->NiAVObject_SetAppCulled(true);
    if (this != Interface_GetPipboy())
        ((ObjectPointer82*)&m_pRenderedMenuObject)->Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(false);
    FORenderedMenu_HidePopupMenus(this);
    render4->BSCullingProcess_PushCullMode(1);
    BSShaderUtil_AccumulateScene(scene3->GetAnimationData(), ((ObjectPointer82*)&m_pRenderedMenuObject)->Modelloader_GetReferencedThis(), render4);
    RenderScene(scene3->GetAnimationData(), ((ObjectPointer82*)&spAccumulator)->Modelloader_GetReferencedThis(), 0);
    render4->BSCullingProcess_PopCullMode();
    FORenderedMenu_UnhidePopupMenus(this);
    render4->BSCullingProcess_SetAccumulator(0);
    if (this != Interface_GetPipboy())
        ((ObjectPointer82*)&m_pRenderedMenuObject)->Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(true);
    ((NiAVObject*)((Tile*)menu1->Tile_GetMenuTile())->GetNode_0056c7f0())->NiAVObject_SetAppCulled(oldMenu21);
    if (tile16)
        ((NiAVObject*)tile16->GetNode_0056c7f0())->NiAVObject_SetAppCulled(oldTile23);
    if (object4)
        object4->NiAVObject_SetAppCulled(oldObject25);
    StopOffscreen();
    DoEffect((Arg*)target31.Modelloader_GetReferencedThis(), apTarget, (int)aeClearMode);
    if (!apSwapTarget)
        BSShaderManager_GetTextureManager(target31.Modelloader_GetReferencedThis())->BSTextureManager_ReturnRenderedTexture();
    renderer5->SetBackgroundColor(reinterpret_cast<NiVector4*>(&rect2));
    camera23->UpdateViewFrustum_00a6faf0(saved14);
    if (bUsePartialScreenGeometry)
        BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_EnablePartialRender(0, 0);
    vf4();
    if (interface23->InterfaceManager_IsDebugTextVisible())
        interface23->GetInterfaceAuxiliaryNode()->NiAVObject_SetAppCulled(false);
}

namespace n7f8 {
struct Anim
{
    bool Animation_SpecialIdleDonePlaying();
    void Animation_ClearGroup(int a, float f);
    void* Animation_PlayGroup(unsigned short group, int flags, int b, int section);
};
struct Player
{
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual int v133();
    bool IsRefractive();
    Anim* PlayerCharacter_GetAnimation(bool b);
    unsigned short Actor_GetAnimGroup(int aeGroup, int apWeaponItem, int abCheckHandToHand, int apAnim);
};
void __cdecl Interface_RestoreMenuElements();
void __cdecl TESImageSpaceModifier_AllowGetHit(char c);
extern bool g_burstSoundEnabled_011db378;
}
// @fnv 0x007f8170
// src: XBOX_RETAIL_PDB 0x007f8170
// pdb: FOPipboyManager::OnMenuClose | FOPipboyManager.obj | retail, string-set bridge, high
// pdb locals: panim
void PipboyMenuTransitions::ClosePipboyMenu()
{
    using namespace n7f8;
    reinterpret_cast<RenderedMenuInterface*>(this)->FOPipboyManager_SetRefractive(((Player*)g_thePlayer_011dea3c_2)->IsRefractive());
    Anim* anim = ((Player*)g_thePlayer_011dea3c_2)->PlayerCharacter_GetAnimation(true);
    if (anim)
    {
        if (!anim->Animation_SpecialIdleDonePlaying())
            anim->Animation_ClearGroup(7, 0.0f);
        anim->Animation_PlayGroup(((Player*)g_thePlayer_011dea3c_2)->Actor_GetAnimGroup(0, 0, 0, 0), 1, -1, -1);
        ((Player*)g_thePlayer_011dea3c_2)
            ->PlayerCharacter_GetAnimation(false)
            ->Animation_PlayGroup(((Player*)g_thePlayer_011dea3c_2)->Actor_GetAnimGroup(0, 0, 0, 0), 1, -1, -1);
        if (((Player*)g_thePlayer_011dea3c_2)->v133())
            anim->Animation_PlayGroup(0, 1, -1, 0);
    }
    if (!IsUnk28Set())
        return;
    static_cast<RenderedMenuAudio*>(BSAudio::GetSingleton())->GetSoundHandleByEditorID("UIPipBoyAccessDown", 0x121).Play(false);
    reinterpret_cast<BSSoundHandle&>(pBackgroundHum).Stop();
    reinterpret_cast<BSSoundHandle&>(pBackgroundHum).Release();
    FOPipboyManager_ActivateButton(0);
    Interface_RestoreMenuElements();
    ResetMenuState();
    g_burstSoundEnabled_011db378 = false;
    n7f8::TESImageSpaceModifier_AllowGetHit(1);
}

struct Input7fb7
{
    float QueuedModel_GetOverriddenVisualDistance();
    float TESCombatStyle_GetWeaponMinRangeMult();
};

struct Point2_7fb7
{
    float x, y;
};

struct Camera7fb7
{
    bool MapScreenToRay(int iX, int iY, PodPoint3& kSource, PodPoint3& kWorldPosition, void* pkViewport);
};

struct View7fb7
{
    Camera7fb7* GetAnimationData();
};

struct Record7fb7
{
    NiGeometry* AnimatingText_GetFullText();
    const Point2_7fb7& GetFilename();
};

struct Results7fb7
{
    Record7fb7* ProcessArray_GetItem(unsigned int uiResult);
};

class NiPick_GlobalObject
{
  public:
    NiPick_GlobalObject(int uiResultsInitialSize, int uiResultsGrowBy);
    ~NiPick_GlobalObject();
    void SetByteAtOffset17(int iPickType);
    void NiPick_SetTarget(NiGeometry* pkTarget);
    void Initialize_006ecd40(int iSortType);
    void SetByteAtOffset30(int iFrontOnly);
    bool PerformPick_00e98e20(const PodPoint3& kSource, const PodPoint3& kWorldPosition, bool bAppend);
    Results7fb7* GetHeader_00500940();
    int m_kNextStreamField[13];
};



struct Calls7fb7
{
    static Input7fb7* __cdecl InterfaceManager_GetSingleton();
    static View7fb7* __cdecl Main_GetWorldSceneGraph();
    static NiRenderer* __cdecl NiXenonRenderer_GetRenderer();
    static bool __cdecl Interface_IsMenuIDVisible(int iMenu, int iUnused);
};

// The shared header does not declare this camera accessor yet.
Camera7fb7* __fastcall GetRenderedMenuCamera(FORenderedMenu* menu);

// @fnv 0x007fb790
// src: COMMUNITY 0x007fb790
// pdb: FORenderedMenu::Shutdown | FORenderedMenu.obj | retail, object-file run extension, low
bool FORenderedMenu::HandleClickBase_007fb790(void* pkUnused, float* pfX, float* pfY)
{
    bool bResult = false;
    m_pRenderedMenuObject->SetAppCulled(false);
    Input7fb7* pkInput = Calls7fb7::InterfaceManager_GetSingleton();
    if (!spScreenTriShape)
        return false;
    PodPoint3 kSource;
    kSource.GetItem_Class_006815c0();
    PodPoint3 kWorldPosition;
    kWorldPosition.GetItem_Class_006815c0();
    NiPick_GlobalObject kPickObj(0, 8);
    Camera7fb7* pkCamera3D;
    if (GetRenderedMenuCamera(this))
        pkCamera3D = GetRenderedMenuCamera(this);
    else
        pkCamera3D = Calls7fb7::Main_GetWorldSceneGraph()->GetAnimationData();
    kPickObj.SetByteAtOffset17(1);
    kPickObj.NiPick_SetTarget(spScreenTriShape);
    kPickObj.Initialize_006ecd40(0);
    kPickObj.SetByteAtOffset30(1);
    pkCamera3D->MapScreenToRay((int)pkInput->TESCombatStyle_GetWeaponMinRangeMult(), (int)pkInput->QueuedModel_GetOverriddenVisualDistance(), kSource, kWorldPosition, 0);
    if (kPickObj.PerformPick_00e98e20(kSource, kWorldPosition, false))
    {
        unsigned int uiResult = 0;
        Record7fb7* pkResult = kPickObj.GetHeader_00500940()->ProcessArray_GetItem(uiResult);
        if (pkResult && pkResult->AnimatingText_GetFullText() == spScreenTriShape)
        {
            Point2_7fb7 kUV = pkResult->GetFilename();
            if (Calls7fb7::Interface_IsMenuIDVisible(0x40c, 0))
            {
                kUV.x *= 0.62999999523162842;
                kUV.x += 0.37000000476837158;
                kUV.y *= 0.64999997615814209;
                kUV.y += 0.34000000357627869;
            }
            float m_fGlyphExtent = (float)Calls7fb7::NiXenonRenderer_GetRenderer()->GetDefaultBackBuffer()->GetHeight();
            float m_fGlyphWidthInPixels = m_fGlyphExtent * 1.3333330154418945;
            *pfX = kUV.x * m_fGlyphWidthInPixels;
            *pfY = kUV.y * m_fGlyphExtent;
            bResult = true;
        }
    }
    return bResult;
}

class Arg
{
public:
    void* BSRenderedTexture_GetTexture(int);
};

namespace Tile_recon {
extern "C" char g_fScanlineTexelScale, g_fPipboyBlurIntensity, g_fScanlineScale, g_fPipboyMenuHeight, g_fDistortHorizontalScale;
extern "C" char g_fScanlineShaderParamY, g_iImageSpaceClearMode, g_fDistortVerticalScale, g_fDistortPosition, g_bScanlineDistortEnabled;
extern "C" char g_afScanlineConstants_0, g_spPipboyScanlinesTexture, g_spBB8590Shared_01200818, fDistortVerticalScale, fDistortHorizontalScale;
struct Ptr
{
    Ptr& Assign(const Ptr&);
    void Reset_Class_0066b0d0(void*);
};
struct Node
{
    void* Modelloader_GetReferencedThis();
};
struct Manager
{
    void CreatePartialScreenGeometry(float, float, Node*);
    void ImageSpaceManager_EnablePartialRender(char, void*);
    void ImageSpaceManager_RenderEffect(int, void*, Arg*, void*, int, int);
};
void* InterfaceManager_GetSingleton();
void* Interface_GetPipboy();
float InterfaceManager_GetMenuHeight();
Manager* BSShaderManager_GetImageSpaceManager();
void* NiXenonRenderer_GetRenderer();
struct Four
{
    int a, b, c, d;
};
}

// @fnv 0x007fbee0
// src: XBOX_RETAIL_PDB 0x007fbee0
// pdb: FORenderedMenu::DoEffect | FORenderedMenu.obj | retail, upstream name already matches, high
// pdb params: apSource, apDest, aeClearMode
// pdb locals: pim
void FORenderedMenu::DoEffect(Arg* apSource, void* apDest, int aeClearMode)
{
    using namespace Tile_recon;
    void* pUnused = Tile_recon::InterfaceManager_GetSingleton();
    *(float*)&g_fScanlineTexelScale = fBlurRadius;
    *(float*)&g_fPipboyBlurIntensity = fBlurIntensity;
    *(float*)&g_fScanlineScale = fScanlineScale;
    *(float*)&g_fScanlineShaderParamY = 0.0f;
    ((Ptr*)&g_spPipboyScanlinesTexture)->Assign(*(Ptr*)&spScanlinesTexture);
    ((Ptr*)&g_spBB8590Shared_01200818)->Reset_Class_0066b0d0(apSource->BSRenderedTexture_GetTexture(0));
    if (this == Tile_recon::Interface_GetPipboy())
        *(float*)&g_fPipboyMenuHeight = Tile_recon::InterfaceManager_GetMenuHeight();
    else
        *(float*)&g_fPipboyMenuHeight = pMenuTile->GetFloat_00a011b0(0xfb0);
    if (m_bBurstActive)
    {
        *(float*)&g_fPipboyBlurIntensity *= 1.0f + fBurstCurrentIntensity;
        *(float*)&g_fScanlineTexelScale *= 1.0f + fBurstCurrentIntensity;
    }
    if (bVertHoldActive)
        *(float*)&g_fScanlineShaderParamY = Tile_recon::InterfaceManager_GetMenuHeight() * fVertHoldCurrentPosition;
    if (bShudderActive)
        *(float*)&g_fScanlineShaderParamY += Tile_recon::InterfaceManager_GetMenuHeight() * fShudderCurrentPosition;
    *(float*)&g_fPipboyBlurIntensity += fPulseCurrentBrighten;
    *(float*)&g_fScanlineTexelScale += fPulseCurrentRadius;
    if (bDistortActive)
    {
        *(float*)&g_fDistortVerticalScale = *((Setting*)&Tile_recon::fDistortVerticalScale)->Float_00403e20();
        *(float*)&g_fDistortHorizontalScale = *((Setting*)&fDistortHorizontalScale)->Float_00403e20();
        *(float*)&g_fDistortPosition = fDistortPosition;
        g_bScanlineDistortEnabled = 1;
    }
    else
    {
        *(float*)&g_fDistortVerticalScale = 0.0f;
        *(float*)&g_fDistortHorizontalScale = 0.0f;
        *(float*)&g_fDistortPosition = -1.0f;
    }
    *(Four*)&g_afScanlineConstants_0 = *(Four*)&TintColor;
    if (bUsePartialScreenGeometry && !((Node*)&spPartialScreenGeometry)->Modelloader_GetReferencedThis())
        Tile_recon::BSShaderManager_GetImageSpaceManager()->CreatePartialScreenGeometry(Tile_recon::InterfaceManager_GetMenuHeight(), Tile_recon::InterfaceManager_GetMenuHeight(), (Node*)&spPartialScreenGeometry);
    if (bUsePartialScreenGeometry)
        Tile_recon::BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_EnablePartialRender(1, ((Node*)&spPartialScreenGeometry)->Modelloader_GetReferencedThis());
    *(int*)&g_iImageSpaceClearMode = aeClearMode;
    Tile_recon::BSShaderManager_GetImageSpaceManager()->ImageSpaceManager_RenderEffect(10, Tile_recon::NiXenonRenderer_GetRenderer(), apSource, apDest, 0, 1);
    ((Ptr*)&g_spBB8590Shared_01200818)->Reset_Class_0066b0d0(0);
}

extern "C" char str_Bip01;
struct Node007f
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual Node007f* v27(const NiFixedString&);
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37(Node007f*, bool);
    virtual void v38();
    virtual void v39();
    virtual void v3a(Node007f*);
    void NiAVObject_SetAppCulled(bool);
    void NiAVObject_Update(NiUpdateData&);
    void NiAVObject_SetTranslate(const void*);
    void NiPointer_NiGeometryData_Destruct(const void*);
    void RemoveAllLights();
};
struct Ref007f
{
    Node007f* Modelloader_GetReferencedThis();
    void Reset_Class_0066b0d0(void*);
};
struct Owner007f
{
    char pad[0xf8];
    Ref007f rF8;
    char fillF9[3];
    Ref007f rFC;
    char fillFD[3];
    Ref007f r100;
    char fill101[3];
    Ref007f r104;
    char fill105[3];
    Ref007f r108;
    char fill109[3];
    Ref007f r10C;
    char fill10D[3];
    char p110[12];
    char p11C[36];
    char p140[12];
    bool b14C;
    bool IsUnk28Set();
    Node007f* NiAVObject_GetCollisionObject();
    Node007f* GetMapName();
    void ResetMenuState();
    void FORenderedMenuRaceSex_LightButton(int);
    void FORenderedMenuRaceSex_OnMenuClose();
};
// @fnv 0x007fdf40
// src: XBOX_RETAIL_PDB 0x007fdf40
// pdb: FORenderedMenuRaceSex::OnMenuClose | FORenderedMenuRaceSex.obj | retail, upstream name already matches, high
// pdb locals: foo
void Owner007f::FORenderedMenuRaceSex_OnMenuClose()
{
    m_bHasEndOfFrameEffects_011ad884 = 1;
    if (!IsUnk28Set())
        return;
    if (NiAVObject_GetCollisionObject())
    {
        NiAVObject_GetCollisionObject()->NiAVObject_SetAppCulled(true);
        NiUpdateData ud(0.0f, false, false);
        NiAVObject_GetCollisionObject()->NiAVObject_Update(ud);
    }
    r100.Modelloader_GetReferencedThis()->v3a(r108.Modelloader_GetReferencedThis());
    r100.Modelloader_GetReferencedThis()->v3a(rFC.Modelloader_GetReferencedThis());
    ((Node007f*)GetShadowSceneNodeForIndex_00450b80(3))->v3a(r100.Modelloader_GetReferencedThis());
    r100.Reset_Class_0066b0d0(0);
    ((Node007f*)GetShadowSceneNodeForIndex_00450b80(1))->v3a(GetMapName());
    r10C.Modelloader_GetReferencedThis()->v37(rFC.Modelloader_GetReferencedThis(), true);
    rFC.Modelloader_GetReferencedThis()->v27(NiFixedString((const char*)&str_Bip01))->NiAVObject_SetTranslate(p140);
    rFC.Modelloader_GetReferencedThis()->NiPointer_NiGeometryData_Destruct(p11C);
    rFC.Modelloader_GetReferencedThis()->NiAVObject_SetTranslate(p110);
    rFC.Modelloader_GetReferencedThis()->NiAVObject_SetAppCulled(b14C);
    rFC.Reset_Class_0066b0d0(0);
    r104.Reset_Class_0066b0d0(0);
    rF8.Reset_Class_0066b0d0(0);
    ((Node007f*)GetShadowSceneNodeForIndex_00450b80(1))->RemoveAllLights();
    ResetMenuState();
    FORenderedMenuRaceSex_LightButton(-1);
    r108.Reset_Class_0066b0d0(0);
}

struct FORenderedTerminal : public FORenderedMenu
{
    NiAVObject* NiAVObject_GetCollisionObject();
    void UpdateBodyPart();
};
// If the rendered-menu scene getter returns an object, calls NiAVObject_SetAppCulled(true) and Update on it, then calls v3a with the menu root and resets menu state.
// @fnv 0x007ff740
// src: XBOX_RETAIL_PDB 0x007ff740
// pdb: FORenderedTerminal::OnMenuClose | FORenderedTerminal.obj | retail, object-file gap fill, high
// pdb locals: foo
void FORenderedTerminal::UpdateBodyPart()
{
    if (NiAVObject_GetCollisionObject())
    {
        NiAVObject_GetCollisionObject()->NiAVObject_SetAppCulled(true);
        NiUpdateData upd(0.0f, false, false);
        NiAVObject_GetCollisionObject()->Update(upd);
    }
    GetShadowSceneNodeForIndex_00450b80(1)->RemoveObject(this->GetMenuRoot());
    ResetMenuState();
}
