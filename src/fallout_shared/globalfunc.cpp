#include "../../include/SettingT.h"
#include "../../include/PathingGraphNode.h"
// fallout_shared/globalfunc.cpp: BipedNodeNames, NiAVObject, ActorMover, PathingGraphNode and more (110 functions)

#include "../../include/NiPointer.h"
#include "../../include/TESDataHandler.h"
#include "../../include/bhkWorld.h"
#include "../../include/ActorMover.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSSysInfoSystemUtility.h"
#include "../../include/EffectSetting.h"
#include "../../include/NiBound.h"
#include "../../include/NiControllerManager.h"
#include "../../include/NiLines.h"
#include "../../include/NiTexture.h"
#include "../../include/NiColorA.h"
#include "../../include/TES.h"
#include "../../include/TESRecipe.h"
#include "../../include/TESTopicInfoData.h"
#include "../../include/bhkMouseSpringAction.h"
#include "../../include/bhkSerializable.h"
#include "../../include/bhkUnaryAction.h"
#include "../../include/NiPoint3.h"
// In-class bodies of the former Point stand-in.
inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}
__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}
__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}
inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
// In-class bodies of the former NiPoint3_ext stand-in.
inline NiPoint3::NiPoint3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{}
inline NiPoint3 NiPoint3::operator-(const NiPoint3& kRhs) const
{
    return NiPoint3(x - kRhs.x, y - kRhs.y, z - kRhs.z);
}
inline NiPoint3 NiPoint3::operator+(const NiPoint3& kRhs) const
{
    return NiPoint3(x + kRhs.x, y + kRhs.y, z + kRhs.z);
}
inline float NiPoint3::operator*(const NiPoint3& point) const
{
    return x * point.x + y * point.y + z * point.z;
}
inline NiPoint3 operator*(float scalar, const NiPoint3& point)
{
    return NiPoint3(scalar * point.x, scalar * point.y, scalar * point.z);
}
#include "../../include/BSShaderProperty.h"
#include "../../include/BSShaderNoLightingProperty.h"
#include "../../include/BSXFlags.h"
#include "../../include/FOPipboyManager.h"
#include "../../include/MobileObject.h"
#include "../../include/NiObject.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiShadeProperty.h"
#include "../../include/NiShader.h"
#include "../../include/NiPoint3.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/bhkCollisionObject.h"
#include "../../include/bhkRefObject.h"
#include "../../include/NiNode.h"
#include "../../include/NiGeometry.h"
#include "../../include/NiPlane.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiMultiTargetTransformController.h"
#include "../../include/NiTimeController.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiTextKeyExtraData.h"
#include "../../include/SETTING_VALUE.h"
#include "../../include/NiMemObject.h"
#include "../../include/NiTransform.h"
#include "../../include/NiMatrix3.h"
#include "../../include/NiGeometryData.h"
#include "../../include/NiFrustumPlanes.h"
#include "../../include/NiPick.h"

#include "../../include/TESCombatStyle.h"

#include "../../include/hkpMotion.h"

// Unit-specific declarations; shared base classes come from include/.

// Keep original out-of-line calls, including NiPoint3 copy assignment.
#pragma inline_depth(0)

class BSShaderPPLightingProperty;

void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);

class BipedNodeNames
{
  public:
    static void FixedStrings_InitSDM();
};
extern NiFixedString* g_pkNodeNameBip01;
extern NiFixedString* g_pkNodeNameBip;
extern NiFixedString* g_pkNodeNameBip01Head;
extern NiFixedString* g_pkNodeNameBip01Neck;
extern NiFixedString* g_pkNodeNameBip01Spine;
extern NiFixedString* g_pkNodeNameBip01Spine1;
extern NiFixedString* g_pkNodeNameMagicNode;
extern NiFixedString* g_pkNodeNameSpecialIdle_Cast;
extern NiFixedString* g_pkNodeNameSpecialIdle_AreaEffect;
extern NiFixedString* g_pkNodeNameAttachSound;
extern NiFixedString* g_pkNodeNameSoundMarker;
extern NiFixedString* g_pkNodeNameSkinnedDecalNode;
extern NiFixedString* g_pkNodeNameDecalNode;
extern NiFixedString* g_pkNodeNameModelSwapNode;
extern NiFixedString* g_pkNodeNameOpen;
extern NiFixedString* g_pkNodeNameClose;
extern NiFixedString* g_pkNodeNameDVPG;
extern NiFixedString* g_pkNodeNamePrn;
extern NiFixedString* g_pkNodeNameWeapon;
extern NiFixedString* g_pkNodeNameEditorMarker;
extern NiFixedString* g_pkNodeNameEditorMarker_0;
extern NiFixedString* g_pkNodeNameEditorMarker_1;
extern NiFixedString* g_pkNodeNameEditorMarker_2;
extern NiFixedString* g_pkNodeNameArrowQuiver;
extern NiFixedString* g_pMarkerSourceNodeName;
extern NiFixedString* g_pMarkerTargetNodeName;
extern NiFixedString* g_pAttachLightNodeName;
extern NiFixedString* g_pSkinNodeName;
extern NiFixedString* g_pFaceGenEarsNodeName;
extern NiFixedString* g_pUnequipNodeName;
extern NiFixedString* g_pLaserSightNodeName;
extern NiFixedString* g_pAimSightNodeName;
extern NiFixedString* g_pGrassNodeName;
extern NiFixedString* g_pDecalNodeName;
extern NiFixedString* g_pPermanentDecalNodeName;
extern NiFixedString* g_pGrabLeftNodeName;
extern NiFixedString* g_pGrabRightNodeName;
extern NiFixedString* g_pArrowNodeName;
extern NiFixedString* g_pArrowBoneNodeName;
extern NiFixedString* g_pBSFaceGenNiNodeBipedNodeName;
extern NiFixedString* g_pBSFaceGenNiNodeSkinnedNodeName;
extern NiFixedString* g_pHeadAnimsNodeName;
extern NiFixedString* g_pEntryPointNodeName;
extern NiFixedString* g_pBip01LUpperArmNodeName;
extern NiFixedString* g_pBip01LForearmNodeName;
extern NiFixedString* g_pBip01RUpperArmNodeName;
extern NiFixedString* g_pBip01YawNodeName;
extern NiFixedString* g_pBip01PitchNodeName;
extern NiFixedString* g_pBip01LookingNodeName;
extern NiFixedString* g_pTalkingNodeName;
extern NiFixedString* g_pCamera1stNodeName;
extern NiFixedString* g_pCamera3rdNodeName;
extern NiFixedString* g_pHeadMeshForExportFaceGenAndMorphsNodeName;
extern NiFixedString* g_pPinnedLimbNodeName;
#include "../../include/LANGUAGE.h"
int GetIsControllerConnected_();
LANGUAGE GetConfiguredLanguage();
const char* LocateString(const char*, const char*);
template <class T> unsigned int BSStringLength(const T*);
int strcat_s(char*, unsigned int, const char*);
extern "C" int memcpy_s(void*, unsigned int, const void*, unsigned int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
extern "C" unsigned int strlen(const char*);
extern const char* g_apPlatformTags[4];
extern const char* g_apLanguageTags[5];

class NiSourceTexture;

extern TES* g_TES;
extern NiRTTI g_rttiA;
bool NiObject_IsKindOf(const NiRTTI*, NiAVObject*);

class TESTopic;
template <class T> class BSSimpleList;

extern NiNode* g_pEditorMarkerRootNode;
extern NiAVObjectPalette* g_pEditorMarkerPalette;
extern NiRTTI controllerType_011f36ac;
const NiFixedString& BSXFlags_Tag();
const NiFixedString& get_g_EditorMarker();
const NiFixedString& get_g_EditorMarker0();
const NiFixedString& get_g_EditorMarker1();
const NiFixedString& get_g_EditorMarker2();
int BSstricmp(const char*, const char*);
extern "C" int _strnicmp(const char*, const char*, unsigned int);

extern NiRTTI g_SceneNodeTypeRTTI;
int BSSM_ShaderPropertyIsLighting(NiProperty*);
class TESObjectLIGH;

extern "C" float logf(float);
struct CollisionObjectCountContext
{
    void* pCurrentObject;
    bool bRecurse;
    unsigned int uiTraversalFlags;
    int iCount;
    void* pUserData;
    void* pAuxiliaryData;
    unsigned int uiFilterFlags;
};
void GetCollisionObjectByIndex(NiCollisionObject*, CollisionObjectCountContext*);
void bhkWorld_DoObjectRec(NiAVObject*, CollisionObjectCountContext*,
                  void (*)(NiCollisionObject*, CollisionObjectCountContext*));



class INISettingCollection;
using ::SettingT;
extern SettingT<INISettingCollection> bFixFaceNormals;
extern bool g_bPickCountOverride;

// @fnv 0x004b7920
// src: XBOX_RETAIL_PDB 0x004b7920
// pdb: FixedStrings::InitSDM | GlobalFunc.obj | retail, unique string literal, high
void BipedNodeNames::FixedStrings_InitSDM()
{
    g_pkNodeNameBip01 = new NiFixedString("Bip01");
    g_pkNodeNameBip = new NiFixedString("Bip");
    g_pkNodeNameBip01Head = new NiFixedString("Bip01 Head");
    g_pkNodeNameBip01Neck = new NiFixedString("Bip01 Neck");
    g_pkNodeNameBip01Spine = new NiFixedString("Bip01 Spine");
    g_pkNodeNameBip01Spine1 = new NiFixedString("Bip01 Spine1");
    g_pkNodeNameMagicNode = new NiFixedString("magicNode");
    g_pkNodeNameSpecialIdle_Cast = new NiFixedString("SpecialIdle_Cast");
    g_pkNodeNameSpecialIdle_AreaEffect = new NiFixedString("SpecialIdle_AreaEffect");
    g_pkNodeNameAttachSound = new NiFixedString("AttachSound");
    g_pkNodeNameSoundMarker = new NiFixedString("Sound Marker");
    g_pkNodeNameSkinnedDecalNode = new NiFixedString("Skinned Decal Node");
    g_pkNodeNameDecalNode = new NiFixedString("Decal Node");
    g_pkNodeNameModelSwapNode = new NiFixedString("ModelSwapNode");
    g_pkNodeNameOpen = new NiFixedString("Open");
    g_pkNodeNameClose = new NiFixedString("Close");
    g_pkNodeNameDVPG = new NiFixedString("DVPG");
    g_pkNodeNamePrn = new NiFixedString("Prn");
    g_pkNodeNameWeapon = new NiFixedString("Weapon");
    g_pkNodeNameEditorMarker = new NiFixedString("EditorMarker");
    g_pkNodeNameEditorMarker_0 = new NiFixedString("EditorMarker:0");
    g_pkNodeNameEditorMarker_1 = new NiFixedString("EditorMarker:1");
    g_pkNodeNameEditorMarker_2 = new NiFixedString("EditorMarker:2");
    g_pkNodeNameArrowQuiver = new NiFixedString("ArrowQuiver");
    g_pMarkerSourceNodeName = new NiFixedString("MarkerSource");
    g_pMarkerTargetNodeName = new NiFixedString("MarkerTarget");
    g_pAttachLightNodeName = new NiFixedString("AttachLight");
    g_pSkinNodeName = new NiFixedString("skin");
    g_pFaceGenEarsNodeName = new NiFixedString("FaceGenEars");
    g_pUnequipNodeName = new NiFixedString("Unequip");
    g_pLaserSightNodeName = new NiFixedString("LaserSight");
    g_pAimSightNodeName = new NiFixedString("AimSight");
    g_pGrassNodeName = new NiFixedString("Grass");
    g_pDecalNodeName = new NiFixedString("Decal");
    g_pPermanentDecalNodeName = new NiFixedString("Permanent Decal");
    g_pGrabLeftNodeName = new NiFixedString("grabLeft");
    g_pGrabRightNodeName = new NiFixedString("grabRight");
    g_pArrowNodeName = new NiFixedString("Arrow:0");
    g_pArrowBoneNodeName = new NiFixedString("ArrowBone");
    g_pBSFaceGenNiNodeBipedNodeName = new NiFixedString("BSFaceGenNiNodeBiped");
    g_pBSFaceGenNiNodeSkinnedNodeName = new NiFixedString("BSFaceGenNiNodeSkinned");
    g_pHeadAnimsNodeName = new NiFixedString("HeadAnims:0");
    g_pEntryPointNodeName = new NiFixedString("EntryPoint");
    g_pBip01LUpperArmNodeName = new NiFixedString("Bip01 L UpperArm");
    g_pBip01LForearmNodeName = new NiFixedString("Bip01 L Forearm");
    g_pBip01RUpperArmNodeName = new NiFixedString("Bip01 R UpperArm");
    g_pBip01YawNodeName = new NiFixedString("Bip01 Yaw");
    g_pBip01PitchNodeName = new NiFixedString("Bip01 Pitch");
    g_pBip01LookingNodeName = new NiFixedString("Bip01 Looking");
    g_pTalkingNodeName = new NiFixedString("Talking");
    g_pCamera1stNodeName = new NiFixedString("Camera1st");
    g_pCamera3rdNodeName = new NiFixedString("Camera3rd");
    g_pHeadMeshForExportFaceGenAndMorphsNodeName = new NiFixedString("HeadMeshForExport_FaceGenAndMorphs:0");
    g_pPinnedLimbNodeName = new NiFixedString("PinnedLimb");
}

// @fnv 0x004b7240
// src: XBOX_RETAIL_PDB 0x004b7240
// pdb: SwapPlatformLanguageTexturePath | GlobalFunc.obj | retail, call graph, high
// pdb params: apInPath, apOutPath, aiOutPathSize
// pdb locals: elang, ioutlen, eplatform, bretval, psearch, i, cslash, pfind, ilen
bool ConvertLocalizedString(const char* input, char* output, unsigned int capacity)
{
    if (!input || !output || !capacity)
        return false;
    const char* current;
    bool changed = false;
    output[0] = 0;
    unsigned int written = 0;
    int targetPlatform = GetIsControllerConnected_();
    LANGUAGE language = GetConfiguredLanguage();
    current = input;
    for (int i = 0; i < 4; ++i)
    {
        char separator = 0;
        const char* found = LocateString(current, g_apPlatformTags[i]);
        while (found)
        {
            unsigned int tagLength = BSStringLength(g_apPlatformTags[i]);
            if (found[tagLength] == '\\' || found[tagLength] == '/')
            {
                separator = found[tagLength];
                break;
            }
            else
                found = LocateString(found + tagLength, g_apPlatformTags[i]);
        }
        if (found)
        {
            unsigned int prefix = found - current;
            if (prefix)
            {
                memcpy_s(output + written, capacity - written, current, prefix);
                written += prefix;
                output[written] = 0;
            }
            strcat_s(output, capacity, g_apPlatformTags[targetPlatform]);
            written += strlen(g_apPlatformTags[targetPlatform]);
            output[written] = separator;
            ++written;
            output[written] = 0;
            found += strlen(g_apPlatformTags[i]);
            ++found;
            current = found;
            changed = true;
            break;
        }
    }
    for (int i = 0; i < 5; ++i)
    {
        char separator = 0;
        const char* found = LocateString(current, g_apLanguageTags[i]);
        while (found)
        {
            unsigned int tagLength = BSStringLength(g_apLanguageTags[i]);
            if (found[tagLength] == '\\' || found[tagLength] == '/')
            {
                separator = found[tagLength];
                break;
            }
            else
                found = LocateString(found + tagLength, g_apLanguageTags[i]);
        }
        if (found)
        {
            unsigned int prefix = found - current;
            if (prefix)
            {
                memcpy_s(output + written, capacity - written, current, prefix);
                written += prefix;
                output[written] = 0;
            }
            strcat_s(output, capacity, g_apLanguageTags[language]);
            written += strlen(g_apLanguageTags[language]);
            output[written] = separator;
            ++written;
            output[written] = 0;
            found += strlen(g_apLanguageTags[i]);
            ++found;
            current = found;
            changed = true;
            break;
        }
    }
    strcat_s(output, capacity, current);
    return changed;
}

// @fnv 0x004b7660
// src: XBOX_RETAIL_PDB 0x004b7660
// pdb: SwapPlatformLanguageTextures | GlobalFunc.obj | retail, call graph, high
// pdb params: ap3D
// pdb locals: bretval, pnode, pbssprop, pprop, itexcount, itex, itype, ptex, pouttexfile, psrctex, texname, bswapped, sptex, icount, i
bool UpdateObjectVisibility(NiAVObject* ap3D)
{
    bool changed = false;
    if (ap3D)
    {
        NiProperty* property = ap3D->GetProperty(3);
        NiProperty* textures = (property == 0 ? 0
                                              : (reinterpret_cast<NiTimeController*>(property)->GetMinLevel_00441110() >= 8 &&
                                                 reinterpret_cast<NiTimeController*>(property)->GetMinLevel_00441110() <= 12))
                                   ? property
                                   : 0;
        if (textures)
        {
            // These texture operations use the original virtual slots; the shared
            // BSShaderPPLightingProperty declarations are nonvirtual.
            unsigned int count = reinterpret_cast<unsigned short (__thiscall*)(NiProperty*)>(
                (*reinterpret_cast<void***>(textures))[0xe8 / 4])(textures);
            for (unsigned int i = 0; i < count; ++i)
            {
                for (int type = 0; type < 6; ++type)
                {
                    NiTexture* texture = reinterpret_cast<NiTexture* (__thiscall*)(NiProperty*, int, unsigned int)>(
                        (*reinterpret_cast<void***>(textures))[0xf4 / 4])(textures, type, i);
                    if (texture && NiObject_IsKindOf(&g_rttiA, reinterpret_cast<NiAVObject*>(texture)))
                    {
                        bool swapped;
                        NiTexture* source = texture;
                        NiFixedString path(source->GetPath());
                        {
                            char replacement[260];
                            replacement[0] = 0;
                            swapped = ConvertLocalizedString(
                                reinterpret_cast<const char*>(reinterpret_cast<BSFadeNode*>(&path)->BSstrnicmp()),
                                replacement, 260);
                            if (swapped && replacement[0])
                            {
                                NiPointer<NiTexture> newTexture(0);
                                g_TES->CreateTextureImage(static_cast<const char*>(replacement),
                                                          reinterpret_cast<NiPointer<NiSourceTexture>&>(newTexture),
                                                          false, false);
                                if (newTexture)
                                {
                                    reinterpret_cast<void (__thiscall*)(NiProperty*, int, unsigned int, NiTexture*)>(
                                        (*reinterpret_cast<void***>(textures))[0xf0 / 4])(
                                        textures, type, i, static_cast<NiTexture*>(newTexture));
                                    changed = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        NiNode* node = ap3D->IsSceneNode();
        if (node)
        {
            unsigned int count = node->GetNumChildren();
            for (unsigned int i = 0; i < count; ++i)
                if (UpdateObjectVisibility(node->GetAt(i)))
                    changed = true;
        }
    }
    return changed;
}

// @fnv 0x004b5d10
// src: XBOX_RETAIL_PDB 0x004b5d10
// pdb: RemoveEditorMarkers | GlobalFunc.obj | retail, string-set bridge, high
// pdb params: apNode
// pdb locals: bretVal, pextraData, pbsx, pmanager, pcontroller, i, ptemp, n, pobj, pnode
bool RemoveEditorMarkers(NiNode* apNode)
{
    bool removed = false;
    if (!apNode)
        return removed;
    if (!g_pEditorMarkerRootNode)
    {
        NiExtraData* pExtraData = apNode->GetExtraData(BSXFlags_Tag());
        if (pExtraData)
        {
            NiExtraData* flags = pExtraData;
            if (flags->BSXFlags_QEditorMarker())
            {
                g_pEditorMarkerRootNode = apNode;
                NiTimeController* controller = apNode->GetController(&controllerType_011f36ac);
                {
                    NiControllerManager* controllerManager = reinterpret_cast<NiControllerManager*>(controller);
                    if (controllerManager)
                        g_pEditorMarkerPalette = controllerManager->GetStringAtOffset();
                }
            }
        }
    }
    if (!g_pEditorMarkerRootNode)
        return removed;
    if (reinterpret_cast<const char*>(
            reinterpret_cast<BSFadeNode*>(reinterpret_cast<TESTopicInfoData*>(apNode)->GetLinkToList())
                ->BSstrnicmp()) &&
        !BSstricmp(reinterpret_cast<const char*>(
                          reinterpret_cast<BSFadeNode*>(reinterpret_cast<TESTopicInfoData*>(apNode)->GetLinkToList())
                              ->BSstrnicmp()),
                      "EditorMarker"))
    {
        if (g_pEditorMarkerPalette)
        {
            reinterpret_cast<void* (__thiscall*)(NiAVObjectPalette*, const NiFixedString&, int)>(
                (*reinterpret_cast<void***>(g_pEditorMarkerPalette))[0x90 / 4])(g_pEditorMarkerPalette, get_g_EditorMarker(), 0);
            reinterpret_cast<void* (__thiscall*)(NiAVObjectPalette*, const NiFixedString&, int)>(
                (*reinterpret_cast<void***>(g_pEditorMarkerPalette))[0x90 / 4])(g_pEditorMarkerPalette, get_g_EditorMarker0(), 0);
            reinterpret_cast<void* (__thiscall*)(NiAVObjectPalette*, const NiFixedString&, int)>(
                (*reinterpret_cast<void***>(g_pEditorMarkerPalette))[0x90 / 4])(g_pEditorMarkerPalette, get_g_EditorMarker1(), 0);
            reinterpret_cast<void* (__thiscall*)(NiAVObjectPalette*, const NiFixedString&, int)>(
                (*reinterpret_cast<void***>(g_pEditorMarkerPalette))[0x90 / 4])(g_pEditorMarkerPalette, get_g_EditorMarker2(), 0);
        }
        if (apNode->GetParent())
            apNode->GetParent()->RemoveObject(apNode);
        if (g_pEditorMarkerRootNode == apNode)
        {
            g_pEditorMarkerRootNode = 0;
            g_pEditorMarkerPalette = 0;
        }
        return true;
    }
    for (unsigned int i = 0; i < apNode->GetNumChildren(); ++i)
    {
        NiAVObject* child = apNode->GetAt(i);
        if (child)
        {
            NiNode* node = child->IsSceneNode();
            if (node)
            {
                removed = RemoveEditorMarkers(node);
                if (removed)
                {
                    if (g_pEditorMarkerRootNode == apNode)
                    {
                        g_pEditorMarkerRootNode = 0;
                        g_pEditorMarkerPalette = 0;
                    }
                    return removed;
                }
            }
        }
    }
    if (g_pEditorMarkerRootNode == apNode)
    {
        g_pEditorMarkerRootNode = 0;
        g_pEditorMarkerPalette = 0;
    }
    return removed;
}

// @fnv 0x004b5b20
// src: XBOX_RETAIL_PDB 0x004b5b20
// pdb: RemoveScabard | GlobalFunc.obj | retail, unique string literal, high
// pdb params: apNode
// pdb locals: n, pobj, pname
bool RemoveScabard(NiNode* apNode)
{
    if (!apNode)
        return false;
    for (unsigned int i = 0; i < apNode->GetNumChildren(); ++i)
    {
        NiAVObject* child = apNode->GetAt(i);
        if (child)
        {
            const char* name = reinterpret_cast<const char*>(
                reinterpret_cast<BSFadeNode*>(reinterpret_cast<TESTopicInfoData*>(child)->GetLinkToList())
                    ->BSstrnicmp());
            if (name)
            {
                if (!BSstricmp(name, "Scb"))
                {
                    apNode->RemoveNthObject(i);
                    return true;
                }
                else if (!_strnicmp(name, "FadeNode ", 9))
                    return RemoveScabard(child->IsSceneNode());
            }
        }
    }
    return false;
}

// @fnv 0x004b6dc0
// src: XBOX_RETAIL_PDB 0x004b6dc0
// pdb: SetReferenceIDOnScenegraph | GlobalFunc.obj | retail, call graph (shared callers), high
// pdb params: apObject, auiID
// pdb locals: pProperty, pShaderProp, pnode, n
void SetReferenceIDOnScenegraph(NiAVObject* apObject, unsigned int auiID)
{
    if (!apObject)
        return;
    if (apObject->IsGeometry())
    {
        NiProperty* property = apObject->GetProperty(3);
        NiProperty* lighting = BSSM_ShaderPropertyIsLighting(property) ? property : 0;
        if (lighting)
            reinterpret_cast<EffectSetting*>(lighting)->SetLight(reinterpret_cast<TESObjectLIGH*>(auiID));
    }
    else
    {
        NiNode* node = apObject->IsSceneNode();
        if (node)
            for (unsigned int i = 0; i < node->GetNumChildren(); ++i)
                SetReferenceIDOnScenegraph(node->GetAt(i), auiID);
    }
}

// @fnv 0x004b5c80
// src: XBOX_RETAIL_PDB 0x004b5c80
// pdb: HasParticleSystem | GlobalFunc.obj | retail, object-file gap fill, high
// pdb params: apObj
// pdb locals: pnode, n, pobj
bool HasParticleSystem(NiObjectNET* apObj)
{
    if (!apObj)
        return false;
    if (NiObject_IsKindOf(&g_SceneNodeTypeRTTI, reinterpret_cast<NiAVObject*>(apObj)))
        return true;
    NiNode* node = apObj->IsSceneNode();
    if (node)
        for (unsigned int i = 0; i < node->GetNumChildren(); ++i)
        {
            NiAVObject* child = node->GetAt(i);
            if (HasParticleSystem(child))
                return true;
        }
    return false;
}

// Computes an angle from vector.x and vector.y using logf of their ratio, adding pi when y is negative and using pi/2 or 3pi/2 when y is zero.
// @fnv 0x004b1550
// src: XBOX_DEBUG_PDB 0x004b1550
// pdb: GetUnclampedZAngleFromVector | GlobalFunc.obj | debug, call graph, medium
// pdb params: aDirection
// pdb locals: fretangle, ftan
float GetAngleFromVector(const NiPoint3& vector)
{
    float angle = 0.0f;
    if (vector.y != 0.0)
    {
        float ratio = vector.x / vector.y;
        angle = logf(ratio);
        if (vector.y < 0.0)
            angle += 3.1415927410125732;
    }
    else
    {
        if (vector.x > 0.0)
            angle = 1.5707963705062866f;
        else
            angle = 4.71238899230957f;
    }
    return angle;
}

// Traverses the NiAVObject tree with filter flags set from the skip arguments and returns the accumulated collision object count.
// @fnv 0x004b66d0
// src: XBOX_DEBUG_PDB 0x004b66d0
// pdb: GetCollisionObjectCountInSceneGraph | GlobalFunc.obj | debug, call graph, high
// pdb params: apRoot, abIgnoreWeaponBone, abIgnoreFadeNodes, abIgnoreArrows
// pdb locals: recData
int GetCollisionObjectCountInSceneGraph(NiAVObject* apRoot, bool abIgnoreWeaponBone, bool abIgnoreFadeNodes, bool abIgnoreArrows)
{
    CollisionObjectCountContext context;
    context.uiTraversalFlags = 0x12;
    context.bRecurse = true;
    context.iCount = 0;
    context.uiFilterFlags = 0;
    if (abIgnoreWeaponBone)
        context.uiFilterFlags |= 1;
    if (abIgnoreFadeNodes)
        context.uiFilterFlags |= 2;
    if (abIgnoreArrows)
        context.uiFilterFlags |= 4;
    bhkWorld_DoObjectRec(apRoot, &context, GetCollisionObjectByIndex);
    return context.iCount;
}

// Returns true when m_spWorldBound is set and its BSPerformanceTimer_Start result is non-zero.
// @fnv 0x004b2960
// src: XBOX_DEBUG_PDB 0x004b2960
// pdb: NiAVObject::IsVisualObject | ModelLoader.obj | debug, upstream name already matches, high
int NiAVObject::IsVisualObject()
{
    return m_kWorldBound && reinterpret_cast<NiBound*>(m_kWorldBound)->BSPerformanceTimer_Start() != 0.0;
}

// If a look-at target exists, copies the stored look-at point into point and returns true; otherwise returns false.
// @fnv 0x009de270
// pdb: GetZAngleFromVector | GlobalFunc.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to ActorMover::GetLookAtPoint
// pdb params: aDirection
// pdb locals: fretangle, ftan
bool ActorMover::GetLookAtTargetPosition(NiPoint3& point)
{
    if (HasLookAtTarget())
    {
        point = LookAtPoint;
        return true;
    }
    return false;
}

// @fnv 0x006ca0c0
bool PathingGraphNode::IsTransitionNode()
{
    return (iFlags & 4) == 4;
}

// @fnv 0x004b7220
// pdb: BSSystemUtility::QSystemInfoUtility | GlobalFunc.obj | debug, object-file run extension, low
LANGUAGE GetConfiguredLanguage()
{
    LANGUAGE language = static_cast<LANGUAGE>(BSSysInfoSystemUtility::GetRandomGenerator());
    return language;
}

// @fnv 0x00430830
RecipeCraftingInfo* TESRecipe::GetData()
{
    return reinterpret_cast<RecipeCraftingInfo*>(&data);
}

// @fnv 0x00605d20
// src: XBOX_DEBUG_PDB 0x00605d20
// pdb: BSFaceGenManager::GetFixNormals | TESNPC.obj | debug, call graph (shared callers), medium
bool IsSettingEnabled()
{
    return *reinterpret_cast<const bool*>(bFixFaceNormals.Bool());
}

// @fnv 0x00888960
bool bhkWorld::QPickCountOverride()
{
    return g_bPickCountOverride;
}

double __cdecl ComputeDoubleMathResult(double);

// @fnv 0x004b1460
// src: XBOX_DEBUG_PDB 0x004b1460
// pdb: atanf | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: _X
float atanf(float _X)
{
    return static_cast<float>(ComputeDoubleMathResult(_X));
}

double __cdecl FloatModulo(double, double);

// @fnv 0x004b1520
// src: XBOX_DEBUG_PDB 0x004b1520
// pdb: fmodf | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: _X, _Y
float __cdecl fmodf(float _X, float _Y)
{
    return (float)FloatModulo((double)_X, (double)_Y);
}

extern const NiPoint3 NiPoint3_ZERO;
bool __cdecl PickDistanceRecursive(NiPick*, int, int, float, int);

// @fnv 0x004b2780
// src: XBOX_RETAIL_PDB 0x004b2780
// pdb: PickDistance | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apPick, aOrigin, aDir, afDistance, apTarget, abClearResults
// pdb locals: bhit
bool __cdecl PickDistance(NiPick* apPick, int aOrigin, int aDir, float afDistance, int apTarget, bool abClearResults)
{
    bool bResult = false;
    if (apPick != 0 && apTarget != 0 && afDistance != 0.0)
    {
        if (abClearResults)
        {
            apPick->NiPick_SetTarget(static_cast<void*>(0));
            apPick->PerformPick(NiPoint3_ZERO, NiPoint3_ZERO, false);
        }
        bResult = PickDistanceRecursive(apPick, aOrigin, aDir, afDistance, apTarget);
    }
    return bResult;
}

// Maps value from the range [y1,y2] onto [x1,x2] by linear interpolation and returns the result.
// @fnv 0x004b3ab0
float LinearInterpolate(float x1, float x2, float y1, float y2, float value)
{
    return x1 + (value - y1) / (y2 - y1) * (x2 - x1);
}

// M * v: each output coordinate is one matrix row dotted with v (x, y, z terms in that order)
#define M3_ROW_DOT_V(i) m_pEntry[i][0] * kV.x + m_pEntry[i][1] * kV.y + m_pEntry[i][2] * kV.z
// @fnv 0x004b4500
// pdb: NiMatrix3::operator* | GlobalFunc.obj | debug, call graph, medium
// pdb params: pt
// pdb locals: pnty, src, pnt, rot2, pntz, rot1, rot0, pntx
NiPoint3 NiMatrix3::operator*(const NiPoint3& kV) const
{
    return NiPoint3(M3_ROW_DOT_V(0), M3_ROW_DOT_V(1), M3_ROW_DOT_V(2));
}
#undef M3_ROW_DOT_V

// @fnv 0x004b4cf0
void* NiFrustumPlanes::GetPlane(unsigned int ePlane)
{
    return reinterpret_cast<char*>(this) + (ePlane * 16);
}

struct hkQuaternion;
struct hkVector4;
struct FourDimensionalVector
{
    hkQuaternion* ToHK(hkQuaternion*);
    hkVector4* ToHK(hkVector4*);
    void set(float, float, float, float);
    void setZero4();
    void setAll3(float);
    void mul4(float);
    FourDimensionalVector* NI2HKNS(void*);
    FourDimensionalVector* FromHK(void*);
    float fX;
    float fY;
    float fZ;
    float fW;
};
struct SetFromScaledVector3_Class : public FourDimensionalVector
{
    FourDimensionalVector* SetFromScaledVector3(void*);
};

extern float GAME_TO_HAVOK_SCALE_011c6294;

// @fnv 0x004b4e50
// pdb: bhkVector4::operator= | GlobalFunc.obj | debug, object-file run extension, low
// pdb params: arSrc
FourDimensionalVector* SetFromScaledVector3_Class::SetFromScaledVector3(void* arSrc)
{
    fX = GAME_TO_HAVOK_SCALE_011c6294 * ((const float*)arSrc)[0];
    fY = GAME_TO_HAVOK_SCALE_011c6294 * ((const float*)arSrc)[1];
    fZ = GAME_TO_HAVOK_SCALE_011c6294 * ((const float*)arSrc)[2];
    fW = 0.0f;
    return this;
}

int __fastcall hkpMotion_getTransform(void* pThis);

// @fnv 0x004b4f00
// src: XBOX_DEBUG_PDB 0x004b4f00
// pdb: hkpRigidBody::getTransform | GlobalFunc.obj | debug, upstream name already matches, high
int __fastcall hkpRigidBody_getTransform(TESDataHandler* apDataHandler)
{
    return hkpMotion_getTransform(apDataHandler->GetBGSRagdollList());
}

class hkQuaternion;
class hkVector4;
namespace fnv_bhkVector4_set {
struct FourDimensionalVector
{
    hkQuaternion* ToHK(hkQuaternion*);
    hkVector4* ToHK(hkVector4*);
    void set(float, float, float, float);
    void setZero4();
    void setAll3(float);
    void mul4(float);
    FourDimensionalVector* NI2HKNS(void*);
    FourDimensionalVector* FromHK(void*);
    float fX;
    float fY;
    float fZ;
    float fW;
};
struct bhkVector4_set_Class : public FourDimensionalVector
{
    void bhkVector4_set(float, float, float, float);
};

// @fnv 0x004b4ff0
// src: XBOX_PDB 0x004b4ff0
void bhkVector4_set_Class::bhkVector4_set(float afX, float afY, float afZ, float afW)
{
    fX = afX;
    fY = afY;
    fZ = afZ;
    fW = afW;
}
}  // namespace fnv_bhkVector4_set

struct PhysicsSimulationContext;
struct hkMatrix3;
struct hkMotionState;
struct hkMultiThreadCheck;
struct hkReferencedObject;
struct hkStatisticsCollector;
struct hkTransform;
struct hkVector4;
struct hkaiObjectData;
struct hkdBreakableBody;
struct hkpAction;
struct hkpBreakableBody;
struct hkpCollidable;
struct hkpConstraintInstance;
struct hkpContactListener;
struct hkpDynamicsContactMgr;
struct hkpEntity;
struct hkpEntityActivationListener;
struct hkpEntityListener;
struct hkpLinkedCollidable;
struct hkpMaterial;
struct hkpMaxSizeMotion;
struct hkpRigidBody;
struct WorldPhysicsSettings;
struct hkpSimulationIsland;
struct hkpWorld;
struct blob1
{
    char b[1];
};
struct blob8
{
    char b[8];
};

hkpRigidBody* __fastcall Bipedanim_GetReferenceFlagsOrZero(void*);
float __fastcall hkpRigidBody_getMass(hkpRigidBody*);

// @fnv 0x004b5400
// src: XBOX_DEBUG_PDB 0x004b5400
// pdb: bhkRigidBody::GetMass | GlobalFunc.obj | debug, upstream name already matches, high
// pdb locals: pb
float __fastcall bhkRigidBody_GetMass(void* pThis)
{
    hkpRigidBody* pb = Bipedanim_GetReferenceFlagsOrZero(pThis);
    return pb ? hkpRigidBody_getMass(pb) : 0.0f;
}

bool __cdecl LengthCheck_004b5470(const NiPoint3& aPt, float afCompLength);

// @fnv 0x004b5440
// src: XBOX_DEBUG_PDB 0x004b5440
// pdb: LengthCheck | GlobalFunc.obj | debug, call graph (shared callers), high
// pdb params: aPt1, aPt2, afCompLength
bool __cdecl LengthCheck(const NiPoint3& aPt1, const NiPoint3& aPt2, float afCompLength)
{
    return LengthCheck_004b5470(aPt1 - aPt2, afCompLength);
}

float __cdecl asinf_004b5530(float);

// @fnv 0x004b5510
// src: XBOX_DEBUG_PDB 0x004b5510
// pdb: asin | GlobalFunc.obj | debug, call graph (shared callers), high
// pdb params: _X
float __cdecl asin_004b5510(float _X)
{
    return asinf_004b5530(_X);
}

double __cdecl ComputeArcSine(double);

// @fnv 0x004b5530
// src: XBOX_DEBUG_PDB 0x004b5530
// pdb: asinf | GlobalFunc.obj | debug, call graph, high
// pdb params: _X
float asinf_004b5530(float _X)
{
    return static_cast<float>(ComputeArcSine(_X));
}

float __cdecl atan2f(float, float);

// @fnv 0x004b5570
// src: XBOX_DEBUG_PDB 0x004b5570
// pdb: atan2 | GlobalFunc.obj | debug, call graph (shared callers), high
// pdb params: _Y, _X
float __cdecl atan2_004b5570(float _Y, float _X)
{
    return atan2f(_Y, _X);
}

int __fastcall hkpCollidable_getType(const void* collidable);
void* __cdecl hkGetWorldObject(const void* collidable);

// Returns the result of hkGetWorldObject when getType reports 2 for collidable, otherwise returns 0.
// @fnv 0x004b5950
// src: XBOX_DEBUG_PDB 0x004b5950
// pdb: hkpGetPhantom | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: collidable
void* __cdecl hkpGetPhantom(const void* collidable)
{
    if (hkpCollidable_getType(collidable) == 2)
    {
        return hkGetWorldObject(collidable);
    }
    return 0;
}

// @fnv 0x004b59d0
// src: XBOX_PDB 0x004b59d0
const void* __fastcall hkpCollidable_getOwner(const char* apBase)
{
    return apBase + apBase[0x10];
}

int __fastcall hkpCollidable_getType(const void* collidable);
void* __cdecl hkGetWorldObject(const void* collidable);

// Returns the result of hkGetWorldObject when getType reports 1 for collidable, otherwise returns 0.
// @fnv 0x004b59f0
// src: XBOX_DEBUG_PDB 0x004b59f0
// pdb: hkpGetRigidBody | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: collidable
void* __cdecl hkpGetRigidBody(const void* collidable)
{
    if (hkpCollidable_getType(collidable) == 1)
    {
        return hkGetWorldObject(collidable);
    }
    return 0;
}

extern char const* const ms_kRTTI_arg1_012683d0;
void* __cdecl DynamicCastByRTTI(const void*, NiAVObject*);

// @fnv 0x004b5ad0
// src: COMMUNITY 0x004b5ad0
void* __cdecl bhkUtilFunctions_IsbhkPCollisionObject(NiAVObject* apPhantom)
{
    NiAVObject* pc = NiShader::DynamicCast(apPhantom);
    return DynamicCastByRTTI(&ms_kRTTI_arg1_012683d0, pc);
}

// @fnv 0x004b5fa0
// src: XBOX_DEBUG_PDB 0x004b5fa0
// pdb: BSXFlags::QEditorMarker | GlobalFunc.obj | debug, call graph, high
bool __fastcall BSXFlags_QEditorMarker(const BSXFlags* pThis)
{
    return pThis->GetFlags(0x20) != 0;
}

// Computes the plane distance to this sphere and returns 2 if fully behind, 1 if fully in front, or 0 if straddling.
// @fnv 0x004b6100
// src: XBOX_DEBUG_PDB 0x004b6100
// pdb: NiBound::WhichSide | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: kPlane
// pdb locals: fDistance
int NiBound::WhichSide(void* kPlane)
{
    float fDistance = static_cast<NiPlane*>(kPlane)->Distance(*reinterpret_cast<const NiPoint3*>(this));
    if (fDistance <= -m_fRadius)
        return 2;
    else if (fDistance >= m_fRadius)
        return 1;
    else
        return 0;
}

// @fnv 0x004b6160
// src: XBOX_DEBUG_PDB 0x004b6160
// pdb: NiPlane::Distance | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: kPoint
float NiPlane::Distance(const NiPoint3& kPoint) const
{
    return reinterpret_cast<const NiPoint3*>(this)->Dot(kPoint) - m_fConstant;
}

// Returns the dot product of this NiPoint3 with the NiPoint3 pointed to by pt.
// @fnv 0x004b6190
float NiPoint3::Dot(void* apPoint)
{
    return x * static_cast<const NiPoint3*>(apPoint)->x + y * static_cast<const NiPoint3*>(apPoint)->y +
           z * static_cast<const NiPoint3*>(apPoint)->z;
}

int __cdecl BSstrcmp(const char*, const char*);
extern NiRTTI BSFadeNode_ms_RTTI;
extern NiRTTI WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)

// Skips incrementing the counter at data+0xc when the object matches the RTTI checks or is an Arrow; otherwise increments it.
// @fnv 0x004b6740
// src: XBOX_DEBUG_PDB 0x004b6740
// pdb: GetCollisionObjectByIndex | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apCollision, arData
void __cdecl GetCollisionObjectByIndex(NiAVObject* apCollision, char* arData)
{
    if ((*(unsigned int*)(arData + 0x18) & 1) && NiObject_IsKindOf(&WeaponObject_ms_RTTI, apCollision))
        return;
    if ((*(unsigned int*)(arData + 0x18) & 2) &&
        NiObject_IsKindOf(&BSFadeNode_ms_RTTI, (NiAVObject*)((TESObjectREFR*)apCollision)->GetFlags()))
        return;
    if ((*(unsigned int*)(arData + 0x18) & 2) && ((TESObjectREFR*)apCollision)->GetFlags() &&
        ((BSFadeNode*)((TESTopicInfoData*)((TESObjectREFR*)apCollision)->GetFlags())->GetLinkToList())
            ->BSstrnicmp() &&
        !BSstrcmp(
            (const char*)((BSFadeNode*)((TESTopicInfoData*)((TESObjectREFR*)apCollision)->GetFlags())->GetLinkToList())
                ->BSstrnicmp(),
            "Arrow"))
        return;
    *(int*)(arData + 0xc) += 1;
}

extern "C" const char* __fastcall GetBSStringData(const BSStringT<char>*);

// @fnv 0x004b6e70
const char* __fastcall GetStringAtOffset13C(const char* pThis)
{
    return GetBSStringData(reinterpret_cast<const BSStringT<char>*>(pThis + 0x13c));
}

bool __cdecl InterfaceManager_Has360Controller(void);

// Returns 1 if InterfaceManager_Has360Controller() returns true, otherwise returns 0.
// @fnv 0x004b71a0
// src: COMMUNITY 0x004b71a0
int GetIsControllerConnected_()
{
    int result = 0;
    if (InterfaceManager_Has360Controller())
        result = 1;
    return result;
}

extern bool g_bGamepadConnected;
extern MobileObject bDisable360Controller;
void* __cdecl InterfaceManager_GetSingleton(void);

// Returns true when g_bGamepadConnected is set and, after calling GetMaximumDepth, bDisable360Controller reports its char controller flag.
// @fnv 0x004b71d0
// src: XBOX_PDB 0x004b71d0
bool __cdecl InterfaceManager_Has360Controller()
{
    return g_bGamepadConnected && (InterfaceManager_GetSingleton(), bDisable360Controller.GetCharControllerFlag());
}

// @fnv 0x0063f790
void NiBound::SetRadius(float afRadius)
{
    m_fRadius = afRadius;
}

// pdb: structure tagRECT, size 0x10, 4 members
struct tagRECT
{
    long left;
    long top;
    long right;
    long bottom;
};

// @fnv 0x004b1e80
// src: XBOX_RETAIL_PDB 0x004b1e80
// pdb: LineVsRect | GlobalFunc.obj | retail, object-file run extension, high
// pdb params: aTestRect, aStartPt, aEndPt, aOutputIntersectPt
// pdb locals: bIntersect, intersect1, intersect2, intercept, intersectsFound, slope, YatBorder, XatBorder, intersect1vect, linevect
bool TES_LineVsRect(const tagRECT* aTestRect, const NiPoint3* aStartPt, const NiPoint3* aEndPt,
                  NiPoint3* aOutputIntersectPt)
{
    bool bIntersect = false;

    if (aTestRect->left >= aTestRect->right)
        return false;
    if (aTestRect->bottom >= aTestRect->top)
        return false;
    if (aStartPt->x < aTestRect->left && aEndPt->x < aTestRect->left)
        return false;
    if (aStartPt->y < aTestRect->bottom && aEndPt->y < aTestRect->bottom)
        return false;
    if (aStartPt->x > aTestRect->right && aEndPt->x > aTestRect->right)
        return false;
    if (aStartPt->y > aTestRect->top && aEndPt->y > aTestRect->top)
        return false;
    if (aStartPt->x > aTestRect->left && aStartPt->x < aTestRect->right && aStartPt->y > aTestRect->bottom &&
        aStartPt->y < aTestRect->top && aEndPt->x > aTestRect->left && aEndPt->x < aTestRect->right &&
        aEndPt->y > aTestRect->bottom && aEndPt->y < aTestRect->top)
        return false;

    if (aEndPt->x == aStartPt->x || aEndPt->y == aStartPt->y)
    {
        if (aEndPt->x == aStartPt->x && aEndPt->y == aStartPt->y)
        {
            if (aStartPt->x <= aTestRect->right && aStartPt->x >= aTestRect->left && aStartPt->y <= aTestRect->top &&
                aStartPt->y >= aTestRect->bottom)
            {
                bIntersect = true;
                *aOutputIntersectPt = *aStartPt;
            }
        }
        else if (aEndPt->x == aStartPt->x)
        {
            if (aStartPt->x <= aTestRect->right && aStartPt->x >= aTestRect->left)
            {
                bIntersect = true;
                if (aStartPt->y > aEndPt->y)
                    *aOutputIntersectPt = NiPoint3(aStartPt->x, aTestRect->top, 0.0f);
                else
                    *aOutputIntersectPt = NiPoint3(aStartPt->x, aTestRect->bottom, 0.0f);
            }
        }
        else if (aEndPt->y == aStartPt->y)
        {
            if (aStartPt->y <= aTestRect->top && aStartPt->y >= aTestRect->bottom)
            {
                bIntersect = true;
                if (aStartPt->x > aEndPt->x)
                    *aOutputIntersectPt = NiPoint3(aTestRect->right, aStartPt->y, 0.0f);
                else
                    *aOutputIntersectPt = NiPoint3(aTestRect->left, aStartPt->y, 0.0f);
            }
        }
    }
    else
    {
        int intersectsFound = 0;
        NiPoint3 intersect1(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        NiPoint3 intersect2(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        float slope = (aEndPt->y - aStartPt->y) / (aEndPt->x - aStartPt->x);
        float intercept = aEndPt->y - aEndPt->x * slope;

        if (intersectsFound < 2)
        {
            float YatBorder = aTestRect->left * slope + intercept;
            if (YatBorder <= aTestRect->top && YatBorder >= aTestRect->bottom)
            {
                if (intersectsFound == 0)
                    intersect1 = NiPoint3(aTestRect->left, YatBorder, 0.0f);
                else
                    intersect2 = NiPoint3(aTestRect->left, YatBorder, 0.0f);
                intersectsFound++;
            }
        }
        if (intersectsFound < 2)
        {
            float XatBorder = (aTestRect->top - intercept) / slope;
            if (XatBorder <= aTestRect->right && XatBorder >= aTestRect->left)
            {
                if (intersectsFound == 0)
                    intersect1 = NiPoint3(XatBorder, aTestRect->top, 0.0f);
                else
                    intersect2 = NiPoint3(XatBorder, aTestRect->top, 0.0f);
                intersectsFound++;
            }
        }
        if (intersectsFound < 2)
        {
            float YatBorder = aTestRect->right * slope + intercept;
            if (YatBorder <= aTestRect->top && YatBorder >= aTestRect->bottom)
            {
                if (intersectsFound == 0)
                    intersect1 = NiPoint3(aTestRect->right, YatBorder, 0.0f);
                else
                    intersect2 = NiPoint3(aTestRect->right, YatBorder, 0.0f);
                intersectsFound++;
            }
        }
        if (intersectsFound < 2)
        {
            float XatBorder = (aTestRect->bottom - intercept) / slope;
            if (XatBorder <= aTestRect->right && XatBorder >= aTestRect->left)
            {
                if (intersectsFound == 0)
                    intersect1 = NiPoint3(XatBorder, aTestRect->bottom, 0.0f);
                else
                    intersect2 = NiPoint3(XatBorder, aTestRect->bottom, 0.0f);
                intersectsFound++;
            }
        }

        if (intersectsFound)
        {
            bIntersect = true;
            if (intersectsFound == 2)
            {
                if (aStartPt->x > aTestRect->left && aStartPt->x < aTestRect->right &&
                    aStartPt->y > aTestRect->bottom && aStartPt->y < aTestRect->top)
                {
                    NiPoint3 linevect = *aEndPt - *aStartPt;
                    NiPoint3 intersect1vect = intersect1 - *aStartPt;
                    linevect.z = 0.0f;
                    intersect1vect.z = 0.0f;
                    linevect.ComputeMagnitude();
                    intersect1vect.ComputeMagnitude();
                    if ((linevect + intersect1vect).Length() > 1.0)
                        *aOutputIntersectPt = intersect1;
                    else
                        *aOutputIntersectPt = intersect2;
                }
                else if ((intersect1 - *aStartPt).Length() < (intersect2 - *aStartPt).Length())
                {
                    *aOutputIntersectPt = intersect1;
                }
                else
                {
                    *aOutputIntersectPt = intersect2;
                }
            }
            else
            {
                *aOutputIntersectPt = intersect1;
            }
        }
    }
    return bIntersect;
}

// Calls Initialize, installs the vtable pointer at offset 0 and zeroes the int at offset 0xc.
// @fnv 0x004b5120
// src: XBOX_DEBUG_PDB 0x004b5120
// pdb: bhkSerializable::bhkSerializable | GlobalFunc.obj | debug, upstream name already matches, high
bhkSerializable::bhkSerializable()
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0xc) = 0;
}

struct NiRefObject_View
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

struct bhkAction_Class_00c87970
{
    void __thiscall bhkAction_Class();
};

void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void* obj, unsigned int size);

// @fnv 0x004b51a0
// src: EXE 0x004b51a0
// pdb: bhkAction::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* NiRefObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((bhkAction_Class_00c87970*)this)->bhkAction_Class();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x10);
    return this;
}

extern const char* const bhkMouseSpringAction_ms_RTTI_arg1;

struct GetRTTI_Class
{
    const char* const* __thiscall GetRTTI();
};

// @fnv 0x004b51d0
const char* const* __thiscall GetRTTI_Class::GetRTTI()
{
    return &bhkMouseSpringAction_ms_RTTI_arg1;
}

extern const NiRTTI bhkMouseSpringAction_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126812c (old: DAT_0126812c/g_0126812c)

struct GetRTTI_Class_004b5210
{
    const NiRTTI* GetRTTI() const;
};

// @fnv 0x004b5210
const NiRTTI* GetRTTI_Class_004b5210::GetRTTI() const
{
    return &bhkMouseSpringAction_ms_RTTI;
}

// @fnv 0x004b59a0
int __fastcall GetCharAtOffset4(int param_1)
{
    return (int)*(char*)(param_1 + 4);
}

// @fnv 0x004b5f60
// src: COMMUNITY 0x004b5f60
const NiFixedString& get_g_EditorMarker()
{
    return *g_pkNodeNameEditorMarker;
}

// @fnv 0x004b5f70
// src: COMMUNITY 0x004b5f70
const NiFixedString& get_g_EditorMarker0()
{
    return *g_pkNodeNameEditorMarker_0;
}

// @fnv 0x004b5f80
// src: COMMUNITY 0x004b5f80
const NiFixedString& get_g_EditorMarker1()
{
    return *g_pkNodeNameEditorMarker_1;
}

// @fnv 0x004b5f90
// src: COMMUNITY 0x004b5f90
const NiFixedString& get_g_EditorMarker2()
{
    return *g_pkNodeNameEditorMarker_2;
}

struct bhkWorldObject;

int __fastcall GetReferenceFlags(void*);

// Gets the collision object's world object and, if it exists and GetReferenceFlags returns nonzero, increments the fourth int of arg.
// @fnv 0x004b6b20
// src: XBOX_DEBUG_PDB 0x004b6b20
// pdb: GetHavokWorldObjectCount | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject
void __cdecl GetHavokWorldObjectCount(bhkCollisionObject* apCollision, void* arData)
{
    bhkWorldObject* result = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (result && GetReferenceFlags(result))
        ((int*)arData)[3]++;
}

namespace fnv_GetHavokWorldObjectIndex {

int __fastcall GetReferenceFlags(bhkWorldObject*);

// @fnv 0x004b6bc0
// src: XBOX_DEBUG_PDB 0x004b6bc0
// pdb: GetHavokWorldObjectIndex | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phkObject
void GetHavokWorldObjectIndex(bhkCollisionObject* apCollision, void* arData)
{
    bhkWorldObject* w = apCollision->bhkNiCollisionObject_GetWorldObject();
    if (w)
    {
        int r = GetReferenceFlags(w);
        if (r)
        {
            if (r == ((int*)arData)[4])
            {
                ((int*)arData)[5] = ((int*)arData)[3];
            }
            ((int*)arData)[3] = ((int*)arData)[3] + 1;
        }
    }
}
}  // namespace fnv_GetHavokWorldObjectIndex

namespace fnv_GetHavokWorldObjectByIndex {

int __fastcall GetReferenceFlags(int* obj);

// @fnv 0x004b6c70
// src: XBOX_DEBUG_PDB 0x004b6c70
// pdb: GetHavokWorldObjectByIndex | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apCollision, arData
// pdb locals: pworldObject, phkObject
void __cdecl GetHavokWorldObjectByIndex(bhkCollisionObject* apCollision, int* arData)
{
    int* obj = reinterpret_cast<int*>(apCollision->bhkNiCollisionObject_GetWorldObject());
    if (obj)
    {
        int result = GetReferenceFlags(obj);
        if (result)
        {
            if (arData[3] == arData[5])
            {
                arData[4] = result;
            }
            arData[3] = arData[3] + 1;
        }
    }
    arData[3] = arData[3] + 1;
}
}  // namespace fnv_GetHavokWorldObjectByIndex

namespace fnv_GetMaximumDepth {
struct UIRoot;
extern UIRoot* g_pInterfaceManager;

// @fnv 0x004b7210
// src: XBOX_DEBUG_PDB 0x004b7210
// pdb: Tile::GetMaximumDepth | Tile.obj | debug, call graph, medium
UIRoot* InterfaceManager_GetSingleton()
{
    return g_pInterfaceManager;
}
}  // namespace fnv_GetMaximumDepth

namespace fnv_bhkAction {

extern int g_ctorCount1_01268154;

struct bhkAction_View : bhkSerializable
{
    bhkAction_View();
};

// Sets m_p to the address of bhkAction_vtable and increments g_ctorCount1_01268154.
// @fnv 0x004b50f0
// src: XBOX_DEBUG_PDB 0x004b50f0
// pdb: bhkAction::bhkAction | GlobalFunc.obj | debug, object-file gap fill, medium
bhkAction_View::bhkAction_View()
{
    ++g_ctorCount1_01268154;
}
}  // namespace fnv_bhkAction

extern char const* const bhkShape_ms_RTTI_base;

struct bhkSerializable_GetRTTI_Class
{
    char const* const* __thiscall bhkSerializable_GetRTTI();
};

// @fnv 0x004b5150
// src: COMMUNITY 0x004b5150
char const* const* __thiscall bhkSerializable_GetRTTI_Class::bhkSerializable_GetRTTI()
{
    return &bhkShape_ms_RTTI_base;
}

extern void _delete(void* ptr, unsigned int size);

// Calls Destroy on this, then frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x004b5160
// src: EXE 0x004b5160
// pdb: bhkSerializable::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* bhkSerializable::ScalarDeletingDestructor(unsigned int flags)
{
    this->Destroy();
    if (flags & 1)
        _delete(this, 0x10);
    return this;
}

extern const char* const bhkUnaryAction_ms_RTTI_base;

struct bhkAction_GetRTTI_Class
{
    const char* const* bhkAction_GetRTTI();
};

// @fnv 0x004b5190
// src: COMMUNITY 0x004b5190
const char* const* bhkAction_GetRTTI_Class::bhkAction_GetRTTI()
{
    return &bhkUnaryAction_ms_RTTI_base;
}

extern void __cdecl _delete(void* ptr, unsigned int size);

// The shared base lacks this deleting-destructor entry.
struct UnaryActionDeletingDestructor : bhkUnaryAction
{
    void* __thiscall NiRefObject_ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x004b51e0
// src: EXE 0x004b51e0
// pdb: bhkUnaryAction::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* __thiscall UnaryActionDeletingDestructor::NiRefObject_ScalarDeletingDestructor(unsigned int flags)
{
    this->bhkUnaryAction_View();
    if (flags & 1)
        _delete(this, 16);
    return this;
}

int __fastcall GetCharAtOffset4(int);

// @fnv 0x004b5980
// src: XBOX_DEBUG_PDB 0x004b5980
// pdb: hkpCollidable::getType | GlobalFunc.obj | debug, upstream name already matches, high
int __fastcall hkpCollidable_getType(int param_1)
{
    return GetCharAtOffset4(param_1 + 0x14);
}

void const* __fastcall hkpCollidable_getOwner(char const*);

// @fnv 0x004b59c0
// src: XBOX_DEBUG_PDB 0x004b59c0
// pdb: hkGetWorldObject | GlobalFunc.obj | debug, call graph, medium
// pdb params: collidable
void const* __cdecl hkGetWorldObject(char const* arg)
{
    return hkpCollidable_getOwner(arg);
}

namespace fnv_ApplyToAction {

struct UnaryActionSettings
{
    float f00;
    float f04;
    float f08;
    float f0C;
    bhkUnaryAction* ApplyToAction(bhkUnaryAction*);
};
// Calls Set on the given bhkUnaryAction with this object's four floats and returns the action.
// @fnv 0x004b4d10
bhkUnaryAction* UnaryActionSettings::ApplyToAction(bhkUnaryAction* apAction)
{
    apAction->Set(f00, f04, f08, f0C);
    return apAction;
}
}  // namespace fnv_ApplyToAction

namespace fnv_getPosition {
struct getPosition_Class
{
    void hkpMotion_getPosition();
};
// @fnv 0x004b4ec0
// src: XBOX_DEBUG_PDB 0x004b4ec0
// pdb: hkpRigidBody::getPosition | GlobalFunc.obj | debug, upstream name already matches, high
void __fastcall hkpRigidBody_getPosition(TESDataHandler* dataHandler)
{
    ((getPosition_Class*)dataHandler->GetBGSRagdollList())->hkpMotion_getPosition();
}
}  // namespace fnv_getPosition

extern "C" void __cdecl GetItem_ref_006815c0();
struct getTransform_Class
{
    void __thiscall hkpMotion_getTransform();
};
// @fnv 0x004b4f20
// src: XBOX_DEBUG_PDB 0x004b4f20
// pdb: hkpMotion::getTransform | GlobalFunc.obj | debug, upstream name already matches, high
void __thiscall getTransform_Class::hkpMotion_getTransform()
{
    ((void(__thiscall*)(void*))GetItem_ref_006815c0)((char*)this + 0x10);
}

extern float kFloat_250_0101b2d0;
extern float const fMinVelGain_default;
struct Base537
{
    char _d[0x10];
    void hkUnaryActionCinfo_hkUnaryActionCinfo();
};
struct Mem4fa0
{
    char _d[0x10];
    void bhkVector4_bhkVector4();
};
struct hkMouseSpringActionCinfo : Base537
{
    Mem4fa0 m10;
    Mem4fa0 m20;
    float f30;
    float f34;
    float f38;
    float f3c;
    hkMouseSpringActionCinfo();
};
// Calls base and member initializers, then sets f30 to 0.5, f34 to 0.3, f38 to kFloat_250_0101b2d0 and f3c to fMinVelGain_default.
// @fnv 0x004b4f40
// src: XBOX_DEBUG_PDB 0x004b4f40
// pdb: hkMouseSpringActionCinfo::hkMouseSpringActionCinfo | GlobalFunc.obj | debug, call graph (shared callers), high
hkMouseSpringActionCinfo::hkMouseSpringActionCinfo()
{
    hkUnaryActionCinfo_hkUnaryActionCinfo();
    m10.bhkVector4_bhkVector4();
    m20.bhkVector4_bhkVector4();
    f30 = 0.5f;
    f34 = 0.3f;
    f38 = kFloat_250_0101b2d0;
    f3c = fMinVelGain_default;
}

struct bhkVector4_View
{
    void* __fastcall bhkVector4_bhkVector4();
};

void* __fastcall bhkVector4_setZero4(void*);

// @fnv 0x004b4fa0
// src: XBOX_DEBUG_PDB 0x004b4fa0
// pdb: bhkVector4::bhkVector4 | GlobalFunc.obj | debug, upstream name already matches, high
void* __fastcall bhkVector4_View::bhkVector4_bhkVector4()
{
    bhkVector4_setZero4(this);
    return this;
}

struct bhkVector4
{
    void bhkVector4_set(float, float, float, float);
    void bhkVector4_setZero4();
};
// Calls bhkVector4_set with four zero float arguments.
// @fnv 0x004b4fc0
// src: XBOX_DEBUG_PDB 0x004b4fc0
// pdb: bhkVector4::setZero4 | GlobalFunc.obj | debug, upstream name already matches, high
void bhkVector4::bhkVector4_setZero4()
{
    bhkVector4_set(0.0f, 0.0f, 0.0f, 0.0f);
}

extern int bhkEntity_vtable;
extern int g_iActionInstanceCount;
struct bhkAction_Fake
{
    void bhkAction_View();
    bhkAction_Fake* bhkUnaryAction_Construct();
};
// @fnv 0x004b50c0
// src: XBOX_DEBUG_PDB 0x004b50c0
// pdb: bhkUnaryAction::bhkUnaryAction | GlobalFunc.obj | debug, object-file gap fill, medium
bhkAction_Fake* bhkAction_Fake::bhkUnaryAction_Construct()
{
    bhkAction_View();
    *(int*)this = (int)&bhkEntity_vtable;
    g_iActionInstanceCount++;
    return this;
}

void __cdecl _delete(void*, unsigned int);
// Calls bhkMouseSpringAction_Class, frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x004b5230
// src: EXE 0x004b5230
// pdb: bhkMouseSpringAction::`scalar deleting destructor' | GlobalFunc.obj | retail, vtable slot, high
void* __thiscall bhkMouseSpringAction::NiRefObject_ScalarDeletingDestructor(unsigned int flags)
{
    this->bhkMouseSpringAction_Class();
    if (flags & 1)
        _delete(this, 0x10);
    return this;
}

namespace fnv_FindFirstCollisionObject {

// @fnv 0x004b5260
// src: XBOX_RETAIL_PDB 0x004b5260
// pdb: FindFirstCollisionObject | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: ap3D
// pdb locals: pretcol, pnode, icount, i
NiAVObject* FindFirstCollisionObject(NiAVObject* ap3D)
{
    NiAVObject* result = 0;
    if (ap3D)
    {
        result = reinterpret_cast<NiAVObject*>(bhkCollisionObject::GetFromNiAVObject(ap3D));
        if (!result)
        {
            NiNode* node = ap3D->IsSceneNode();
            if (node)
            {
                unsigned int count = node->GetNumChildren();
                for (unsigned int i = 0; i < count; ++i)
                {
                    result = FindFirstCollisionObject(node->GetAt(i));
                    if (result)
                        break;
                }
            }
        }
    }
    return result;
}
}  // namespace fnv_FindFirstCollisionObject

// @fnv 0x004b5470
// src: XBOX_DEBUG_PDB 0x004b5470
// pdb: LengthCheck | GlobalFunc.obj | debug, call graph, medium
// pdb params: aVector, afCompLength
// pdb locals: fsqrlen, fsqrcomp
int LengthCheck_004b5470(TESCombatStyle* apCombatStyle, float afValue)
{
    float f1;
    float f2;
    f1 = apCombatStyle->UpdateCombatStyle();
    f2 = afValue * afValue;
    if (f1 < f2)
        return -1;
    else
    {
        if (f1 > f2)
            return 1;
    }
    return 0;
}

extern float NI_HALF_PI_011c627c;
float __cdecl asin_004b5510(float);
// @fnv 0x004b54c0
// src: XBOX_DEBUG_PDB 0x004b54c0
// pdb: NiASin | GlobalFunc.obj | debug, call graph, high
// pdb params: fValue
float __cdecl NiASin(float fValue)
{
    if (fValue > -1.0)
    {
        if (fValue < 1.0)
        {
            return asin_004b5510(fValue);
        }
        else
        {
            return NI_HALF_PI_011c627c;
        }
    }
    else
    {
        return -NI_HALF_PI_011c627c;
    }
}

extern NiRTTI NiGeomMorpherController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3728 (old: DAT_011f3728/g_011f3728)
// Returns true if object or any descendant NiNode child has a controller matching g_011f3728; recurses through children.
// @fnv 0x004b5bf0
// src: XBOX_RETAIL_PDB 0x004b5bf0
// pdb: HasMorpherController | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apObj
// pdb locals: pnode, n, pobj
bool HasMorpherController(NiAVObject* apObj)
{
    if (!apObj)
        return false;
    if (apObj->GetController(&NiGeomMorpherController_ms_RTTI))
        return true;
    NiNode* node = apObj->IsSceneNode();
    if (node)
    {
        for (unsigned int i = 0; i < node->GetNumChildren(); ++i)
        {
            NiAVObject* child = node->GetAt(i);
            if (HasMorpherController(child))
                return true;
        }
    }
    return false;
}

class NiCamera;
bool __cdecl IsBoundVisible(NiBound*, NiCamera*);
// Returns false if apObject is null, otherwise tests the object's bound against apCamera via IsBoundVisible.
// @fnv 0x004b5fc0
// src: XBOX_DEBUG_PDB 0x004b5fc0
// pdb: NodeInFrustum | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apObject, apCamera
bool __cdecl NodeInFrustum(NiAVObject* apObject, NiCamera* apCamera)
{
    if (apObject)
    {
        return IsBoundVisible(const_cast<NiBound*>(&apObject->NiAVObject_GetWorldBound()), apCamera);
        goto done;
    }
    return false;
done:;
}

namespace CollisionObjectCount {
struct IntegerAndByteRecord
{
    int _00;
    unsigned char _04;
    int _08;
    int _0C;
    int _10;
    int _14;
    int _18;
};
}
void __cdecl GetHavokWorldObjectCount(NiCollisionObject*, CollisionObjectCountContext*);
// @fnv 0x004b6ae0
// src: XBOX_RETAIL_PDB 0x004b6ae0
// pdb: GetHavokWorldObjectCountInSceneGraph | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apRoot
// pdb locals: recData
int GetHavokWorldObjectCountInSceneGraph(NiAVObject* apRoot)
{
    CollisionObjectCount::IntegerAndByteRecord recData;
    recData._08 = 18;
    recData._04 = 1;
    recData._0C = 0;
    bhkWorld_DoObjectRec(apRoot, reinterpret_cast<CollisionObjectCountContext*>(&recData), GetHavokWorldObjectCount);
    return recData._0C;
}

class hkpWorldObject;
namespace fnv_GetHavokWorldObjectByIndexInSceneGraph {
namespace CollisionObjectCount {
struct IntegerAndByteRecord
{
    int _0;
    bool _4;
    char _5;
    char _6;
    char _7;
    int _8;
    int _12;
    hkpWorldObject* _16;
    int _20;
    int _24;
};
}
void __cdecl GetHavokWorldObjectByIndex(NiCollisionObject*, CollisionObjectCountContext*);
// @fnv 0x004b6c20
// src: XBOX_DEBUG_PDB 0x004b6c20
// pdb: GetHavokWorldObjectByIndexInSceneGraph | GlobalFunc.obj | debug, object-file gap fill, medium
// pdb params: apRoot, aiIndex
// pdb locals: recData
hkpWorldObject* FindCollisionObjectByIndex(NiAVObject* apRoot, int aiIndex)
{
    CollisionObjectCount::IntegerAndByteRecord recData;
    recData._8 = 0x12;
    recData._4 = 1;
    recData._12 = 0;
    recData._16 = 0;
    recData._20 = aiIndex;
    bhkWorld_DoObjectRec(apRoot, (CollisionObjectCountContext*)&recData, GetHavokWorldObjectByIndex);
    return recData._16;
}
}  // namespace fnv_GetHavokWorldObjectByIndexInSceneGraph

struct FLerp_Class
{
    float m0;
    float m4;
    FLerp_Class& Add(FLerp_Class*);
};
// Adds the two floats of p into this object's m0 and m4 and returns *this.
// @fnv 0x004e88d0
// src: XBOX_DEBUG_PDB 0x004e88d0
// pdb: FLerp | GlobalFunc.obj | debug, call graph (shared callers), medium
// pdb params: x1, x2, y1, y2, value
FLerp_Class& FLerp_Class::Add(FLerp_Class* apOther)
{
    m0 += apOther->m0;
    m4 += apOther->m4;
    return *this;
}

struct Flt
{
    operator unsigned int() const;
};

struct NiSourceTexture_GetSrcPixelData_Class
{
    char pad[0x3c];
    Flt m_flt;
    unsigned int NiSourceTexture_GetSrcPixelData();
};

// @fnv 0x004b70d0
// src: COMMUNITY 0x004b70d0
unsigned int NiSourceTexture_GetSrcPixelData_Class::NiSourceTexture_GetSrcPixelData()
{
    return m_flt.operator unsigned int();
}

struct Sub004B
{
    char pad[16];
    void bhkVector4_bhkVector4();
    void bhkVector4_set(float, float, float, float);
};
struct Sub0056
{
    char pad[16];
    void hkConvexShapeCinfo_hkConvexShapeCinfo();
};
struct Reset_Owner
{
    Sub0056 f0;
    Sub004B f10;
    Sub004B f20;
    Reset_Owner* Reset();
};
// @fnv 0x0066d650
// pdb: bhkCapsuleShape::bhkCapsuleShape | BSTreeNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkCapsuleShapeCinfo::hkCapsuleShapeCinfo
// pdb params: arInfo
Reset_Owner* Reset_Owner::Reset()
{
    f0.hkConvexShapeCinfo_hkConvexShapeCinfo();
    f10.bhkVector4_bhkVector4();
    f20.bhkVector4_bhkVector4();
    f20.bhkVector4_set(1.0f, 0.0f, 0.0f, 0.0f);
    return this;
}

namespace fnv_PickDistanceRecursive {
bool __fastcall GetByteAtOffset17(const char*);
NiPoint3* __fastcall GetItem_ref_006815c0(NiBound*);

// @fnv 0x004b2800
// src: XBOX_RETAIL_PDB 0x004b2800
// pdb: PickDistanceRecursive | GlobalFunc.obj | retail, call graph, high
// pdb params: apPick, aOrigin, aDir, afDistance, apTarget
// pdb locals: bhitsomething, targetbound, ptdiff, ptargetnode, ichildcount, i, pchild
bool PickDistanceRecursive(NiPick* apPick, const NiPoint3& aOrigin, const NiPoint3& aDir, float afDistance, NiAVObject* apTarget)
{
    bool result = false;
    if (apPick && apTarget && (!GetByteAtOffset17((const char*)apPick) || !apTarget->NiAVObject_GetAppCulled()))
    {
        if (!apTarget->IsVisualObject())
            return false;
        // Preserve the original trivial bound copy without calling its shared copy constructor.
        unsigned int boundStorage[sizeof(NiBound) / sizeof(unsigned int)];
        memcpy(boundStorage, &apTarget->NiAVObject_GetWorldBound(), sizeof(NiBound));
        NiPoint3 kDiff = *GetItem_ref_006815c0(reinterpret_cast<NiBound*>(boundStorage)) - aOrigin;
        if (kDiff.Length() < reinterpret_cast<NiBound*>(boundStorage)->BSPerformanceTimer_Start() + afDistance)
        {
            NiNode* node = apTarget->IsSceneNode();
            if (node)
            {
                int count = node->GetNumChildren();
                for (int i = 0; i < count; i++)
                {
                    NiAVObject* child = node->GetAt(i);
                    if (PickDistanceRecursive(apPick, aOrigin, aDir, afDistance, child))
                        result = true;
                }
            }
            else
            {
                apPick->NiPick_SetTarget(static_cast<void*>(apTarget));
                if (apPick->PerformPick(aOrigin, aDir, true))
                    result = true;
            }
        }
    }
    return result;
}
}  // namespace fnv_PickDistanceRecursive

struct BSShaderAccumulator;
struct BSShaderTextureSet;
struct BSTextureSet;
struct NiAdditionalGeometryData;
struct CloningProcess;
struct NiStream;
struct NiTriBasedGeom;
struct ShadowSceneLight;
struct blob16
{
    char b[16];
};

int __cdecl NiShadeProperty_GetType();
BSShaderPPLightingProperty* __cdecl FindAcceptedForm(NiNode*);
// Scans the node's children in reverse for a BSShaderPPLightingProperty, returning it if found, otherwise falling back to FindAcceptedForm.
// @fnv 0x004b5710
// src: XBOX_RETAIL_PDB 0x004b5710
// pdb: FindPerPixelLighting | GlobalFunc.obj | retail, object-file run extension, high
// pdb params: apNode
// pdb locals: n, pobj, pnode, pchild, pproperty, plightingProperty
BSShaderPPLightingProperty* __cdecl FindPerPixelLighting(NiNode* apNode)
{
    if (!apNode->GetNumChildren())
        return 0;
    unsigned int n = apNode->GetNumChildren() - 1;
    while (true)
    {
        NiAVObject* pobj = apNode->GetAt(n);
        if (pobj)
        {
            NiNode* pnode = pobj->IsSceneNode();
            if (pnode)
            {
                NiAVObject* pchild = pnode->NiNode_GetAtChecked(0u);
                if (pchild)
                {
                    NiShadeProperty* pproperty = (NiShadeProperty*)pchild->GetProperty(NiShadeProperty_GetType());
                    if (pproperty)
                    {
                        BSShaderPPLightingProperty* plightingProperty =
                            (BSShaderPPLightingProperty*)((pproperty == 0
                                                               ? 0
                                                               : (((NiTimeController*)pproperty)->GetMinLevel_00441110() >= 8 &&
                                                                  ((NiTimeController*)pproperty)->GetMinLevel_00441110() <= 12))
                                                              ? pproperty
                                                              : 0);
                        if (plightingProperty)
                            return plightingProperty;
                    }
                }
            }
        }
        if (n == 0)
            break;
        n--;
    }
    return FindAcceptedForm(apNode);
}

extern double _gModifierZero;
extern double kDouble_m3p14159;

// @fnv 0x004b15e0
// src: XBOX_PDB 0x004b15e0
// pdb: Realloc_String | GlobalFunc.obj | debug, object-file run extension, low
// pdb params: string, new_string
// pdb locals: iStringLen
float __cdecl GetAngleDelta(float startAngle, float targetAngle, float* pfOutDir)
{
    float angleDelta = targetAngle - startAngle;
    *pfOutDir = 0.0f;
    if (angleDelta != _gModifierZero)
    {
        *pfOutDir = 1.0f;
        if (angleDelta < _gModifierZero)
        {
            if (angleDelta > kDouble_m3p14159)
                *pfOutDir = -1.0f;
            else
                angleDelta += 6.2831855f;
        }
        else if (angleDelta > (double)3.1415927f)
        {
            *pfOutDir = -1.0f;
            angleDelta = 6.2831855f - angleDelta;
        }
    }
    return angleDelta;
}

extern const NiRTTI xNodeRTTI;
// @fnv 0x004b70f0
// src: COMMUNITY 0x004b70f0
void BSUtils_SetPhaseRecurse(NiNode* apNode, float afPhase)
{
    if (!apNode)
        return;
    NiTimeController* pcont = static_cast<const NiObjectNET*>(apNode)->GetControllers();
    while (pcont)
    {
        pcont->SetSequenceTime(afPhase);
        pcont = pcont->GetNext();
    }
    unsigned int n = 0;
    for (; n < apNode->GetNumChildren(); ++n)
    {
        NiAVObject* pobj = apNode->GetAt(n);
        if (pobj && NiObject_IsKindOf(&xNodeRTTI, pobj))
            BSUtils_SetPhaseRecurse((NiNode*)pobj, afPhase);
    }
}

struct NiCamera;

bool IsBoundVisible(NiBound*, NiCamera*);

// @fnv 0x004b61d0
// src: XBOX_RETAIL_PDB 0x004b61d0
// pdb: PointInFrustum | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: aTestLocation, apCamera, afDistance
// pdb locals: bound
bool PointInFrustum(NiPoint3 aTestLocation, NiCamera* apCamera, float afDistance)
{
    if (!apCamera)
        return false;
    NiBound sphere;
    sphere.SetGridPosition(&aTestLocation);
    sphere.SetRadius(afDistance);
    return IsBoundVisible(&sphere, apCamera);
}

extern const char* const SpeedTreeBillboardShaderProperty_ms_RTTI_base;
struct _UseSaveGameBlocks;
_UseSaveGameBlocks* _UseSaveGameBlocks(const char* const*, void*);
struct PropHelper
{
    void AssignRefObj(unsigned int);
};
void UnTintScenegraph(NiAVObject*);
// @fnv 0x004b6630
// src: XBOX_RETAIL_PDB 0x004b6630
// pdb: UnTintScenegraph | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apRoot
// pdb locals: pnode, pspplprop, i
void UnTintScenegraph(NiAVObject* apRoot)
{
    PropHelper* result = (PropHelper*)_UseSaveGameBlocks(&SpeedTreeBillboardShaderProperty_ms_RTTI_base, apRoot->GetProperty(3));
    if (result)
        result->AssignRefObj(0);
    NiNode* node = apRoot->IsSceneNode();
    if (node)
    {
        unsigned int i = 0;
        for (; i < node->GetNumChildren(); ++i)
        {
            if (node->GetAt(i))
                UnTintScenegraph(node->GetAt(i));
        }
    }
}

// @fnv 0x004b4ea0
// src: XBOX_DEBUG_PDB 0x004b4ea0
// pdb: hkpRigidBody::getMass | GlobalFunc.obj | debug, upstream name already matches, high
float TESDataHandler::hkpRigidBody_getMass()
{
    return reinterpret_cast<hkpMotion*>(GetBGSRagdollList())->GetMassValue();
}

struct hkActionCinfo
{
    int vftable;
    void GetItem_ref_006815c0();
    hkActionCinfo* hkActionCinfo_hkActionCinfo();
};

// @fnv 0x004b5020
// src: XBOX_DEBUG_PDB 0x004b5020
// pdb: hkActionCinfo::hkActionCinfo | GlobalFunc.obj | debug, upstream name already matches, high
hkActionCinfo* hkActionCinfo::hkActionCinfo_hkActionCinfo()
{
    GetItem_ref_006815c0();
    vftable = 0;
    return this;
}

namespace fnv_GetCollisionObjectIndex {
int __cdecl BSstrcmp(char const*, char const*);

extern void const* const BSFadeNode_ms_RTTI;
extern NiRTTI WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)

// Exe 0x004b68a0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct GlobalfuncOffset08View
{
    unsigned int GetFlags();
};

struct GetCollisionObjectIndex_data
{
    void* field_00;
    void* field_04;
    void* field_08;
    int field_0c;
    GlobalfuncOffset08View* field_10;
    int field_14;
    unsigned int field_18;
};

// Checks RTTI and fade-node conditions on object, resets field_14 when object matches field_10, then increments field_0c.
// @fnv 0x004b68a0
// src: XBOX_DEBUG_PDB 0x004b68a0
// pdb: GetCollisionObjectIndex | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: apCollision, arData
void GetCollisionObjectIndex(GlobalfuncOffset08View* apCollision, GetCollisionObjectIndex_data* arData)
{
    if ((arData->field_18 & 1) && NiObject_IsKindOf(&WeaponObject_ms_RTTI, reinterpret_cast<NiAVObject*>(apCollision)))
        return;

    if ((arData->field_18 & 2) &&
        NiObject_IsKindOf(reinterpret_cast<const NiRTTI*>(&BSFadeNode_ms_RTTI), reinterpret_cast<NiAVObject*>(apCollision->GetFlags())))
        return;

    if ((arData->field_18 & 2) && apCollision->GetFlags() &&
        reinterpret_cast<BSFadeNode*>(reinterpret_cast<TESTopicInfoData*>(apCollision->GetFlags())->GetLinkToList())
            ->BSstrnicmp())
    {
        if (!BSstrcmp(reinterpret_cast<char const*>(
                              reinterpret_cast<BSFadeNode*>(
                                  reinterpret_cast<TESTopicInfoData*>(apCollision->GetFlags())->GetLinkToList())
                                  ->BSstrnicmp()),
                          "Arrow"))
            return;
    }

    if (apCollision == arData->field_10)
        arData->field_14 = arData->field_0c;

    arData->field_0c++;
}
}  // namespace fnv_GetCollisionObjectIndex

// Exe 0x004b6a00: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct GlobalfuncOffset08View
{
    unsigned int GetFlags();
};

struct ProcessObjectMatch_data
{
    int field_00;
    int field_04;
    int field_08;
    int field_0c;
    NiAVObject* field_10;
    int field_14;
    unsigned int field_18;
};

extern NiRTTI BSFadeNode_ms_RTTI;
extern NiRTTI WeaponObject_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0126817c (old: DAT_0126817c/g_0126817c/g_C7B140FilterRTTI)

int __cdecl BSstrcmp(char const*, char const*);

// Checks object against data flags and RTTI, stores it in field_10 when field_0c equals field_14, then increments field_0c.
// @fnv 0x004b6a00
// pdb: GetCollisionObjectCountInSceneGraph | GlobalFunc.obj | retail, object-file run extension, low
// pdb params: apRoot, abIgnoreWeaponBone, abIgnoreFadeNodes, abIgnoreArrows
// pdb locals: recData
void __cdecl ProcessObjectMatch(NiAVObject* object, ProcessObjectMatch_data* data)
{
    if (data->field_18 & 1)
    {
        if (NiObject_IsKindOf(&WeaponObject_ms_RTTI, object))
            return;
    }

    if (data->field_18 & 2)
    {
        if (NiObject_IsKindOf(&BSFadeNode_ms_RTTI, reinterpret_cast<NiAVObject*>(reinterpret_cast<GlobalfuncOffset08View*>(object)->GetFlags())))
            return;
    }

    if (data->field_18 & 2)
    {
        if (reinterpret_cast<GlobalfuncOffset08View*>(object)->GetFlags())
        {
            if (reinterpret_cast<BSFadeNode*>(
                    reinterpret_cast<TESTopicInfoData*>(reinterpret_cast<GlobalfuncOffset08View*>(object)->GetFlags())
                        ->GetLinkToList())
                    ->BSstrnicmp())
            {
                if (!BSstrcmp(static_cast<char const*>(
                                      reinterpret_cast<BSFadeNode*>(reinterpret_cast<TESTopicInfoData*>(
                                                                        reinterpret_cast<GlobalfuncOffset08View*>(object)->GetFlags())
                                                                        ->GetLinkToList())
                                          ->BSstrnicmp()),
                                  "Arrow"))
                    return;
            }
        }
    }

    if (data->field_0c == data->field_14)
        data->field_10 = object;

    data->field_0c++;
}

namespace fnv_AddNoLightingPropertyRecurse {

void AddNoLightingPropertyRecurse(NiAVObject* apObject);

// Recursively attaches a new BSShaderNoLightingProperty to geometry objects lacking property 3, descending through NiNode children.
// @fnv 0x004b6e90
// src: XBOX_RETAIL_PDB 0x004b6e90
// pdb: AddNoLightingPropertyRecurse | GlobalFunc.obj | retail, object-file run extension, high
// pdb params: apObject
// pdb locals: pnode, pshaderProperty, i, pchild
void AddNoLightingPropertyRecurse(NiAVObject* apObject)
{
    if (apObject->IsGeometry() && !apObject->GetProperty(3))
    {
        BSShaderNoLightingProperty* lightingProperty = new BSShaderNoLightingProperty();
        apObject->AttachProperty(lightingProperty);
    }

    NiNode* node = apObject->IsSceneNode();
    if (node)
    {
        for (unsigned int index = 0; index < node->GetNumChildren(); ++index)
        {
            NiAVObject* child = node->GetAt(index);
            if (child)
                AddNoLightingPropertyRecurse(child);
        }
    }
}
}  // namespace fnv_AddNoLightingPropertyRecurse

// @fnv 0x004b5b00
// src: XBOX_DEBUG_PDB 0x004b5b00
// pdb: NiMultiTargetTransformController::GetBlendInterpolator | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: usIndex
NiBlendTransformInterpolator* NiMultiTargetTransformController::GetBlendInterpolator(unsigned short usIndex)
{
    return m_pkBlendInterpolators + usIndex;
}

extern NiRTTI controllerType_011f36ac;

NiObject* NiDynamicCast(const NiRTTI*, NiObject*);

class TimedTextEntry
{
  public:
    int unk00;
    int unk04;
    NiFixedString* GetName();
    float GetValue();
};

template <class T> unsigned int BSStringLength(const T*);
extern "C" int _strnicmp(const char*, const char*, unsigned int);

// Looks up the named sequence on obj's controller manager and returns the value of the first entry whose name starts with prefix, else 0.
// @fnv 0x004b6220
// src: XBOX_RETAIL_PDB 0x004b6220
// pdb: FindTimeForNoteKey | GlobalFunc.obj | retail, call graph (shared callers), high
// pdb params: pObject, pcSequenceName, pcKeyName
// pdb locals: pmanager, psequence, isearchKeyLength, inumKeys, ptext, pkeys, i, pkeyText
float FindTimeForNoteKey(NiObjectNET* pObject, const char* pcSequenceName, const char* pcKeyName)
{
    if (!pObject)
        return 0.0f;
    NiControllerManager* mgr = (NiControllerManager*)NiDynamicCast(&controllerType_011f36ac, pObject->GetControllers());
    if (mgr)
    {
        NiControllerSequence* seq3 = mgr->NiControllerManager_GetSequenceByName(NiFixedString(pcSequenceName));
        if (seq3)
        {
            NiTextKeyExtraData* data8 = seq3->Tile_GetName();
            unsigned int aCount;
            TimedTextEntry* entries3 = data8->GetTextKeys(&aCount);
            unsigned int len = BSStringLength(pcKeyName);
            if (len > 0)
            {
                for (unsigned int i4 = 0; i4 < aCount; i4++)
                {
                    const char* s4 = *entries3[i4].GetName();
                    if (s4 && !_strnicmp(s4, pcKeyName, len))
                        return entries3[i4].GetValue();
                }
            }
        }
    }
    return 0.0f;
}

struct FilterByFlags_Filter
{
    int m_00;
    bool m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

typedef int(__cdecl* GetCollisionObjectIndex_004b68a0)(FilterByFlags_Filter*);
int __cdecl GetCollisionObjectIndex(FilterByFlags_Filter*);
int __cdecl bhkWorld_DoObjectRec(void*, FilterByFlags_Filter*, GetCollisionObjectIndex_004b68a0);

// Builds a filter struct from the flags and a2, runs DoObjectRec over a1, and returns the filter's m_14 result or -1.
// @fnv 0x004b6810
// pdb: GetCollisionObjectIndexInSceneGraph | GlobalFunc.obj | debug, object-file run extension, low
// pdb params: apRoot, apCollision, abIgnoreWeaponBone, abIgnoreFadeNodes, abIgnoreArrows
// pdb locals: recData
int __cdecl FilterByFlags(void* a1, int iValue, bool abSkipPhantoms, bool abSkipBlend, bool abSkipUnknown)
{
    FilterByFlags_Filter kFilter;
    kFilter.m_08 = 0x12;
    kFilter.m_04 = true;
    kFilter.m_0c = 0;
    kFilter.m_10 = iValue;
    kFilter.m_14 = -1;
    kFilter.m_18 = 0;
    if (abSkipPhantoms)
        kFilter.m_18 |= 1;
    if (abSkipBlend)
        kFilter.m_18 |= 2;
    if (abSkipUnknown)
        kFilter.m_18 |= 4;
    bhkWorld_DoObjectRec(a1, &kFilter, GetCollisionObjectIndex);
    return (kFilter.m_14 != -1) ? kFilter.m_14 : -1;
}

void __cdecl ProcessObjectMatch(NiCollisionObject*, CollisionObjectCountContext*);

struct GetCollisionObjectByIndexInSceneGraph_Context
{
    void* pCurrentObject;
    bool bRecurse;
    unsigned int uiTraversalFlags;
    void* pUserData;
    int iCount;
    void* pAuxiliaryData;
    unsigned int uiFilterFlags;
};

// Builds a traversal context from the three flags, runs DoObjectRec over object with ProcessObjectMatch, and returns the accumulated count.
// @fnv 0x004b6980
// src: XBOX_PDB 0x004b6980
// pdb: GetCollisionObjectCount | GlobalFunc.obj | retail, object-file run extension, low
// pdb note: debug build links it to GetCollisionObjectByIndexInSceneGraph
// pdb params: apCollision, arData
int __cdecl GetCollisionObjectByIndexInSceneGraph(NiAVObject* object, void* auxiliaryData, bool flag1, bool flag2, bool flag3)
{
    GetCollisionObjectByIndexInSceneGraph_Context context;

    context.uiTraversalFlags = 0x12;
    context.bRecurse = true;
    context.pUserData = 0;
    context.iCount = 0;
    context.pAuxiliaryData = auxiliaryData;
    context.uiFilterFlags = 0;

    if (flag1)
    {
        context.uiFilterFlags |= 1;
    }
    if (flag2)
    {
        context.uiFilterFlags |= 2;
    }
    if (flag3)
    {
        context.uiFilterFlags |= 4;
    }

    bhkWorld_DoObjectRec(object, reinterpret_cast<CollisionObjectCountContext*>(&context), ProcessObjectMatch);

    return context.iCount;
}

void GetHavokWorldObjectIndex(NiCollisionObject* apCollision, CollisionObjectCountContext* arData);

// Traverses pkRoot with a context that counts collision objects and returns the auxiliary result, or -1 when it is unset.
// @fnv 0x004b6b60
// src: XBOX_RETAIL_PDB 0x004b6b60
// pdb: GetHavokWorldObjectIndexInSceneGraph | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apRoot, apWorldObject
// pdb locals: recData
int GetHavokWorldObjectIndexInSceneGraph(NiAVObject* apRoot, void* apWorldObject)
{
    CollisionObjectCountContext kContext;
    kContext.uiTraversalFlags = 0x12;
    kContext.bRecurse = true;
    kContext.iCount = 0;
    kContext.pUserData = apWorldObject;
    kContext.pAuxiliaryData = reinterpret_cast<void*>(-1);
    bhkWorld_DoObjectRec(apRoot, &kContext, GetHavokWorldObjectIndex);
    return reinterpret_cast<int>(kContext.pAuxiliaryData) != -1 ? reinterpret_cast<int>(kContext.pAuxiliaryData) : -1;
}

class NiNode_View
{
  public:
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual NiNode_View* vfn_c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void* vfn_1c();
    NiNode_View* NiAVObject_GetProperty(int);
    int GetMinLevel_00441110();
    unsigned int GetNumChildren();
    NiNode_View* NiNode_GetAt(unsigned int);
};

class RecursivelyRemoveAllDecals_gl
{
  public:
    void Revert_004534f0(void*);
};
extern RecursivelyRemoveAllDecals_gl g_processLists_011e0e80_2;
int BSSM_ShaderPropertyIsLighting(void*);

// @fnv 0x004b6ce0
// src: XBOX_RETAIL_PDB 0x004b6ce0
// pdb: RecursivelyRemoveAllDecals | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apRoot
// pdb locals: pgeom, pprop, pbssprop, bisGeometryDecal, pnode, i
void RecursivelyRemoveAllDecals(NiNode_View* apRoot)
{
    NiNode_View* RunFourthVirtual;
    NiNode_View* x8;
    void* y;
    bool flag4;
    NiNode_View* c;
    unsigned int i2;

    if (apRoot == 0)
        return;
    if (apRoot->vfn_1c() != 0)
    {
        x8 = apRoot;
        RunFourthVirtual = x8->NiAVObject_GetProperty(3);
        if (RunFourthVirtual != 0)
        {
            y = BSSM_ShaderPropertyIsLighting(RunFourthVirtual) ? RunFourthVirtual : 0;
            if (y != 0)
            {
                flag4 = false;
                if (RunFourthVirtual->GetMinLevel_00441110() == 3)
                    flag4 = true;
                g_processLists_011e0e80_2.Revert_004534f0(y);
                if (flag4)
                    return;
            }
        }
    }
    else
    {
        c = apRoot->vfn_c();
        if (c != 0)
        {
            for (i2 = 0; i2 < c->GetNumChildren(); i2++)
                RecursivelyRemoveAllDecals(c->NiNode_GetAt(i2));
        }
    }
}

void __cdecl PrepareObject(NiAVObject*, int, int);

// Adds a BSShaderNoLightingProperty with shader flag 0x30 to a geometry lacking property 3, or recurses into a visual node's children.
// @fnv 0x004b6f90
// src: XBOX_RETAIL_PDB 0x004b6f90
// pdb: PrepareObjectWithNoLightingRecurse | GlobalFunc.obj | retail, call graph (shared callers), high
// pdb params: apObject
// pdb locals: pshaderProperty, pnode, i, pchild
void __cdecl PrepareObjectWithNoLightingRecurse(NiAVObject* apObject)
{
    if (apObject->IsGeometry() && !apObject->GetProperty(3))
    {
        BSShaderNoLightingProperty* pProp = new BSShaderNoLightingProperty;
        pProp->SetFlag(0x30, true);
        apObject->AttachProperty(pProp);
        apObject->UpdateProperties();
        PrepareObject(apObject, 0, 0);
    }
    else
    {
        NiNode* pNode = apObject->IsSceneNode();
        if (pNode && pNode->IsVisualObject())
        {
            for (unsigned int i = 0; i < pNode->GetNumChildren(); i++)
            {
                NiAVObject* pChild = pNode->GetAt(i);
                if (pChild)
                    PrepareObjectWithNoLightingRecurse(pChild);
            }
        }
    }
}

// Deletes each of the global objects pointed to by g_pkNodeNameBip01 through g_pPinnedLimbNodeName.
// @fnv 0x004b8cf0
// src: XBOX_DEBUG_PDB 0x004b8cf0
// pdb: FixedStrings::KillSDM | GlobalFunc.obj | debug, object-file gap fill, medium
void __cdecl FreeNiNodeBlocks()
{
    delete g_pkNodeNameBip01;
    delete g_pkNodeNameBip;
    delete g_pkNodeNameBip01Head;
    delete g_pkNodeNameBip01Neck;
    delete g_pkNodeNameMagicNode;
    delete g_pkNodeNameSpecialIdle_Cast;
    delete g_pkNodeNameSpecialIdle_AreaEffect;
    delete g_pkNodeNameAttachSound;
    delete g_pkNodeNameSoundMarker;
    delete g_pkNodeNameSkinnedDecalNode;
    delete g_pkNodeNameDecalNode;
    delete g_pkNodeNameModelSwapNode;
    delete g_pkNodeNameOpen;
    delete g_pkNodeNameClose;
    delete g_pkNodeNameDVPG;
    delete g_pkNodeNamePrn;
    delete g_pkNodeNameWeapon;
    delete g_pkNodeNameEditorMarker;
    delete g_pkNodeNameEditorMarker_0;
    delete g_pkNodeNameEditorMarker_1;
    delete g_pkNodeNameEditorMarker_2;
    delete g_pkNodeNameArrowQuiver;
    delete g_pMarkerSourceNodeName;
    delete g_pMarkerTargetNodeName;
    delete g_pAttachLightNodeName;
    delete g_pSkinNodeName;
    delete g_pFaceGenEarsNodeName;
    delete g_pUnequipNodeName;
    delete g_pLaserSightNodeName;
    delete g_pAimSightNodeName;
    delete g_pGrassNodeName;
    delete g_pDecalNodeName;
    delete g_pPermanentDecalNodeName;
    delete g_pGrabLeftNodeName;
    delete g_pGrabRightNodeName;
    delete g_pArrowNodeName;
    delete g_pArrowBoneNodeName;
    delete g_pBSFaceGenNiNodeBipedNodeName;
    delete g_pBSFaceGenNiNodeSkinnedNodeName;
    delete g_pHeadAnimsNodeName;
    delete g_pEntryPointNodeName;
    delete g_pBip01LUpperArmNodeName;
    delete g_pBip01LForearmNodeName;
    delete g_pBip01RUpperArmNodeName;
    delete g_pBip01YawNodeName;
    delete g_pBip01PitchNodeName;
    delete g_pBip01LookingNodeName;
    delete g_pTalkingNodeName;
    delete g_pCamera1stNodeName;
    delete g_pCamera3rdNodeName;
    delete g_pHeadMeshForExportFaceGenAndMorphsNodeName;
    delete g_pPinnedLimbNodeName;
}

// Maps an input byte to a fixed index via a switch, returning -1 for unmapped values.
// @fnv 0x004b1680
int MapByteToIndex(unsigned char a)
{
    switch (a)
    {
    case 21:
        return 0;
    case 24:
        return 1;
    case 25:
        return 2;
    case 27:
        return 3;
    case 28:
        return 4;
    case 29:
        return 5;
    case 30:
        return 6;
    case 31:
        return 7;
    case 50:
        return 66;
    case 46:
        return 20;
    case 32:
        return 8;
    case 33:
        return 72;
    case 34:
        return 43;
    case 35:
        return 45;
    case 36:
        return 9;
    case 37:
        return 10;
    case 40:
        return 11;
    case 41:
        return 21;
    case 42:
        return 12;
    case 43:
        return 13;
    case 44:
        return 14;
    case 45:
        return 15;
    case 20:
        return 16;
    case 19:
        return 17;
    case 47:
        return 18;
    case 52:
        return 19;
    case 18:
        return 25;
    case 91:
        return 46;
    case 13:
        return 24;
    case 39:
        return 23;
    case 38:
        return 22;
    case 74:
        return 26;
    case 75:
        return 27;
    case 76:
        return 28;
    case 77:
        return 29;
    case 78:
        return 30;
    case 48:
        return 31;
    case 79:
        return 32;
    case 51:
        return 33;
    case 81:
        return 35;
    case 22:
        return 34;
    case 23:
        return 44;
    case 4:
        return 36;
    case 82:
        return 37;
    case 5:
        return 38;
    case 85:
        return 39;
    case 86:
        return 40;
    case 87:
        return 41;
    case 97:
        return 64;
    case 88:
        return 42;
    case 94:
        return 47;
    case 95:
        return 48;
    case 71:
        return 49;
    case 73:
        return 50;
    case 93:
        return 51;
    case 7:
        return 52;
    case 12:
        return 53;
    case 11:
        return 54;
    case 9:
        return 55;
    case 8:
        return 56;
    case 49:
        return 57;
    case 53:
        return 58;
    case 54:
        return 59;
    case 14:
        return 67;
    case 102:
        return 71;
    case 16:
        return 70;
    case 103:
        return 73;
    case 104:
        return 74;
    case 106:
        return 75;
    case 107:
        return 76;
    case 114:
        return 83;
    case 108:
        return 77;
    case 109:
        return 78;
    case 110:
        return 79;
    case 111:
        return 80;
    case 112:
        return 81;
    case 113:
        return 82;
    case 115:
        return 84;
    case 116:
        return 85;
    case 117:
        return 86;
    default:
        return -1;
    }
}

struct FormName
{
    const char* name;
    int unk04;
    int unk08;
};
extern FormName FNV_FormTypeNames[];
extern const char* typeNames[];
int __cdecl LookupType(unsigned char);
void __cdecl Warn(const char*, ...);
extern const char* g_pFormIDString_0;
extern const char* g_pFormIDString_1;
extern const char* g_pFormIDString_2;
extern const char* g_pFormIDString_3;
extern const char* g_pFormIDString_4;
extern const char* g_pFormIDString_5;
extern const char* g_pFormIDString_6;
extern const char* g_pFormIDString_7;
extern const char* g_pFormIDString_8;
extern const char* g_pFormIDString_9;
extern const char* g_pFormIDString_10;
extern const char* g_pFormIDString_11;
extern const char* g_pFormIDString_12;
extern const char* g_pFormIDString_13;
extern const char* g_pFormIDString_14;
extern const char* g_pFormIDString_15;
extern const char* g_pFormIDString_16;
extern const char* g_pFormIDString_17;
extern const char* g_pFormIDString_18;
extern const char* g_pFormIDString_19;
extern const char* g_pFormIDString_20;
extern const char* g_pFormIDString_21;
extern const char* g_pFormIDString_22;
extern const char* g_pFormIDString_23;
extern const char* g_pFormIDString_24;
extern const char* g_pFormIDString_25;
extern const char* g_pFormIDString_26;
extern const char* g_pFormIDString_27;
extern const char* g_pFormIDString_28;
extern const char* g_pFormIDString_29;
extern const char* g_pFormIDString_30;
extern const char* g_pFormIDString_31;
extern const char* g_pFormIDString_32;
extern const char* g_pFormIDString_33;
extern const char* g_pFormIDString_34;
extern const char* g_pFormIDString_35;
extern const char* g_pFormIDString_36;
extern const char* g_pFormIDString_37;
extern const char* g_pFormIDString_38;
extern const char* g_pFormIDString_39;

// Returns the type name string for a form type code, looking it up in typeNames, then a switch table, then FNV_FormTypeNames, warning on invalid codes.
// @fnv 0x004b1b60
// src: XBOX_RETAIL_PDB 0x004b1b60
// pdb: FormIDToString | GlobalFunc.obj | retail, string-set bridge, high
// pdb params: acFormID
// pdb locals: oType
const char* __cdecl FormIDToString(unsigned char acFormID)
{
    int index = LookupType(acFormID);
    if (index >= 0)
        return typeNames[index];
    switch (acFormID)
    {
    case 12:
        return g_pFormIDString_0;
    case 7:
        return g_pFormIDString_1;
    case 17:
        return g_pFormIDString_2;
    case 69:
        return g_pFormIDString_3;
    case 57:
        return g_pFormIDString_4;
    case 8:
        return g_pFormIDString_5;
    case 13:
        return g_pFormIDString_6;
    case 6:
        return g_pFormIDString_7;
    case 55:
        return g_pFormIDString_8;
    case 3:
        return g_pFormIDString_9;
    case 16:
        return g_pFormIDString_10;
    case 65:
        return g_pFormIDString_11;
    case 54:
        return g_pFormIDString_12;
    case 53:
        return g_pFormIDString_13;
    case 15:
        return g_pFormIDString_14;
    case 71:
        return g_pFormIDString_15;
    case 9:
        return g_pFormIDString_16;
    case 10:
        return g_pFormIDString_17;
    case 11:
        return g_pFormIDString_18;
    case 58:
        return g_pFormIDString_19;
    case 72:
        return g_pFormIDString_20;
    case 73:
        return g_pFormIDString_21;
    case 49:
        return g_pFormIDString_22;
    case 83:
        return g_pFormIDString_23;
    case 84:
        return g_pFormIDString_24;
    case 14:
        return g_pFormIDString_25;
    case 102:
        return g_pFormIDString_26;
    case 104:
        return g_pFormIDString_27;
    case 106:
        return g_pFormIDString_28;
    case 107:
        return g_pFormIDString_29;
    case 108:
        return g_pFormIDString_30;
    case 109:
        return g_pFormIDString_31;
    case 110:
        return g_pFormIDString_32;
    case 111:
        return g_pFormIDString_33;
    case 112:
        return g_pFormIDString_34;
    case 113:
        return g_pFormIDString_35;
    case 114:
        return g_pFormIDString_36;
    case 115:
        return g_pFormIDString_37;
    case 116:
        return g_pFormIDString_38;
    case 117:
        return g_pFormIDString_39;
    default:
        if (acFormID >= 121)
        {
            Warn("FORMS: Invalid FormID sent to FormIDToString().\r\n", FNV_FormTypeNames[acFormID].name);
            acFormID = 0;
        }
        return FNV_FormTypeNames[acFormID].name;
    }
}

// Builds a 4-vertex square NiLines from four corner points at +/-extent, fills all vertex colors with color, and optionally attaches a BSShaderNoLightingProperty.
// @fnv 0x004b3b90
// src: XBOX_DEBUG_PDB 0x004b3b90
// pdb: MakeRectangle | GlobalFunc.obj | debug, object-file gap fill, medium
// pdb params: afDrawSize, aColor, abWithNoLightingProp
// pdb locals: plineverts, plineclrs, plineconn, plines, i, pshprop
NiLines* __cdecl CreateSquareLines(float extent, const NiColorA& color, bool addLighting)
{
    NiPoint3* pVertices = new NiPoint3[4];
    NiColorA* pColors = new NiColorA[4];
    bool* pEnabled = new bool[4];
    pVertices[0] = NiPoint3(-extent, -extent, 0.0f);
    pVertices[1] = NiPoint3(-extent, extent, 0.0f);
    pVertices[2] = NiPoint3(extent, extent, 0.0f);
    pVertices[3] = NiPoint3(extent, -extent, 0.0f);
    for (int i = 0; i < 4; ++i)
    {
        pColors[i] = color;
        pEnabled[i] = true;
    }
    NiLines* lines = new NiLines(4, reinterpret_cast<stand::NiPoint3*>(pVertices), reinterpret_cast<NiColorA*>(pColors), 0, 0, 0, pEnabled);
    if (addLighting)
    {
        BSShaderNoLightingProperty* property = new BSShaderNoLightingProperty;
        lines->AttachProperty(property);
        PrepareObject((NiAVObject*)lines, 0, 0);
    }
    return lines;
}

struct AuxPoint
{
    float x, y;
    AuxPoint();
};

struct Entry
{
    unsigned int first, second;
    float bestDistance10;
};
struct PairMap
{
    int unk00, unk04, unk08, unk0c;
    PairMap(int);
    ~PairMap();
    bool NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt(unsigned int, Entry&);
    void SetOrInsert(unsigned int, Entry);
    void* GetFirstPos_004b9ba0();
    void GetNextEntry(void*&, unsigned int&, Entry&);
};
NiPoint3* CreateElementArray(NiGeometry*);
bool FloatEQ(float, float, float);
NiPoint3 ComputePositionAtTime_004a3760(float, const NiPoint3&);
extern NiGeometry* g_pLastFixNormalsSource;
void __cdecl operator delete(void*);
// @fnv 0x004b3e60
// src: XBOX_DEBUG_PDB 0x004b3e60
// pdb: FixNormals | GlobalFunc.obj | debug, call graph, high
// pdb params: apSource, apDest, afTolerance, abDisplayMatches, abExtrudeMatches
// pdb locals: pvertSourceTest, fmindistTotal, ivertsDest, matrixNormalModify, inverseTransDest, pnormDest, ivertsSource, pvertSource, tempDiff, fdist, breturn, iminVert, pnormSource, fmindist, matches, pvertDest, pvertDestTest, i, j, addstruct, checkstruct, imatches, usestruct, iter ...
bool __cdecl FixNormals(NiGeometry* apSource, NiGeometry* apDest, float afTolerance, float abDisplayMatches, bool abExtrudeMatches)
{
    PairMap map30(37);
    NiMatrix3 rotation4;
    NiTransform aTransform;
    AuxPoint point12;
    bool bChangedB = false;
    if (!apSource || !apDest || apSource == apDest)
        return false;
    NiPoint3* sourceVertices7 = reinterpret_cast<NiPoint3*>(apSource->GetVertices());
    NiPoint3* sourceNormals2 = reinterpret_cast<NiPoint3*>(apSource->GetNormals());
    unsigned int uiCountX = apSource->GetVertexCount();
    if (!sourceVertices7 || !sourceNormals2 || !uiCountX)
        return false;
    NiPoint3* targetVertices5 = reinterpret_cast<NiPoint3*>(apDest->GetVertices());
    NiPoint3* targetNormals2 = reinterpret_cast<NiPoint3*>(apDest->GetNormals());
    unsigned int uiCountVal = apDest->GetVertexCount();
    if (!targetVertices5 || !targetNormals2 || !uiCountVal)
        return false;
    NiPoint3* sourcePositions = CreateElementArray(apSource);
    if (!sourcePositions)
        return false;
    NiPoint3* targetVertices = CreateElementArray(apDest);
    if (!targetVertices)
    {
        delete sourcePositions;
        return false;
    }
    apDest->NiAVObject_GetWorldRotate().Invert_004b4880(aTransform);
    rotation4 = apDest->NiAVObject_GetWorldRotate().m_Rotate.Inverse() * apSource->NiAVObject_GetWorldRotate().m_Rotate;
    unsigned int best4;
    float bestDist3;
    float bestDistance10;
    float minimumVal = 3.402823466e+38F;
    for (unsigned int outer = 0; outer < uiCountVal; outer++)
    {
        best4 = uiCountX;
        bestDist3 = afTolerance >= 0.0 ? afTolerance : 3.402823466e+38F;
        for (unsigned int inner = 0; inner < uiCountX; inner++)
        {
            bestDistance10 = (targetVertices[outer] - sourcePositions[inner]).Length();
            if (bestDistance10 < bestDist3)
            {
                best4 = inner;
                bestDist3 = bestDistance10;
            }
            if (bestDistance10 < minimumVal)
                minimumVal = bestDistance10;
        }
        if (best4 < uiCountX)
        {
            Entry entry20;
            entry20.first = outer;
            entry20.second = uiCountVal;
            entry20.bestDistance10 = bestDist3;
            Entry existing;
            if (map30.NiTMapBase_DFALL_NiTMapItem_unsigned_int_VertexDist_unsigned_int_VertexDist_GetAt(best4, existing))
            {
                if (FloatEQ(entry20.bestDistance10, existing.bestDistance10, 0.001F))
                {
                    entry20.second = existing.first;
                    map30.SetOrInsert(best4, entry20);
                }
                else if (entry20.bestDistance10 < existing.bestDistance10)
                    map30.SetOrInsert(best4, entry20);
            }
            else
                map30.SetOrInsert(best4, entry20);
        }
    }
    {
        void* position = map30.GetFirstPos_004b9ba0();
        unsigned int iCount = 0;
        unsigned int aHKey;
        Entry existing;
        while (position)
        {
            iCount++;
            map30.GetNextEntry(position, aHKey, existing);
            reinterpret_cast<NiPoint3&>(targetNormals2[existing.first]) = rotation4.operator*(reinterpret_cast<const NiPoint3&>(sourceNormals2[aHKey]));
            targetNormals2[existing.first].Unitize_004a0c10();
            if (existing.second < uiCountVal)
            {
                targetNormals2[existing.second] = targetNormals2[existing.first];
                iCount++;
            }
            if (abExtrudeMatches)
            {
                if (g_pLastFixNormalsSource != apSource)
                    sourceVertices7[aHKey] += ComputePositionAtTime_004a3760(10.0F, sourceNormals2[aHKey]);
                targetVertices5[existing.first] += ComputePositionAtTime_004a3760(10.0F, targetNormals2[existing.first]);
                if (existing.second < uiCountVal)
                    targetVertices5[existing.second] = targetVertices5[existing.first];
            }
            bChangedB = true;
        }
    }
    if (bChangedB)
    {
        if (abExtrudeMatches)
            apSource->NiGeometry_GetModelData()->SetDirtyFlags(3);
        apDest->NiGeometry_GetModelData()->SetDirtyFlags(3);
    }
    if (sourcePositions)
        delete sourcePositions;
    if (targetVertices)
        delete targetVertices;
    g_pLastFixNormalsSource = apSource;
    return bChangedB;
}

struct hkpMotion_sub
{
    void* __thiscall GetItem_Class_006815c0();
    void __thiscall GetAddTopicList_00436aa0();
};

struct hkpMotion_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkpMotion_sub unk10;
    void hkpMotion_getPosition();
};

// @fnv 0x004b4ee0
// src: XBOX_DEBUG_PDB 0x004b4ee0
// pdb: hkpMotion::getPosition | GlobalFunc.obj | debug, upstream name already matches, high
void hkpMotion_View::hkpMotion_getPosition()
{
    ((hkpMotion_sub*)unk10.GetItem_Class_006815c0())->GetAddTopicList_00436aa0();
}

bhkCollisionObject* __cdecl GetbhkCollisionObject(void* obj);

// Recursively picks, among an object's list children and its ref target, the one with the greatest GetMass value; returns 0 for a null object.
// @fnv 0x004b52f0
// src: COMMUNITY 0x004b52f0
// pdb: FindHeaviestRigidBody | GlobalFunc.obj | retail, object-file run extension, low
// pdb note: debug build links it to bhkRigidBody::FindHeaviestRigidBody
// pdb params: ap3D
// pdb locals: pbody, pcol, pnode, pchildBody, icount, i, ptemp
void* __cdecl bhkRigidBody_FindHeaviestRigidBody(void* object)
{
    void* bestX;
    NiNode* list6;
    bhkCollisionObject* ref;
    void* other;
    unsigned int count7;
    unsigned int i4;
    void* child2;
    if (object != 0)
    {
        bestX = 0;
        list6 = ((NiObject*)object)->IsSceneNode();
        if (list6 != 0)
        {
            count7 = list6->GetNumChildren();
            for (i4 = 0; i4 < count7; i4++)
            {
                child2 = bhkRigidBody_FindHeaviestRigidBody(list6->NiNode_GetAt(i4));
                if (child2 != 0)
                {
                    if (bestX == 0 || bhkRigidBody_GetMass(bestX) < bhkRigidBody_GetMass(child2))
                        bestX = child2;
                }
            }
        }
        ref = GetbhkCollisionObject(object);
        other = ref ? ref->bhkNiCollisionObject_GetWorldObject() : 0;
        if (bestX != 0 && (other == 0 || bhkRigidBody_GetMass(other) < bhkRigidBody_GetMass(bestX)))
        {
            return bestX;
        }
        else
        {
            return other;
        }
    }
    else
    {
        return 0;
    }
}

class NiCamera;

struct TimeGlobalS
{
    unsigned int GetFrameCount();
};

extern TimeGlobalS g_timeGlobal;

static NiCamera* s_pkLastCamera;
static unsigned int s_uiLastFrame;

// @fnv 0x004b5ff0
// src: XBOX_DEBUG_PDB 0x004b5ff0
// pdb: BoundInFrustum | GlobalFunc.obj | debug, call graph (shared callers), high
// pdb params: aBound, apCamera
// pdb locals: uiplane, plane
bool __cdecl IsBoundVisible(NiBound* aBound, NiCamera* apCamera)
{
    if (!apCamera)
        return false;

    static NiFrustumPlanes g_kFrustumPlanes;

    if (s_pkLastCamera != apCamera || s_uiLastFrame != g_timeGlobal.GetFrameCount())
    {
        g_kFrustumPlanes.Set(apCamera);
        s_uiLastFrame = g_timeGlobal.GetFrameCount();
        s_pkLastCamera = apCamera;
    }

    for (unsigned int i = 0; i < 6; i++)
    {
        NiPlane m_kFogPlane = *static_cast<NiPlane*>(g_kFrustumPlanes.GetPlane(i));
        if (aBound->WhichSide(static_cast<void*>(&m_kFogPlane)) == 2)
            return false;
    }
    return true;
}

class ConstructTextureEffectData_Class : public NiMemObject
{
  public:
    ConstructTextureEffectData_Class();
    // This unit uses the sized allocation cleanup entry.
    static void operator delete(void*, unsigned int);
    unsigned int vtable;
    unsigned int referenceCount;
    unsigned int flags;
    NiColorA color0;
    NiColorA color1;
    NiColorA color2;
    NiColorA color3;
    NiColorA color4;
    unsigned int mode0, mode1, mode2, mode3, mode4, mode5;
};
struct Property6360
{
    void AssignRefObj(ConstructTextureEffectData_Class*);
};
Property6360* NiObject_DynamicCast(const NiRTTI*, NiProperty*);
extern const NiRTTI BSShaderPPLightingProperty_ms_RTTI;
// @fnv 0x004b6360
// src: XBOX_RETAIL_PDB 0x004b6360
// pdb: TintScenegraph | GlobalFunc.obj | retail, upstream name already matches, high
// pdb params: apRoot, aColor, apTextureEffectData
// pdb locals: spdata, pnode, pspplprop, i
void TintScenegraph(NiAVObject* apRoot, const NiPoint3* aColor, ConstructTextureEffectData_Class* apTextureEffectData)
{
    NiPointer<ConstructTextureEffectData_Class> shared(apTextureEffectData);
    if (!apTextureEffectData)
    {
        shared = new ConstructTextureEffectData_Class;
        apTextureEffectData = shared;
        ((ConstructTextureEffectData_Class*)shared)->color2 = NiColorA(aColor->x, aColor->y, aColor->z, 0.5f);
        ((ConstructTextureEffectData_Class*)shared)->color3 = NiColorA(aColor->x, aColor->y, aColor->z, 0.5f);
        ((ConstructTextureEffectData_Class*)shared)->color0 = NiColorA(aColor->x, aColor->y, aColor->z, 0.5f);
        ((ConstructTextureEffectData_Class*)shared)->color1 = NiColorA(aColor->x, aColor->y, aColor->z, 0.5f);
        ((ConstructTextureEffectData_Class*)shared)->mode0 = 9;
        ((ConstructTextureEffectData_Class*)shared)->mode1 = 10;
        ((ConstructTextureEffectData_Class*)shared)->mode2 = 1;
        ((ConstructTextureEffectData_Class*)shared)->mode3 = 4;
    }
    Property6360* material = NiObject_DynamicCast(&BSShaderPPLightingProperty_ms_RTTI, apRoot->GetProperty(3));
    if (material)
        material->AssignRefObj(shared);
    NiNode* node = apRoot->IsSceneNode();
    if (node)
    {
        for (unsigned int i = 0; i < node->GetNumChildren(); ++i)
        {
            if (node->GetAt(i))
                TintScenegraph(node->GetAt(i), aColor, apTextureEffectData);
        }
    }
}

class bhkUnaryAction_Class
{
  public:
    bhkUnaryAction_Class();
    virtual ~bhkUnaryAction_Class();
    void bhkMouseSpringAction_Init(unsigned int arInfo);
};

class bhkMouseSpringAction_View : public bhkUnaryAction_Class
{
  public:
    bhkMouseSpringAction_View(unsigned int value);
    virtual ~bhkMouseSpringAction_View();
};

extern int g_iLiveSerializableCount;

// Calls Init with value and increments the global counter g_iLiveSerializableCount.
// @fnv 0x004b5040
// src: XBOX_DEBUG_PDB 0x004b5040
// pdb: bhkMouseSpringAction::bhkMouseSpringAction | GlobalFunc.obj | debug, object-file gap fill, medium
// pdb params: arInfo
bhkMouseSpringAction_View::bhkMouseSpringAction_View(unsigned int value)
{
    bhkMouseSpringAction_Init(value);
    ++g_iLiveSerializableCount;
}
