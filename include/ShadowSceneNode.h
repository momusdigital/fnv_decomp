#pragma once

#include "NiNode.h"
#include "NiPoint3.h"

class ShadowSceneLight;
class NiLight;
class BSFogProperty;
class NiCamera;
class BSPortalGraph;
class NiNodeW7;
class SceneObject;
struct ShadowListItem;

struct ShadowList
{
    ShadowListItem* head;
    ShadowListItem* tail;
    unsigned int count;

    ShadowList();
    ~ShadowList();
    void RemoveAll();
};

template <class T> class ShadowSceneList : public NiTPointerListBase<NiTPointerAllocator<unsigned int>, NiPointer<T> >
{
  public:
    ShadowSceneList();
    ~ShadowSceneList();
    void RemoveAll();
};

// pdb: class BSCompoundFrustum, size 0xa4, 9 members
class BSCompoundFrustum
{
  public:
    BSCompoundFrustum();
    ~BSCompoundFrustum();
    void BSCompoundFrustum_Class();

    unsigned char bPrethreaded[164]; // src: XBOX_RETAIL_PDB +0x0 (old: unk00)
};

// pdb: class ShadowSceneNode, size 0x230 (here 0x200), bases: NiNode, 28 members
class ShadowSceneNode : public NiNode
{
  public:
    ShadowSceneNode();
    virtual ~ShadowSceneNode();

    unsigned char _unverified_bFrustumAddedToVis[1];
    unsigned char _padAD[3];
    unsigned char _unverified_fStoredFarClip[4];
    ShadowList lLightList;
    ShadowList lShadowLightList;
    void* kShadowLightListIterator;
    void* kShadowLightActiveFence;
    void* kShadowLightFadingInFence;
    NiPointer<ShadowSceneLight> kShadowLightActiveFenceObject;
    NiPointer<ShadowSceneLight> kShadowLightFadingInFenceObject;
    ShadowSceneLight* pSunLight;
    ShadowSceneList<ShadowSceneLight> lLightQueueAdd;
    ShadowSceneList<ShadowSceneLight> lLightQueueRemove;
    ShadowSceneList<ShadowSceneLight> lLightQueueUpdate;
    ShadowSceneList<NiAVObject> lObjectQueueUpdate;
    ShadowSceneList<NiAVObject> lObjectQueueUpdateActiveOnly;
    unsigned char cSceneGraphIndex;
    unsigned char _pad121[3];
    NiPointer<NiRefObject> pWindowReflectionEnvMap;
    NiPointer<NiCamera> spCubeMapCamera;
    int iCurrentCubeMapFace;
    bool bDisableLightUpdate;
    bool bWireframe;
    unsigned char _pad132[2];
    NiPointer<BSFogProperty> spFog;
    BSCompoundFrustum kCompoundFrustum;
    bool bVisibleUnboundSpace;
    unsigned char _pad1DD[3];
    BSPortalGraph* pBSPortalGraph;
    NiPoint3 kLightingOffset;
    NiPoint3 kEyePosition;
    bool bAllowLightRemoveQueues;
    unsigned char _pad1FD[3];

    void AttachLight(NiAVObject* object);
    void AddObject(NiAVObject* object);
    void RemoveObject(NiAVObject* object);
    void RemoveSceneObject(NiAVObject* object, bool flag);
    void RemoveSceneObject(NiNode* object, bool flag);
    void UpdateShadowLights();
    float CalculateLightingAtPoint(NiPoint3 point, int& count, float& ambient, float& diffuse, NiLight* ignore);
    float GetViewLuminanceAtPoint(NiPoint3 kPos, int* piOut, float* pfA, float* pfB, NiPoint3 kPos2, NiAVObject* pkLight);
    void SetFogPropertyForIndex(BSFogProperty* property);
    ShadowSceneLight* GetShadowSceneLight(NiLight* light, bool flag);
    void SetCreatureType(unsigned char type);
    unsigned char ShadowSceneNode_GetDisableLightUpdate();
    void ShadowSceneNode_RemoveObject(NiAVObject* object);
    void ShadowSceneNode_RemoveObject(SceneObject* object);
    void AddAllLightsFromNode_Recurse(NiNode* node, float radius);
    void AddAllLightsFromNode_Recurse(NiNodeW7* node, float radius);
    void RemoveAllLights();
    void ShadowSceneNode_RemoveLight(NiNode* node);
};
