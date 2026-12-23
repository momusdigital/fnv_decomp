#include "../../include/Setting.h"
// 0x00408d60 returns the setting value at +4 (or a fallback byte for null this).

// fallout_shared/animation.cpp: TESAnimGroup, Animation, AnimSequenceMultiple, TaskQueueInterface and more (156 functions)

#include "../../include/Actor.h"
#include "../../include/ANIM_GROUP_ENUM.h"
#include "../../include/BSAnimGroupSequence.h"
#include "../../include/BSSoundHandle.h"
#include "../../include/MapEntryCount.h"
#include "../../include/NiControllerManager.h"
#include "../../include/NiControllerSequence.h"
#include "../../include/NiTextKeyExtraData.h"
#include "../../include/Setting.h"
#include "../../include/NiUpdateData.h"
#include "../../include/AnimSequenceMultiple.h"
#include "../../include/AnimSequenceSingle.h"
#include "../../include/TESDataHandler.h"
#include "../../include/TESBoundObject.h"
#include "../../include/NiTriBasedGeom.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BGSCameraShot.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/GO.h"
#include "../../include/GameTimerRecord.h"
#include "../../include/LowProcess.h"
#include "../../include/MagicCaster.h"
#include "../../include/NP.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiBlendAccumTransformInterpolator.h"
#include "../../include/NiInterpolator.h"
#include "../../include/NiObject.h"
#include "../../include/NiQuatTransform.h"
#include "../../include/NiRTTI.h"
#include "../../include/NiTimeController.h"
#include "../../include/PathingRequest.h"
#include "../../include/PlayerCharacter.h"
#include "../../include/Script.h"
#include "../../include/StrMem.h"
#include "../../include/TES.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESAnimGroup.h"
#include "../../include/TESChallenge.h"
#include "../../include/TESIdleForm.h"
#include "../../include/bhkCollisionObject.h"
#include "../../include/hkpCharacterContext.h"
#include "../../include/AutoMemContext.h"



#include "../../include/MEM_CONTEXT.h"

namespace fnv_004965d0 {
extern "C" char AnimIdle_vftable; // src: EXE 0x0101dcd8 (old: DAT_0101dcd8)
extern "C" char DAT_0101dccc;
extern "C" char DAT_0101dcc4;
extern "C" char pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern "C" char pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)

struct ItemPad4965
{
    virtual void p0();
    char pad[20];
};
struct ItemBase4965
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual const char* v5();
};
struct Item4965 : ItemPad4965, ItemBase4965
{
};
struct Container4965
{
    void* FindNthMatchingItem(void*, int);
};
struct Loader4965
{
    void* ModelLoader_QueueAnimIdle(void*, void*, int, void*);
    void* LoadKFModel(void*);
};
struct Manager4965
{
    void* GetStringAtOffset();
};
struct Anim4965
{
    Manager4965* Animation_GetControllerManager();
};


extern "C" int __cdecl BSStringT_char_SPrintF(void*, const char*, ...);
extern "C" void* __cdecl BipedAnim_LoadAndAttachAddOn(void*, void*, int, void*, int);
extern "C" void __cdecl RecurseAndAddObjectsToPalette(void*, void*);
extern "C" int __fastcall QueuedChildren_AddFinishedChild(void*);

struct RefKF4965
{
    void* p;
    RefKF4965(void*);
    ~RefKF4965();
    void* NiPointer_OperatorAssign_3(void*);
    void* Modelloader_GetReferencedThis();
};
struct RefSol4965
{
    void* p;
    RefSol4965();
    RefSol4965(void*);
    ~RefSol4965();
    void Reset(void*);
    void* Modelloader_GetReferencedThis();
};

}  // namespace fnv_004965d0


// LocalAnimIdle: unit-local AnimIdle with its 0x38-byte layout (RTTI object size 0x38): the ctor 0x004965d0 constructs the smart-pointer members through out-of-line ctors (fnv_004965d0::RefKF4965/RefSol4965); the shared AnimIdle declares no data members
class LocalAnimIdle : public NiRefObject
{
  public:
    enum PLAY_TYPE_ENUM { PlayDefault = 2 };
    LocalAnimIdle(TESIdleForm*, int, int, Actor*, bool, Animation*);
    virtual ~LocalAnimIdle();
    void IncRefCount();
    void DecRefCount();
    int GetSection();
    unsigned int GetFlags();
    BSAnimGroupSequence* GetControllerSequence();
    void Loaded(KFModel*);
    void SetTranslate(const NiPoint3&);
    void SetRotate(const void*);
    int ready;
    void* fieldc;
    fnv_004965d0::RefKF4965 model;
    void* field14;
    fnv_004965d0::RefSol4965 solution;
    fnv_004965d0::Item4965* items[2];
    fnv_004965d0::RefSol4965 sols[2];
    fnv_004965d0::Item4965* source;
    int field30;
    Actor* actor;
};

// Actor.h lacks these three non-virtual operations (0x008a73e0, 0x008a5eb0, 0x00496960); this extension adds no layout.
struct AnimationActorOperations : public Actor
{
    void SetAnimAction(int aiAction, const void* apSequence);
    void ClearQueuedAttack();
    void SetByteAt14E(unsigned char value);
};

class AnimationVector
{
public:
    float x, y, z;
    AnimationVector();
    static const AnimationVector ZERO;
};

class AnimationMotionVector
{
  public:
    float x;  // +0x0
    float y;  // +0x4
    float z;  // +0x8
    AnimationMotionVector operator+(const AnimationMotionVector& point) const;
    AnimationMotionVector operator-(const AnimationMotionVector& point) const;
    AnimationMotionVector operator*(float scalar) const;
    AnimationMotionVector& operator+=(const AnimationMotionVector& point)
    {
        x += point.x;
        y += point.y;
        z += point.z;
        return *this;
    }
    AnimationMotionVector& operator*=(float scalar)
    {
        x *= scalar;
        y *= scalar;
        z *= scalar;
        return *this;
    }
    float Dot(const AnimationMotionVector& point) const
    {
        return x * point.x + y * point.y + z * point.z;
    }
    float Length() const;
    void Unitize();
    static const AnimationMotionVector ZERO;
    float GetLengthSquared();
    AnimationMotionVector CrossProduct(const AnimationMotionVector& point) const;
};

template <class T> class AnimationList
{
  public:
    T m_item;
    AnimationList<T>* m_pkNext;
    AnimationList();
    AnimationList(T& item);
    ~AnimationList();
    T& GetItem();
    AnimationList<T>* GetNext();
    bool IsEmpty();
    void AddTail(T& item);
    void AddTail(const T& item);
    void Remove(const T& item);
    bool IsInList(T& item);
    void AddHead(T& item);
    void RemoveHead();
    void RemoveAll();
    void Sort(int(__cdecl* compare)(T, T));
};

template <class K, class V> class NiTMapItem;
template <class K, class V> class AnimationSequenceMap
{
  public:
    void** m_ppVirtualMethodTable;
    unsigned int m_uiHashSize;
    NiTMapItem<K, V>** m_ppkHashTable;
    MapEntryCount m_kItemCount;
    AnimationSequenceMap(unsigned int hashSize);
    bool GetAt(K key, V& result) const;
    void SetAt(K key, V value);
    void RemoveAll();
};

template <class T> class AnimationPointer
{
  public:
    T* m_pObject;
    AnimationPointer();
    AnimationPointer(T*);
    ~AnimationPointer();
    operator T*() const;
    T* operator->() const;
    AnimationPointer& operator=(T*);
    AnimationPointer& operator=(const AnimationPointer&);
};

class AnimSequenceBase;
class IdleReplayDelayEntry;
class AnimationNodeAccess : public NiNode
{
  public:
    const NiFixedString& GetName() const;
    void NiAVObject_SetSelectiveUpdate(bool);
    void NiAVObject_SetRotate(void*);
    void Update(const NiUpdateData&);
};
#include "../../include/NiMemObject.h"
// TESObjectREFR non-virtual (0x00490310) the canonical header does not declare yet.
class TESObjectREFR_AnimationExt : public TESObjectREFR
{
  public:
    NiAVObject* TESObjectREFR_GetActorBone(NiNode*, const char*);
};
struct Root490;
// No shared KFModel.h is available yet; all KFModel views use this declaration.
// pdb: class KFModel, size 0x14 (here 0x1), 5 members
class KFModel
{
  public:
    void* GetControllerSequence();
    Root490* GetRoot();
    operator const char*() const;
    void AcquireReference();
};
// No shared ModelLoader.h is available yet; all loader views use this declaration.
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    KFModel* LoadKF(const char*);
    void NewItem(void*);
};
extern ModelLoader* g_modelLoader;
extern const char* pSoundPriorityBoneName[]; // src: XBOX_RETAIL_PDB 0x83012784 (old: DAT_01199bcc)
extern char NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
void* __cdecl operator new(unsigned int);
void __cdecl operator delete(void*);
extern "C" void* memset(void*, int, unsigned int);
int Warning(const char*, ...);
#include "../../include/ANIM_GROUP_ACTION.h"
// No shared Animation.h is available yet; retain the canonical per-file layout.
// pdb: class Animation, size 0x13c, 33 members
class Animation
{
  public:
    unsigned char m_uFlags;  // +0x0, 1 bytes // src: XBOX_RETAIL_PDB +0x0 (old: m_uiObjectFlags)
    unsigned char layoutPadding1[3];
    TESObjectREFR* pActorRef;           // +0x4, 4 bytes // src: XBOX_RETAIL_PDB +0x4 (old: m_pAttachedReference)
    AnimationPointer<NiNode> pAnimRoot;        // +0x8, 4 bytes // src: XBOX_RETAIL_PDB +0x8 (old: m_acHeaderData)
    NiNode* pAccumRoot;                 // +0xC, 4 bytes // src: XBOX_RETAIL_PDB +0xc (old: m_pObjectNode)
    AnimationVector movementDelta;             // +0x10, 12 bytes // src: XBOX_RETAIL_PDB +0x10 (old: m_kNodeTranslation)
    AnimationVector AccumRootTranslate;        // +0x1C, 12 bytes // src: XBOX_RETAIL_PDB +0x1c (old: m_kRootTranslation)
    NiAVObject* pSoundPriorityBone[8];  // +0x28, 32 bytes // src: XBOX_RETAIL_PDB +0x28 (old: m_acNodeName)
    float m_fLooking;                   // +0x48, 4 bytes // src: XBOX_RETAIL_PDB +0x48 (old: m_fAnimationAmount)
    unsigned short group[8];            // +0x4C, 16 bytes
    ANIM_GROUP_ACTION action[8];        // +0x5C, 32 bytes
    int loopCount[8];                   // +0x7C, 32 bytes // src: XBOX_RETAIL_PDB +0x7c (old: m_acTargetName)
    unsigned short nextGroup[8];        // +0x9C, 16 bytes // src: XBOX_RETAIL_PDB +0x9c (old: usReloadGroup)
    int nextLoops[8];                   // +0xAC, 32 bytes // src: XBOX_RETAIL_PDB +0xac (old: m_acAnimationName)
    char cSkipUpdate;                   // +0xCC, 1 bytes // src: XBOX_RETAIL_PDB +0xcc (old: m_cState)
    bool bShutDown;                     // +0xCD, 1 bytes // src: XBOX_RETAIL_PDB +0xcd (old: m_bIsPlaying)
    unsigned char layoutPaddingCE[2];
    float time;                                                          // +0xD0, 4 bytes
    float fLipTime;                                                      // +0xD4, 4 bytes // src: XBOX_RETAIL_PDB +0xd4 (old: m_fTimeOffset)
    AnimationPointer<NiControllerManager> spManager;                            // +0xD8, 4 bytes // src: XBOX_RETAIL_PDB +0xd8 (old: m_acReservedBytes)
    AnimationSequenceMap<unsigned short, AnimSequenceBase*>* pAnimSequenceMap;  // +0xDC, 4 bytes // src: XBOX_RETAIL_PDB +0xdc (old: m_pOwnerReference)
    BSAnimGroupSequence* pCurrentSequence[8];                            // +0xE0, 32 bytes // src: XBOX_RETAIL_PDB +0xe0 (old: m_pChildTile)
    BSAnimGroupSequence* pLastMovementSequence;                          // +0x100, 4 bytes // src: XBOX_RETAIL_PDB +0x100 (old: m_pCurrentSequence)
    AnimationList<KFModel*> kfModelList;                                  // +0x104, 8 bytes
    float m_fMoveSpeed;                                                  // +0x10C, 4 bytes // src: XBOX_RETAIL_PDB +0x10c (old: m_fMovementRate)
    float m_fAttackSpeed;                                                // +0x110, 4 bytes // src: XBOX_RETAIL_PDB +0x110 (old: m_fCombatAnimationRate)
    float m_fGlobalTimeMultiplier;                                       // +0x114, 4 bytes // src: XBOX_RETAIL_PDB +0x114 (old: m_fEquipAnimationRate)
    float m_fReloadModifier;                                             // +0x118, 4 bytes // src: XBOX_RETAIL_PDB +0x118 (old: m_fReloadAnimationRate)
    float m_fEquipModifier;                                              // +0x11C, 4 bytes // src: XBOX_RETAIL_PDB +0x11c (old: m_fAnimationTimeScale)
    char cSkipNextBlend;                                                 // +0x120, 1 bytes // src: XBOX_RETAIL_PDB +0x120 (old: m_cSkipNextBlend)
    unsigned char layoutPadding121[1];
    unsigned short sQueuedReloadGroup;                    // +0x122, 2 bytes // src: XBOX_RETAIL_PDB +0x122 (old: m_usQueuedGroup)
    AnimationPointer<LocalAnimIdle> spAnimIdle;                       // +0x124, 4 bytes // src: XBOX_RETAIL_PDB +0x124 (old: LocalInput)
    AnimationPointer<LocalAnimIdle> spAnimIdleQueued;                 // +0x128, 4 bytes // src: XBOX_RETAIL_PDB +0x128 (old: LocalStateValue)
    AnimationPointer<LocalAnimIdle> spAnimIdleFreeWhenInactiveA[2];   // +0x12C, 8 bytes // src: XBOX_RETAIL_PDB +0x12c (old: LocalOutput)
    AnimationList<IdleReplayDelayEntry*> replayDelayList;  // +0x134, 8 bytes // src: XBOX_RETAIL_PDB +0x134 (old: m_acTrailingData)

    Animation();
    bool Init(AnimationList<const char*>*, NiNode*, TESObjectREFR*, bool);
    void SpecialIdleFree(bool, bool);
    void AssignControllerManager(AnimationPointer<LocalAnimIdle>&);
    void BlendOut(int, bool);
    bool IsAnimationLoaded();
    bool AddAnimation(KFModel*, bool);
    void UpdateFlags(unsigned char, unsigned char, unsigned char);
    NiControllerManager* Animation_GetControllerManager();
    bool SpecialIdleReplace_0();
    bool SpecialIdlePlay();
    BSAnimGroupSequence* Animation_PlayGroup(unsigned int, int, int, int);
};

// @fnv 0x00498910
// pdb: Animation::SpecialIdleFree | Animation.obj | retail, upstream name already matches, high
// pdb params: abFreeQueued, abForceDelete
// pdb locals: esection
void Animation::SpecialIdleFree(bool abFreeQueued, bool abForceDelete)
{
    if (spAnimIdle)
    {
        int section = spAnimIdle->GetSection();
        switch (section)
        {
        case 21:
            section = 4;
            break;
        case 20:
            section = 1;
            break;
        }
        if (spAnimIdle->GetControllerSequence() && pCurrentSequence[section] == spAnimIdle->GetControllerSequence())
        {
            if (abForceDelete)
                pCurrentSequence[section] = 0;
            else
            {
                switch (spAnimIdle->GetControllerSequence()->GetState())
                {
                case 2:
                case 5:
                    Warning("ANIMATION: Trying to SpecialIdleFree an animation '%s' that just started.",
                            (const char*)static_cast<const NiControllerSequence*>(spAnimIdle->GetControllerSequence())->GetName());
                    return;
                }
                BlendOut(spAnimIdle->GetSection(), false);
            }
        }
        if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[0])
        {
            spAnimIdleFreeWhenInactiveA[0] = spAnimIdle;
            spAnimIdle = 0;
        }
        else if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[1])
        {
            spAnimIdleFreeWhenInactiveA[1] = spAnimIdle;
            spAnimIdle = 0;
        }
        else
            AssignControllerManager(spAnimIdle);
    }
    if (abFreeQueued && spAnimIdleQueued)
    {
        int queuedSection = spAnimIdleQueued->GetSection();
        switch (queuedSection)
        {
        case 21:
            queuedSection = 4;
            break;
        case 20:
            queuedSection = 1;
            break;
        }
        if (spAnimIdleQueued->GetControllerSequence() &&
            pCurrentSequence[queuedSection] == spAnimIdleQueued->GetControllerSequence())
        {
            if (abForceDelete)
                pCurrentSequence[queuedSection] = 0;
            else
            {
                switch (spAnimIdleQueued->GetControllerSequence()->GetState())
                {
                case 2:
                case 5:
                    Warning("ANIMATION: Trying to SpecialIdleFree an animation '%s' that just started.",
                            (const char*)static_cast<const NiControllerSequence*>(spAnimIdleQueued->GetControllerSequence())->GetName());
                    return;
                }
                BlendOut(queuedSection, false);
            }
        }
        if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[0])
        {
            spAnimIdleFreeWhenInactiveA[0] = spAnimIdleQueued;
            spAnimIdleQueued = 0;
        }
        else if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[1])
        {
            spAnimIdleFreeWhenInactiveA[1] = spAnimIdleQueued;
            spAnimIdleQueued = 0;
        }
        else
            AssignControllerManager(spAnimIdleQueued);
    }
    else
    {
        spAnimIdle = spAnimIdleQueued;
        spAnimIdleQueued = 0;
    }
}

// Validates files, root and actor, loads KF models into the animation list, creates the controller manager and optionally activates the first sequence.
// @fnv 0x0048ffd0
// pdb: Animation::Init | Animation.obj | retail, upstream name already matches, high
// pdb params: apFileList, apRoot, apRef, abUpdate3D
// pdb locals: tempMemContext, panimSeq, bNPC, bqueueAnims, bretVal, esection, pkfModel, pfilename, pwarningGroup, plist, ssearchGroup, pprevKFModel, pseq, UpdateData
bool Animation::Init(AnimationList<const char*>* apFileList, NiNode* apRoot, TESObjectREFR* apRef, bool abUpdate3D)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_ANIMATION, true,
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 568);
    if (!apFileList || !apRoot || !apRef)
        return false;
    pActorRef = apRef;
    AnimSequenceBase* pSequence;
    if (pAnimSequenceMap && pAnimSequenceMap->GetAt(0, pSequence))
        return false;
    bool bIsCreature = apRef->GetObjectReference()->GetFormType() == 42;
    pAnimRoot = apRoot;
    for (int i = 0; i <= 7; ++i)
        if (pSoundPriorityBoneName[i])
            pSoundPriorityBone[i] =
                static_cast<TESObjectREFR_AnimationExt*>(apRef)->TESObjectREFR_GetActorBone(apRoot, pSoundPriorityBoneName[i]);
    static_cast<AnimationNodeAccess*>((NiNode*)pAnimRoot)->NiAVObject_SetSelectiveUpdate(false);
    spManager = new NiControllerManager(pAnimRoot, true);
    bool bQueue = IsAnimationLoaded();
    while (!apFileList->IsEmpty())
    {
        const char* file = apFileList->GetItem();
        KFModel* model = g_modelLoader->LoadKF(file);
        if (model && model->GetControllerSequence())
            AddAnimation(model, bQueue);
        delete file;
        apFileList->RemoveHead();
    }
    if (pAccumRoot)
        static_cast<AnimationNodeAccess*>(pAccumRoot)->NiAVObject_SetRotate(&NiMatrix3_IDENTITY);
    delete apFileList;
    bool m_bHeaderParsed = pAnimSequenceMap->GetAt(0, pSequence);
    if (m_bHeaderParsed && abUpdate3D)
    {
        BSAnimGroupSequence* anim = pSequence->GetSequenceAtIndex(-1);
        if (anim)
        {
            anim->Activate(100, true, 1.0f, 0.0f, 0, false);
            NiUpdateData update(0.0f, true, false);
            pAnimRoot->Update(update);
            anim->Deactivate(0.0f, false);
        }
    }
    return m_bHeaderParsed;
}
// @fnv 0x0048f810
// src: XBOX_RETAIL_PDB 0x822db768
// pdb: Animation::Animation | Animation.obj | retail, call graph, high
Animation::Animation() : pAnimRoot(0), spManager(0), spAnimIdle(0), spAnimIdleQueued(0)
{
    pAnimRoot = 0;
    pAccumRoot = 0;
    movementDelta = AnimationVector::ZERO;
    AccumRootTranslate = AnimationVector::ZERO;
    m_fLooking = 0.0f;
    cSkipUpdate = -1;
    cSkipNextBlend = 0;
    UpdateFlags(0, 255, 0);
    pActorRef = 0;
    pLastMovementSequence = 0;
    time = 0.0f;
    spManager = 0;
    spAnimIdle = 0;
    spAnimIdleQueued = 0;
    spAnimIdleFreeWhenInactiveA[0] = 0;
    spAnimIdleFreeWhenInactiveA[1] = 0;
    pAnimSequenceMap = new AnimationSequenceMap<unsigned short, AnimSequenceBase*>(101);
    memset(pSoundPriorityBone, 0, 32);
    memset(pCurrentSequence, 0, 32);
    memset(group, 255, 16);
    memset(nextGroup, 255, 16);
    memset(action, -1, 32);
    memset(loopCount, -1, 32);
    memset(nextLoops, -1, 32);
    m_fMoveSpeed = 1.0f;
    m_fAttackSpeed = 1.0f;
    m_fGlobalTimeMultiplier = 1.0f;
    m_fReloadModifier = 1.0f;
    m_fEquipModifier = 1.0f;
    sQueuedReloadGroup = 255;
    bShutDown = false;
}

struct AnimSequenceBase_View : public AnimSequenceBase // src: XBOX_RETAIL_PDB 0x822d5d80 (old: FUN_0048ef40_shell)
{
    void SetVirtualTable_0048ef40();
};

extern int AnimSequenceBase_vftable; // src: EXE 0x0101d8e8 (old: DAT_0101d8e8)

// @fnv 0x0048ef40
// src: GUESS 0x0048ef40 (confidence: low)
void AnimSequenceBase_View::SetVirtualTable_0048ef40()
{
    *(int**)this = &AnimSequenceBase_vftable;
}

namespace fnv_0048f010 {

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 548
typedef char _sizecheck_AnimSequenceSingle[sizeof(AnimSequenceSingle) == 8 ? 1 : -1];
#endif
#line 549


// NiTMapView: unit-local view (declares only what 0x0048f010 calls), not the shared NiTMap; renamed so no local type keeps the shared name
template <typename K, typename V> struct NiTMapView
{
    void NewItem(void*);
};
class CombatThreatRecord;

struct WaitableObject
{
    void NiRefObject_IncRefCount();
};

}  // namespace fnv_0048f010

// @fnv 0x0048f010
// pdb: AnimSequenceSingle::SetSequence | Animation.obj | retail, vtable slot, high
// pdb params: apSeq, abReleaseModelLoader
void AnimSequenceSingle::AssignSequence(BSAnimGroupSequence* apSeq, bool abReleaseModelLoader)
{
    if (pSeq)
    {
        if (abReleaseModelLoader)
        {
            ((fnv_0048f010::NiTMapView<unsigned int, fnv_0048f010::CombatThreatRecord*>*)g_modelLoader)
                ->NewItem((void*)(const char*)((NiAVObject*)pSeq)->GetName());
        }
        ((NiAVObject*)pSeq)->DecRefCount();
    }
    pSeq = apSeq;
    if (pSeq)
    {
        ((fnv_0048f010::WaitableObject*)pSeq)->NiRefObject_IncRefCount();
    }
}


extern int AnimSequenceMultiple_vftable; // src: EXE 0x0101d908 (old: DAT_0101d908)

struct GlobalObject_0048f200
{
    int pad[3];
    GlobalObject_0048f200();
};


struct AnimSequenceBase_View2 // src: XBOX_DEBUG_PDB 0x825a7590 (old: FUN_0048f1b0)
{
    void* m_ppVirtualMethodTable;
    AnimSequenceBase_View2();
    ~AnimSequenceBase_View2();
};

// The shared class has no converting constructor with base-lifetime cleanup.
struct AnimSequenceMultiple_View : public AnimSequenceBase_View2 // src: XBOX_DEBUG_PDB 0x825a7480 (old: FUN_0048f0c0)
{
    void* m_pSingleSequence;
    AnimSequenceMultiple_View(AnimSequenceSingle* apSingleSeq);
    void SetSequence(BSAnimGroupSequence*, bool);
};

// @fnv 0x0048f0c0
// src: XBOX_DEBUG_PDB 0x825a7480
// pdb: AnimSequenceMultiple::AnimSequenceMultiple | Animation.obj | debug, call graph, high
// pdb params: apSingleSeq
AnimSequenceMultiple_View::AnimSequenceMultiple_View(AnimSequenceSingle* apSingleSeq)
{
    m_ppVirtualMethodTable = &AnimSequenceMultiple_vftable;
    m_pSingleSequence = new GlobalObject_0048f200;
    SetSequence(apSingleSeq->GetSequenceAtIndex(-1), true);
    typedef void (__thiscall *AssignSlot)(AnimSequenceSingle*, BSAnimGroupSequence*, bool);
    reinterpret_cast<AssignSlot>((*reinterpret_cast<void***>(apSingleSeq))[1])(apSingleSeq, 0, false);
    // The shared sequence base exposes slot zero without a deleting-destructor signature.
    delete reinterpret_cast<NiObject*>(apSingleSeq);
}

extern int AnimSequenceBase_vftable; // src: EXE 0x0101d8e8 (old: DAT_0101d8e8)

// @fnv 0x0048f1b0
// src: XBOX_DEBUG_PDB 0x825a7590
int* __fastcall AnimSequenceBase_Constructor(int* pThis)
{
    *pThis = (int)&AnimSequenceBase_vftable;
    return pThis;
}

void __fastcall NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char(void* pThis);

// @fnv 0x0048f200
// src: GUESS 0x0048f200 (confidence: low)
void* __fastcall Object_ProcessAndReturnValue_0048f200(void* pThis)
{
    NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char_NiTPointerListBase_DFALL_NiTListItem_BSStringT_char_BSStringT_char(pThis);
    return pThis;
}

struct TESObjectREFR;
struct BSStringT_View98 // src: XBOX_DEBUG_PDB 0x824a1420 (old: SequenceListHead48)
{
    unsigned int Modelloader_GetReferencedThis() const;
};
struct FUN_006317a0_struct
{
    int AddEight(int);
};
template <class T> struct NiTPointerList_SV
{
    void* DereferenceIfNotNull(void*) const;
};


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 660
typedef char _sizecheck_AnimSequenceMultiple[sizeof(AnimSequenceMultiple) == 8 ? 1 : -1];
#endif
#line 661


struct WaitableObject
{
    void NiRefObject_IncRefCount();
};
struct ST_0048f3a0
{
    void NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(BSAnimGroupSequence**);
};
// Calls a function on seq, then passes seq by address to a function on the object at this+4.
// @fnv 0x0048f3a0
// pdb: AnimSequenceMultiple::SetSequence | Animation.obj | retail, vtable slot, high
// pdb params: apSeq, abReleaseModelLoader
void AnimSequenceMultiple::AssignSequence(BSAnimGroupSequence* apSeq, bool abReleaseModelLoader)
{
    ((WaitableObject*)apSeq)->NiRefObject_IncRefCount();
    (*(ST_0048f3a0**)((char*)this + 4))->NiTPointerListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_AddTail(&apSeq);
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
  public:
    void SetTaskFlagDWord(bool, unsigned int);
    void NiAVObject_SetSelectiveUpdate(bool);
};

// @fnv 0x004902f0
// src: XBOX_PDB 0x004902f0
// pdb: NiAVObject::SetSelectiveUpdate | Animation.obj | debug, upstream name already matches, high
// pdb params: bUpdate
void TaskQueueInterface::NiAVObject_SetSelectiveUpdate(bool bUpdate)
{
    SetTaskFlagDWord(bUpdate, 2);
}

struct TESObjectREFR_View72 : public TESObjectREFR // src: XBOX_DEBUG_PDB 0x825a8d10 (old: FUN_00490310_shell)
{
    NiAVObject* TESObjectREFR_GetActorBone(NiAVObject*, NiFixedString*);
};

NiAVObject* __cdecl BSUtilities_GetObjectByName_4(NiAVObject*, NiFixedString*, int);

// @fnv 0x00490310
// src: XBOX_PDB 0x00490310
// pdb: TESObjectREFR::GetActorBone | Animation.obj | debug, call graph (shared callers), high
// pdb params: apRoot, apSearch
NiAVObject* TESObjectREFR_View72::TESObjectREFR_GetActorBone(NiAVObject* apRoot, NiFixedString* apSearch)
{
    return BSUtilities_GetObjectByName_4(apRoot, apSearch, 1);
}

namespace fnv_00490d90 {
struct AnimationManagerRootAccess : public NiControllerManager
{
    NiAVObject* NiControllerManager_GetAccumRoot();
};

class NiTObjectArray_View2 // src: XBOX_DEBUG_PDB 0x825d8ed0 (old: GlobalObject_004aff00)
{
  public:
    unsigned int GetSize(void);
};

// BSSimpleArrayView: unit-local view (declares only what 0x00490d90 calls), not the shared BSSimpleArray; renamed so no local type keeps the shared name
template <class T, unsigned int N> class BSSimpleArrayView
{
  public:
    T& GetAt(unsigned int);
};

// BSStringTView: unit-local view (declares only what 0x00490d90 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> class BSStringTView
{
  public:
    operator const char*(void) const;
};



// @fnv 0x00490d90
// src: COMMUNITY 0x00490d90
// pdb: NiControllerManager::GetAccumRoot | Animation.obj | debug, upstream name already matches, high
// pdb locals: I
NiAVObject* AnimationManagerRootAccess::NiControllerManager_GetAccumRoot()
{
    if (m_bCumulative)
    {
        for (unsigned int uiIndex = 0;
             uiIndex < reinterpret_cast<NiTObjectArray_View2*>(&m_kSequenceArray)->GetSize();
             ++uiIndex)
        {
            if (reinterpret_cast<const BSStringTView<char>&>(
                    reinterpret_cast<BSSimpleArrayView<unsigned int, 1024>*>(&m_kSequenceArray)
                        ->GetAt(uiIndex))
                    .
                    operator const char*())
            {
                return reinterpret_cast<NiAVObject*>(
                    const_cast<TESChallenge*>(
                        reinterpret_cast<const TESChallenge*>(reinterpret_cast<const BSStringTView<char>&>(
                                                                  reinterpret_cast<BSSimpleArrayView<unsigned int, 1024>*>(
                                                                      &m_kSequenceArray)
                                                                      ->GetAt(uiIndex))
                                                                  .
                                                                  operator const char*()))
                        ->GetInterval());
            }
        }
    }
    return 0;
}
}  // namespace fnv_00490d90


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 777
typedef char _sizecheck_AnimSequenceSingle[sizeof(AnimSequenceSingle) == 8 ? 1 : -1];
#endif
#line 778


void __fastcall AnimSequenceBase_Constructor(void* pThis);
extern int AnimSequenceSingle_vftable; // src: EXE 0x0101d8c8 (old: DAT_0101d8c8)

// @fnv 0x00490e10
// src: XBOX_DEBUG_PDB 0x00490e10
// pdb: AnimSequenceSingle::AnimSequenceSingle | Animation.obj | debug, call graph, high
void* __fastcall AnimSequenceSingle_ctor(AnimSequenceSingle* pThis)
{
    AnimSequenceBase_Constructor(pThis);
    *reinterpret_cast<void**>(pThis) = &AnimSequenceSingle_vftable;
    pThis->pSeq = 0;
    return pThis;
}

namespace fnv_00490e40 {

// BSStringTView: unit-local view (declares only what 0x00490e40 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> class BSStringTView
{
  public:
    operator const T*() const;
};

}  // namespace fnv_00490e40

// @fnv 0x00490e40
// pdb: BSTempEffectParticle::GetParticleObject | BGSDecalManager.obj | debug, call graph, medium
BSAnimGroupSequence* LocalAnimIdle::GetControllerSequence()
{
    return (BSAnimGroupSequence*)(const char*)*(fnv_00490e40::BSStringTView<char>*)((char*)this + 0x18);
}


namespace fnv_00490f80 {
// BSStringTView: unit-local view (declares only what 0x00490f80 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> class BSStringTView
{
  public:
    operator const T*() const;
};

// @fnv 0x00490f80
// src: XBOX_PDB 0x00490f80
// pdb: PlayerCharacter::GetInventory3D | Animation.obj | debug, upstream name already matches, high
const char* __fastcall PlayerCharacter_GetInventory3D(char* pThis)
{
    return *(const BSStringTView<char>*)(pThis + 0x69c);
}
}  // namespace fnv_00490f80




struct _FakeNiNode
{
    unsigned int NiNode_GetArrayCount();
    NiAVObject* NiNode_GetAt(unsigned int);
};

// Recursively checks whether apAVObject or any descendant is a NiTriBasedGeom with a skin instance, returning true if found.
// @fnv 0x004910d0
// src: XBOX_PDB 0x004910d0
// pdb: Animation::FindSkinnedNode | Animation.obj | retail, upstream name already matches, high
// pdb params: apAVObject
// pdb locals: pnode, pGeom, bretVal, n, pAVObj
bool __cdecl Animation_FindSkinnedNode(NiAVObject* apAVObject)
{
    bool bretVal = false;
    if (!apAVObject)
        return bretVal;

    NiTriBasedGeom* pGeom = reinterpret_cast<NiTriBasedGeom*>(apAVObject->IsGeometry());
    if (pGeom && pGeom->GetSkinInstance())
        return true;

    NiNode* pnode = reinterpret_cast<NiAVObject*>(apAVObject)->IsSceneNode();
    if (pnode)
    {
        for (unsigned int n = 0; n < reinterpret_cast<_FakeNiNode*>(pnode)->NiNode_GetArrayCount(); ++n)
        {
            NiAVObject* pChildObject = reinterpret_cast<_FakeNiNode*>(pnode)->NiNode_GetAt(n);
            if (pChildObject)
            {
                bretVal = Animation_FindSkinnedNode(pChildObject);
                if (bretVal)
                    return bretVal;
            }
        }
    }
    return bretVal;
}



// @fnv 0x00493750
// src: COMMUNITY 0x00493750
int __fastcall GetByte10(const TESAnimGroup* apHelper)
{
    return (char)apHelper->sType;
}

float __fastcall GetSequenceEndTime(const void*);
int __fastcall GetAnimGroupWeaponType(TESAnimGroup*);

struct AnimationSequenceTimingAccess : public NiControllerSequence
{
    float NiControllerSequence_GetPhase();
};




// @fnv 0x00493770
// src: XBOX_PDB 0x00493770
// pdb: NiControllerSequence::GetPhase | Animation.obj | debug, upstream name already matches, high
float AnimationSequenceTimingAccess::NiControllerSequence_GetPhase()
{
    return GetSequenceEndTime(this) - ((NiControllerSequence*)this)->NiPSysSpawnModifier_GetLifeSpan();
}

namespace fnv_004937a0 {
struct AnimationSequenceInterpolatorAccess : public NiControllerSequence
{
    NiInterpolator* NiControllerSequence_GetInterpolatorAt(unsigned int);
};

// @fnv 0x004937a0
// pdb: NiControllerSequence::GetInterpolatorAt | Animation.obj | debug, upstream name already matches, high
// pdb params: uiIndex
// BSStringTView: unit-local view (declares only what 0x004937a0 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> class BSStringTView
{
  public:
    operator const T*() const;
};
// src: COMMUNITY 0x004937a0
NiInterpolator* AnimationSequenceInterpolatorAccess::NiControllerSequence_GetInterpolatorAt(unsigned int uiIndex)
{
    return (NiInterpolator*)(const char*)*(BSStringTView<char>*)((char*)(*(char**)((char*)this + 0x14)) + (uiIndex << 4));
}
}  // namespace fnv_004937a0

namespace fnv_00493800 {


struct Animation_View29 : public Animation // src: XBOX_DEBUG_PDB 0x825accc0 (old: FUN_00493800_impl)
{
    float Animation_GetTime(BGSCameraShot* apSequence);
};

// @fnv 0x00493800
// src: XBOX_PDB 0x00493800
// pdb: Animation::GetTime | Animation.obj | debug, upstream name already matches, high
// pdb params: apSequence
float Animation_View29::Animation_GetTime(BGSCameraShot* apSequence)
{
    return GetSequenceEndTime(apSequence) + *(float*)((char*)this + 0xd0);
}
}  // namespace fnv_00493800

struct Animation_View30 : public Animation // src: XBOX_DEBUG_PDB 0x825acd00 (old: FUN_00493830_shell)
{
    bool Animation_GetAnimsLoading();
};

bool __fastcall _ref_008256d0(void* pThis);

// @fnv 0x00493830
// src: XBOX_PDB 0x00493830
// pdb: Animation::GetAnimsLoading | Animation.obj | debug, upstream name already matches, high
bool Animation_View30::Animation_GetAnimsLoading()
{
    return !_ref_008256d0(reinterpret_cast<char*>(this) + 0x104);
}

struct Animation_View31 : public Animation // src: XBOX_DEBUG_PDB 0x825acd40 (old: FUN_00493860_shell)
{
    void Animation_SetMoved(bool);
};

struct Animation_View15 // src: XBOX_DEBUG_PDB 0x825acd78 (old: ST_00493860)
{
    void SetFlag(bool, bool);
};
// @fnv 0x00493860
// src: XBOX_PDB 0x00493860
// pdb: Animation::SetMoved | Animation.obj | debug, upstream name already matches, high
// pdb params: abFlag
void Animation_View31::Animation_SetMoved(bool abFlag)
{
    ((Animation_View15*)this)->SetFlag(abFlag, true);
}

struct Animation_View35 : public Animation // src: XBOX_DEBUG_PDB 0x825ad210 (old: FUN_00493b90_shell)
{
    bool Animation_GetMoved();
};

struct Animation_View33 // src: XBOX_DEBUG_PDB 0x825acef0 (old: FUN_00493990_helper)
{
    bool HasFlag(int);
};

// @fnv 0x00493b90
// src: XBOX_PDB 0x00493b90
// pdb: Animation::GetMoved | Animation.obj | debug, upstream name already matches, high
bool Animation_View35::Animation_GetMoved()
{
    return ((Animation_View33*)this)->HasFlag(1);
}

struct NiPoint3_View192 : public AnimationVector // src: XBOX_DEBUG_PDB 0x825ad948 (old: FUN_004941c0_shell)
{
    AnimationVector* ScaleByInverse(float);
};

// Multiplies x, y and z by the reciprocal of fScalar and returns this.
// @fnv 0x004941c0
// pdb: NiControllerSequence::GetTargetAt | Animation.obj | debug, object-file run extension, low
// pdb params: uiIndex
AnimationVector* NiPoint3_View192::ScaleByInverse(float fScalar)
{
    float fReciprocal = 1.0f / fScalar;
    x *= fReciprocal;
    y *= fReciprocal;
    z *= fReciprocal;
    return this;
}

namespace fnv_00494210 {
// BSStringTView: unit-local view (declares only what 0x00494210 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> struct BSStringTView
{
    operator const char*() const;
};
struct BGSMessageInitAccess
{
    unsigned int GetIconFormID();
};
struct FUN_00494210_item
{
    char pad[4];
    BSStringTView<char> s;
    char pad2[0xb];
};
struct NiControllerSequence_View4 // src: XBOX_DEBUG_PDB 0x825ad9b8 (confidence: medium) (old: FUN_00494210_cls)
{
    char pad[0x14];
    FUN_00494210_item* items;
    unsigned int GetItemIconFormID(unsigned int i);
};
// @fnv 0x00494210
unsigned int NiControllerSequence_View4::GetItemIconFormID(unsigned int uiIndex)
{
    if (items[uiIndex].s.operator const char*())
        return ((BGSMessageInitAccess*)items[uiIndex].s.operator const char*())->GetIconFormID();
    return 0;
}
}  // namespace fnv_00494210

struct NiStream;
struct blob32
{
    char b[32];
};

typedef char _sizecheck_NiQuatTransform[sizeof(NiQuatTransform) == 32 ? 1 : -1];


extern float DAT_0101d890;

// Returns whether m_kTranslate.x differs from the negation of DAT_0101d890.
// @fnv 0x004942c0
bool NiQuatTransform::IsTranslateXNotNegatedConstant()
{
    return m_kTranslate != -DAT_0101d890;
}

struct Animation_View38 : public Animation // src: XBOX_RETAIL_PDB 0x822d7590 (old: FUN_00494300_shell)
{
    short Animation_GetGroupSpeed(unsigned short);
};



struct AnimSequenceBase_vtable
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual bool vfn_c();
    virtual BSAnimGroupSequence* vfn_10(int);
};

TESAnimGroup* __fastcall BSAnimGroupSequence_GetAnimGroup(const BSAnimGroupSequence*);

// @fnv 0x00494300
// src: COMMUNITY 0x00494300
// pdb: Animation::GetGroupSpeed | Animation.obj | retail, upstream name already matches, high
// pdb params: asAnimGroup
// pdb locals: panimGroup, panimSeq
short Animation_View38::Animation_GetGroupSpeed(unsigned short asAnimGroup)
{
    AnimSequenceBase* panimSeq;
    TESAnimGroup* panimGroup;

    if (!pAnimSequenceMap->GetAt(asAnimGroup, panimSeq))
        return 0;

    if (reinterpret_cast<AnimSequenceBase_vtable*>(panimSeq)->vfn_c())
    {
        if (!reinterpret_cast<AnimSequenceBase_vtable*>(panimSeq)->vfn_10(-1))
        {
            return 0;
        }
        else
        {
            panimGroup = BSAnimGroupSequence_GetAnimGroup(reinterpret_cast<AnimSequenceBase_vtable*>(panimSeq)->vfn_10(-1));
        }
    }
    else
    {
        return 0;
    }

    return panimGroup->GetAnimationSpeed();
}

struct Animation_View39 : public Animation // src: XBOX_RETAIL_PDB 0x822d7958 (old: FUN_004946a0_shell)
{
    void Animation_AddGroup(TESAnimGroup*);
};



struct Animation_View36 // src: XBOX_RETAIL_PDB 0x822d7160 (old: FUN_00493d50_helper)
{
    void Animation_InitGroupSpeed(TESAnimGroup*);
};

// @fnv 0x004946a0
// src: COMMUNITY 0x004946a0
// pdb: Animation::AddGroup | Animation.obj | retail, upstream name already matches, high
// pdb params: pAnimGroup
void Animation_View39::Animation_AddGroup(TESAnimGroup* pAnimGroup)
{
    if (!pAnimGroup)
        return;

    if (*reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x4e) == 0xff &&
        *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x9e) == 0xff &&
        reinterpret_cast<TESActorBaseData*>(pAnimGroup)->GetAnimGroupType_0047d3b0() == 0)
    {
        *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x9e) =
            reinterpret_cast<TESActorBaseData*>(pAnimGroup)->GetAnimGroupType_0047d3b0();
    }

    reinterpret_cast<Animation_View36*>(this)->Animation_InitGroupSpeed(pAnimGroup);
}

struct Animation_View40 : public Animation // src: XBOX_RETAIL_PDB 0x822d79d8 (old: FUN_00494710_shell)
{
    bool Animation_GroupLoaded(unsigned short);
};

// @fnv 0x00494710
// src: XBOX_PDB 0x00494710
// pdb: Animation::GroupLoaded | Animation.obj | retail, upstream name already matches, high
// pdb params: asTestGroup
// pdb locals: panimSeq
bool Animation_View40::Animation_GroupLoaded(unsigned short asTestGroup)
{
    AnimSequenceBase* panimSeq;
    return pAnimSequenceMap->GetAt(asTestGroup, panimSeq);
}

// @fnv 0x00495460
float __fastcall GetFloatAtOffset1C(char* pThis)
{
    return *(float*)(pThis + 0x1c);
}

struct AnimationSequenceWeightAccess : public NiControllerSequence
{
    void NiControllerSequence_SetSequenceWeight(float);
};

// Stores the given value at offset 0x1c and clamps it to a minimum of 0.0 if negative.
// @fnv 0x00495480
// src: XBOX_PDB 0x00495480
void AnimationSequenceWeightAccess::NiControllerSequence_SetSequenceWeight(float afValue)
{
    m_fWeight = afValue;
    if (m_fWeight < 0.0)
    {
        m_fWeight = 0.0f;
    }
}

// Returns the larger of the two bytes at offsets 0x29 and 0x2a of pThis.
// @fnv 0x004954e0
unsigned char __fastcall GetMaxOfTwoBytes(unsigned char* pThis)
{
    return pThis[0x2a] > pThis[0x29] ? pThis[0x2a] : pThis[0x29];
}

// Returns the larger of the bytes at offsets 0x2b and 0x29 of pThis.
// @fnv 0x00495520
unsigned char __fastcall GetMaxByte(unsigned char* pThis)
{
    return pThis[0x2b] > pThis[0x29] ? pThis[0x2b] : pThis[0x29];
}



extern Setting bhkRagdollController_bFootIK; // src: XBOX_RETAIL_PDB 0x83035bd8 (old: g_01267c30)

// @fnv 0x00495580
// src: XBOX_PDB 0x00495580
// pdb: bhkRagdollController::QFootIK | Animation.obj | debug, upstream name already matches, high
unsigned char bhkRagdollController_QFootIK()
{
    return *bhkRagdollController_bFootIK.Setting_Bool();
}

class NiMatrix3;
struct RagdollAnimationData;
struct bhkConstraint;
struct bhkPoseArray;
struct bhkRagdollController;
struct bhkRigidBody;
struct bhkShapePhantom;
struct bhkWorld;
struct RigidBodyShape;
struct hkQsTransform;
struct hkVector4;
struct hkaFootPlacementIkSolver;
struct SkeletonPoseData;
struct FirstForwardDeclaredType;
struct hkaRagdollInstance;
struct SecondForwardDeclaredType;
struct hkaSkeleton;
struct RagdollController;
struct hkpConstraintMotor;
struct hkpRigidBody;
struct blob1
{
    char b[1];
};

// @fnv 0x004955a0
// src: COMMUNITY 0x004955a0
bool __fastcall bhkRagdollController_GetsFootIKActive(bhkRagdollController* pThis)
{
    return *((bool*)pThis + 0x222);
}



class NiTObjectArray_View2 // src: XBOX_DEBUG_PDB 0x825d8ed0 (old: GlobalObject_004aff00)
{
  public:
    unsigned int GetSize(void);
};

// @fnv 0x00495d00
// src: XBOX_DEBUG_PDB 0x825b0148 (was XBOX_PDB)
// pdb: NiControllerManager::GetSequenceCount | Animation.obj | debug, call graph, high
unsigned int NiControllerManager::NiControllerManager_GetSequenceCount()
{
    return ((NiTObjectArray_View2*)&m_kSequenceArray)->GetSize();
}




namespace fnv_00495d20 {
// BSStringTView: unit-local view (declares only what 0x00495d20 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <typename T> class BSStringTView
{
  public:
    operator const char*() const;
};

// BSSimpleArrayView: unit-local view (declares only what 0x00495d20 calls), not the shared BSSimpleArray; renamed so no local type keeps the shared name
template <typename T, unsigned int N> class BSSimpleArrayView
{
  public:
    T& GetAt(unsigned int);
};

}  // namespace fnv_00495d20

// Returns the controller sequence stored at the given index in the array at offset 0x34, reinterpreted as a NiControllerSequence pointer.
// @fnv 0x00495d20
// src: XBOX_DEBUG_PDB 0x825b0178 (was XBOX_PDB)
// pdb: NiControllerManager::GetSequenceAt | Animation.obj | debug, call graph, medium
// pdb params: uiIndex
NiControllerSequence* NiControllerManager::NiControllerManager_GetSequenceAt(unsigned int uiIndex)
{
    return (NiControllerSequence*)(const char*)reinterpret_cast<fnv_00495d20::BSStringTView<char>&>(
        reinterpret_cast<fnv_00495d20::BSSimpleArrayView<unsigned int, 1024>*>(&m_kSequenceArray)->GetAt(uiIndex));
}


// @fnv 0x00495f30
// src: XBOX_DEBUG_PDB 0x825b0d48 (was XBOX_PDB)
// pdb: NiControllerSequence::GetTextKeys | Animation.obj | debug, call graph (shared callers), high
TimedTextEntry* NiTextKeyExtraData::NiControllerSequence_GetTextKeys(unsigned int* uiNumKeys)
{
    *uiNumKeys = m_uiNumKeys;
    return m_pKeys;
}

namespace fnv_00496080 {
struct Animation_View45 : public Animation // src: XBOX_RETAIL_PDB 0x822d7f80 (old: FUN_00496080_shell)
{
    void Animation_ClearGroup(int, float);
};

int __cdecl Interface_GetMenuModeType();

// BSStringTView: unit-local view (declares only what 0x00496080 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <typename T> class BSStringTView
{
  public:
    operator const char*() const;
};




// @fnv 0x00496080
// src: XBOX_PDB 0x00496080
// pdb: Animation::ClearGroup | Animation.obj | retail, upstream name already matches, high
// pdb params: aeSection, afEaseOutTime
// pdb locals: esection
void Animation_View45::Animation_ClearGroup(int aeSection, float afEaseOutTime)
{
    int esection = aeSection;
    switch (esection)
    {
    case 20:
        if (Interface_GetMenuModeType() != 1)
        {
            Animation_ClearGroup(7, afEaseOutTime);
            if (!*reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x120))
                Animation_ClearGroup(0, afEaseOutTime);
        }
        Animation_ClearGroup(1, afEaseOutTime);
    case 21:
        if (Interface_GetMenuModeType() != 1)
            Animation_ClearGroup(2, afEaseOutTime);
        Animation_ClearGroup(3, afEaseOutTime);
    case 4:
        Animation_ClearGroup(5, afEaseOutTime);
        Animation_ClearGroup(6, afEaseOutTime);
        esection = 4;
        break;
    }

    if (*reinterpret_cast<BSStringTView<char>*>(reinterpret_cast<char*>(this) + 0xd8) && esection < 8 &&
        reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0xe0)[esection] &&
        reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0xe0)[esection]->GetState())
    {
        if (reinterpret_cast<TESChallenge**>(reinterpret_cast<char*>(this) + 0xe0)[esection]->GetThreshold())
        {
            reinterpret_cast<NiControllerManager*>(
                const_cast<char*>(static_cast<const char*>(
                    *reinterpret_cast<BSStringTView<char>*>(reinterpret_cast<char*>(this) + 0xd8))))
                ->StopSequence(reinterpret_cast<NiControllerSequence*>(
                                   reinterpret_cast<TESChallenge**>(reinterpret_cast<char*>(this) + 0xe0)[esection]
                                       ->GetThreshold()),
                               afEaseOutTime);
        }
        reinterpret_cast<NiControllerManager*>(
            const_cast<char*>(
                static_cast<const char*>(*reinterpret_cast<BSStringTView<char>*>(reinterpret_cast<char*>(this) + 0xd8))))
            ->StopSequence(reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0xe0)[esection],
                           afEaseOutTime);
        if (esection == 1)
            *reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0x100) =
                reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0xe0)[esection];
    }

    reinterpret_cast<NiControllerSequence**>(reinterpret_cast<char*>(this) + 0xe0)[esection] = 0;
    reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x4c)[esection] = 0xff;
    reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 0x9c)[esection] = 0xff;
    reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x5c)[esection] = -1;
}
}  // namespace fnv_00496080

struct Animation_View47 : public Animation // src: XBOX_RETAIL_PDB 0x822d8120 (old: FUN_00496280_shell)
{
    void Animation_ZeroGlobalTransform();
};

void __fastcall Animation_ClearAccumRootTranslate(void*);
void* __cdecl DynamicCastByRTTI(const void*, void*);
extern char const* const NiTransformController_ms_RTTI_arg1;
extern int NiBlendAccumTransformInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f371c (old: g_011f371c)



// pdb: class Model, size 0x10 (here 0x1), 4 members
class Model
{
  public:
    NiNode* GetObject3D(void);
};





class FakeVtable_00496280
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void* vc4(int);
};

// @fnv 0x00496280
// src: XBOX_PDB 0x00496280
// pdb: Animation::ZeroGlobalTransform | Animation.obj | retail, upstream name already matches, high
// pdb locals: pcont, pinter, pinter2, pblendInter
void Animation_View47::Animation_ZeroGlobalTransform()
{
    if (*(NiNode**)((char*)this + 0xc) == 0)
        return;

    Animation_ClearAccumRootTranslate(this);
    (*(NiNode**)((char*)this + 0xc))->NiAVObject_SetRotate(&NiMatrix3_IDENTITY);
    (*(NiAVObject**)((char*)this + 0xc))->SetEffectColor((const NiPoint3&)AnimationVector::ZERO);

    NiTimeController* pTimeController = (NiTimeController*)((*(Model**)((char*)this + 0xc))->GetObject3D());
    while (pTimeController)
    {
        FakeVtable_00496280* pinter = (FakeVtable_00496280*)DynamicCastByRTTI(&NiTransformController_ms_RTTI_arg1, pTimeController);
        if (pinter)
        {
            void* pinter2 = pinter->vc4(0);
            if (pinter2)
            {
                NiBlendAccumTransformInterpolator* pBlendInterpolator =
                    (NiBlendAccumTransformInterpolator*)DynamicCastByRTTI(&NiBlendAccumTransformInterpolator_ms_RTTI, pinter2);
                if (pBlendInterpolator)
                {
                    pBlendInterpolator->ClearAccumulatedTransform();
                }
            }
        }
        pTimeController = pTimeController->GetNext();
    }
}



// @fnv 0x00496420
// pdb: NiQuatTransform::SetScale | Animation.obj | debug, upstream name already matches, high
// pdb params: fScale
void NiQuatTransform::SetScale(float fScale)
{
    m_fScale = fScale;
    SetScaleValid(true);
}


struct Animation_View48 : public Animation // src: XBOX_DEBUG_PDB 0x825b1ab0 (old: FUN_004964d0_shell)
{
    void Animation_ClearAccumRootTranslate();
};

// Sets the AnimationVector at offset 0x1c of this Animation object to AnimationVector::ZERO.
// @fnv 0x004964d0
// src: XBOX_PDB 0x004964d0
void Animation_View48::Animation_ClearAccumRootTranslate()
{
    *reinterpret_cast<AnimationVector*>(reinterpret_cast<char*>(this) + 0x1c) = AnimationVector::ZERO;
}

struct Animation_View49 : public Animation // src: XBOX_RETAIL_PDB 0x822d60f0 (old: FUN_00496550_shell)
{
    float Animation_GetSmallestHavokBlendValue(NiNode*);
};

float __cdecl GetFloatProperty(NiNode*, int);
// pdb: class Calendar, size 0x1c (here 0x1), 7 members
struct Calendar
{
    unsigned int GetDaysPassed();
};

// @fnv 0x00496550
// src: XBOX_RETAIL_PDB 0x822d60f0
// pdb: Animation::GetSmallestHavokBlendValue | Animation.obj | debug, object-file gap fill, medium
// pdb params: apNode
// pdb locals: fretVal, fblendValue
float Animation_View49::Animation_GetSmallestHavokBlendValue(NiNode* apNode)
{
    float fMinBlend = 1.0f;
    if (apNode != 0)
    {
        float fblendValue = GetFloatProperty(apNode, 0);
        if (fblendValue < fMinBlend)
            fMinBlend = fblendValue;
        if (apNode != pAccumRoot)
        {
            fblendValue = Animation_GetSmallestHavokBlendValue((NiNode*)((Calendar*)apNode)->GetDaysPassed());
            if (fblendValue < fMinBlend)
                fMinBlend = fblendValue;
        }
    }
    return fMinBlend;
}

extern long volatile NiRefObject_ms_uiObjects; // src: XBOX_RETAIL_PDB 0x83105a00 (old: DAT_011f4400)
extern int vftable_NiRefObject;
void __cdecl FinishScriptRunLock(void*);
// Sets the object's vtable to vftable_NiRefObject and calls FinishScriptRunLock on NiRefObject_ms_uiObjects.
// @fnv 0x00496910
// src: GUESS 0x00496910 (confidence: medium)
void __fastcall Animation_ResetVtableAndFinishScriptRunLock(int** apObject)
{
    *apObject = &vftable_NiRefObject;
    FinishScriptRunLock((void*)&NiRefObject_ms_uiObjects);
}

namespace fnv_00496940 {


// BSStringTView: unit-local view (declares only what 0x00496940 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <typename T> class BSStringTView
{
  public:
    operator const char*() const;
};

}  // namespace fnv_00496940

// @fnv 0x00496940
// src: XBOX_DEBUG_PDB 0x825b20c0 (was XBOX_PDB)
// pdb: Animation::GetControllerManager | Animation.obj | debug, call graph (shared callers), medium
NiControllerManager* Animation::Animation_GetControllerManager()
{
    return (NiControllerManager*)(const char*)*(fnv_00496940::BSStringTView<char>*)((char*)this + 0xd8);
}

void __fastcall AnimIdle_Destructor(void*);

struct AnimIdle_View4 // src: XBOX_RETAIL_PDB 0x822dcb20 (old: FUN_00496980_caller)
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// Calls AnimIdle_Destructor on this, then frees this with NiMemObject::operator delete when flags has bit 1 set, and returns this.
// @fnv 0x00496980
// src: XBOX_RETAIL_PDB 0x822dcb20
// pdb: AnimIdle::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* AnimIdle_View4::ScalarDeletingDestructor(unsigned int flags)
{
    AnimIdle_Destructor(this);
    if (flags & 1)
    {
        NiMemObject::operator delete(this, 0x38);
    }
    return this;
}

namespace fnv_00496fe0 {
// BSStringTView: unit-local view (declares only what 0x00496fe0 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> struct BSStringTView
{
    operator const char*() const;
};
struct Actor_View89 // src: XBOX_RETAIL_PDB 0x8262c648 (old: FUN_00496fe0_tgt)
{
    void Actor_SetAnimAction(int, const char*);
};
struct AnimIdle_View7 // src: XBOX_RETAIL_PDB 0x822d82a0 (old: FUN_00496fe0_cls)
{
    char pad0[8];
    int state;
    int kind;
    char pad1[8];
    AnimationPointer<NiNode> node;
    char pad2[0x34 - 0x1c];
    Actor_View89* tgt;
    bool AnimIdle_PlayAnim(NiNode* apSeq);
};
// @fnv 0x00496fe0
// src: COMMUNITY 0x00496fe0
// pdb: AnimIdle::PlayAnim | Animation.obj | retail, upstream name already matches, high
// pdb params: apSeq
bool AnimIdle_View7::AnimIdle_PlayAnim(NiNode* apSeq)
{
    if (state != 1)
        return false;
    node = apSeq;
    state = 2;
    if (kind == 3)
        tgt->Actor_SetAnimAction(0xd, ((BSStringTView<char>*)&node)->operator const char*());
    return true;
}
}  // namespace fnv_00496fe0

struct Animation_View52 : public Animation // src: XBOX_DEBUG_PDB 0x825b3098 (confidence: medium) (old: FUN_004974a0_shell)
{
    void Animation_SkipNextBlend();
};

// @fnv 0x004974a0
// src: XBOX_PDB 0x004974a0
void Animation_View52::Animation_SkipNextBlend()
{
    *reinterpret_cast<char*>(reinterpret_cast<char*>(this) + 0x120) = 1;
}

struct ActiveEffect;
struct ActorMover;
struct ActorValueOwner;
struct AlchemyItem;
struct BGSImpactDataSet;
struct BGSLoadFormBuffer;
struct BGSPerk;
struct BGSPerkEntry;
struct BGSSaveFormBuffer;
struct BGSTextureSet;
struct BSAnimNote;
struct BSFaceGenAnimationData;
struct BaseProcess;
struct BipedAnim;
struct CHUNK;
struct CombatGroupCollection;
struct CombatController;
struct ActorCombatGroup;
struct ContinuousBeamProjectile;
struct Crime;
struct DialogueResponse;
struct DetectionParameters;
struct EffectItem;
struct ExtraDataList;
struct FormRecordHeader;
struct TESFileGroup;
struct FurnitureMark;
struct HWND__;
struct BooleanFloatQuery;
struct IDebugText;
struct InventoryStackRecord;
struct MagicItem;
struct MagicEffectCollection;
struct MagicProjectile;
struct MagicTarget;
struct MobileObject;
struct NiColor;
struct NiFormArray;
struct LocationDescriptor;
struct PathingAvoidNodeArray;
struct PathingLocation;
struct Projectile;
struct QueuedFile;
struct SpellItem;
struct TESActorBase;
struct TESClass;
struct TESCombatStyle;
struct PerkEntryConditionSet;
struct TESFaction;
struct TESFile;
struct TESForm;
struct TESModel;
struct TESModelTextureSwap;
struct TESObject;
struct TESObjectBOOK;
struct TESObjectCELL;
struct TESObjectWEAP;
struct TESPackage;
struct TESRace;
struct TESSkill;
struct FileEntryList;
struct TESTopic;
struct TESTopicInfo;
struct TESWorldSpace;
struct TargetEntry;
struct TrapEntry;
struct TrespassPackage;
struct WeaponObject;
struct bhkCharacterController;
struct bhkRagdollController;
struct bhkRagdollPenetrationUtil;
struct bhkRigidBody;
struct hkpRigidBody;
struct blob4
{
    char b[4];
};
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};
struct Animation_View54 : public Animation // src: XBOX_RETAIL_PDB 0x822e0200 (old: FUN_00497f20_shell)
{
    void Animation_SpecialIdleAuto(TESIdleForm*, Actor*, int, int);
};




void __fastcall AnimIdle_Constructor(void* pThis, int, TESIdleForm*, int, int, Actor*, int, Animation*);
void __fastcall SpecialIdlePlay(Animation* pThis);


struct VTable0x390
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390(TESIdleForm*);
};

// @fnv 0x00497f20
// src: XBOX_PDB 0x00497f20
// pdb: Animation::SpecialIdleAuto | Animation.obj | retail, upstream name already matches, high
// pdb params: apIdleForm, apActor, aeSection, aeType
// pdb locals: tempMemContext, etype
void Animation_View54::Animation_SpecialIdleAuto(TESIdleForm* apIdleForm, Actor* apActor, int aeSection, int aeType)
{
    AutoMemContext tempMemContext((MEM_CONTEXT)0x33, true,
                                  "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 0x129d);
    int etype = aeType;
    switch (aeSection)
    {
    case 0:
    case 1:
    case 0x14:
        etype = 3;
        break;
    }
    *(AnimationPointer<NiNode>*)((char*)this + 0x128) =
        (NiNode*)new LocalAnimIdle(apIdleForm, aeSection, etype, apActor, 0, this);
    ((VTable0x390*)((TES*)apActor)->GetLogDate())->v390(apIdleForm);
    ::SpecialIdlePlay(this);
}

class bhkWorldObject;
namespace fnv_00498170 {


// BSStringTView: unit-local view (declares only what 0x00498170 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <typename T> class BSStringTView
{
  public:
    operator const T*() const;
};



struct TESObjectREFR_GetFlags_Helper
{
    unsigned int GetFlags();
};

}  // namespace fnv_00498170

// @fnv 0x00498170
// src: COMMUNITY 0x00498170
// pdb: Animation::SpecialIdlePlay | Animation.obj | retail, object-file run extension, low
// pdb note: debug build links it to Animation::SpecialIdleReplace
// pdb params: apActor
bool Animation::SpecialIdleReplace_0()
{
    if (reinterpret_cast<fnv_00498170::BSStringTView<char>*>(&spAnimIdleQueued)->operator const char*() &&
        reinterpret_cast<fnv_00498170::TESObjectREFR_GetFlags_Helper*>(
            const_cast<char*>(reinterpret_cast<fnv_00498170::BSStringTView<char>*>(&spAnimIdleQueued)->operator const char*()))
                ->GetFlags() == 1 &&
        AddAnimation(
            reinterpret_cast<KFModel*>(
                reinterpret_cast<bhkCollisionObject*>(
                    const_cast<char*>(reinterpret_cast<fnv_00498170::BSStringTView<char>*>(&spAnimIdleQueued)->operator const char*()))
                    ->GetWorldObject()),
            false))
    {
        reinterpret_cast<AnimationPointer<NiNode>*>(&spAnimIdleQueued)->operator=(0);
        return true;
    }
    return false;
}


struct Animation_View58 : public Animation // src: XBOX_RETAIL_PDB 0x822db120 (old: FUN_00498910_shell)
{
    void Animation_SpecialIdleFree(bool, bool);
};

// @fnv 0x00498910
// src: XBOX_PDB 0x00498910
// pdb: Animation::SpecialIdleFree | Animation.obj | retail, upstream name already matches, high
// pdb params: abFreeQueued, abForceDelete
// pdb locals: esection
void Animation_View58::Animation_SpecialIdleFree(bool abFreeQueued, bool abForceDelete)
{
    if (spAnimIdle)
    {
        int esection = spAnimIdle->GetSection();
        switch (esection)
        {
        case 0x15:
            esection = 4;
            break;
        case 0x14:
            esection = 1;
            break;
        }
        if (spAnimIdle->GetControllerSequence() && pCurrentSequence[esection] == spAnimIdle->GetControllerSequence())
        {
            if (abForceDelete)
            {
                pCurrentSequence[esection] = 0;
            }
            else
            {
                switch (spAnimIdle->GetControllerSequence()->GetState())
                {
                case 2:
                case 5:
                    Warning("ANIMATION: Trying to SpecialIdleFree an animation '%s' that just started.",
                            (const char*)static_cast<const NiControllerSequence*>(spAnimIdle->GetControllerSequence())->GetName());
                    return;
                }
                BlendOut(spAnimIdle->GetSection(), false);
            }
        }
        if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[0])
        {
            spAnimIdleFreeWhenInactiveA[0] = spAnimIdle;
            spAnimIdle = 0;
        }
        else if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[1])
        {
            spAnimIdleFreeWhenInactiveA[1] = spAnimIdle;
            spAnimIdle = 0;
        }
        else
        {
            AssignControllerManager(spAnimIdle);
        }
    }
    if (abFreeQueued && spAnimIdleQueued)
    {
        int esection = spAnimIdleQueued->GetSection();
        switch (esection)
        {
        case 0x15:
            esection = 4;
            break;
        case 0x14:
            esection = 1;
            break;
        }
        if (spAnimIdleQueued->GetControllerSequence() &&
            pCurrentSequence[esection] == spAnimIdleQueued->GetControllerSequence())
        {
            if (abForceDelete)
            {
                pCurrentSequence[esection] = 0;
            }
            else
            {
                switch (spAnimIdleQueued->GetControllerSequence()->GetState())
                {
                case 2:
                case 5:
                    Warning("ANIMATION: Trying to SpecialIdleFree an animation '%s' that just started.",
                            (const char*)static_cast<const NiControllerSequence*>(spAnimIdleQueued->GetControllerSequence())->GetName());
                    return;
                }
                BlendOut(esection, false);
            }
        }
        if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[0])
        {
            spAnimIdleFreeWhenInactiveA[0] = spAnimIdleQueued;
            spAnimIdleQueued = 0;
        }
        else if (!abForceDelete && !spAnimIdleFreeWhenInactiveA[1])
        {
            spAnimIdleFreeWhenInactiveA[1] = spAnimIdleQueued;
            spAnimIdleQueued = 0;
        }
        else
        {
            AssignControllerManager(spAnimIdleQueued);
        }
    }
    else
    {
        spAnimIdle = spAnimIdleQueued;
        spAnimIdleQueued = 0;
    }
}

namespace fnv_00498cf0 {
struct Animation_View59 : public Animation // src: XBOX_DEBUG_PDB 0x825b4e10 (old: FUN_00498cf0_shell)
{
    BSAnimGroupSequence* Animation_SpecialIdleGetSequence();
};

// BSStringTView: unit-local view (declares only what 0x00498cf0 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> class BSStringTView
{
  public:
    operator const T*() const;
};

// @fnv 0x00498cf0
// src: XBOX_PDB 0x00498cf0
// pdb: Animation::SpecialIdleGetSequence | Animation.obj | debug, upstream name already matches, high
BSAnimGroupSequence* Animation_View59::Animation_SpecialIdleGetSequence()
{
    if (!*(BSStringTView<char>*)((char*)this + 0x124))
        return 0;
    return ((LocalAnimIdle*)(const char*)*(BSStringTView<char>*)((char*)this + 0x124))->GetControllerSequence();
}
}  // namespace fnv_00498cf0

struct Animation_View61 // src: XBOX_RETAIL_PDB 0x822d88a0 (old: FUN_00498ea0_wrap)
{
    bool impl(BSAnimGroupSequence* pSequence);
};

// Checks the four LocalAnimIdle pointers at offsets 0x124-0x130 and returns true if any of their sequences equals pSequence.
// @fnv 0x00498ea0
// pdb: Animation::SpecialIdleWorking | Animation.obj | debug, object-file gap fill, medium
// pdb params: apSeq
bool Animation_View61::impl(BSAnimGroupSequence* pSequence)
{
    if (*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x124) != 0)
    {
        if (((LocalAnimIdle*)*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x124))->GetControllerSequence() == pSequence)
            return true;
    }
    if (*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x128) != 0)
    {
        if (((LocalAnimIdle*)*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x128))->GetControllerSequence() == pSequence)
            return true;
    }
    if (*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x12c) != 0)
    {
        if (((LocalAnimIdle*)*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x12c))->GetControllerSequence() == pSequence)
            return true;
    }
    if (*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x130) != 0)
    {
        if (((LocalAnimIdle*)*(AnimationPointer<LocalAnimIdle>*)((char*)this + 0x130))->GetControllerSequence() == pSequence)
            return true;
    }
    return false;
}

namespace fnv_00498f80 {
// BSStringTView: unit-local view (declares only what 0x00498f80 calls), not the shared BSStringT; renamed so no local type keeps the shared name
template <class T> struct BSStringTView
{
    int x;
    operator const char*() const;
};
struct ItemChange_View40 // src: XBOX_DEBUG_PDB 0x824b0950 (old: FUN_00498f80_flags)
{
    unsigned int GetFlags();
};
struct Animation_View62 // src: XBOX_DEBUG_PDB 0x825b5110 (old: FUN_00498f80_cls)
{
    char pad[0x124];
    BSStringTView<char> a;
    BSStringTView<char> b;
    bool Animation_SpecialIdleWorking();
};
// @fnv 0x00498f80
// src: XBOX_PDB 0x00498f80
// pdb: Animation::SpecialIdleWorking | Animation.obj | debug, call graph, high
bool Animation_View62::Animation_SpecialIdleWorking()
{
    if (a.operator const char*())
    {
        if (((LocalAnimIdle*)a.operator const char*())->GetControllerSequence() == 0)
        {
            if (((ItemChange_View40*)a.operator const char*())->GetFlags() == 3)
                return false;
            return true;
        }
        else
        {
            switch (((LocalAnimIdle*)a.operator const char*())->GetControllerSequence()->GetState())
            {
            case 2:
            case 5:
                return true;
            }
        }
    }
    if (b.operator const char*())
    {
        if (((LocalAnimIdle*)b.operator const char*())->GetControllerSequence() == 0)
        {
            return true;
        }
        else
        {
            switch (((LocalAnimIdle*)b.operator const char*())->GetControllerSequence()->GetState())
            {
            case 2:
            case 5:
                return true;
            }
        }
    }
    return false;
}
}  // namespace fnv_00498f80

struct BSAnimGroupSequence_View2 : public NiMemObject // src: XBOX_RETAIL_PDB 0x822d69b0 (old: FUN_0049bb20_cls)
{
    void BSAnimGroupSequence_Destructor();
    void* BSAnimGroupSequence_ScalarDeletingDestructor(unsigned int f);
};
// Calls BSAnimGroupSequence_Destructor, then if bit 0 of f is set frees this with operator delete and returns this.
// @fnv 0x0049bb20
// src: XBOX_RETAIL_PDB 0x822d69b0
// pdb: BSAnimGroupSequence::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* BSAnimGroupSequence_View2::BSAnimGroupSequence_ScalarDeletingDestructor(unsigned int auiFlags)
{
    BSAnimGroupSequence_Destructor();
    if (auiFlags & 1)
        NiMemObject::operator delete(this, 0x78);
    return this;
}


// @fnv 0x00508100
// src: XBOX_PDB 0x00508100
float NiControllerSequence::GetEndKeyTime_00508100()
{
    return m_fLastKeyTime;
}

// The section-priority accessor is not declared by the shared header.
struct AnimGroupSectionAccess : public TESAnimGroup
{
    unsigned char GetSectionPriority(int aeSection);
};

// @fnv 0x00508d90
unsigned char AnimGroupSectionAccess::GetSectionPriority(int aeSection)
{
    return m_ucSectionPriorities[aeSection];
}


// @fnv 0x00639aa0
// src: XBOX_PDB 0x00639aa0
float NiControllerSequence::TESCombatStyle_GetTargetingFOV()
{
    return m_fSequenceOffset;
}

struct FUN_006d2c40_dummy
{
    float m_func();
};

// @fnv 0x006d2c40
float __fastcall GetFieldB4Float(char* pObject)
{
    return *(float*)(pObject + 0xb4);
}

class ActiveEffect;
class Actor;
class BSExtraData;
class EffectItem;
class MagicItem;
class MagicProjectile;
class MagicTarget;
class SpellItem;
class TESObjectCELL;
class hkpRigidBody;
namespace fnv_00825c00 {
struct MagicEffectCollection;
struct blob12
{
    char b[12];
};

typedef char _sizecheck_BSTimer[sizeof(GameTimerRecord) == 32 ? 1 : -1];

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2348
typedef char _sizecheck_MagicCaster[sizeof(MagicCaster) == 12 ? 1 : -1];
#endif
#line 2349


}  // namespace fnv_00825c00

// @fnv 0x00825c00
unsigned int GameTimerRecord::GetTime()
{
    return iLastTime;
}

void __cdecl Deallocate(void*);
namespace p07 {
struct DtorStandIn
{
    void FUN_0083dec0();
};
struct DelStandIn
{
    void* AnimSequenceSingle_ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x0048efc0
// src: XBOX_RETAIL_PDB 0x822d6a08
// pdb: AnimSequenceSingle::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* DelStandIn::AnimSequenceSingle_ScalarDeletingDestructor(unsigned int flags)
{
    ((DtorStandIn*)this)->FUN_0083dec0();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}

int __cdecl strcpy_s(char*, unsigned int, const char*);
struct NiFixedStr
{
    operator const char*() const;
};
struct SeqObj
{
    NiFixedStr& GetName();
    void NiRefObject_DecRefCount();
};

struct FUN_0048ef40
{
    virtual ~FUN_0048ef40();
};
struct AnimSequenceSingle_View : public FUN_0048ef40 // src: EXE 0x0101d8c8 (old: FUN_0048ee70)
{
    SeqObj* pForwardSequence;
    ~AnimSequenceSingle_View();
};
// @fnv 0x0048ee70
// src: XBOX_RETAIL_PDB 0x822d5e08 (confidence: medium)
AnimSequenceSingle_View::~AnimSequenceSingle_View()
{
    char seqFilename[260];
    if (pForwardSequence)
    {
        strcpy_s(seqFilename, 260, pForwardSequence->GetName());
        pForwardSequence->NiRefObject_DecRefCount();
        ((ModelLoader*)g_modelLoader)->NewItem(seqFilename);
    }
}

namespace fnv_0048f450 {

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 2414
typedef char _sizecheck_AnimSequenceMultiple[sizeof(AnimSequenceMultiple) == 8 ? 1 : -1];
#endif
#line 2415


// Exe 0x0048f450: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct AnimationOffset08View
{
    unsigned int GetFlags();
};
struct Flt
{
    operator unsigned int() const;
};
struct FUN_006317a0_struct
{
    int* AddEight(int);
};
struct NiTPointerList_TESObjectREFR
{
    void* DereferenceIfNotNull(void*) const;
};
unsigned int __cdecl DialogueRandom();
struct SeqListT : public AnimationOffset08View, public Flt, public FUN_006317a0_struct, public NiTPointerList_TESObjectREFR
{
};
}  // namespace fnv_0048f450

// Returns the BSAnimGroupSequence at aiSequenceIndex, or a random one when the index is -1 or out of range, by walking the list.
// @fnv 0x0048f450
// pdb: AnimSequenceMultiple::GetSequenceToPlay | Animation.obj | retail, vtable slot, high
// pdb params: aiSequenceIndex
// pdb locals: listIt, irand, pseq
BSAnimGroupSequence* AnimSequenceMultiple::GetSequenceAtIndex(char aiSequenceIndex)
{
    BSAnimGroupSequence* pForwardSequence;
    void* listIt;
    int iTargetIndex;
    if (aiSequenceIndex != -1 && (unsigned int)aiSequenceIndex < ((fnv_0048f450::AnimationOffset08View*)pSeqList)->GetFlags())
        iTargetIndex = aiSequenceIndex;
    else
        iTargetIndex = fnv_0048f450::DialogueRandom() % ((fnv_0048f450::AnimationOffset08View*)pSeqList)->GetFlags();
    listIt = (void*)(unsigned int)*(fnv_0048f450::Flt*)pSeqList;
    while (listIt)
    {
        pForwardSequence = *(BSAnimGroupSequence**)((fnv_0048f450::FUN_006317a0_struct*)pSeqList)->AddEight((int)listIt);
        if (iTargetIndex-- == 0)
            return pForwardSequence;
        listIt = ((fnv_0048f450::NiTPointerList_TESObjectREFR*)pSeqList)->DereferenceIfNotNull(listIt);
    }
    return 0;
}


namespace fnv_00493d50 {
struct Animation_View37 : public Animation // src: XBOX_RETAIL_PDB 0x822d7160 (old: FUN_00493d50_shell)
{
    void Animation_InitGroupSpeed(TESAnimGroup*);
};

struct AnimSequenceBase_Helper
{
    virtual void vfn_00();
    virtual void vfn_01();
    virtual void vfn_02();
    virtual void vfn_03();
    virtual class LocalAnimIdle* vfn_04(int);
};



struct Flt
{
    int m;
    operator unsigned int() const;
};









struct AnimIdle_Helper : public NiControllerSequence
{
    unsigned int Deallocate();
    int GetItemIconFormID(unsigned int);
    NiInterpolator* NiControllerSequence_GetInterpolatorAt(unsigned int);
};

struct Animation_Layout
{
    char pad_00[0x08];
    Flt m_acHeaderData;  // +0x08
    char pad_0c[0xcc];
    Flt m_acReservedBytes;                                                       // +0xd8
    AnimationSequenceMap<unsigned short, AnimSequenceBase*>* m_pOwnerReference;  // +0xdc
};






// The speed setter is not declared by the shared header.
struct AnimGroupMovementAccess : public TESAnimGroup
{
    void SetSpeed(AnimationVector*);
};

struct NiFixedString_access
{
    operator const char*() const;
};

struct NiPoint3_sub : public AnimationVector
{
    AnimationVector operator-(const AnimationVector&) const;
};



struct NiPoint3_View192 // src: XBOX_DEBUG_PDB 0x825ad948 (old: FUN_004941c0_shell)
{
    AnimationVector* ScaleByInverse(float);
};

struct AnimGroupInfo
{
    const char* name;
    unsigned char bNoMove;
    int pad_08;
    unsigned int moveType;
    int pad_10[5];
};

extern AnimGroupInfo DAT_011977d8[];
extern const char* animMoveInfo[]; // src: XBOX_RETAIL_PDB 0x83010350 (old: DAT_01197794)
extern const char* animWeaponInfo[]; // src: XBOX_RETAIL_PDB 0x83010360 (old: DAT_011977a4)
extern double _gModifierZero;

// @fnv 0x00493d50
// src: XBOX_RETAIL_PDB 0x00493d50
// pdb: Animation::InitGroupSpeed | Animation.obj | retail, unique string literal, high
// pdb params: apAnimGroup
// pdb locals: pbip01, eanimGroup, estart, sanimGroup, panimSeq, estop, bcheckForMovement, spseq, interpDelta, n, pinterp, fstopTime, fstartTime, quatStop, quatStart, delta
void Animation_View37::Animation_InitGroupSpeed(TESAnimGroup* apAnimGroup)
{
    unsigned short sanimGroup = ((TESActorBaseData*)apAnimGroup)->GetAnimGroupType_0047d3b0();
    unsigned int eanimGroup = apAnimGroup->GetType();
    AnimSequenceBase* panimSeq;
    if (!((Animation_Layout*)this)->m_acReservedBytes ||
        !((Animation_Layout*)this)->m_pOwnerReference->GetAt(sanimGroup, panimSeq))
        return;
    if (eanimGroup == 1 || eanimGroup == 2)
        return;
    NiAVObject* pbip01 = ((fnv_00490d90::AnimationManagerRootAccess*)(unsigned int)((Animation_Layout*)this)->m_acReservedBytes)->NiControllerManager_GetAccumRoot();
    if (!pbip01)
    {
        Warning("ANIMATION: Could not find AccumRoot in animation '%s'.",
                (const char*)((
                    const NiFixedString_access&)(((NiAVObject*)(unsigned int)((Animation_Layout*)this)->m_acHeaderData)
                                                     ->GetName())));
        return;
    }
    bool bcheckForMovement = false;
    int estart = 0;
    int estop = 1;
    if (((AnimSequenceBase_Helper*)panimSeq)->vfn_04(-1) && !DAT_011977d8[eanimGroup].bNoMove)
    {
        switch (DAT_011977d8[eanimGroup].moveType)
        {
        case 0:
        case 1:
            estart = 0;
            estop = 1;
            bcheckForMovement = true;
            break;
        case 2:
            estart = 0;
            estop = 3;
            bcheckForMovement = true;
            break;
        case 5:
            estart = 0;
            estop = 4;
            bcheckForMovement = true;
            break;
        case 6:
            estart = 0;
            estop = 2;
            bcheckForMovement = true;
            break;
        case 7:
            estart = 0;
            estop = 4;
            bcheckForMovement = true;
            break;
        case 8:
            estart = 0;
            estop = 3;
            bcheckForMovement = true;
            break;
        case 9:
            estart = 0;
            estop = 3;
            bcheckForMovement = true;
            break;
        }
    }
    if (bcheckForMovement)
    {
        AnimationPointer<LocalAnimIdle> spseq(((AnimSequenceBase_Helper*)panimSeq)->vfn_04(-1));
        AnimationVector interpDelta = AnimationVector::ZERO;
        for (unsigned int n = 0; n < ((AnimIdle_Helper*)(unsigned int)(*(Flt*)&spseq))->Deallocate(); ++n)
        {
            if (((AnimIdle_Helper*)(unsigned int)(*(Flt*)&spseq))->GetItemIconFormID(n) ==
                ((TESChallenge*)(unsigned int)(*(Flt*)&spseq))->GetInterval())
            {
                NiInterpolator* pinterp = ((AnimIdle_Helper*)(unsigned int)(*(Flt*)&spseq))->NiControllerSequence_GetInterpolatorAt(n);
                float fstartTime = ((NiControllerSequence*)(unsigned int)(*(Flt*)&spseq))->NiPSysSpawnModifier_GetLifeSpan();
                float fstopTime = ((NiControllerSequence*)(unsigned int)(*(Flt*)&spseq))->GetEndKeyTime_00508100();
                NiQuatTransform quatStart;
                NiQuatTransform quatStop;
                pinterp->UpdateTransform(fstartTime, 0, quatStart);
                pinterp->UpdateTransform(fstopTime, 0, quatStop);
                if (quatStart.IsTranslateXNotNegatedConstant() && quatStop.IsTranslateXNotNegatedConstant())
                {
                    AnimationVector delta = ((const NiPoint3_sub&)quatStop.GetTranslate()) - ((const NiPoint3_sub&)quatStart.GetTranslate());
                    ((NiPoint3_View192*)&delta)->ScaleByInverse(fstopTime - fstartTime);
                    ((AnimGroupMovementAccess*)apAnimGroup)->SetSpeed(&delta);
                }
                break;
            }
        }
    }
    switch (TESAnimGroup::GetType(sanimGroup))
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        if (apAnimGroup->GetAnimationSpeed() == _gModifierZero)
        {
            Warning("ANIMATION: AnimGroup '%s%s%s' for '%s' was exported with 'Animate in Place' from MAX.\r\n",
                    animMoveInfo[apAnimGroup->GetMoveAnimGroup()], animWeaponInfo[GetAnimGroupWeaponType(apAnimGroup)],
                    DAT_011977d8[apAnimGroup->GetType()].name,
                    (const char*)((
                        const NiFixedString_access&)(((NiAVObject*)(unsigned int)((Animation_Layout*)this)->m_acHeaderData)
                                                         ->GetName())));
        }
        break;
    }
}
}  // namespace fnv_00493d50

int __cdecl GetType(unsigned short);
struct AnimGroupInfo
{
    int iType;
    int rest[8];
};
extern AnimGroupInfo DAT_011977e0[];
struct SeqIface
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual bool IsSingleSeq();
    virtual SeqIface* GetSequenceAtIndex(int);
    SeqIface* AnimSequenceMultiple_GetCorrespondingSequence(void*, int);
};
struct Animation_View11 : public Animation // src: XBOX_RETAIL_PDB 0x822dbb68 (old: FUN_004948c0_shell)
{
    SeqIface* StartGroup(unsigned short, int);
    SeqIface* Animation_StartGroup(SeqIface*, unsigned short, int);
};
// Looks up the sequence base for a group, resolves its type when type is -1, picks a single or multiple sequence, and passes it to FUN_004949a0.
// @fnv 0x004948c0
// src: XBOX_RETAIL_PDB 0x822dbb68
// pdb: Animation::StartGroup | Animation.obj | retail, call graph (shared callers), high
// pdb params: asNewGroup, aeSection
// pdb locals: etestSection, panimSeq, pseq, pmultiple
SeqIface* Animation_View11::StartGroup(unsigned short asNewGroup, int aeSection)
{
    AnimSequenceBase* pSeqBase;
    SeqIface* pseqX;
    SeqIface* pSeqMultiple;
    int iType;
    if (asNewGroup == 0xff || !pAnimSequenceMap->GetAt(asNewGroup, pSeqBase))
        return 0;
    iType = aeSection;
    if (iType == -1)
        iType = DAT_011977e0[GetType(asNewGroup)].iType;
    switch (iType)
    {
    case 5:
    case 6:
        if (!((SeqIface*)pSeqBase)->IsSingleSeq())
        {
            pSeqMultiple = (SeqIface*)pSeqBase;
            pseqX = pSeqMultiple->AnimSequenceMultiple_GetCorrespondingSequence(*(void**)((char*)this + 0xf0), iType);
            break;
        }
    default:
        pseqX = ((SeqIface*)pSeqBase)->GetSequenceAtIndex(-1);
    }
    return Animation_StartGroup(pseqX, asNewGroup, aeSection);
}

namespace fnv_00495740 {
struct Animation_View44 : public Animation // src: XBOX_RETAIL_PDB 0x822d7a00 (old: FUN_00495740_shell)
{
    unsigned short Animation_PickBestAnimation(unsigned short, bool);
};



extern PlayerCharacter* g_thePlayer;
struct AnimGroupInfo
{
    const char* name;
    bool supportsVariants;
    int sequenceType;
    int keyType;
    int unk10;
    int unk14[4];
};
extern AnimGroupInfo DAT_011977d8[];
int __cdecl TESAnimGroup_GetWeapon(unsigned short);

// Resolves an animation group to an available sequence group, recursing through variant and iron-sights fallbacks and returning 0 when none is found.
// @fnv 0x00495740
// src: XBOX_RETAIL_PDB 0x822d7a00
// pdb: Animation::PickBestAnimation | Animation.obj | retail, call graph (shared callers), high
// pdb params: asAnimGroup, abRecursive
// pdb locals: panimSeq, sreturnGroup, stestGroup
unsigned short Animation_View44::Animation_PickBestAnimation(unsigned short asAnimGroup, bool abRecursive)
{
    AnimSequenceBase* panimSeq;
    unsigned short sreturnGroup;
    unsigned short stestGroup;

    if (((Animation*)this)->pAnimSequenceMap->GetAt(asAnimGroup, panimSeq) && panimSeq->GetSequenceAtIndex(-1))
        return asAnimGroup;

    if (asAnimGroup & 0x8000)
    {
        sreturnGroup = Animation_PickBestAnimation(asAnimGroup & 0x7fff, true);
        if ((sreturnGroup & 0xff) == (asAnimGroup & 0xff) ||
            (TESAnimGroup::IsIronSightsAction(asAnimGroup) && (sreturnGroup & 0xff) == ((asAnimGroup - 3) & 0xff)))
            return sreturnGroup;
    }

    if (((Animation*)this)->pActorRef == g_thePlayer && (Animation*)this == g_thePlayer->GetAnimation(true) &&
        (asAnimGroup & 0x7000))
    {
        switch (DAT_011977d8[asAnimGroup & 0xff].sequenceType)
        {
        case 4:
        case 5:
        case 6:
            sreturnGroup = Animation_PickBestAnimation(asAnimGroup & 0xfff, true);
            if ((sreturnGroup & 0xff) == (asAnimGroup & 0xff) ||
                (TESAnimGroup::IsIronSightsAction(asAnimGroup) && (sreturnGroup & 0xff) == ((asAnimGroup - 3) & 0xff)))
                return sreturnGroup;
        }
    }

    if (TESAnimGroup::IsIronSightsAction(asAnimGroup))
        return Animation_PickBestAnimation(asAnimGroup - 3, true);

    switch (DAT_011977d8[TESAnimGroup::GetType(asAnimGroup)].sequenceType)
    {
    case 5:
    case 6:
        return 0;
    }

    if (asAnimGroup & 0xf00)
    {
        switch (TESAnimGroup_GetWeapon(asAnimGroup))
        {
        case 3:
            if (((Animation*)this)->pAnimSequenceMap->GetAt(asAnimGroup & 0xf0ff | 0x200, panimSeq) &&
                panimSeq->GetSequenceAtIndex(-1))
                return asAnimGroup & 0xf0ff | 0x200;
            break;
        case 2:
        case 4:
            break;
        default:
            if (((Animation*)this)->pAnimSequenceMap->GetAt(asAnimGroup & 0xf0ff | 0x400, panimSeq) &&
                panimSeq->GetSequenceAtIndex(-1))
                return asAnimGroup & 0xf0ff | 0x400;
        }
        if (((Animation*)this)->pAnimSequenceMap->GetAt(asAnimGroup & 0xf0ff, panimSeq) &&
            panimSeq->GetSequenceAtIndex(-1))
            return asAnimGroup & 0xf0ff;
    }

    if (asAnimGroup & 0x8000)
    {
        sreturnGroup = Animation_PickBestAnimation(asAnimGroup & 0x7fff, true);
        if ((sreturnGroup & 0xff) == (asAnimGroup & 0xff))
            return sreturnGroup;
    }

    if (asAnimGroup && 0x7f00)
    {
        stestGroup = 0xff;
        switch (TESAnimGroup::GetType(asAnimGroup))
        {
        case 7:
            stestGroup = asAnimGroup & 0x7f00 | 3;
            break;
        case 8:
            stestGroup = asAnimGroup & 0x7f00 | 4;
            break;
        case 9:
            stestGroup = asAnimGroup & 0x7f00 | 5;
            break;
        case 10:
            stestGroup = asAnimGroup & 0x7f00 | 6;
        }
        if (stestGroup != 0xff)
        {
            sreturnGroup = Animation_PickBestAnimation(stestGroup, true);
            if ((sreturnGroup & 0xff) == (stestGroup & 0xff))
                return sreturnGroup;
        }
    }

    if (abRecursive)
        return 0;

    if (asAnimGroup & 0x7000)
    {
        sreturnGroup = Animation_PickBestAnimation(asAnimGroup & 0xfff, true);
        if ((sreturnGroup & 0xff) == (asAnimGroup & 0xff))
            return sreturnGroup;
    }

    if (asAnimGroup & 0xff)
    {
        stestGroup = asAnimGroup & 0x7f00;
        return Animation_PickBestAnimation(stestGroup, false);
    }
    return 0;
}
}  // namespace fnv_00495740

namespace fnv_004969b0 {
struct EBase
{
    int pad;
    virtual ~EBase();
};

struct KFModel;
struct KFP
{
    KFModel* p;
    ~KFP();
};
struct AnimIdle_View5;
void __cdecl AnimIdle_FreeAnimIdleData(AnimIdle_View5*);
struct AnimIdle_View5 : public EBase // src: XBOX_RETAIL_PDB 0x822dbfe0 (old: FUN_004969b0)
{
    int eFlags;
    int eType;
    KFP m_kActorValueData;
    int m_iSectionIndex;
    NP pForwardSequence;
    int m_iSectionValues[2];
    NP m_kSectionEntries[2];
    ~AnimIdle_View5();
};
// @fnv 0x004969b0
// src: XBOX_RETAIL_PDB 0x822dbfe0
// pdb: Animation::SetLipTime | Animation.obj | retail, object-file run extension, low
// pdb note: debug build links it to AnimIdle::~AnimIdle
// pdb params: afPercent
// pdb locals: ftimeDelta
AnimIdle_View5::~AnimIdle_View5()
{
    AnimIdle_FreeAnimIdleData(this);
}
}  // namespace fnv_004969b0

struct AnimationIdleStateAccess : public LocalAnimIdle
{
    void AnimIdle_Update(Animation*);
};

struct Flt
{
    operator unsigned int() const;
};
struct HA
{
    int GetAnimAction();
    void Actor_SetAnimAction(int, int);
};
// @fnv 0x00497040
// src: COMMUNITY 0x00497040
// pdb: AnimIdle::Update | Animation.obj | retail, upstream name already matches, high
// pdb params: apAnimation
void AnimationIdleStateAccess::AnimIdle_Update(Animation* apAnimation)
{
    if (*(int*)((char*)this + 8) == 2)
    {
        if (!(unsigned int)*(Flt*)((char*)this + 0x18) ||
            ((unsigned int)*(Flt*)((char*)this + 0x18),
             ((NiControllerSequence*)(unsigned int)*(Flt*)((char*)this + 0x18))->GetState()) == 0)
        {
            *(int*)((char*)this + 8) = 3;
            if (*(HA**)((char*)this + 0x34) && (*(HA**)((char*)this + 0x34))->GetAnimAction() == 0xd)
                (*(HA**)((char*)this + 0x34))->Actor_SetAnimAction(-1, 0);
            if (*(int*)((char*)this + 0xc) == 2 || *(int*)((char*)this + 0xc) == 3)
            {
                if (apAnimation)
                    apAnimation->SpecialIdleFree(true, false);
            }
        }
    }
}

namespace fnv_0049bca0 {
struct Animation_View64 : public Animation // src: XBOX_RETAIL_PDB 0x822d9d98 (old: FUN_0049bca0_shell)
{
    void Animation_UpdateBipOnly(float, AnimationVector*, bool);
};

struct NiAVObject_View37 // src: XBOX_DEBUG_PDB 0x825022d8 (old: FUN_00440460_S)
{
    void NiAVObject_SetTranslate(const AnimationVector*);
};
struct BSBipNode_View2 // src: XBOX_RETAIL_PDB 0x8231ba08 (old: FUN_004efe80_S)
{
    void UpdateControllers();
};
struct Flt
{
    BSBipNode_View2* Modelloader_GetReferencedThis(float, NiAVObject_View37*);
};
// @fnv 0x0049bca0
// src: XBOX_PDB 0x0049bca0
// pdb: Animation::UpdateBipOnly | Animation.obj | retail, upstream name already matches, high
// pdb params: afTime, apTranslate, abControllers
void Animation_View64::Animation_UpdateBipOnly(float afTime, AnimationVector* apTranslate, bool abControllers)
{
    if ((*(NiAVObject_View37**)((char*)this + 0xc)))
        (*(NiAVObject_View37**)((char*)this + 0xc))->NiAVObject_SetTranslate((AnimationVector*)((char*)this + 0x1c));
    ((Flt*)((char*)this + 8))->Modelloader_GetReferencedThis(afTime, (*(NiAVObject_View37**)((char*)this + 0xc)))->UpdateControllers();
    if ((*(NiAVObject_View37**)((char*)this + 0xc)))
    {
        if (apTranslate)
        {
            *apTranslate = *reinterpret_cast<AnimationVector*>(((TESDataHandler*)(*(NiAVObject_View37**)((char*)this + 0xc)))->GetTESEyesList());
        }
        (*(NiAVObject_View37**)((char*)this + 0xc))->NiAVObject_SetTranslate(&AnimationVector::ZERO);
    }
}
}  // namespace fnv_0049bca0

struct AnimSequenceBase;
struct MapItem
{
    MapItem* m_pkNext;
    unsigned short m_key;
    AnimSequenceBase* m_val;
};
struct MapBase
{
    virtual ~MapBase();
    virtual unsigned int KeyToHashIndex(unsigned short key);
    virtual bool IsKeysEqual(unsigned short k1, unsigned short k2);
    virtual void SetValue(MapItem* pkItem, unsigned short key, AnimSequenceBase* val);
    virtual void ClearValue(MapItem* pkItem);
    virtual MapItem* NewItem();
    unsigned int m_uiHashSize;
    MapItem** m_ppkHashTable;
    unsigned int m_uiCount;
    void SetOrInsert(unsigned short key, AnimSequenceBase* val);
};

// Looks up the key in the hash bucket; updates the existing item's value, or allocates a new item, inserts it at the bucket head and increments the count.
// @fnv 0x0049c170
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned short,AnimSequenceBase *>::SetAt | Animation.obj | debug, call graph, high
// pdb params: key, val
// pdb locals: pkItem, uiIndex, uiDepth
void MapBase::SetOrInsert(unsigned short key, AnimSequenceBase* val)
{
    unsigned int uiIndex = this->KeyToHashIndex(key);
    MapItem* pkItem = this->m_ppkHashTable[uiIndex];
    unsigned int uiDepth = 0;
    while (pkItem)
    {
        uiDepth++;
        if (this->IsKeysEqual(key, pkItem->m_key))
        {
            pkItem->m_val = val;
            return;
        }
        pkItem = pkItem->m_pkNext;
    }
    pkItem = this->NewItem();
    this->SetValue(pkItem, key, val);
    pkItem->m_pkNext = this->m_ppkHashTable[uiIndex];
    this->m_ppkHashTable[uiIndex] = pkItem;
    this->m_uiCount++;
}

void __cdecl FinishScriptRunLock(void*);

// If the counter at p+0x10 is positive, calls FinishScriptRunLock on that field.
// @fnv 0x0043bac0
// pdb: KFModel::GetSequence | ModelLoader.obj | debug, object-file run extension, low
void __fastcall FinishScriptRunLockIfActive(void* p)
{
    if (*(int*)((char*)p + 0x10) > 0)
        FinishScriptRunLock((char*)p + 0x10);
}

extern float DAT_0101d890;

// @fnv 0x004954c0
void __fastcall SetNegatedGlobal(void* thisPtr)
{
    *(float*)((char*)thisPtr + 0x48) = -DAT_0101d890;
}

struct Animation_View51 // src: XBOX_DEBUG_PDB 0x825b2de0 (confidence: medium) (old: FUN_00497280_shell)
{
    unsigned int fieldAt124;
    unsigned int GetFieldAt124();
};

// @fnv 0x00497280
unsigned int Animation_View51::GetFieldAt124()
{
    return *(unsigned int*)((char*)this + 0xDC);
}

extern NiFixedString* DAT_011c61bc;

// @fnv 0x00499b70
// src: XBOX_PDB 0x00499b70
NiFixedString* __cdecl FixedStrings_QMagicNode()
{
    return DAT_011c61bc;
}

extern NiFixedString* DAT_011c61c0;

// @fnv 0x00499b80
// src: COMMUNITY 0x00499b80
NiFixedString* __cdecl get_g_SpecialIdle_Cast()
{
    return DAT_011c61c0;
}

bool __fastcall _ref_008256d0(void* pThis);

struct FUN_00726070_standin
{
    FUN_00726070_standin* FUN_00726070();
};

// @fnv 0x0049bd30
// src: XBOX_DEBUG_PDB 0x0049bd30
// pdb: Animation::GetAnimsLoadingCount | Animation.obj | debug, call graph, high
// pdb locals: icount, plist
int __fastcall Animation_GetAnimsLoadingCount(void* pThis)
{
    int count = 0;
    if (!_ref_008256d0((char*)pThis + 0x104))
    {
        FUN_00726070_standin* list = (FUN_00726070_standin*)((char*)pThis + 0x104);
        while (list)
        {
            ++count;
            list = list->FUN_00726070();
        }
    }
    return count;
}


#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 3109
typedef char _sizecheck_NiRTTI[sizeof(NiRTTI) == 8 ? 1 : -1];
#endif
#line 3110



// @fnv 0x00653270
// src: XBOX_PDB 0x00653270
// pdb: NiObject::DynamicCast | ModelLoader.obj | debug, call graph, medium
// pdb params: pkRTTI, pkObject
NiObject* __cdecl NiObject_DynamicCast(NiRTTI const* pkRTTI, NiObject* pkObject)
{
    if (!pkObject)
        return 0;
    return pkObject->DynamicCast(pkRTTI);
}

int __cdecl _sprintf_s(char*, unsigned int, const char*, ...);
struct FileListNode
{
    const char** GetItem();
    AnimationList<const char*>* GetNext();
};
struct Animation_View22 : public Animation // src: XBOX_RETAIL_PDB 0x822dfe00 (old: FUN_00490330_t)
{
    void Animation_AddSpecialAnimations(AnimationList<const char*>* apFileList, const char* apPath);
};

// Builds a path from apPath, "SpecialAnims" and each file name, loads the KF model and adds it as an animation.
// @fnv 0x00490330
// src: COMMUNITY 0x00490330
// pdb: Animation::AddSpecialAnimations | Animation.obj | retail, string-set bridge, high
// pdb params: apFileList, apPath
// pdb locals: pfileList, pkfModel, message, pfilename, bqueueAnims
void Animation_View22::Animation_AddSpecialAnimations(AnimationList<const char*>* apFileList, const char* apPath)
{
    AnimationList<const char*>* pfileList;
    if (!apFileList)
        return;
    pfileList = apFileList;
    while (pfileList)
    {
        KFModel* pkfModel;
        char message[260];
        const char* pfilename;
        bool bqueueAnims;
        pfilename = *((FileListNode*)pfileList)->GetItem();
        _sprintf_s(message, 260, "%s\\%s\\%s", apPath, "SpecialAnims", pfilename);
        pkfModel = g_modelLoader->LoadKF(message);
        bqueueAnims = IsAnimationLoaded();
        if (pkfModel)
            AddAnimation(pkfModel, bqueueAnims);
        pfileList = ((FileListNode*)pfileList)->GetNext();
    }
}

namespace fnv_004955c0 {
struct Animation_View46 // src: XBOX_RETAIL_PDB 0x822d7f80 (old: FUN_00496080_t)
{
    void Animation_ClearGroup(int, float);
};
struct Animation_View40 // src: XBOX_RETAIL_PDB 0x822d79d8 (old: FUN_00494710_shell)
{
    bool Animation_GroupLoaded(unsigned short);
};
struct SeqIface;
struct Animation_View11 // src: XBOX_RETAIL_PDB 0x822dbb68 (old: FUN_004948c0_shell)
{
    SeqIface* Animation_StartGroup(SeqIface*, unsigned short, int);
};
struct Animation_View43 : public Animation // src: XBOX_RETAIL_PDB 0x822daa60 (old: FUN_004955c0_t)
{
    void Animation_ForceSection(int aeSection, unsigned short asNewGroup, int aeNewAction, float afNewTime, bool aiSequenceIndex);
};

// @fnv 0x004955c0
// src: XBOX_PDB 0x004955c0
// pdb: Animation::ForceSection | Animation.obj | retail, upstream name already matches, high
// pdb params: aeSection, asNewGroup, aeNewAction, afNewTime, aiSequenceIndex
// pdb locals: esection, panimSeq, pseq
void Animation_View43::Animation_ForceSection(int aeSection, unsigned short asNewGroup, int aeNewAction, float afNewTime, bool aiSequenceIndex)
{
    int iSlot = aeSection;
    switch (iSlot)
    {
    case 0x14:
        iSlot = 1;
        break;
    case 0x15:
        iSlot = 4;
        break;
    }
    if (aeNewAction == -1)
    {
        ((Animation_View46*)this)->Animation_ClearGroup(aeSection, 0.0f);
        if (asNewGroup != 0xff)
        {
            AnimSequenceBase* pAnimSeqBase;
            if (pAnimSequenceMap->GetAt(asNewGroup, pAnimSeqBase))
            {
                if (pAnimSeqBase->GetSequenceAtIndex(aiSequenceIndex))
                {
                    pCurrentSequence[iSlot] = pAnimSeqBase->GetSequenceAtIndex(aiSequenceIndex);
                    ((NiControllerManager*)(NiControllerManager*)spManager)
                        ->ActivateControllerSequence(pCurrentSequence[iSlot], 0, false, 1.0f, 0.0f, static_cast<NiControllerSequence*>(0));
                }
            }
        }
    }
    else
    {
        if (((Animation_View40*)this)->Animation_GroupLoaded(asNewGroup))
        {
            AnimSequenceBase* pBase;
            if (pAnimSequenceMap->GetAt(asNewGroup, pBase))
            {
                BSAnimGroupSequence* pSequence = pBase->GetSequenceAtIndex(aiSequenceIndex);
                ((Animation_View11*)this)->Animation_StartGroup((SeqIface*)pSequence, asNewGroup, aeSection);
            }
            action[iSlot] = (ANIM_GROUP_ACTION)aeNewAction;
        }
    }
    group[iSlot] = asNewGroup;
    time = afNewTime;
}
}  // namespace fnv_004955c0


// No shared VATS.h exists; the global at 0x011f2250 and its command accessor at 0x009c71c0 identify VATS.
// pdb: class VATS, size 0x48 (here 0x1), 17 members
class VATS
{
  public:
    unsigned int GetFlags();
    void* GetTarget();
    int FUN_0044ddc0();
    float GetTargetUpdateMult();
};
extern VATS pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)
struct Animation_View60 : public Animation // src: XBOX_DEBUG_PDB 0x825b4e60 (old: FUN_00498d30_t)
{
    bool Animation_SpecialIdleWorking_2(TESIdleForm* apIdleForm);
};

// @fnv 0x00498d30
// src: XBOX_DEBUG_PDB 0x825b4e60
// pdb: Animation::SpecialIdleWorking | Animation.obj | debug, call graph (shared callers), high
// pdb params: apIdleForm
bool Animation_View60::Animation_SpecialIdleWorking_2(TESIdleForm* apIdleForm)
{
    if (spAnimIdle && ((Script*)(LocalAnimIdle*)spAnimIdle)->GetText() == (void*)apIdleForm &&
        ((LocalAnimIdle*)spAnimIdle)->GetFlags() != 1)
        return true;
    if (spAnimIdleQueued && ((Script*)(LocalAnimIdle*)spAnimIdleQueued)->GetText() == (void*)apIdleForm &&
        ((LocalAnimIdle*)spAnimIdleQueued)->GetFlags() != 1)
        return true;
    if (spAnimIdleFreeWhenInactiveA[0])
    {
        if (((Script*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[0])->GetText() == (void*)apIdleForm)
            return true;
        else if (pVATS.GetFlags() == 4 && ((LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[0])->GetControllerSequence())
            return true;
    }
    if (spAnimIdleFreeWhenInactiveA[1])
    {
        if (((Script*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[1])->GetText() == (void*)apIdleForm)
            return true;
        else if (pVATS.GetFlags() == 4 && ((LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[1])->GetControllerSequence())
            return true;
    }
    return false;
}

extern Setting fVATSTargetTimeUpdateMult; // src: XBOX_RETAIL_PDB 0x83016cdc (old: g_011cfcec)

float __cdecl BSTimer_QGlobalTimeMultiplierTarget();
struct CameraShotHelper
{
    bool IsInitialized();
    float GetField4C();
};

// @fnv 0x009c8d60
// src: XBOX_PDB 0x009c8d60
// pdb: VATS::GetTargetUpdateMult | VATS.obj | retail, upstream name already matches, high
// pdb locals: ftargetUpdateMult
float VATS::GetTargetUpdateMult()
{
    float fMultiplier = 1.0f;
    if (*(int*)((char*)this + 8) == 4)
    {
        if (*(CameraShotHelper**)((char*)this + 0x10) && !(*(CameraShotHelper**)((char*)this + 0x10))->IsInitialized())
            fMultiplier = 1.0f;
        else if (*(CameraShotHelper**)((char*)this + 0x10) &&
                 (*(CameraShotHelper**)((char*)this + 0x10))->GetField4C() > 0.0)
            fMultiplier = (*(CameraShotHelper**)((char*)this + 0x10))->GetField4C();
        else
            fMultiplier = *fVATSTargetTimeUpdateMult.Float();
    }
    fMultiplier = BSTimer_QGlobalTimeMultiplierTarget() / hkpCharacterContext::GetReferenceTimeStep() * fMultiplier;
    return fMultiplier;
}

struct FUN_0048ef90_shell
{
    unsigned int __thiscall AnimSequenceSingle_GetSequenceToPlay(unsigned int dummy);
};

// @fnv 0x0048ef90
// src: COMMUNITY 0x0048ef90
unsigned int __thiscall FUN_0048ef90_shell::AnimSequenceSingle_GetSequenceToPlay(unsigned int dummy)
{
    return *(unsigned int*)((char*)this + 4);
}

struct FUN_0048efb0_shell
{
    char AnimSequenceSingle_GetSequenceIndex(int arg1);
};

// @fnv 0x0048efb0
// src: XBOX_PDB 0x0048efb0
char FUN_0048efb0_shell::AnimSequenceSingle_GetSequenceIndex(int arg1)
{
    return -1;
}

struct Animation_View32 // src: XBOX_DEBUG_PDB 0x825acd78 (old: FUN_00493880_shell)
{
    unsigned char m_flags;
    void SetFlag(bool set, unsigned char mask);
};

// Sets or clears the bits of m_flags selected by mask, according to set.
// @fnv 0x00493880
void Animation_View32::SetFlag(bool set, unsigned char mask)
{
    if (set)
        m_flags |= mask;
    else
        m_flags &= ~mask;
}

struct Animation_View10 // src: XBOX_DEBUG_PDB 0x825acec0 (old: FUN_00493990_shell)
{
    bool HasFlag(unsigned char aFlag);
};

// @fnv 0x00493990
bool Animation_View10::HasFlag(unsigned char aFlag)
{
    return (*reinterpret_cast<unsigned char*>(this) & aFlag) != 0;
}

namespace fnv_004939b0 {
struct Animation_View15 // src: XBOX_DEBUG_PDB 0x825acd78 (old: ST_00493860)
{
    void SetFlag(bool, int);
    void Animation_SetDelayUpdateScenegraph(bool abFlag);
};

void Animation_View15::SetFlag(bool, int)
{}

// @fnv 0x004939b0
// src: XBOX_PDB 0x004939b0
// pdb: Animation::SetDelayUpdateScenegraph | Animation.obj | debug, upstream name already matches, high
// pdb params: abFlag
void Animation_View15::Animation_SetDelayUpdateScenegraph(bool abFlag)
{
    SetFlag(abFlag, 2);
}
}  // namespace fnv_004939b0

struct FUN_00495560_shell
{
    int m_01c4;
    int GetFieldAt(int index);
};

// @fnv 0x00495560
int FUN_00495560_shell::GetFieldAt(int index)
{
    return *(int*)((char*)this + 0x1c4 + index * 4);
}



extern float DAT_0101d890;

// If abFlag is false, stores the negated DAT_0101d890 into the float at this+0x1c.
// @fnv 0x004964a0
void NiQuatTransform::SetScaleValid(bool abFlag)
{
    if (!abFlag)
        m_fScale = -DAT_0101d890;
}



// @fnv 0x00496960
void AnimationActorOperations::SetByteAt14E(unsigned char value)
{
    *reinterpret_cast<unsigned char*>(&bUpdateLighting) = value;
}



struct AnimIdle_View8 // src: XBOX_DEBUG_PDB 0x825b2b88 (old: FUN_004970e0_shell)
{
    GO m_GO;
    void AssignGO(void* p);
};

// @fnv 0x004970e0
// pdb: AnimIdle::SetSequence | Animation.obj | debug, object-file gap fill, medium
// pdb params: apSeq
void AnimIdle_View8::AssignGO(void* apValue)
{
    ((GO*)((char*)this + 0x18))->operator=(apValue);
}

struct Animation_View66 : KFModel // src: XBOX_DEBUG_PDB 0x825b8cf0 (old: FUN_0049bd90_shell)
{
    void Animation_RemoveObject(void* apObject);
};

struct BSBipNode_View4 // src: XBOX_RETAIL_PDB 0x8231bc80 (confidence: medium) (old: FUN_004f05c0_shell)
{
    void ApplyFlagsToEntries(void* a1);
};

void BSBipNode_View4::ApplyFlagsToEntries(void* a1)
{}

// @fnv 0x0049bd90
// src: COMMUNITY 0x0049bd90
// pdb: Animation::RemoveObject | Animation.obj | debug, upstream name already matches, high
// pdb params: apObject
// pdb locals: pn
void Animation_View66::Animation_RemoveObject(void* apObject)
{
    void* seq = GetControllerSequence();
    if (seq)
        ((BSBipNode_View4*)seq)->ApplyFlagsToEntries(apObject);
}



// This entry point calls slot 0x04 with the assignment signature.
// @fnv 0x0048f080
// src: XBOX_PDB 0x0048f080
// pdb: AnimSequenceSingle::RemoveSequence | Animation.obj | retail, upstream name already matches, high
// pdb params: apSeq, abReleaseModelLoader
bool AnimSequenceSingle::RemoveSequence(BSAnimGroupSequence* apSeq, bool abReleaseModelLoader)
{
    if (pSeq == apSeq)
    {
        typedef void (__thiscall *AssignSlot)(AnimSequenceSingle*, BSAnimGroupSequence*, bool);
        reinterpret_cast<AssignSlot>((*reinterpret_cast<void***>(this))[1])(this, 0, abReleaseModelLoader);
        return true;
    }
    return false;
}

void __cdecl _Deallocate(void*);
// @fnv 0x0048f1d0
// pdb: AnimSequenceMultiple::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* AnimSequenceMultiple::ScalarDeletingDestructor(unsigned int flags)
{
    this->~AnimSequenceMultiple();
    if (flags & 1)
        _Deallocate(this);
    return this;
}



void __cdecl _Deallocate(void*);
struct NiTList_View // src: XBOX_DEBUG_PDB 0x825a7788 (old: S48f370)
{
    void ForwardCall_0054da00();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls FUN_0054da00 on this, deallocates this when flags has bit 1 set, and returns this.
// @fnv 0x0048f370
// src: XBOX_DEBUG_PDB 0x825a7788
// pdb: NiTList<BSAnimGroupSequence const *>::~NiTList<BSAnimGroupSequence const *> | Animation.obj | debug, object-file run extension, low
void* NiTList_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->ForwardCall_0054da00();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct ThisStub
{
    void Animation_UpdateMovementNoWorldUpdate(void* apRef);
    void Animation_UpdateSceneGraphNoController();
    void Animation_UpdateMovement(void* apRef);
};
// Calls UpdateAnimationForRef with apRef, then calls FUN_00493bd0.
// @fnv 0x00493900
// src: XBOX_PDB 0x00493900
// pdb: Animation::UpdateMovement | Animation.obj | retail, upstream name already matches, high
// pdb params: apRef
void ThisStub::Animation_UpdateMovement(void* apRef)
{
    Animation_UpdateMovementNoWorldUpdate(apRef);
    Animation_UpdateSceneGraphNoController();
}

struct Animation_View2 // src: XBOX_RETAIL_PDB 0x822da038 (old: C00493930)
{
    bool Animation_GetDelayUpdateScenegraph();
    void Animation_SetDelayUpdateScenegraph(int);
    void Animation_UpdateSceneGraphNoController();
    bool Animation_UpdateQueuedScenegraph();
};
// If FUN_00493970 succeeds, calls FUN_00493bd0 and FUN_004939b0(0), then returns true; otherwise returns false.
// @fnv 0x00493930
// src: XBOX_PDB 0x00493930
// pdb: Animation::UpdateQueuedScenegraph | Animation.obj | retail, upstream name already matches, high
bool Animation_View2::Animation_UpdateQueuedScenegraph()
{
    if (Animation_GetDelayUpdateScenegraph())
    {
        Animation_UpdateSceneGraphNoController();
        Animation_SetDelayUpdateScenegraph(0);
        return true;
    }
    return false;
}

extern float DAT_0101d890;

// If b is false, sets field0 to the negation of DAT_0101d890.
// @fnv 0x00496440
void NiQuatTransform::SetTranslateValid(bool b)
{
    if (!b)
        m_kTranslate = -DAT_0101d890;
}

// pdb: class Modifier, size 0x8 (here 0x1), 2 members
struct Modifier
{
    void SetValue(float);
};
extern float DAT_0101d890;

// If flag is false, sets the modifier's value to the negation of DAT_0101d890.
// @fnv 0x00496470
// pdb: NiQuatTransform::SetRotateValid | Animation.obj | debug, upstream name already matches, high
// pdb params: bValid
void NiQuatTransform::SetRotateValid(bool bValid)
{
    if (!bValid)
        ((Modifier*)&m_kRotate)->SetValue(-DAT_0101d890);
}

struct EBase
{
    ~EBase();
};
void __cdecl _delete(void*, unsigned int);
struct NiRefObject_View6 : EBase // src: XBOX_RETAIL_PDB 0x822d6768 (old: FUN_004968e0_shell)
{
    void* NiRefObject_ScalarDeletingDestructor(unsigned int);
};
// Runs the base destructor, frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x004968e0
// src: XBOX_RETAIL_PDB 0x822d6768
// pdb: NiRefObject::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
// pdb params: this
void* NiRefObject_View6::NiRefObject_ScalarDeletingDestructor(unsigned int flags)
{
    this->EBase::~EBase();
    if (flags & 1)
        _delete(this, 8);
    return this;
}

namespace fnv_00498230 {
struct Flt
{
    operator unsigned int() const;
};

struct HA
{
    void Actor_SetAnimAction(int, void*);
};
bool __fastcall SpecialIdlePlay(void*);
struct Holder
{
    bool Animation_SpecialIdlePlay(void*);
};
// @fnv 0x00498230
// src: XBOX_PDB 0x00498230
// pdb: Animation::SpecialIdleReplace | Animation.obj | retail, object-file run extension, low
// pdb note: debug build links it to Animation::SpecialIdlePlay
// pdb params: apIdleForm, apActor, aeSection
// pdb locals: tempMemContext, panim
bool Holder::Animation_SpecialIdlePlay(void* apActor)
{
    if (SpecialIdlePlay(this))
    {
        ((LowProcess*)(unsigned int)*(Flt*)((char*)this + 0x124))->LowProcess::SetCurrentBoundObject(static_cast<TESObject*>(apActor));
        ((HA*)apActor)
            ->Actor_SetAnimAction(0xD, ((LocalAnimIdle*)(unsigned int)*(Flt*)((char*)this + 0x124))->GetControllerSequence());
        return true;
    }
    return false;
}
}  // namespace fnv_00498230

namespace fnv_004985b0 {
struct Flt
{
    operator unsigned int() const;
};
struct TESObjectREFR_GetFlags_Helper
{
    unsigned int CallGetFlags();
};
struct Animation_View56 // src: XBOX_DEBUG_PDB 0x825b45d0 (old: FUN_004985b0_Owner)
{
    bool IsFlaggedAsTwo();
};
// @fnv 0x004985b0
// pdb: Animation::SpecialIdlePlaying | Animation.obj | debug, call graph, high
bool Animation_View56::IsFlaggedAsTwo()
{
    if ((unsigned int)*(Flt*)((char*)this + 0x124) == 0)
        return 0;
    return ((TESObjectREFR_GetFlags_Helper*)(unsigned int)*(Flt*)((char*)this + 0x124))->CallGetFlags() == 2;
}
}  // namespace fnv_004985b0

struct NiTPointerMap_View38 // src: XBOX_RETAIL_PDB 0x822db538 (old: S_0049c050)
{
    void NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase_NiTMapBase(int);
    void* Construct(int);
};
extern int NiTPointerMap_vftable; // src: EXE 0x0101ded0 (old: DAT_0101ded0)
// Calls FUN_0049c100 with a, stores the address of NiTPointerMap_vftable into this, and returns this.
// @fnv 0x0049c050
// pdb: NiTPointerMap<unsigned short,AnimSequenceBase *>::NiTPointerMap<unsigned short,AnimSequenceBase *> | Animation.obj | debug, object-file gap fill, medium
// pdb params: uiHashSize
void* NiTPointerMap_View38::Construct(int a)
{
    NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase_NiTMapBase(a);
    *(void**)this = (void*)&NiTPointerMap_vftable;
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTPointerMap_View37 // src: XBOX_RETAIL_PDB 0x822db5a8 (old: Holder_49c080)
{
    void NiTPointerMap_Destructor();
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls NiTPointerMap_Destructor, frees this when flags has bit 0 set, and returns this.
// @fnv 0x0049c080
// src: XBOX_RETAIL_PDB 0x822db5a8
// pdb: NiTPointerMap<unsigned short,AnimSequenceBase *>::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* NiTPointerMap_View37::ScalarDeletingDestructor(unsigned int flags)
{
    NiTPointerMap_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct AnimationFormList
{
    void* Find(TESForm* const&, void*);
    TESForm* RemoveNode(void**);
    TESForm* FindOrSelf(TESForm* const&);
};
// @fnv 0x0049c0b0
TESForm* AnimationFormList::FindOrSelf(TESForm* const& form)
{
    void* ptr = Find(form, 0);
    return ptr ? RemoveNode(&ptr) : form;
}

struct NiAVObject_View44 // src: XBOX_DEBUG_PDB 0x825f4518 (old: FUN_004bc1f0_S)
{
    void NiAVObject_SetTranslate_3(float, float, float);
};
extern float const fRSMFaceSliderDefaultMin_arg1;
struct BlackJackMenu_View17 // src: XBOX_DEBUG_PDB 0x829fbdf8 (old: S00739970)
{
    unsigned char _pad[0x0DBC];
    NiAVObject_View44* _p;
    void BlackJackMenu_SetSideHandVisibility(bool);
};
// Calls FUN_004bc1f0 on _p with zero x/y and a z of fRSMFaceSliderDefaultMin_arg1 when b is false, or 0.0 when b is true.
// @fnv 0x00739970
// src: XBOX_PDB 0x00739970
// pdb: BlackJackMenu::SetSideHandVisibility | BlackJackMenu.obj | debug, upstream name already matches, high
// pdb params: bVisible
void BlackJackMenu_View17::BlackJackMenu_SetSideHandVisibility(bool bVisible)
{
    if (!bVisible)
    {
        _p->NiAVObject_SetTranslate_3(0.0f, 0.0f, fRSMFaceSliderDefaultMin_arg1);
    }
    else
    {
        _p->NiAVObject_SetTranslate_3(0.0f, 0.0f, 0.0f);
    }
}

namespace fnv_00921e30 {
struct Flt
{
    operator unsigned int() const;
};
struct StandIn
{
    char _pad[0x124];
    Flt m_kHandle;
    BSAnimGroupSequence* Animation_GetSpecialIdleSequence();
};
// @fnv 0x00921e30
// src: XBOX_PDB 0x00921e30
// pdb: Animation::GetSpecialIdleSequence | MiddleHighProcess.obj | debug, upstream name already matches, high
BSAnimGroupSequence* StandIn::Animation_GetSpecialIdleSequence()
{
    return m_kHandle ? ((LocalAnimIdle*)(unsigned int)m_kHandle)->GetControllerSequence() : 0;
}
}  // namespace fnv_00921e30




// @fnv 0x004937c0
// src: XBOX_DEBUG_PDB 0x825acbf8
// pdb: TESAnimGroup::IsAimAction | Animation.obj | debug, call graph, high
bool __fastcall TESAnimGroup_IsAimAction(TESAnimGroup* group)
{
    return TESAnimGroup::IsAimAnimation(group->sType);
}


namespace fnv_004937e0 {


// @fnv 0x004937e0
// src: XBOX_DEBUG_PDB 0x825acc28
// pdb: TESAnimGroup::IsAttackAction | Animation.obj | debug, call graph, high
bool __fastcall TESAnimGroup_IsAttackAction(TESAnimGroup* group)
{
    return TESAnimGroup::IsActionTypeValid(group->sType);
}
}  // namespace fnv_004937e0

namespace fnv_00493970 {
struct Animation_View10 // src: XBOX_DEBUG_PDB 0x825acec0 (old: FUN_00493990_shell)
{
    bool HasFlag(unsigned char);
    bool Animation_GetDelayUpdateScenegraph();
};

// @fnv 0x00493970
// src: XBOX_PDB 0x00493970
// pdb: Animation::GetDelayUpdateScenegraph | Animation.obj | debug, upstream name already matches, high
bool Animation_View10::Animation_GetDelayUpdateScenegraph()
{
    return HasFlag(2);
}
}  // namespace fnv_00493970

extern "C" void* _NiMalloc(unsigned int);
extern int NiTMapBase_vftable_6; // src: EXE 0x0101def0 (old: DAT_0101def0)
struct FUN_0049c100_shell
{
    void* vft;
    int count;
    void* data;
    int unused;
    FUN_0049c100_shell* NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase_NiTMapBase(int n);
};
// Sets the vtable, stores n in count, allocates count*4 zeroed bytes into data and returns this.
// @fnv 0x0049c100
// src: EXE 0x0049c100
// pdb: NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned short,AnimSequenceBase *>::NiTMapBase<NiTPointerAllocator<unsigned int>,unsigned short,AnimSequenceBase *> | Animation.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
FUN_0049c100_shell* FUN_0049c100_shell::NiTMapBase_NiTPointerAllocator_unsigned_int_unsigned_short_AnimSequenceBase_NiTMapBase(int aiCount)
{
    vft = (void*)&NiTMapBase_vftable_6;
    count = aiCount;
    unused = 0;
    unsigned int uiSize = count * 4;
    data = _NiMalloc(uiSize);
    memset(data, 0, count * 4);
    return this;
}

namespace fnv_00495d50 {
struct Flt
{
    unsigned char _d[0x18];
    operator unsigned int() const;
};
struct Holder_00495d50
{
    unsigned char _pad0[0xE];
    unsigned char f0E;
    unsigned char f0F;
    unsigned char _pad10[4];
    Flt* p14;
    unsigned int v18;
    unsigned int GetValueForIndex(unsigned char);
};
// Returns v18 when f0E is 1 and a equals f0F, otherwise converts p14[a] to unsigned int.
// @fnv 0x00495d50
unsigned int Holder_00495d50::GetValueForIndex(unsigned char a)
{
    if (f0E == 1 && a == f0F)
        return v18;
    return (unsigned int)p14[a];
}
}  // namespace fnv_00495d50

struct SeqHack
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual BSAnimGroupSequence* GetSeq(int);
};
struct GrpHack
{
    TESAnimGroup* BSAnimGroupSequence_GetAnimGroup();
};
struct HackAnim
{
    char _pad[0xdc];
    AnimationSequenceMap<unsigned short, AnimSequenceBase*>* m_pOwnerReference;
    TESAnimGroup* Animation_GetTESAnimGroup(unsigned short asGroup);
};
// Looks up the sequence for asGroup in the map and returns the anim group from its sequence, or null if not found.
// @fnv 0x00496500
// src: XBOX_RETAIL_PDB 0x00496500 (was COMMUNITY)
// pdb: Animation::GetTESAnimGroup | Animation.obj | retail, call graph, high
// pdb params: asGroup
// pdb locals: panimSeq
TESAnimGroup* HackAnim::Animation_GetTESAnimGroup(unsigned short asGroup)
{
    AnimSequenceBase* panimSeq;
    if (m_pOwnerReference->GetAt(asGroup, panimSeq))
    {
        return ((GrpHack*)((SeqHack*)panimSeq)->GetSeq(-1))->BSAnimGroupSequence_GetAnimGroup();
    }
    return 0;
}

struct FakeRef
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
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
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual bool Virt(int);
};
struct FakeAnim
{
    unsigned short __thiscall Animation_GetSaveSize(void* apRef);
};
// Returns 2 plus the animation's size for apRef when apAnimation is set and apRef's Virt(0) check fails.
// @fnv 0x0049aa20
// src: XBOX_RETAIL_PDB 0x0049aa20
// pdb: Animation::GetAnimationSaveSize | Animation.obj | retail, call graph (shared callers), high
// pdb params: apRef, apAnimation
// pdb locals: isize
unsigned short Animation_GetAnimationSaveSize(void* apRef, void* apAnimation)
{
    unsigned short usSize = 0;
    usSize += 2;
    if (apAnimation)
    {
        if (!((FakeRef*)apRef)->Virt(0))
        {
            usSize += ((FakeAnim*)apAnimation)->Animation_GetSaveSize(apRef);
        }
    }
    return usSize;
}

namespace fnv_00490e60 {
struct Animation_View23 : public Animation // src: XBOX_RETAIL_PDB 0x822d6de0 (old: FUN_00490e60_shell)
{
    bool ShouldQueueSequenceCloning();
};

struct Flt
{
    operator unsigned int();
};
struct _FUN_00822510_Class
{
    bool operator==(int) const;
};
struct PlayerCharacter_View22 // src: XBOX_DEBUG_PDB 0x825a9bf0 (old: PC_00605d70)
{
    NiNode* GetNode(bool);
    int PlayerCharacter_GetInventory3D();
};
struct GlobalObject_0045cfe0
{
    int* Int();
};

struct AIThreadManager
{
    static TESObjectREFR* IsConditionMet();
};
// Exe 0x00490e60: unit-local Interface view; declarations and layout are preserved.
struct AnimationInterfaceView
{
    enum enumMenus
    {
        kMenu_Dummy = 0
    };
    static bool IsSaveLoadActive();
    static bool IsMenuActive(enumMenus, unsigned int);
};
struct TES_View19 // src: XBOX_DEBUG_PDB 0x82529f70 (old: FUN_00451530_shell)
{
    bool TES_CellTestRunning();
};
extern PlayerCharacter_View22* g_thePlayer;
extern GlobalObject_0045cfe0 iAnimationClonePerLoop; // src: XBOX_RETAIL_PDB 0x82ffcf54 (old: g_011c5778)
extern BGSSaveLoadGame* g_BGSSaveLoadGame;
extern TES_View19* g_TES;

// @fnv 0x00490e60
// src: XBOX_RETAIL_PDB 0x822d6de0
// pdb: Animation::ShouldQueueSequenceCloning | Animation.obj | retail, call graph, high
// pdb locals: bqueueAnims
bool Animation_View23::ShouldQueueSequenceCloning()
{
    bool bqueueAnims = false;
    bqueueAnims = true;
    if (!g_thePlayer || !g_thePlayer->GetNode(false) || !*iAnimationClonePerLoop.Int())
    {
        bqueueAnims = false;
    }
    else if ((NiNode*)(unsigned int)*(Flt*)((char*)this + 8) == g_thePlayer->GetNode(false) ||
             (NiNode*)(unsigned int)*(Flt*)((char*)this + 8) == g_thePlayer->GetNode(true) ||
             *(const _FUN_00822510_Class*)((char*)this + 8) == g_thePlayer->PlayerCharacter_GetInventory3D())
    {
        if (!AnimationInterfaceView::IsMenuActive((AnimationInterfaceView::enumMenus)0x40c, 0))
            bqueueAnims = false;
    }
    else if (g_BGSSaveLoadGame->IsLoading())
    {
        bqueueAnims = false;
    }
    else if (*(TESObjectREFR**)((char*)this + 4) == AIThreadManager::IsConditionMet())
    {
        bqueueAnims = false;
    }
    else if (AnimationInterfaceView::IsSaveLoadActive())
    {
        bqueueAnims = false;
    }
    else if (g_TES->TES_CellTestRunning())
    {
        bqueueAnims = false;
    }
    return bqueueAnims;
}
}  // namespace fnv_00490e60

namespace fnv_0048f720 {
struct Flt
{
    operator unsigned int();
};
struct FUN_006317a0_struct
{
    int AddEight(int);
};
struct AnimationFormList
{
    void* DereferenceIfNotNull(void*);
};

}  // namespace fnv_0048f720

// Walks the sequence list from the head, returning the zero-based index of apSeq or -1 if it is not found.
// @fnv 0x0048f720
// pdb: AnimSequenceMultiple::GetSequenceIndex | Animation.obj | debug, vtable slot, medium
// pdb params: apSeq
// pdb locals: icount, listIt, pseq
char AnimSequenceMultiple::ContainsSequence(BSAnimGroupSequence* apSeq)
{
    void* listIt = (void*)(unsigned int)*(fnv_0048f720::Flt*)pSeqList;
    char iIndex = 0;
    while (listIt)
    {
        BSAnimGroupSequence* pSequence =
            *(BSAnimGroupSequence**)((fnv_0048f720::FUN_006317a0_struct*)pSeqList)->AddEight((int)listIt);
        if (apSeq == pSequence)
            return iIndex;
        ++iIndex;
        listIt = ((fnv_0048f720::AnimationFormList*)pSeqList)->DereferenceIfNotNull(listIt);
    }
    return -1;
}


namespace fnv_00497100 {
struct Flt
{
    operator unsigned int();
};
struct BSAnimGroupSequence_View8 // src: XBOX_DEBUG_PDB 0x82634ec8 (old: FUN_004efb10_shell)
{
    unsigned short BSAnimGroupSequence_GetSaveSize();
};
struct AnimIdle_View9 // src: XBOX_DEBUG_PDB 0x825b2bc0 (old: FUN_00497100_shell)
{
    unsigned short AnimIdle_GetSaveSize();
};
// Computes a size: sums 4+4+4+1, and if the field at offset 0x18 is nonzero adds its FUN_004efb10 result plus 1.
// @fnv 0x00497100
// src: COMMUNITY 0x00497100
// pdb: AnimIdle::GetSaveSize | Animation.obj | debug, upstream name already matches, high
// pdb locals: isize
unsigned short AnimIdle_View9::AnimIdle_GetSaveSize()
{
    unsigned short v = 0;
    v += 4;
    v += 4;
    v += 4;
    v += 1;
    if ((unsigned int)*(Flt*)((char*)this + 0x18))
        v += (unsigned short)(unsigned short)((BSAnimGroupSequence_View8*)((unsigned int)*(Flt*)((char*)this + 0x18)))
                 ->BSAnimGroupSequence_GetSaveSize() +
             1;
    return v;
}
}  // namespace fnv_00497100

namespace fnv_004981f0 {


struct Crime
{
    TESObjectREFR* GetTarget();
};

struct Animation_View55 // src: XBOX_DEBUG_PDB 0x825b40c8 (old: FUN_004981f0_shell)
{
    bool Animation_SpecialIdleLoaded();
};

// Returns true if the GO at offset 0x124 is nonzero and its Crime target equals 1, otherwise false.
// @fnv 0x004981f0
// src: XBOX_PDB 0x004981f0
// pdb: Animation::SpecialIdleLoaded | Animation.obj | debug, upstream name already matches, high
bool Animation_View55::Animation_SpecialIdleLoaded()
{
    if (!((GO*)((char*)this + 0x124))->operator unsigned int())
        return false;
    return (unsigned int)((Crime*)((GO*)((char*)this + 0x124))->operator unsigned int())->GetTarget() == 1;
}
}  // namespace fnv_004981f0

// The shared base has no nontrivial destructor, so it cannot emit this cleanup region.
namespace fnv_0048f220 {
int __cdecl strcpy_s(char*, unsigned int, const char*);
struct NiFixedStr
{
    operator const char*() const;
};
struct SeqObj
{
    NiFixedStr& GetName();
    void NiRefObject_DecRefCount();
};

struct FUN_0048ef40
{
    virtual ~FUN_0048ef40();
};

struct SeqNameList
{
    void* GetHeadPos();
    SeqObj*& GetAt(void* pos);
    void* GetNextPos(void* pos);
    ~SeqNameList();
};

struct AnimSequenceMultiple_View3 : public FUN_0048ef40 // src: XBOX_RETAIL_PDB 0x822dfa18 (old: FUN_0048f220)
{
    SeqNameList* pList;
    virtual ~AnimSequenceMultiple_View3();
};

// Iterates the sequence name list, copies each entry's name, calls FUN_00401970 on it, passes the name to g_modelLoader->NewItem, then deletes the list.
// @fnv 0x0048f220
// src: XBOX_RETAIL_PDB 0x822dfa18
AnimSequenceMultiple_View3::~AnimSequenceMultiple_View3()
{
    if (pList)
    {
        void* pos = pList->GetHeadPos();
        while (pos)
        {
            SeqObj* pForwardSequence = pList->GetAt(pos);
            char acName[260];
            strcpy_s(acName, 260, pForwardSequence->GetName());
            pForwardSequence->NiRefObject_DecRefCount();
            ((ModelLoader*)g_modelLoader)->NewItem(acName);
            pos = pList->GetNextPos(pos);
        }
        delete pList;
    }
}
}  // namespace fnv_0048f220

struct Animation_View16 : public Animation // src: XBOX_RETAIL_PDB 0x822dfe98 (old: S_00490400_Anim)
{
    bool ShouldQueueSequenceCloning();
    void Animation_AddAnimationsFromList(AnimationList<const char*>* apFileList);
};

// Loads each path in the list as a KF model, adds it as an animation with a flag from ShouldQueueSequenceCloning, then frees the paths and the list.
// @fnv 0x00490400
// src: XBOX_PDB 0x00490400
// pdb: Animation::AddAnimationsFromList | Animation.obj | retail, upstream name already matches, high
// pdb params: apFileList
// pdb locals: tempMemContext, bqueueAnims, pkfModel, pfilename
void Animation_View16::Animation_AddAnimationsFromList(AnimationList<const char*>* apFileList)
{
    if (!apFileList)
        return;
    {
        AutoMemContext kContextX((MEM_CONTEXT)0x33, true,
                                 "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 0x2ee);
        bool bFlag = this->ShouldQueueSequenceCloning();
        while (!apFileList->IsEmpty())
        {
            const char* pcPath7 = apFileList->GetItem();
            KFModel* m_kModelObjectsItem = g_modelLoader->LoadKF(pcPath7);
            this->AddAnimation(m_kModelObjectsItem, bFlag);
            delete pcPath7;
            apFileList->RemoveHead();
        }
        delete apFileList;
    }
}

extern "C" int __cdecl _strnicmp(const char* pcA, const char* pcB, unsigned int ItemUpdateArray);
extern "C" int __cdecl tolower(int c);
unsigned int BSStringLength(const char* pcString);

// No shared NiTextKey.h exists; the 8-byte time/text record matches the Xbox type.
// pdb: class NiTextKey, size 0x8, 2 members
class NiTextKey
{
  public:
    float m_fTime;
    NiFixedString m_kText;
    const NiFixedString& GetText() const;
    float GetTime() const;
};

struct AnimSequenceStub
{
    int unk00[60];
    NiControllerSequence* m_pkSequence;
    char Animation_FindSwitchKey(float* pTime);
};

// Scans the sequence's text keys for one starting with "a:" and returns the lowercased character after the prefix, optionally storing its time.
// @fnv 0x00495e40
// src: XBOX_PDB 0x00495e40
// pdb: Animation::FindSwitchKey | Animation.obj | retail, upstream name already matches, high
// pdb params: pTime
// pdb locals: isearchKeyLength, inumKeys, psearchKey, ptext, pkeys, i, pkeyText
char AnimSequenceStub::Animation_FindSwitchKey(float* pTime)
{
    const char* pcPrefixVal = "a:";
    if (!m_pkSequence)
        return 0;
    NiTextKeyExtraData* _pkTextKeys = m_pkSequence->Tile_GetName();
    unsigned int kUiNumKeys;
    NiTextKey* pkKeys6 = reinterpret_cast<NiTextKey*>(_pkTextKeys->NiControllerSequence_GetTextKeys(&kUiNumKeys));
    unsigned int uiPrefixLen = BSStringLength(pcPrefixVal);
    if (!uiPrefixLen)
        return 0;
    for (unsigned int i4 = 0; i4 < kUiNumKeys; i4++)
    {
        const char* pcText9 = pkKeys6[i4].GetText();
        if (pcText9 && !_strnicmp(pcText9, pcPrefixVal, uiPrefixLen))
        {
            if (pTime)
                *pTime = pkKeys6[i4].GetTime();
            return tolower(pcText9[uiPrefixLen]);
        }
    }
    return 0;
}


#include "../../include/NiPointer.h"
using ::NiPointer;

struct SaveLoadStub
{
    void Read(void* apData, unsigned int aiSize);
    void SetVersion(unsigned int auiVersion);
};
extern SaveLoadStub* g_TESSaveLoadGame;

unsigned short BSAnimGroupSequence_GetSequenceSaveSize();

struct AnimGroupStub
{
    unsigned int GetType();
};

struct GroupSeqStub
{
    AnimGroupStub* GetAnimGroup();
    void SetTime(float afTime);
};



struct SeqBaseStub
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual GroupSeqStub* GetSequenceAtIndex(int);
};

struct SeqMapStub
{
    bool GetAt(unsigned short key, SeqBaseStub*& result) const;
};

struct AnimStub
{
    bool AddAnimation(KFModel* apKFModel, bool abDelaySequenceClone);
    SeqMapStub* GetSequenceMap();
    void Animation_SkipNextBlend();
    GroupSeqStub* Animation_StartGroup(GroupSeqStub* apSeq, unsigned short asNewGroup, int aeSection);
};

struct QueuedAnimStub
{
    int unk00;
    int unk04;
    int iState;
    int unk0C;
    NiPointer<KFModel> m_pRenderedNodeEntry;
    int unk14;
    NiPointer<GroupSeqStub> pListSequence;

    void AnimIdle_LoadGame(float afTime, AnimStub* apAnimation);
};

// @fnv 0x004972a0
// src: XBOX_DEBUG_PDB 0x825b2df0
void QueuedAnimStub::AnimIdle_LoadGame(float afTime, AnimStub* apAnimation)
{
    g_TESSaveLoadGame->Read(&iState, 4);
    g_TESSaveLoadGame->Read(&unk0C, 4);
    g_TESSaveLoadGame->Read(&unk14, 4);
    unsigned char bHasModel;
    g_TESSaveLoadGame->Read(&bHasModel, 1);
    if (bHasModel)
    {
        unsigned char cIndex;
        g_TESSaveLoadGame->Read(&cIndex, 1);
        if (apAnimation->AddAnimation(m_pRenderedNodeEntry, false))
        {
            if (iState == 2)
            {
                SeqBaseStub* pSeqBase;
                if (apAnimation->GetSequenceMap()->GetAt(((AnimGroupStub*)static_cast<KFModel*>(m_pRenderedNodeEntry)->GetControllerSequence())->GetType(),
                                                         pSeqBase))
                {
                    apAnimation->Animation_SkipNextBlend();
                    pListSequence =
                        apAnimation->Animation_StartGroup(pSeqBase->GetSequenceAtIndex(cIndex),
                                                  ((AnimGroupStub*)static_cast<KFModel*>(m_pRenderedNodeEntry)->GetControllerSequence())->GetType(), unk14);
                }
            }
            else if (iState == 0)
            {
                iState = 1;
            }
            else if (iState == 3)
            {
                SeqBaseStub* pSeqBase2 = 0;
                if (apAnimation->GetSequenceMap()->GetAt(((AnimGroupStub*)static_cast<KFModel*>(m_pRenderedNodeEntry)->GetControllerSequence())->GetType(),
                                                         pSeqBase2))
                {
                    pListSequence = pSeqBase2->GetSequenceAtIndex(cIndex);
                }
            }
        }
        if (pListSequence)
        {
            static_cast<GroupSeqStub*>(pListSequence)->SetTime(afTime);
        }
        g_TESSaveLoadGame->SetVersion(BSAnimGroupSequence_GetSequenceSaveSize());
    }
    else if (iState == 0)
    {
        iState = 1;
    }
}

struct ActiveManager
{
    unsigned char __thiscall TESSaveLoadGame_UseSaveGameBlocks();
    struct MessageInfo* __thiscall FUN_004fd3e0();
};
extern "C" ActiveManager* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
struct ParameterObject
{
    int __thiscall FUN_0055b980();
    unsigned short __thiscall AnimIdle_GetSaveSize();
};
struct StringManager
{
    const unsigned char* __thiscall Setting_Bool();
};
extern "C" StringManager bDebugSaveBuffer_View; // src: XBOX_RETAIL_PDB 0x83029060 (old: DAT_011de4e8)
struct MessageInfo
{
    int id;
    unsigned char kind;
};
struct MessageProvider
{
    virtual void slot_000();
    virtual void slot_004();
    virtual void slot_008();
    virtual void slot_00c();
    virtual void slot_010();
    virtual void slot_014();
    virtual void slot_018();
    virtual void slot_01c();
    virtual void slot_020();
    virtual void slot_024();
    virtual void slot_028();
    virtual void slot_02c();
    virtual void slot_030();
    virtual void slot_034();
    virtual void slot_038();
    virtual void slot_03c();
    virtual void slot_040();
    virtual void slot_044();
    virtual void slot_048();
    virtual void slot_04c();
    virtual void slot_050();
    virtual void slot_054();
    virtual void slot_058();
    virtual void slot_05c();
    virtual void slot_060();
    virtual void slot_064();
    virtual void slot_068();
    virtual void slot_06c();
    virtual void slot_070();
    virtual void slot_074();
    virtual void slot_078();
    virtual void slot_07c();
    virtual void slot_080();
    virtual void slot_084();
    virtual void slot_088();
    virtual void slot_08c();
    virtual void slot_090();
    virtual void slot_094();
    virtual void slot_098();
    virtual void slot_09c();
    virtual void slot_0a0();
    virtual void slot_0a4();
    virtual void slot_0a8();
    virtual void slot_0ac();
    virtual void slot_0b0();
    virtual void slot_0b4();
    virtual void slot_0b8();
    virtual void slot_0bc();
    virtual void slot_0c0();
    virtual void slot_0c4();
    virtual void slot_0c8();
    virtual void slot_0cc();
    virtual void slot_0d0();
    virtual void slot_0d4();
    virtual void slot_0d8();
    virtual void slot_0dc();
    virtual void slot_0e0();
    virtual void slot_0e4();
    virtual void slot_0e8();
    virtual void slot_0ec();
    virtual void slot_0f0();
    virtual void slot_0f4();
    virtual void slot_0f8();
    virtual void slot_0fc();
    virtual void slot_100();
    virtual void slot_104();
    virtual void slot_108();
    virtual void slot_10c();
    virtual void slot_110();
    virtual void slot_114();
    virtual void slot_118();
    virtual void slot_11c();
    virtual void slot_120();
    virtual void slot_124();
    virtual void slot_128();
    virtual void slot_12c();
    virtual int GetDisplayValue();
};
extern "C" MessageProvider* __cdecl TESForm_GetFormByNumericID(int);
int __cdecl ProgramFlow(const char*, ...);
extern "C" const char DAT_01012cb0[];
extern "C" const char DAT_01012c78[];
extern "C" const char DAT_0101d930[];
// Computes a message size by summing fixed and variable field sizes, then logs the total with the message id and display value.
// @fnv 0x004974c0
// src: XBOX_RETAIL_PDB 0x822d8428
// pdb: AnimIdle::GetAnimIdleSaveSize | Animation.obj | retail, object-file run extension, low
// pdb params: apActor, apAnimIdle
// pdb locals: isize, itempStartSize, pheader, pform
unsigned short __cdecl AnimIdle_GetAnimIdleSaveSize(void* unused, ParameterObject* param)
{
    unsigned short count = 0;
    unsigned short usInitialSize = count;
    if (pSaveLoadGameOLD->TESSaveLoadGame_UseSaveGameBlocks())
    {
        count += 4;
        count += 2;
    }
    count += 4;
    if (param != 0 && param->FUN_0055b980())
    {
        count += 2;
        count += param->AnimIdle_GetSaveSize();
    }
    if (*bDebugSaveBuffer_View.Setting_Bool())
    {
        MessageInfo* message = pSaveLoadGameOLD->FUN_004fd3e0();
        if (message)
        {
            MessageProvider* provider = TESForm_GetFormByNumericID(message->id);
            ProgramFlow(DAT_01012cb0, count - usInitialSize, message->id, provider->GetDisplayValue(),
                         *(int*)((char*)message + 5), 0x11f3, DAT_0101d930);
        }
        else
        {
            ProgramFlow(DAT_01012c78, count - usInitialSize, 0x11f3, DAT_0101d930);
        }
    }
    return count;
}

struct Animation_View6 : Animation // src: XBOX_RETAIL_PDB 0x822dc9b8 (old: FUN_0049bdc0_shell)
{
    void SetLipTime(float amount);
    void Animation_ClearGroup(int, float);
    void Animation_PlayGroup(unsigned short, int, int, int);
};
// @fnv 0x0049bdc0
// src: XBOX_RETAIL_PDB 0x822dcb78
// pdb: Animation::SetLipTime | Animation.obj | debug, object-file gap fill, medium
// pdb params: afPercent
// pdb locals: ftimeDelta
void Animation_View6::SetLipTime(float amount)
{
    if (amount == 0.0)
    {
        if (pCurrentSequence[3])
        {
            pCurrentSequence[3]->Update(0.0f, true);
            Animation_ClearGroup(3, 0.0f);
        }
    }
    else
    {
        if (!pCurrentSequence[3])
        {
            Animation_PlayGroup(0xe1, 1, -1, -1);
            if (pCurrentSequence[3])
            {
                pCurrentSequence[3]
                    ->Update(pCurrentSequence[3]->NiPSysSpawnModifier_GetLifeSpan() + time, true);
            }
        }
        if (pCurrentSequence[3] && pCurrentSequence[3]->GetState() == 1)
        {
            float delta =
                pCurrentSequence[3]->GetEndKeyTime_00508100() - pCurrentSequence[3]->NiPSysSpawnModifier_GetLifeSpan();
            fLipTime = pCurrentSequence[3]->NiPSysSpawnModifier_GetLifeSpan() + delta * amount;
            pCurrentSequence[3]->SetSequenceTime(fLipTime - time, true);
        }
    }
}

struct NiRefObject_View20 // src: XBOX_DEBUG_PDB 0x824a15b0 (old: Seq_48f3d0)
{
    void NiRefObject_DecRefCount();
};
struct NiTList // src: XBOX_DEBUG_PDB 0x825a7788 (old: List_48f3d0)
{
    void FindOrSelf(NiRefObject_View20* const& item);
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    void* ScalarDeletingDestructor(int flags);
};
struct AnimSequenceMultiple_View2 // src: XBOX_RETAIL_PDB 0x822dcde8 (old: C48F3D0)
{
    int unk00;
    NiTList* pList;
    bool AnimSequenceMultiple_RemoveSequence(NiRefObject_View20* apSeq, bool abReleaseModelLoader);
};
// @fnv 0x0048f3d0
// src: XBOX_PDB 0x0048f3d0
// pdb: AnimSequenceMultiple::RemoveSequence | Animation.obj | retail, upstream name already matches, high
// pdb params: apSeq, abReleaseModelLoader
bool AnimSequenceMultiple_View2::AnimSequenceMultiple_RemoveSequence(NiRefObject_View20* apSeq, bool abReleaseModelLoader)
{
    apSeq->NiRefObject_DecRefCount();
    pList->FindOrSelf(apSeq);
    if (pList->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        NiTList* a = pList;
        NiTList* p = a;
        p ? p->ScalarDeletingDestructor(1) : 0;
        pList = 0;
        return true;
    }
    return false;
}

struct BNFixedString
{
    operator const char*() const;
};

struct BNObject
{
    BNFixedString& GetName();
};

struct BNObjectList
{
    void* GetHeadPos();
    BNObject*& GetAt(void* apPos);
    void* GetNextPos(void* apPos);
};

extern "C" char* __cdecl strrchr(const char* apString, int aiChar);
void __cdecl BNStrcpy(char* apDest, const char* apSrc);
char* __cdecl BNStrcat(char* apDest, const char* apSrc);
char* __cdecl BNStrchr(char* apString, int aiChar);
int __cdecl BNStricmp(const char* apString1, const char* apString2);

struct BNLookup
{
    int unk00;
    BNObjectList* m_pObjectList;

    BNObject* AnimSequenceMultiple_GetCorrespondingSequence(BNObject* apSeq, int aeSection);
};

// @fnv 0x0048f500
// src: XBOX_RETAIL_PDB 0x0048f500
// pdb: AnimSequenceMultiple::GetCorrespondingSequence | Animation.obj | retail, object-file run extension, high
// pdb params: apSeq, aeSection
// pdb locals: seqName, ptmp, p3rdLastSlash, listIt, p1stLastSlash, pseq
BNObject* BNLookup::AnimSequenceMultiple_GetCorrespondingSequence(BNObject* apSeq, int aeSection)
{
    void* pPosVal = m_pObjectList->GetHeadPos();
    char* pName3 = strrchr(apSeq->GetName(), '\\');
    char* pSuffix4;
    char acBufferX[260];

    if (!pName3)
        return 0;

    switch (aeSection)
    {
    case 5:
        BNStrcpy(acBufferX, pName3);
        pSuffix4 = BNStrchr(acBufferX, '_');
        if (pSuffix4)
        {
            BNStrcpy(pSuffix4, "Up");
            pSuffix4 = BNStrchr(pName3, '_');
            BNStrcat(acBufferX, pSuffix4);
        }
        else
            BNStrcat(acBufferX, "Up");
        pName3 = acBufferX;
        break;
    case 6:
        BNStrcpy(acBufferX, pName3);
        pSuffix4 = BNStrchr(acBufferX, '_');
        if (pSuffix4)
        {
            BNStrcpy(pSuffix4, "Down");
            pSuffix4 = BNStrchr(pName3, '_');
            BNStrcat(acBufferX, pSuffix4);
        }
        else
            BNStrcat(acBufferX, "Down");
        pName3 = acBufferX;
        break;
    }

    while (pPosVal)
    {
        BNObject* pObject = m_pObjectList->GetAt(pPosVal);
        char* pObjectName = strrchr(pObject->GetName(), '\\');
        if (pObjectName && !BNStricmp(pObjectName, pName3))
            return pObject;
        pPosVal = m_pObjectList->GetNextPos(pPosVal);
    }
    return 0;
}

struct Group490
{
    int GetType();
    unsigned short GetCode();
};
struct Root490;

struct GroupPtr490
{
    Group490* value;
    GroupPtr490(Group490*);
    ~GroupPtr490();
    operator Group490*() const;
};
struct String490
{
    String490(const char*);
    ~String490();
    operator const char*() const;
    const char* value;
};
struct Root490
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual Root490* Find(const String490&);
    String490& GetName();
    int GetState();
    int GetKind();
};
struct Seq490 : Root490
{
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    Seq490(Group490*, Root490*);
    unsigned int GetCount();
    void GetTarget(unsigned int, char*);
    Group490* GetAnimGroup();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
};
struct Base490
{
    virtual ~Base490();
    virtual void Set(Seq490*, bool);
    virtual bool Remove(Seq490*, bool);
    virtual bool IsSingle();
    virtual Seq490* Get(int);
};
struct Single490 : Base490
{
    Single490();
    Seq490* sequence;
};
struct Multiple490 : Base490
{
    Multiple490(Single490*);
    void* list;
};
struct Map490
{
    bool GetAt(unsigned short, Base490*&) const;
    void SetAt(unsigned short, Base490*);
    void Erase(unsigned short);
};
struct Manager490
{
    void Remove(Seq490*);
    bool Add(Seq490*, int*, bool);
    Root490* GetAccum();
};
struct ManagerPtr490
{
    Manager490* value;
    operator Manager490*() const;
};
struct RootPtr490
{
    Root490* value;
    operator Root490*() const;
};
struct Idle490
{
    Seq490* GetControllerSequence();
};
struct IdlePtr490
{
    Idle490* value;
    operator Idle490*() const;
};
struct List490
{
    void* head;
    void* tail;
    void AddTail(KFModel*&);
};
struct Context490
{
    int old;
    Context490(int, bool, const char*, int);
    ~Context490();
};
struct Info490
{
    unsigned char multiple;
    unsigned char u01;
    unsigned short u02;
    int u04;
    int u08;
    int u0c;
    int u10;
    int u14;
    int u18;
    int u1c;
    int u20;
};
extern Info490 DAT_011977dc[];
extern int BSAnimGroupSequence_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83067cd8 (old: DAT_011c7d74)
extern int DAT_011f49e0;
extern const char DAT_0101d930[];
extern const char DAT_0101da38[];
extern const char DAT_0101d9a8[];
extern const char DAT_0101d970[];
void Warning490(const char*, ...);
bool Menu490(int, unsigned int);
bool Cast490(const void*, Root490*);
void Toggle490(bool);
struct Anim490
{
    int unk00;
    int unk04;
    RootPtr490 root;
    Root490* accum;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    unsigned short groups[8];
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    ManagerPtr490 manager;
    Map490* map;
    Seq490* current[8];
    Seq490* last;
    List490 models;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    IdlePtr490 idle;
    IdlePtr490 queued;
    int unk134;
    void UpdateGroup(Group490*);
    bool AddModel(KFModel* apKFModel, bool abDelaySequenceClone);
};
// Adds a model's animation sequence to the manager, queuing it or replacing the current sequence for its group, with warnings on failure.
// @fnv 0x00490500
// pdb: Animation::AddAnimation | Animation.obj | retail, unique string literal, high
// pdb params: apKFModel, abDelaySequenceClone
// pdb locals: eanimGroup, spanimGroup, sanimGroup, tempMemContext, panimSeq, panimSingle, bremoveSequence, pseq, n, pagSeq, bresult, bbsSeq, bdeleteAnimSeq, pname
bool Anim490::AddModel(KFModel* apKFModel, bool abDelaySequenceClone)
{
    GroupPtr490 group(((Group490*)apKFModel->GetControllerSequence()));
    if (!(Group490*)group)
        return false;
    int groupTypeTmp = ((Group490*)group)->GetType();
    unsigned short code = ((Group490*)group)->GetCode();
    if (groupTypeTmp == 255)
    {
        if (apKFModel->GetRoot())
            Warning490(DAT_0101da38, (const char*)apKFModel->GetRoot()->GetName(), (const char*)*apKFModel);
        return false;
    }
    Context490 memContext(51, true, DAT_0101d930, 794);
    Base490* base = 0;
    if (!map->GetAt(code, base))
    {
        base = new Single490;
        map->SetAt(code, base);
    }
    if (base->IsSingle() && base->Get(-1))
    {
        if (DAT_011977dc[groupTypeTmp].multiple)
        {
            map->Erase(code);
            Single490* single = (Single490*)base;
            base = new Multiple490(single);
            map->SetAt(code, base);
        }
        else
        {
            if (base->Get(-1)->GetAnimGroup() == ((Group490*)apKFModel->GetControllerSequence()))
                return true;
            bool remove = true;
            if ((Idle490*)idle && ((Idle490*)idle)->GetControllerSequence() == base->Get(-1))
                remove = false;
            else if ((Idle490*)queued && ((Idle490*)queued)->GetControllerSequence() == base->Get(-1))
                remove = false;
            if (remove)
            {
                if (base->Get(-1) == last)
                    last = 0;
                ((Manager490*)manager)->Remove(base->Get(-1));
            }
            Seq490* old = base->Get(-1);
            if (old)
            {
                for (int index = 0; index < 8; index++)
                {
                    if (current[index] == old)
                    {
                        current[index] = 0;
                        groups[index] = 0;
                    }
                }
            }
            if (last && base->Get(-1) == last)
                last = 0;
            base->Set(0, true);
        }
    }
    if (abDelaySequenceClone && !Menu490(1036, 0) && groupTypeTmp != 23 && groupTypeTmp != 0 && groupTypeTmp != 224)
    {
        apKFModel->AcquireReference();
        models.AddTail(apKFModel);
    }
    else
    {
        Root490* original4 = apKFModel->GetRoot();
        if (groupTypeTmp >= 3 && groupTypeTmp <= 16 && original4->GetState() == 2)
        {
            map->Erase(code);
            delete base;
            return false;
        }
        Seq490* seq = 0;
        bool aCompatible = Cast490(&BSAnimGroupSequence_ms_RTTI, original4);
        if (aCompatible && original4->GetKind() == 1)
            seq = (Seq490*)original4;
        else
            seq = new Seq490(((Group490*)apKFModel->GetControllerSequence()), original4);
        base->Set(seq, true);
        bool added = ((Manager490*)manager)->Add(seq, &DAT_011f49e0, true);
        if (!added)
        {
            bool removed = false;
            Warning490(DAT_0101d9a8, (const char*)seq->GetName(), (const char*)((Root490*)root)->GetName());
            Toggle490(true);
            for (unsigned int target = 0; target < seq->GetCount(); target++)
            {
                char* name = 0;
                seq->GetTarget(target, name);
                if (!((Root490*)root)->Find(String490(name)))
                    Warning490(DAT_0101d970, name);
                delete name;
            }
            Toggle490(false);
            if (seq)
            {
                if (seq == last)
                    last = 0;
                ((Manager490*)manager)->Remove(seq);
                removed = base->Remove(seq, true);
            }
            if (base && removed)
            {
                map->Erase(code);
                delete base;
            }
            return false;
        }
        else
        {
            if (!accum)
                accum = ((Manager490*)manager)->GetAccum();
            UpdateGroup(((Group490*)apKFModel->GetControllerSequence()));
        }
    }
    return true;
}

typedef AnimationMotionVector AnimPoint3;

class IdleReplayDelayEntry
{
  public:
    TESIdleForm* m_pIdleForm;
    float m_fDelay;
};

struct AnimGroupInfoStub
{
    bool IsReloadStart();
    bool IsReloadLoop();
    float GetActionTime(int aiAction);
    bool IsJumpingLoopAnim();
    unsigned int GetGroupType();
    AnimPoint3 GetMoveVector();
    unsigned char GetSectionPriority(int aiSection);
    void UpdateSounds(TESObjectREFR* apRef, float afOldTime, float afNewTime, BSAnimGroupSequence* apSeq);
};

struct InterpStub
{
    void* GetInterpolator(int aiIndex);
};

struct SeqStub : public BSAnimGroupSequence
{
    AnimGroupInfoStub* GetAnimGroup() const;
    float GetLastTime(int aiUnused);
    void SetTime(float afPhase);
    float GetEaseTime(float afTime);
    void* GetOwner();
    float GetEndKeyTime();
    float GetBeginKeyTime();
    void* GetInterpolator(int uiIndex);
    unsigned char GetPriority(const char* apBoneName, unsigned int* apReturnIndex);
};

struct BlendStub
{
    int GetHighPriority() const;
};

struct ControllerStub
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual BlendStub* GetInterpolator(int aiIndex);
};

struct AccumRootStub
{
    ControllerStub* GetController(const NiRTTI* apRTTI);
    const NiFixedString& GetName() const;
    bool IsCulled();
};

struct BoneStub
{
    const NiFixedString& GetName() const;
};

struct WeaponStub
{
    int GetWeaponType();
};



struct IdleStub
{
    BSAnimGroupSequence* GetIdleSequence();
    TESForm* GetIdleForm();
    int IsFinished();
    int GetIdleState();
    void SetIdleState(unsigned int auiState);
    void Update(Animation* apAnimation);
};

struct PlayerStub
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual void v1b8();
    virtual void v1bc();
    virtual void v1c0();
    virtual void v1c4();
    virtual void v1c8();
    virtual void v1cc();
    virtual void v1d0();
    virtual void v1d4();
    virtual void v1d8();
    virtual void v1dc();
    virtual void v1e0();
    virtual void v1e4();
    virtual void v1e8();
    virtual void v1ec();
    virtual void v1f0();
    virtual void v1f4();
    virtual void v1f8();
    virtual void v1fc();
    virtual void v200();
    virtual void v204();
    virtual void v208();
    virtual void v20c();
    virtual void v210();
    virtual void v214();
    virtual void v218();
    virtual void v21c();
    virtual void v220();
    virtual void v224();
    virtual void v228();
    virtual void v22c();
    virtual void v230();
    virtual void v234();
    virtual void v238();
    virtual void v23c();
    virtual void v240();
    virtual void v244();
    virtual void v248();
    virtual void v24c();
    virtual void v250();
    virtual void v254();
    virtual void v258();
    virtual void v25c();
    virtual void v260();
    virtual void v264();
    virtual void v268();
    virtual void v26c();
    virtual void v270();
    virtual void v274();
    virtual void v278();
    virtual void v27c();
    virtual void v280();
    virtual void v284();
    virtual void v288();
    virtual void v28c();
    virtual void v290();
    virtual void v294();
    virtual void v298();
    virtual void v29c();
    virtual void v2a0();
    virtual void v2a4();
    virtual void v2a8();
    virtual void v2ac();
    virtual void v2b0();
    virtual void v2b4();
    virtual void v2b8();
    virtual void v2bc();
    virtual void v2c0();
    virtual void v2c4();
    virtual void v2c8();
    virtual void v2cc();
    virtual void v2d0();
    virtual void v2d4();
    virtual void v2d8();
    virtual void v2dc();
    virtual void v2e0();
    virtual void v2e4();
    virtual void v2e8();
    virtual void v2ec();
    virtual void v2f0();
    virtual void v2f4();
    virtual void v2f8();
    virtual void v2fc();
    virtual void v300();
    virtual void v304();
    virtual void v308();
    virtual void v30c();
    virtual void v310();
    virtual void v314();
    virtual void v318();
    virtual void v31c();
    virtual void v320();
    virtual void v324();
    virtual void v328();
    virtual void v32c();
    virtual void v330();
    virtual void v334();
    virtual void v338();
    virtual void v33c();
    virtual void v340();
    virtual void v344();
    virtual void v348();
    virtual void v34c();
    virtual void v350();
    virtual void v354();
    virtual void v358();
    virtual void v35c();
    virtual void v360();
    virtual void v364();
    virtual void v368();
    virtual void v36c();
    virtual void v370();
    virtual void v374();
    virtual void v378();
    virtual void v37c();
    virtual void v380();
    virtual void v384();
    virtual void v388();
    virtual void v38c();
    virtual void v390();
    virtual void v394();
    virtual void v398();
    virtual void v39c();
    virtual void v3a0();
    virtual void v3a4();
    virtual void v3a8();
    virtual void v3ac();
    virtual void v3b0();
    virtual void v3b4();
    virtual void v3b8();
    virtual void v3bc();
    virtual void v3c0();
    virtual void v3c4();
    virtual void v3c8();
    virtual void v3cc();
    virtual void v3d0();
    virtual void v3d4();
    virtual void v3d8();
    virtual void v3dc();
    virtual void v3e0();
    virtual void v3e4();
    virtual void v3e8();
    virtual void v3ec();
    virtual void v3f0();
    virtual void v3f4();
    virtual void v3f8();
    virtual void v3fc();
    virtual void v400();
    virtual void v404();
    virtual void v408();
    virtual void v40c();
    virtual void v410();
    virtual void v414();
    virtual void v418();
    virtual void v41c();
    virtual void v420();
    virtual void v424();
    virtual void v428();
    virtual void v42c();
    virtual void v430();
    virtual void v434();
    virtual void v438();
    virtual void v43c();
    virtual void v440();
    virtual void v444();
    virtual void v448();
    virtual void v44c();
    virtual void v450();
    virtual void v454();
    virtual void v458();
    virtual void v45c();
    virtual void v460();
    virtual void v464();
    virtual void v468();
    virtual void v46c();
    virtual void v470();
    virtual void v474();
    virtual void v478();
    virtual void v47c();
    virtual void v480();
    virtual void v484();
    virtual void v488();
    virtual void v48c();
    virtual void v490();
    virtual void v494();
    virtual void v498();
    virtual void v49c();
    virtual void v4a0();
    virtual void v4a4();
    virtual void v4a8();
    virtual void v4ac();
    virtual void QueueReloadGroup(unsigned short asGroup, bool abFlag);
    Animation* GetAnimationEx(bool abThirdPerson);
};

struct TimeGlobalStub
{
    float GetTimeMult();
};
struct IntSettingStub
{
    unsigned int* Int();
};
class SettingT_View2 // src: XBOX_RETAIL_PDB 0x822a0460 (old: GlobalObject_0044f440)
{
  public:
    float* Float();
};
class NiRTTI_View3 // src: XBOX_DEBUG_PDB 0x83953860 (old: GlobalObjectO2_00a7b610)
{
};

struct TESAnimGroupActionEntry
{
    int iSequenceType;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};

extern TimeGlobalStub g_timeGlobal;
extern IntSettingStub iAnimationClonePerLoop; // src: XBOX_RETAIL_PDB 0x82ffcf54 (old: g_011c5778)
extern SettingT_View2 fAnimationMult; // src: XBOX_RETAIL_PDB 0x82ffcf30 (old: g_011c5724)
extern unsigned int Animation_iAnimationsCloned; // src: XBOX_RETAIL_PDB 0x83065f24 (old: DAT_011c56e8)
extern bool bskipSpinAttack; // src: XBOX_RETAIL_PDB 0x830796d7 (confidence: medium) (old: DAT_011e0783)
extern PlayerCharacter* g_thePlayer;
extern TESAnimGroupActionEntry DAT_011977e4[];
extern "C" const NiRTTI NiTransformController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c7c (old: g_011f36ec)
extern NiRTTI_View3 NiBlendInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c94 (old: g_011f36fc)
bool __fastcall IsWeaponReloadType(int aiType);
bool __cdecl IsVATSCameraActive();

struct Animation_View : public Animation // src: XBOX_DEBUG_PDB 0x825a9dd0 (old: FUN_00491180_shell)
{
    bool HasQueuedSequences();
    BSAnimGroupSequence* PlayGroupEx(unsigned short asGroup, int aeFlags, int aiLoops, int aeSection);
    BSAnimGroupSequence* GetSectionSequence(int aeSection);
    void* PlayNextGroup(unsigned short asNewGroup, int aeSection);
    float GetSequenceTime(BSAnimGroupSequence* apSeq);
    void ResetMovement(bool abFlag);
    void ResetLoop();
    void UpdateAccumRoot(float afTime, AnimationVector* apTranslate, bool abFlag);
    void Animation_Update(TESObjectREFR* ownerObject, float fSecondsPassed, float forceTime);
};

// Advances animation sequences, handles queued groups, reload actions, idle cleanup, movement accumulation and sound updates for the reference.
// @fnv 0x00491180
// src: XBOX_PDB 0x00491180
// pdb: Animation::Update | Animation.obj | retail, upstream name already matches, high
// pdb params: ownerObject, fSecondsPassed, forceTime
// pdb locals: timeDelta, ppreSeq, fAppTimeMod, egroup, enextGroup, pactor, esection, bInDialog, flastScaledTime, pkfModel, pweapSeq, pAct, bLoopReload, pWeap, pdelayList, pdelay, i, UpdateData, ft, pcurrentSequence, bupdate, pprocess, floopDelta, bfakeDelta ...
void Animation_View::Animation_Update(TESObjectREFR* ownerObject, float fSecondsPassed, float forceTime)
{
    float fTimeMultiplier = g_timeGlobal.GetTimeMult() * m_fGlobalTimeMultiplier;
    if (HasQueuedSequences())
    {
        for (; Animation_iAnimationsCloned < *iAnimationClonePerLoop.Int(); Animation_iAnimationsCloned++)
        {
            KFModel* m_kModelObjectsItem = kfModelList.GetItem();
            AddAnimation(m_kModelObjectsItem, false);
            FinishScriptRunLockIfActive(m_kModelObjectsItem);
            kfModelList.RemoveHead();
            if (!HasQueuedSequences())
                break;
        }
    }
    else if (sQueuedReloadGroup != 0xff)
    {
        BSAnimGroupSequence* pWeaponSeq = pCurrentSequence[4];
        switch (action[4])
        {
        case 1:
        case 2:
            if (pWeaponSeq && !((SeqStub*)pWeaponSeq)->GetAnimGroup()->IsReloadStart() &&
                ((SeqStub*)pWeaponSeq)->GetAnimGroup()->IsReloadLoop())
                break;
        case 3:
            if (((Actor*)pActorRef)->IsWeaponDrawn())
            {
                PlayGroupEx(sQueuedReloadGroup, 1, -1, -1);
                if (ownerObject == g_thePlayer)
                    ((PlayerStub*)g_thePlayer)->QueueReloadGroup(sQueuedReloadGroup, true);
                Actor* pReloader = (Actor*)ownerObject;
                bool bSpecial = false;
                if (pReloader->GetCurrentAIProcess())
                {
                    int iWeaponType =
                        pReloader->GetCurrentAIProcess()->GetActiveWeapon()
                            ? ((WeaponStub*)pReloader->GetCurrentAIProcess()->GetActiveWeapon())->GetWeaponType()
                            : 0;
                    if (IsWeaponReloadType(iWeaponType))
                        bSpecial = true;
                }
                if (bSpecial)
                    ((AnimationActorOperations*)pReloader)->SetAnimAction(0x11, pCurrentSequence[4]);
                else
                    ((AnimationActorOperations*)pReloader)->SetAnimAction(9, pCurrentSequence[4]);
            }
        default:
            sQueuedReloadGroup = 0xff;
        }
    }

    if (!replayDelayList.IsEmpty())
    {
        AnimationList<IdleReplayDelayEntry*>* pNode = &replayDelayList;
        while (pNode)
        {
            IdleReplayDelayEntry* pDelay = pNode->GetItem();
            pDelay->m_fDelay = pDelay->m_fDelay - fSecondsPassed;
            if (pDelay->m_fDelay <= 0.0)
            {
                if (pNode == &replayDelayList)
                    pNode = 0;
                else
                    pNode = pNode->GetNext();
                replayDelayList.Remove(pDelay);
                delete pDelay;
                if (!pNode && !replayDelayList.IsEmpty())
                    pNode = &replayDelayList;
            }
            else
            {
                pNode = pNode->GetNext();
            }
        }
    }

    Actor* pRefActor = 0;
    if (ownerObject && ownerObject->IsActor())
        pRefActor = (Actor*)ownerObject;

    for (int iIdle = 0; iIdle < 2; iIdle++)
    {
        if (spAnimIdleFreeWhenInactiveA[iIdle])
        {
            if (((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])->GetIdleSequence())
            {
                if (((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])->GetIdleSequence()->GetState() == 1)
                {
                    Warning("'%s' is trying to free a special idle '%s' sequence '%s' that is animating.",
                            pActorRef->GetName(),
                            ((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])->GetIdleForm()->GetName(),
                            (const char*)((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])
                                ->GetIdleSequence()
                                ->GetName());
                    spAnimIdleFreeWhenInactiveA[iIdle] = 0;
                }
                else if (((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])->GetIdleSequence()->GetState() == 0)
                {
                    AssignControllerManager(spAnimIdleFreeWhenInactiveA[iIdle]);
                }
            }
            else if (((IdleStub*)(LocalAnimIdle*)spAnimIdleFreeWhenInactiveA[iIdle])->IsFinished())
            {
                AssignControllerManager(spAnimIdleFreeWhenInactiveA[iIdle]);
            }
        }
    }

    if (!pAnimRoot)
        return;

    ResetMovement(false);
    movementDelta.x = 0.0f;
    movementDelta.y = 0.0f;

    if (cSkipUpdate == 0x14)
    {
        float fTime = (forceTime == -1.0) ? time : forceTime;
        NiUpdateData kUpdData(fTime, false, false);
        ((NiNode*)pAnimRoot)->Update(kUpdData);
        return;
    }

    float fTimeStep = fSecondsPassed;
    int iGroup = 0xff;
    int iNextGroupType;
    BSAnimGroupSequence* apSequences[8];
    bool bTalks;
    float afPrevTimes[8];
    int i;
    for (i = 0; i < 8; i++)
    {
        iGroup = GetType(group[i]);
        iNextGroupType = GetType(nextGroup[i]);
        if (iGroup == 0xff && iNextGroupType != 0xff)
        {
            loopCount[i] = nextLoops[i];
            PlayNextGroup(nextGroup[i], -1);
            nextGroup[i] = iNextGroupType = 0xff;
            iGroup = GetType(group[i]);
        }
        BSAnimGroupSequence* pForwardSequence = GetSectionSequence(i);
        apSequences[i] = pForwardSequence;
        afPrevTimes[i] = 0.0f;
        if (iGroup == 0xff || !pForwardSequence)
            continue;
        afPrevTimes[i] = ((SeqStub*)pForwardSequence)->GetEaseTime(time);
    }

    if (forceTime != -1.0)
    {
        time = forceTime;
        NiUpdateData kUpdateData(time, true, false);
        ((NiNode*)pAnimRoot)->Update(kUpdateData);
        return;
    }

    fTimeStep = fTimeStep * m_fGlobalTimeMultiplier;
    time = time + fTimeStep;

    for (i = 0; i < 8; i++)
    {
        SeqStub* pSequence = (SeqStub*)GetSectionSequence(i);
        bool bUpdate = true;
        iGroup = GetType(group[i]);
        iNextGroupType = GetType(nextGroup[i]);
        if (iGroup == 0xff || !pSequence)
            continue;
        if (i == 3)
            bUpdate = false;
        switch (cSkipUpdate)
        {
        case 0x17:
            if (i != 7 && i != 0)
                bUpdate = false;
            break;
        case 0x14:
            bUpdate = false;
            break;
        case 0x15:
            switch (i)
            {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                bUpdate = false;
            }
            break;
        case 4:
            switch (i)
            {
            case 4:
            case 5:
            case 6:
                bUpdate = false;
            }
            break;
        default:
            if (i == cSkipUpdate)
                bUpdate = false;
        }

        if (!bUpdate)
        {
            pSequence->SetTime(pSequence->GetLastTime(0) - fTimeStep);
        }
        else if (pSequence->GetState() == 1)
        {
            if (iGroup >= 3 && iGroup <= 0x10)
                pSequence->SetTime(pSequence->GetLastTime(0) + (fTimeStep * m_fMoveSpeed - fTimeStep));
            else if (iGroup == 0x18 || iGroup == 0x19)
                pSequence->SetTime(pSequence->GetLastTime(0) + (fTimeStep * m_fEquipModifier - fTimeStep));
            else if (iGroup >= 0x18 && iGroup <= 0xa8)
                pSequence->SetTime(pSequence->GetLastTime(0) + (fTimeStep * m_fAttackSpeed - fTimeStep));
            else if (iGroup >= 0xb1 && iGroup <= 0xc7)
                pSequence->SetTime(pSequence->GetLastTime(0) + (fTimeStep * m_fReloadModifier - fTimeStep));
        }

        if (bUpdate && pSequence->GetState() == 1)
        {
            switch (DAT_011977e4[iGroup].iSequenceType)
            {
            case 5:
                if (action[i] < 4 &&
                    GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i] + 1))
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                if (action[i] == 4 && GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(4))
                {
                    if (iNextGroupType != 0xff)
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                    else
                    {
                        BlendOut(i, false);
                    }
                }
                break;
            case 3:
            case 4:
            case 6:
            case 10:
                if (action[i] < 2 &&
                    GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i] + 1))
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                if (action[i] == 2 && GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(2))
                {
                    if (iNextGroupType != 0xff)
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                    else
                    {
                        BlendOut(i, false);
                        if (pRefActor &&
                            (DAT_011977e4[iGroup].iSequenceType == 3 || DAT_011977e4[iGroup].iSequenceType == 4))
                        {
                            BaseProcess* pProcess = pRefActor->GetCurrentAIProcess();
                            if (pProcess)
                            {
                                if ((Actor*)pRefActor != (Actor*)g_thePlayer)
                                    pProcess->AddPostAnimAction((BaseProcess::PostAnimAction)0x4000);
                                else
                                    ((AnimationActorOperations*)pRefActor)->ClearQueuedAttack();
                            }
                        }
                    }
                }
                break;
            case 7:
                if (action[i] < 4 &&
                    GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i] + 1))
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                if (action[i] == 4 && GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(4))
                {
                    if (iNextGroupType != 0xff)
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                    else
                    {
                        BlendOut(i, false);
                    }
                }
                break;
            case 8:
                if (action[i] < 3 &&
                    GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i] + 1))
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                if (action[i] == 3 && GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(3))
                {
                    if (iNextGroupType != 0xff)
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                    else
                    {
                        BlendOut(i, false);
                    }
                }
                break;
            case 9:
                if (action[i] < 3 &&
                    GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i] + 1))
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                if (action[i] == 2 && pRefActor && pRefActor->GetCurrentAIProcess() &&
                    ((pRefActor->GetCurrentAIProcess()->GetSustainedFire() && pRefActor->Actor_GetAnimAction() == 2) ||
                     (pActorRef == g_thePlayer && pVATS.GetFlags() == 4 &&
                      pVATS.GetTarget())) &&
                    pSequence->GetAnimGroup()->GetActionTime(2) >= afPrevTimes[i])
                {
                    float fLoopTime =
                        pSequence->GetAnimGroup()->GetActionTime(2) - pSequence->GetAnimGroup()->GetActionTime(1);
                    while (GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i]))
                    {
                        pSequence->SetTime(pSequence->GetLastTime(0) - fLoopTime);
                        afPrevTimes[i] = afPrevTimes[i] - fLoopTime;
                    }
                    action[i] = (ANIM_GROUP_ACTION)(action[i] - 1);
                }
                if (bskipSpinAttack && action[i] == 1 && pSequence->GetAnimGroup()->GetActionTime(2) >= afPrevTimes[i])
                {
                    float fLoopTime =
                        pSequence->GetAnimGroup()->GetActionTime(2) - pSequence->GetAnimGroup()->GetActionTime(1);
                    pSequence->SetTime(pSequence->GetLastTime(0) + fLoopTime);
                    afPrevTimes[i] = afPrevTimes[i] + fLoopTime;
                    action[i] = (ANIM_GROUP_ACTION)(action[i] + 1);
                }
                if (action[i] == 3 && GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(3))
                {
                    if (iNextGroupType != 0xff)
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                    else
                    {
                        BlendOut(i, false);
                    }
                }
                break;
            case 2:
                while (action[i] < 3 &&
                       GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i]))
                {
                    switch (action[i])
                    {
                    case 0:
                        action[i] = (ANIM_GROUP_ACTION)1;
                        break;
                    case 1:
                        action[i] = (ANIM_GROUP_ACTION)2;
                        break;
                    case 2:
                        action[i] = (ANIM_GROUP_ACTION)3;
                        break;
                    }
                }
                if (iNextGroupType != 0xff)
                {
                    if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(3))
                    {
                        loopCount[i] = nextLoops[i];
                        PlayNextGroup(nextGroup[i], -1);
                        nextGroup[i] = iNextGroupType = 0xff;
                    }
                }
                else if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(2) && loopCount[i])
                {
                    ResetLoop();
                    action[i] = (ANIM_GROUP_ACTION)1;
                    float fLoopTime =
                        pSequence->GetAnimGroup()->GetActionTime(2) - pSequence->GetAnimGroup()->GetActionTime(1);
                    pSequence->SetTime(pSequence->GetLastTime(0) - fLoopTime);
                    afPrevTimes[i] = afPrevTimes[i] - fLoopTime;
                    if (loopCount[i] != -1 && loopCount[i] < 0xff)
                        loopCount[i] = loopCount[i] - 1;
                }
                else if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(3))
                {
                    if (((IdleStub*)(LocalAnimIdle*)spAnimIdle)->GetIdleState() == 1)
                        ((IdleStub*)(LocalAnimIdle*)spAnimIdle)->SetIdleState(3);
                    else
                        BlendOut(i, false);
                }
                break;
            case 0:
            case 1:
                if (!pSequence->GetOwner())
                {
                    while (action[i] < 1 &&
                           GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i]))
                    {
                        switch (action[i])
                        {
                        case 0:
                            action[i] = (ANIM_GROUP_ACTION)1;
                            break;
                        case 1:
                            action[i] = (ANIM_GROUP_ACTION)1;
                            break;
                        }
                    }
                    if (iNextGroupType != 0xff)
                    {
                        if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(1))
                        {
                            loopCount[i] = nextLoops[i];
                            PlayNextGroup(nextGroup[i], -1);
                            nextGroup[i] = iNextGroupType = 0xff;
                        }
                    }
                    else if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(1) && loopCount[i])
                    {
                        action[i] = (ANIM_GROUP_ACTION)0;
                        float fLoopTime = pSequence->GetEndKeyTime() - pSequence->GetBeginKeyTime();
                        pSequence->SetTime(pSequence->GetLastTime(0) - fLoopTime);
                        if (loopCount[i] != -1)
                            loopCount[i] = loopCount[i] - 1;
                    }
                    else if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(1))
                    {
                        BlendOut(i, false);
                    }
                }
                else
                {
                    if (action[i] == 0 &&
                        GetSequenceTime(pSequence) > pSequence->GetAnimGroup()->GetActionTime(action[i]))
                        action[i] = (ANIM_GROUP_ACTION)1;
                    if (iNextGroupType != 0xff)
                    {
                        if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(1))
                        {
                            if (i != 1 || (pRefActor->GetActorStateFlags() & 0xf))
                            {
                                loopCount[i] = nextLoops[i];
                                PlayNextGroup(nextGroup[i], -1);
                            }
                            else
                            {
                                BlendOut(i, false);
                            }
                            nextGroup[i] = iNextGroupType = 0xff;
                        }
                    }
                    else if (GetSequenceTime(pSequence) >= pSequence->GetAnimGroup()->GetActionTime(1))
                    {
                        BlendOut(i, false);
                    }
                }
                break;
            }
        }
    }

    if (pAccumRoot)
    {
        AnimPoint3 kOld = (AnimPoint3&)AccumRootTranslate;
        bool bUseMoveData = false;
        AnimPoint3 kMoveDelta = (const AnimPoint3&)AnimationVector::ZERO;
        if (pRefActor->IsMoving_004938e0())
        {
            unsigned short usMoveFlags = (unsigned short)pRefActor->GetActorStateFlags();
            if (pCurrentSequence[1] && (usMoveFlags & 0xf))
            {
                int iType = 0;
                if (((SeqStub*)pCurrentSequence[1])->GetAnimGroup()->IsJumpingLoopAnim())
                    bUseMoveData = true;
                switch (((SeqStub*)pCurrentSequence[1])->GetAnimGroup()->GetGroupType())
                {
                case 0xe3:
                    bUseMoveData = true;
                    break;
                default:
                    switch (pCurrentSequence[1]->GetState())
                    {
                    case 2:
                    case 5:
                        bUseMoveData = true;
                    }
                }
                ControllerStub* pController = ((AccumRootStub*)pAccumRoot)->GetController(&NiTransformController_ms_RTTI);
                ControllerStub* pMgr = pController;
                BlendStub* pBlendInterpolator = pMgr->GetInterpolator(0);
                if (pBlendInterpolator)
                {
                    BlendStub* pBlend = pBlendInterpolator;
                    if (pBlend)
                    {
                        int iHighPriority = pBlend->GetHighPriority();
                        void* pSeqInterp = ((SeqStub*)pCurrentSequence[1])->GetInterpolator(0);
                        pBlend = (BlendStub*)NiObject_DynamicCast((const NiRTTI*)&NiBlendInterpolator_ms_RTTI, (NiObject*)pSeqInterp);
                        if (((SeqStub*)pCurrentSequence[1])->GetPriority(((AccumRootStub*)pAccumRoot)->GetName(), 0) <
                            iHighPriority)
                            bUseMoveData = false;
                    }
                }
                if (bUseMoveData)
                {
                    if (usMoveFlags & 0x200)
                    {
                        if (usMoveFlags & 1)
                            iType = 7;
                        else if (usMoveFlags & 2)
                            iType = 8;
                        else if (usMoveFlags & 4)
                            iType = 9;
                        else if (usMoveFlags & 8)
                            iType = 10;
                    }
                    else if (usMoveFlags & 0xff00)
                    {
                        if (usMoveFlags & 1)
                            iType = 3;
                        else if (usMoveFlags & 2)
                            iType = 4;
                        else if (usMoveFlags & 4)
                            iType = 5;
                        else if (usMoveFlags & 8)
                            iType = 6;
                    }
                    if (iType == ((SeqStub*)pCurrentSequence[1])->GetAnimGroup()->GetGroupType())
                    {
                        kMoveDelta = ((SeqStub*)pCurrentSequence[1])->GetAnimGroup()->GetMoveVector() *
                                     fTimeMultiplier * *fAnimationMult.Float() * m_fMoveSpeed;
                    }
                    else
                    {
                        unsigned short usMoveGroup = pRefActor->Actor_GetAnimGroup(iType, 0, 0, 0);
                        iType = GetType(usMoveGroup);
                        if (iType)
                        {
                            AnimSequenceBase* pSeqBase;
                            if (pAnimSequenceMap->GetAt(usMoveGroup, pSeqBase))
                            {
                                SeqStub* pMoveSeq = (SeqStub*)pSeqBase->GetSequenceAtIndex(-1);
                                if (pMoveSeq)
                                    kMoveDelta = pMoveSeq->GetAnimGroup()->GetMoveVector() * fTimeMultiplier *
                                                 *fAnimationMult.Float() * m_fMoveSpeed;
                            }
                        }
                    }
                }
            }
        }
        UpdateAccumRoot(time, &AccumRootTranslate, true);
        if (bUseMoveData)
        {
            movementDelta.x = kMoveDelta.x;
            movementDelta.y = kMoveDelta.y;
        }
        else
        {
            AnimPoint3 kTranslateDelta = (AnimPoint3&)AccumRootTranslate - kOld;
            movementDelta.x = kTranslateDelta.x;
            movementDelta.y = kTranslateDelta.y;
        }
        movementDelta.x = ((Actor*)ownerObject)->TESObjectREFR_GetScale_2() * movementDelta.x;
        movementDelta.y = ((Actor*)ownerObject)->TESObjectREFR_GetScale_2() * movementDelta.y;
        if (!bUseMoveData && !pCurrentSequence[1] && pLastMovementSequence && pLastMovementSequence->GetState())
        {
            movementDelta.y = 0.0f;
            movementDelta.x = 0.0f;
        }
        if (pLastMovementSequence && !pLastMovementSequence->GetState())
            pLastMovementSequence = 0;
    }

    bTalks = false;
    if (pRefActor && pRefActor->GetCurrentAIProcess())
        bTalks = pRefActor->GetCurrentAIProcess()->IsDetectionEnabled();
    if (!bTalks)
    {
        if (!((AccumRootStub*)(NiNode*)pAnimRoot)->IsCulled() ||
            (this == ((PlayerStub*)g_thePlayer)->GetAnimationEx(true) && IsVATSCameraActive()))
        {
            for (i = 0; i < 8; i++)
            {
                switch (cSkipUpdate)
                {
                case 0x17:
                    if (i != 7 && i != 0)
                        continue;
                    break;
                case 0x14:
                    continue;
                    break;
                case 0x15:
                    switch (i)
                    {
                    case 2:
                    case 3:
                    case 4:
                        continue;
                    }
                    break;
                default:
                    if (i == cSkipUpdate)
                        continue;
                }
                SeqStub* pForwardSequence = (SeqStub*)GetSectionSequence(i);
                if (pForwardSequence && apSequences[i] == pForwardSequence &&
                    (pForwardSequence->GetState() == 1 || pForwardSequence->GetState() == 2 || pForwardSequence->GetState() == 5))
                {
                    bool bPlaySounds = true;
                    if (pSoundPriorityBoneName[i])
                    {
                        if (pSoundPriorityBone[i])
                        {
                            BSAnimGroupSequence* pBest = 0;
                            unsigned char ucMaxPriority = 0;
                            for (int iSection = 0; iSection < 8; iSection++)
                            {
                                if (pCurrentSequence[iSection] && pSoundPriorityBone[i] &&
                                    (const char*)((BoneStub*)pSoundPriorityBone[i])->GetName())
                                {
                                    unsigned char ucPriority =
                                        ((SeqStub*)pCurrentSequence[iSection])->GetAnimGroup()->GetSectionPriority(i);
                                    if (ucPriority > ucMaxPriority)
                                    {
                                        pBest = pCurrentSequence[iSection];
                                        ucMaxPriority = ucPriority;
                                    }
                                }
                            }
                            if (!pBest || pBest != pForwardSequence)
                                bPlaySounds = false;
                        }
                    }
                    else
                    {
                        bPlaySounds = false;
                    }
                    if (bPlaySounds)
                    {
                        float fNewTime = pForwardSequence->GetEaseTime(time);
                        if (-DAT_0101d890 != fNewTime && -DAT_0101d890 != afPrevTimes[i] && fNewTime != afPrevTimes[i])
                            pForwardSequence->GetAnimGroup()->UpdateSounds(ownerObject, afPrevTimes[i], fNewTime, pForwardSequence);
                    }
                }
            }
        }
    }

    if (spAnimIdle)
        ((IdleStub*)(LocalAnimIdle*)spAnimIdle)->Update(this);
    if (cSkipNextBlend)
        cSkipNextBlend = 0;
    cSkipUpdate = -1;
}

struct AnimRoot3D
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void NiGPUProgramCache_Clear();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void PrintInfo();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void hkpCharacterMotion_applyForce();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void UpdateNode(NiUpdateData&, unsigned int);
    NiTimeController* GetControllers() const;
    void SetControllers(NiTimeController*);
};
struct GlobalObject2_0040c150
{
    int* Int();
};
extern GlobalObject2_0040c150 iNumHWThreads; // src: XBOX_RETAIL_PDB 0x82ffa730 (old: g_011c3ea4)
extern char cSkipThreadQueue; // src: XBOX_RETAIL_PDB 0x830796fc (old: DAT_011e07a8)

extern BGSSaveLoadGame* g_BGSSaveLoadGame;

struct AnimSwap
{
    int unk00;
    int unk04;
    AnimationPointer<AnimRoot3D> m_pRootNode;
    AnimRoot3D* pOther;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    float fTime;
    bool Animation_GetDelayUpdateScenegraph();
    void Animation_SetDelayUpdateScenegraph(int);
    void Animation_UpdateSceneGraphNoController();
};

// If both animation roots exist, temporarily detaches their controllers, updates the first node with fTime, then restores the controllers.
// @fnv 0x00493bd0
// src: XBOX_PDB 0x00493bd0
// pdb: Animation::UpdateSceneGraphNoController | Animation.obj | retail, upstream name already matches, high
// pdb locals: updateData, spAccumRootCon, spAnimRootCon
void AnimSwap::Animation_UpdateSceneGraphNoController()
{
    if (!m_pRootNode || !pOther)
        return;
    if (*iNumHWThreads.Int() > 1 && !cSkipThreadQueue && !Animation_GetDelayUpdateScenegraph() && !g_BGSSaveLoadGame->IsLoading())
    {
        Animation_SetDelayUpdateScenegraph(1);
        return;
    }
    NiUpdateData kUpdate(fTime, true, false);
    AnimationPointer<NiTimeController> spCtrlA(m_pRootNode->GetControllers());
    AnimationPointer<NiTimeController> spCtrlB2(pOther->GetControllers());
    m_pRootNode->SetControllers(0);
    pOther->SetControllers(0);
    m_pRootNode->UpdateNode(kUpdate, 0);
    m_pRootNode->SetControllers(spCtrlA);
    pOther->SetControllers(spCtrlB2);
}

namespace AnimationBlend {
struct BlendAnimation;
struct BlendSequence;
struct BlendString
{
    const char* FUN_0043b1b0();
};
struct BlendObject
{
    BlendString* FUN_00413f40();
};
struct BlendGroup
{
    int TESAnimGroup_GetType();
    signed char IsUnk28Set();
    unsigned char GetMaxByte();
    unsigned char GetMaxOfTwoBytes();
    int GetMoveAnimGroup();
};
struct BlendGroupPtr
{
    BlendGroup* value;
    BlendGroupPtr(BlendGroup*);
    ~BlendGroupPtr();
    BlendGroup* Modelloader_GetReferencedThis();
};
struct BlendNodePtr
{
    BlendObject* value;
    BlendObject* Modelloader_GetReferencedThis();
    bool FUN_00822510(BlendObject*);
};
struct BlendSequence
{
    BlendString* FUN_00413f40();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void Deactivate(float, int);
    int ActiveEffect_GetDisplacementSpell();
    float GetFloatAtOffset1C();
    void NiControllerSequence_SetSequenceWeight(float);
    void* FUN_0059bb30();
    void SetNegatedGlobal();
    BlendGroup* BSAnimGroupSequence_GetAnimGroup();
    unsigned int TESForm_GetFormID();
    bool CanSyncTo(BlendSequence*);
    void SetPhase(float, int);
};
struct BlendProcess
{
    int FUN_0045cd60();
    BlendSequence* GetFieldAt(int);
};
struct BlendRagdoll
{
    bool bhkRagdollController_GetsFootIKActive();
    void bhkRagdollController_Reset3DForBlend();
};
struct BlendActor
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual bool IsActor();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    BlendRagdoll* ragdoll;
    BlendAnimation* PlayerCharacter_GetAnimation_2(int);
    BlendProcess* BSShaderNoLightingProperty_GetBaseTexture();
    BlendObject* PlayerCharacter_Get3D_2(int);
    BlendObject* PlayerCharacter_GetInventory3D();
};
struct BlendManager
{
    void NiControllerManager_ActivateSequence(BlendSequence*, int, int, float, float, int);
    void NiControllerManager_Morph(BlendSequence*, BlendSequence*, float, int, float, float);
    bool NiControllerManager_CrossFade(BlendSequence*, BlendSequence*, float, int, int, float, int);
    void NiControllerManager_BlendFromPose(BlendSequence*, float, float, int, int);
    void NiControllerManager_DeactivateSequence(BlendSequence*, float);
};
struct BlendManagerPtr
{
    BlendManager* value;
    BlendManager* Modelloader_GetReferencedThis();
};
struct BlendSettings
{
    const float* Setting_Float_2();
};
extern BlendSettings fAnimationDefaultBlend, fMenuModeAnimBlend, fAnimationMult_View; // src: XBOX_RETAIL_PDB 0x82ffcf3c (old: DAT_011c56fc)
struct BlendGame
{
    bool TESActorBaseData_GetCanBeAllRaces();
};
extern BlendGame* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
extern VATS pVATS; // src: XBOX_RETAIL_PDB 0x8302dd30 (old: DAT_011f2250)
struct BlendMain
{
    bool TES_CellTestRunning();
};
extern BlendMain* g_tes; // src: XBOX_RETAIL_PDB 0x83077de0 (old: DAT_011dea10)
extern BlendActor* crt_pPlayer; // src: XBOX_RETAIL_PDB 0x83077e10 (old: DAT_011dea3c)
extern const double DAT_0101db88, DAT_01011588, DAT_01016408;
extern const float DAT_01016248;
extern const char DAT_0101dc58[], DAT_0101dbe8[], DAT_0101db90[];
struct BlendGroupInfo
{
    int section, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
};
extern BlendGroupInfo DAT_011977e0[];
int FUN_005f2440(unsigned short);
bool TESAnimGroup_IsAimAction_2(unsigned short);
bool TESAnimGroup_IsAttackAction_2(unsigned short);
bool Interface_IsInMenuMode();
bool Interface_IsInPipboyMenu();
bool Interface_IsMenuIDVisible(int, int);
bool bhkRagdollController_QFootIK();
void crt_Warning(const char*, ...);
struct BlendAnimation
{
    int unk00;
    BlendActor* actor;
    BlendNodePtr node;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    unsigned short groups[8];
    int flags[8];
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    BlendManagerPtr manager;
    int unkdc;
    BlendSequence* sequences[16];
    signed char force;
    bool Animation_SpecialIdleWorking_3(BlendSequence*);
    void Animation_ClearGroup(int, float);
    BlendSequence* Animation_StartGroup(BlendSequence*, unsigned short, int);
};
// @fnv 0x004949a0
// src: XBOX_PDB 0x004949a0
// pdb: Animation::StartGroup | Animation.obj | retail, string-set bridge, high
// pdb params: asNewGroup, aeSection
// pdb locals: etestSection, panimSeq, pseq, pmultiple
BlendSequence* BlendAnimation::Animation_StartGroup(BlendSequence* apSeq, unsigned short asNewGroup, int aeSection)
{
    if (Animation_SpecialIdleWorking_3(apSeq))
        return 0;
    int type4 = FUN_005f2440(asNewGroup);
    int section3 = aeSection;
    BlendActor* owner2 = actor;
    if (section3 == -1)
        section3 = DAT_011977e0[type4].section;
    int originalSection = section3;
    switch (section3)
    {
    case 20:
        section3 = 1;
        break;
    case 21:
        section3 = 4;
        break;
    }
    BlendSequence* previous2 = sequences[section3];
    int previousType = FUN_005f2440(groups[section3]);
    bool synchronize = false;
    int state = 0;
    if (previous2)
        state = previous2->ActiveEffect_GetDisplacementSpell();
    if (!apSeq || asNewGroup == 255)
        return 0;
    if (apSeq)
    {
        if (section3 == 4 || section3 == 5 || section3 == 6)
        {
            if (actor == crt_pPlayer && this == crt_pPlayer->PlayerCharacter_GetAnimation_2(1))
            {
                apSeq->NiControllerSequence_SetSequenceWeight(section3 == 4 ? 1.0f : 0.0f);
            }
            else
            {
                BlendProcess* process = actor->BSShaderNoLightingProperty_GetBaseTexture();
                bool reset = true;
                if ((TESAnimGroup_IsAimAction_2((unsigned short)type4) || TESAnimGroup_IsAttackAction_2((unsigned short)type4)) && process &&
                    process->FUN_0045cd60() <= 1)
                {
                    BlendProcess* highProcess = process;
                    BlendSequence* priorA = highProcess->GetFieldAt(section3 - 4);
                    if (priorA)
                    {
                        apSeq->NiControllerSequence_SetSequenceWeight(priorA->GetFloatAtOffset1C());
                        reset = false;
                    }
                }
                if (reset && (section3 == 5 || section3 == 6))
                    apSeq->NiControllerSequence_SetSequenceWeight(0.0f);
            }
        }
        if (apSeq->ActiveEffect_GetDisplacementSpell() == 3)
            apSeq->Deactivate(0.0f, 0);
        if (((apSeq->ActiveEffect_GetDisplacementSpell() != 0 && !apSeq->FUN_0059bb30()) ||
             (apSeq->ActiveEffect_GetDisplacementSpell() == 1 && apSeq == previous2)) &&
            (!Interface_IsInMenuMode() || apSeq->ActiveEffect_GetDisplacementSpell() == 1))
        {
            flags[section3] = 0;
            apSeq->SetNegatedGlobal();
            return apSeq;
        }
        if (Interface_IsInMenuMode() && node.Modelloader_GetReferencedThis() == crt_pPlayer->PlayerCharacter_Get3D_2(0) && !pSaveLoadGameOLD->TESActorBaseData_GetCanBeAllRaces() &&
            !pVATS.FUN_0044ddc0())
        {
        }
        else if (Interface_IsInPipboyMenu() && node.Modelloader_GetReferencedThis() == crt_pPlayer->PlayerCharacter_Get3D_2(1) && type4 == 1 &&
                 aeSection == 0 && previous2)
        {
            Animation_ClearGroup(originalSection, 0.0f);
            previous2 = 0;
            force = 1;
        }
        else if (previous2 && section3 == 2)
        {
            int priorType = previous2->BSAnimGroupSequence_GetAnimGroup()->TESAnimGroup_GetType();
            if (type4 == 226 || (type4 == 240 && priorType >= 230 && priorType <= 235))
            {
                Animation_ClearGroup(originalSection, 0.0f);
                previous2 = 0;
            }
        }
        else if (state && previous2)
        {
            if (state != 1)
            {
                if (actor != crt_pPlayer && section3 == 1)
                    return 0;
                Animation_ClearGroup(originalSection, 0.0f);
                previous2 = 0;
            }
            else if (originalSection != section3 || force || apSeq->ActiveEffect_GetDisplacementSpell() != 0)
            {
                Animation_ClearGroup(originalSection, 0.0f);
            }
            else if (originalSection == 4 && (type4 <= 25 || type4 > 212) && !TESAnimGroup_IsAimAction_2((unsigned short)type4))
            {
                Animation_ClearGroup(5, 0.0f);
                Animation_ClearGroup(6, 0.0f);
            }
        }
        groups[section3] = asNewGroup;
        sequences[section3] = apSeq;
        if ((!Interface_IsInMenuMode() || node.Modelloader_GetReferencedThis() != crt_pPlayer->PlayerCharacter_Get3D_2(0)) && apSeq && previous2)
        {
            BlendGroupPtr newGroup3(apSeq->BSAnimGroupSequence_GetAnimGroup());
            BlendGroupPtr oldGroup(previous2->BSAnimGroupSequence_GetAnimGroup());
            if (oldGroup.Modelloader_GetReferencedThis()->IsUnk28Set() &&
                oldGroup.Modelloader_GetReferencedThis()->IsUnk28Set() == newGroup3.Modelloader_GetReferencedThis()->IsUnk28Set())
            {
                if (previous2->TESForm_GetFormID() == apSeq->TESForm_GetFormID())
                {
                    if (apSeq->CanSyncTo(previous2))
                        synchronize = true;
                    else
                        crt_Warning(DAT_0101dc58, previous2->FUN_00413f40()->FUN_0043b1b0(),
                                     apSeq->FUN_00413f40()->FUN_0043b1b0(),
                                     node.Modelloader_GetReferencedThis()->FUN_00413f40()->FUN_0043b1b0());
                }
                else
                    crt_Warning(DAT_0101dbe8, previous2->FUN_00413f40()->FUN_0043b1b0(), previous2->TESForm_GetFormID(),
                                 apSeq->FUN_00413f40()->FUN_0043b1b0(), apSeq->TESForm_GetFormID(),
                                 node.Modelloader_GetReferencedThis()->FUN_00413f40()->FUN_0043b1b0());
            }
            if (synchronize && apSeq == previous2)
            {
                crt_Warning(DAT_0101db90, previous2->FUN_00413f40()->FUN_0043b1b0(),
                             node.Modelloader_GetReferencedThis()->FUN_00413f40()->FUN_0043b1b0());
                synchronize = false;
            }
        }
        float duration = *fAnimationDefaultBlend.Setting_Float_2();
        unsigned char priority = 0;
        if (previous2)
            priority = previous2->BSAnimGroupSequence_GetAnimGroup()->GetMaxByte();
        if (apSeq->BSAnimGroupSequence_GetAnimGroup()->GetMaxOfTwoBytes() > priority)
            priority = apSeq->BSAnimGroupSequence_GetAnimGroup()->GetMaxOfTwoBytes();
        if (priority)
            duration = priority / DAT_0101db88;
        if ((Interface_IsInMenuMode() && node.FUN_00822510(crt_pPlayer->PlayerCharacter_GetInventory3D())) || Interface_IsMenuIDVisible(1036, 0))
            duration = *fMenuModeAnimBlend.Setting_Float_2();
        if (type4 >= 177 && type4 <= 199 && previous2 && owner2 != crt_pPlayer && duration < DAT_01011588)
        {
            switch (apSeq->BSAnimGroupSequence_GetAnimGroup()->GetMoveAnimGroup())
            {
            case 1:
                if (previous2->BSAnimGroupSequence_GetAnimGroup()->GetMoveAnimGroup() != 1)
                    duration = DAT_01016248;
                break;
            default:
                if (previous2->BSAnimGroupSequence_GetAnimGroup()->GetMoveAnimGroup() == 1)
                    duration = DAT_01016248;
                break;
            }
        }
        if (TESAnimGroup_IsAttackAction_2((unsigned short)previousType) && type4 >= 173 && type4 <= 199 && owner2 == crt_pPlayer)
            duration = 0.0f;
        if (force)
            duration = 0.0f;
        duration /= *fAnimationMult_View.Setting_Float_2();
        apSeq->SetPhase(0.0f, 0);
        if (!previous2 && (section3 == 5 || section3 == 6))
            manager.Modelloader_GetReferencedThis()->NiControllerManager_ActivateSequence(apSeq, 0, 1, apSeq->GetFloatAtOffset1C(), duration, 0);
        else if (duration < DAT_01016408)
            manager.Modelloader_GetReferencedThis()->NiControllerManager_ActivateSequence(apSeq, 0, 1, apSeq->GetFloatAtOffset1C(), 0.0f, 0);
        else if (synchronize)
            manager.Modelloader_GetReferencedThis()->NiControllerManager_Morph(previous2, apSeq, duration, 0,
                                                     previous2->GetFloatAtOffset1C(), apSeq->GetFloatAtOffset1C());
        else
        {
            bool blended = false;
            if (previous2 && previous2->ActiveEffect_GetDisplacementSpell())
                blended = manager.Modelloader_GetReferencedThis()->NiControllerManager_CrossFade(previous2, apSeq, duration, 0, 1,
                                                               apSeq->GetFloatAtOffset1C(), 0);
            if (!blended)
            {
                if (g_tes->TES_CellTestRunning())
                    manager.Modelloader_GetReferencedThis()->NiControllerManager_ActivateSequence(apSeq, 0, 1, 1.0f, 0.0f, 0);
                else
                {
                    if (actor && actor->IsActor())
                    {
                        BlendActor* blendActor = actor;
                        if (bhkRagdollController_QFootIK() && blendActor->ragdoll && blendActor->ragdoll->bhkRagdollController_GetsFootIKActive())
                            blendActor->ragdoll->bhkRagdollController_Reset3DForBlend();
                    }
                    manager.Modelloader_GetReferencedThis()->NiControllerManager_BlendFromPose(apSeq, 0.0f, duration, 0, 0);
                }
            }
        }
        if (previous2 && previous2 != apSeq)
        {
            switch (previous2->ActiveEffect_GetDisplacementSpell())
            {
            case 1:
            case 2:
            case 5:
                manager.Modelloader_GetReferencedThis()->NiControllerManager_DeactivateSequence(previous2, 0.0f);
                break;
            }
        }
    }
    flags[section3] = 0;
    return apSeq;
}

}

// GetSequenceForKey : Animation::GetSequenceForKey(BSAnimGroupSequence*, unsigned short)
//
// The original (149 bytes, unoptimised build) is:
//
//   push ebp / mov ebp,esp / sub esp,0x10
//   mov [ebp-0x10],ecx            <- the "this" home
//   movzx eax,word [ebp+0xc]      <- the unsigned short argument
//   cmp eax,0xff / je <ret0>      <- the "||" short circuit: the invalid key
//   lea ecx,[ebp-8] / push ecx    <- &out of the map lookup
//   movzx edx,word [ebp+0xc] / push edx
//   mov eax,[ebp-0x10] / mov ecx,[eax+0xdc] / call GetAt
//   ...
//
// so the class member at +0xdc is the animation-sequence map and the map's
// value is the sequence object the following virtual call is made on.
//
// The two early exits (the invalid key and the failed map lookup) share ONE
// "return 0" block in the original; the short-circuit "||" of the two tests
// is what makes cl 15.00.30729.01 emit that single block.

struct FNV_SeqMapStandIn
{
    bool GetAt(unsigned short key, SeqIface*& result) const;
};

struct FNV_AnimationOwner : public Animation
{
    BSAnimGroupSequence* GetSequenceForKey(BSAnimGroupSequence* pSequence, unsigned short usKey);
};

// @fnv 0x00495da0
// pdb: Animation::SyncSequences | Animation.obj | debug, object-file run extension, low
// pdb params: apSeq, asGroup
// pdb locals: pmultiple, panimSeq, pseq
BSAnimGroupSequence* FNV_AnimationOwner::GetSequenceForKey(BSAnimGroupSequence* pSequence, unsigned short usKey)
{
    SeqIface* pFound;
    if (usKey == 0xff || !((FNV_SeqMapStandIn*)pAnimSequenceMap)->GetAt(usKey, pFound))
        return 0;

    SeqIface* _pUse = 0;
    if (!pFound->IsSingleSeq())
        _pUse = pFound;

    if (!_pUse)
        return 0;

    SeqIface* pSeqObj = _pUse->AnimSequenceMultiple_GetCorrespondingSequence(pSequence, -1);
    if (!pSeqObj)
        return 0;

    return (BSAnimGroupSequence*)((Animation_View11*)this)->Animation_StartGroup(pSeqObj, usKey, -1);
}

struct SequenceRef
{
    signed char* FUN_0043b1b0();
};
struct TrackEntry
{
    void* controller;
    void* interpolationData;
    SequenceRef* FOHUDEffectManager_GetPacker();
    float AStarSearch_EvaluateValue_006a7f50();
};
struct SequenceInterface : BSAnimGroupSequence
{
    float TESObjectREFR_GetScale_3();
};
unsigned int __cdecl BSstrlen(int actionId);
int __cdecl FUN_00ec7ec0(signed char* sequenceData, int actionId, unsigned int trackCount);
char __cdecl FUN_00ec67aa(int character);

struct AnimationInterface : Animation
{
    char Animation_FindNextNoteKey(int aeSection, int apSearchKey, float* apKeyTime);
};
// @fnv 0x00495f50
// src: COMMUNITY 0x00495f50
// pdb: Animation::FindNextNoteKey | Animation.obj | retail, upstream name already matches, high
// pdb params: aeSection, apSearchKey, apKeyTime
// pdb locals: isearchKeyLength, inumKeys, fcurrentTime, ptext, pkeys, i, pkeyText
char AnimationInterface::Animation_FindNextNoteKey(int aeSection, int apSearchKey, float* apKeyTime)
{
    if (apKeyTime != 0)
        *apKeyTime = 0.0f;

    if (pCurrentSequence[aeSection] == 0 || apSearchKey == 0)
        return 0;

    unsigned int entries;
    float tracks = static_cast<SequenceInterface*>(pCurrentSequence[aeSection])->TESObjectREFR_GetScale_3();
    NiTextKeyExtraData* sequenceTime = pCurrentSequence[aeSection]->Tile_GetName();
    TrackEntry* key = reinterpret_cast<TrackEntry*>(sequenceTime->NiControllerSequence_GetTextKeys(&entries));
    unsigned int trackCount = BSstrlen(apSearchKey);
    if (!trackCount)
        return 0;

    for (unsigned int i = 0; i < static_cast<unsigned int>(entries); ++i)
    {
        signed char* object = key[i].FOHUDEffectManager_GetPacker()->FUN_0043b1b0();
        if (object != 0 && FUN_00ec7ec0(object, apSearchKey, trackCount) == 0 && tracks <= key[i].AStarSearch_EvaluateValue_006a7f50())
        {
            if (apKeyTime != 0)
                *apKeyTime = key[i].AStarSearch_EvaluateValue_006a7f50();
            return FUN_00ec67aa(object[trackCount]);
        }
    }
    return 0;
}

class IdleAnimGroupAccess498
{
  public:
    unsigned int TESAnimGroup_GetType();
};

class IdleReplayDelayAccess498
{
  public:
    TESIdleForm* idle;
    float delay;
};
class IdleModelAccess : public KFModel
{
  public:
    IdleAnimGroupAccess498* NiRenderer_GetSorter();
};
class AnimIdleAccess : public LocalAnimIdle
{
  public:
    int FUN_0044ddc0();
    IdleModelAccess* bhkNiCollisionObject_GetWorldObject();
    TESIdleForm* FUN_0055b980();
    void AnimIdle_PlayAnim(BSAnimGroupSequence*);
    void FUN_00403550(int);
    int TESForm_GetFormID();
};


struct IdleLogName
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2a();
    virtual void slot2b();
    virtual void slot2c();
    virtual void slot2d();
    virtual void slot2e();
    virtual void slot2f();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot3a();
    virtual void slot3b();
    virtual void slot3c();
    virtual void slot3d();
    virtual void slot3e();
    virtual void slot3f();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot4a();
    virtual void slot4b();
    virtual const char* Name();
};
struct IdleLogDword
{
    unsigned char b0, b1, b2, b3;
};
struct IdleLog
{
    unsigned int id;
    unsigned char kind;
    IdleLogDword flags;
    unsigned char index;
};
struct IdleStream
{
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
    IdleLog* BGSProjectile_GetExplosion();
    bool FUN_008df040();
    unsigned int FUN_00825c00();
    bool TESSaveLoadGame_LoadNumericID(void*, unsigned int);
    void TESSaveLoadGame_AdvanceBuffer(unsigned int);
};
struct AnimIdle_View : NiMemObject // src: XBOX_RETAIL_PDB 0x822dbc60 (old: FUN_004965d0)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    AnimIdle_View(TESIdleForm*, int, int, Actor*, int, Animation*);
    void AnimIdle_LoadGame(float, Animation*);
};
typedef struct AnimIdle_View IdleLoadTask;
extern TESForm* __cdecl TESForm_GetFormByNumericID(unsigned int);
extern void __cdecl crt_Warning(const char*, ...);
extern const char DAT_0101d930[], DAT_01015718[], DAT_010156a8[], DAT_0101dcec[], DAT_01015588[], DAT_01015500[],
    DAT_010154a0[], DAT_01015440[];
// Reads an idle block from the stream, creates an IdleLoadTask for the matching TESIdleForm and logs block-size mismatches.
// @fnv 0x004977e0
// src: XBOX_DEBUG_PDB 0x004977e0
// pdb: AnimIdle::LoadAnimIdle | Animation.obj | debug, unique string literal, high
// pdb params: apActor, apAnimation, afTime
// pdb locals: tempMemContext, panimIdle, istartBufferPosition, bforcedToZero, iblockSize, iformID, iblockHeader, pheader, pform, pidle, isize, icurrentBufferPosition
IdleLoadTask* __cdecl AnimIdle_LoadAnimIdle(Actor* apActor, Animation* apAnimation, float afTime)
{
    AutoMemContext context4((MEM_CONTEXT)51, true, DAT_0101d930, 0x1218);
    IdleLoadTask* result2 = 0;
    unsigned short blockSize4 = 0;
    unsigned int start = 0;
    if (((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int magic;
        ((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_LoadGameDataOLD(&magic, 4);
        if (magic != 0x424c4f4b)
        {
            IdleLog* log = ((IdleStream*)pSaveLoadGameOLD)->BGSProjectile_GetExplosion();
            if (log)
            {
                IdleLogName* name = (IdleLogName*)TESForm_GetFormByNumericID(log->id);
                crt_Warning(DAT_01015718, DAT_0101d930, 0x121c, log->id, name->Name(), log->index,
                             *(unsigned int*)&log->flags);
            }
            else
                crt_Warning(DAT_010156a8, DAT_0101d930, 0x121c, ((IdleStream*)pSaveLoadGameOLD)->FUN_008df040());
        }
        start = ((IdleStream*)pSaveLoadGameOLD)->FUN_00825c00();
        ((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_LoadGameDataOLD(&blockSize4, 2);
    }
    unsigned int id4;
    bool present4 = ((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_LoadNumericID(&id4, 4);
    if (id4 || present4)
    {
        unsigned short size;
        ((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_LoadGameDataOLD(&size, 2);
        TESIdleForm* idle = 0;
        if (id4)
            idle = dynamic_cast<TESIdleForm*>(TESForm_GetFormByNumericID(id4));
        if (idle)
        {
            result2 = new IdleLoadTask(idle, 7, 1, apActor, 1, 0);
            result2->AnimIdle_LoadGame(afTime, apAnimation);
        }
        else
        {
            crt_Warning(DAT_0101dcec, id4, ((IdleLogName*)apActor)->Name());
            ((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_AdvanceBuffer(size);
        }
    }
    if (((IdleStream*)pSaveLoadGameOLD)->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int position = ((IdleStream*)pSaveLoadGameOLD)->FUN_00825c00();
        IdleLog* logEndA = ((IdleStream*)pSaveLoadGameOLD)->BGSProjectile_GetExplosion();
        if (logEndA)
        {
            IdleLogName* nameEnd = (IdleLogName*)TESForm_GetFormByNumericID(logEndA->id);
            if (position > start + blockSize4)
                crt_Warning(DAT_01015588, position - (start + blockSize4), DAT_0101d930, 0x1237, logEndA->id,
                             nameEnd->Name(), logEndA->index, *(unsigned int*)&logEndA->flags);
            else if (position < start + blockSize4)
                crt_Warning(DAT_01015500, start + blockSize4 - position, DAT_0101d930, 0x1237, logEndA->id,
                             nameEnd->Name(), logEndA->index, *(unsigned int*)&logEndA->flags);
        }
        else
        {
            if (position > start + blockSize4)
                crt_Warning(DAT_010154a0, position - (start + blockSize4), DAT_0101d930, 0x1237,
                             ((IdleStream*)pSaveLoadGameOLD)->FUN_008df040());
            else if (position < start + blockSize4)
                crt_Warning(DAT_01015440, start + blockSize4 - position, DAT_0101d930, 0x1237,
                             ((IdleStream*)pSaveLoadGameOLD)->FUN_008df040());
        }
    }
    return result2;
}

extern "C" const char DAT_0101dd28[];

struct Animation_View53 : public Animation // src: XBOX_RETAIL_PDB 0x822dc1c8 (old: FUN_00497ca0_shell)
{
    void Animation_SpecialIdleQueue(TESIdleForm*, int);
};

// @fnv 0x00497ca0
// src: XBOX_PDB 0x00497ca0
// pdb: Animation::SpecialIdleQueue | Animation.obj | retail, upstream name already matches, high
// pdb params: apIdleForm, aeSection
// pdb locals: tempMemContext, esection
void Animation_View53::Animation_SpecialIdleQueue(TESIdleForm* apIdleForm, int aeSection)
{
    AutoMemContext ctx(MEM_CONTEXT_MEM_CONTEXT_ANIMATION, true, DAT_0101d930, 4701);
    if (spAnimIdle)
    {
        int section = spAnimIdle->GetSection();
        switch (section)
        {
        case 21:
            section = 4;
            break;
        case 20:
            section = 1;
            break;
        }
        if (spAnimIdle->GetControllerSequence())
        {
            if (pCurrentSequence[section] == spAnimIdle->GetControllerSequence())
            {
                switch (spAnimIdle->GetControllerSequence()->GetState())
                {
                case 2:
                case 5:
                    Warning(DAT_0101dd28, (const char*)static_cast<const NiControllerSequence*>(spAnimIdle->GetControllerSequence())->GetName());
                    return;
                default:
                    break;
                }
                BlendOut(spAnimIdle->GetSection(), false);
            }
        }
        if (!spAnimIdleFreeWhenInactiveA[0])
        {
            spAnimIdleFreeWhenInactiveA[0] = spAnimIdle;
            spAnimIdle = 0;
        }
        else if (!spAnimIdleFreeWhenInactiveA[1])
        {
            spAnimIdleFreeWhenInactiveA[1] = spAnimIdle;
            spAnimIdle = 0;
        }
        else
        {
            AssignControllerManager(spAnimIdle);
        }
    }
    spAnimIdle = (LocalAnimIdle*)new LocalAnimIdle(apIdleForm, aeSection, 1, (Actor*)pActorRef, 0, 0);
}

namespace fnv_00498030 {

extern BGSSaveLoadGame* g_BGSSaveLoadGame;
struct AnimationFinish
{
    void SpecialIdleReplace_0();
};
struct WorkerAnimation : Animation
{
    void Animation_SpecialIdleReplace(TESIdleForm*, Actor*, int);
};
// @fnv 0x00498030
// src: COMMUNITY 0x00498030
// pdb: Animation::SpecialIdleReplace | Animation.obj | retail, call graph (shared callers), high
// pdb params: apIdleForm, apActor, aeSection
// pdb locals: tempMemContext, panim
void WorkerAnimation::Animation_SpecialIdleReplace(TESIdleForm* apIdleForm, Actor* apActor, int aeSection)
{
    AutoMemContext h(MEM_CONTEXT_MEM_CONTEXT_ANIMATION, true,
                     "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 4797);
    Animation* p = this;
    if (!g_BGSSaveLoadGame->IsLoading())
    {
        spAnimIdleQueued = (LocalAnimIdle*)new LocalAnimIdle(apIdleForm, aeSection, 0, apActor, 0, this);
    }
    else
    {
        spAnimIdleQueued = (LocalAnimIdle*)new LocalAnimIdle(apIdleForm, aeSection, 0, apActor, 1, 0);
    }
    ((AnimationFinish*)p)->SpecialIdleReplace_0();
}
}  // namespace fnv_00498030

namespace fnv_00499080 {
struct Animation_View63 : public Animation // src: XBOX_RETAIL_PDB 0x822dc338 (old: FUN_00499080_shell)
{
    void Animation_ClearBlendInterps();
};

void __fastcall BSAnimGroupSequence_ClearBlendInterp(NiObject* object);
extern NiRTTI BSAnimGroupSequence_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83067cd8 (old: DAT_011c7d74)

// @fnv 0x00499080
// src: COMMUNITY 0x00499080
// pdb: Animation::ClearBlendInterps | Animation.obj | retail, upstream name already matches, high
// pdb locals: icount, n, pbsSeq, pseq, pkfmodel
void Animation_View63::Animation_ClearBlendInterps()
{
    if (!spManager)
        return;
    unsigned int sequenceCount = spManager->NiControllerManager_GetSequenceCount();

    for (unsigned int index = 0; index < sequenceCount; ++index)
    {
        NiControllerSequence* sequence =
            ((NiControllerManager*)(NiControllerManager*)spManager)->NiControllerManager_GetSequenceAt(index);
        NiObject* matchingObject = NiObject_DynamicCast(&BSAnimGroupSequence_ms_RTTI, (NiObject*)sequence);
        if (matchingObject)
        {
            BSAnimGroupSequence_ClearBlendInterp(matchingObject);
        }
    }
    while (((Animation_View30*)this)->Animation_GetAnimsLoading())
    {
        KFModel* model = kfModelList.GetItem();
        FinishScriptRunLockIfActive(model);
        FinishScriptRunLockIfActive(model);
        kfModelList.RemoveHead();
    }
}
}  // namespace fnv_00499080

extern NiRTTI NiSingleInterpController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c84 (old: DAT_011f3714)
extern NiRTTI NiMultiTargetTransformController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c44 (old: DAT_011f36bc)
struct NiNode_View20;

struct S_00499160_Mgr
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50();
    virtual void vfn_54();
    virtual void vfn_58();
    virtual void vfn_5c();
    virtual void vfn_60();
    virtual void vfn_64();
    virtual void vfn_68();
    virtual void vfn_6c();
    virtual void vfn_70();
    virtual void vfn_74();
    virtual void vfn_78();
    virtual void vfn_7c();
    virtual void vfn_80();
    virtual void vfn_84();
    virtual void vfn_88();
    virtual void vfn_8c();
    virtual void vfn_90();
    virtual void vfn_94();
    virtual void vfn_98();
    virtual void vfn_9c();
    virtual void vfn_a0();
    virtual void vfn_a4();
    virtual void vfn_a8();
    virtual void vfn_ac();
    virtual void vfn_b0();
    virtual void vfn_b4();
    virtual void vfn_b8();
    virtual void vfn_bc();
    virtual void vfn_c0();
    virtual void vfn_c4();
    virtual void vfn_c8(int a, int b);
};
struct NiMultiTargetTransformController_View2 // src: XBOX_RETAIL_PDB 0x82b92158 (old: S_00499160_Seq)
{
    void __thiscall ClearInterpolators();
};

struct NiNode_View20 // src: XBOX_DEBUG_PDB 0x824fb838 (old: S_00499160_Node)
{
    unsigned int NiNode_GetArrayCount();
    NiAVObject* NiNode_GetAt(unsigned int i);
};

// @fnv 0x00499160
// src: XBOX_PDB 0x00499160
// pdb: Animation::ClearControllersInterpolators | Animation.obj | retail, upstream name already matches, high
// pdb params: apObj
// pdb locals: pnode, pcont, pinter, pmultiTargetTransformController, n, pchild
void __cdecl Animation_ClearControllersInterpolators(NiAVObject* apObj)
{
    if (!apObj)
        return;
    NiTimeController* c = apObj->GetControllers();
    while (c)
    {
        S_00499160_Mgr* m = (S_00499160_Mgr*)NiObject_DynamicCast(&NiSingleInterpController_ms_RTTI, (NiObject*)c);
        if (m)
        {
            m->vfn_c8(0, 0);
        }
        else
        {
            NiMultiTargetTransformController_View2* s = (NiMultiTargetTransformController_View2*)NiObject_DynamicCast(&NiMultiTargetTransformController_ms_RTTI, (NiObject*)c);
            if (s)
                s->ClearInterpolators();
        }
        c = c->GetNext();
    }
    NiNode_View20* node = (NiNode_View20*)apObj->IsSceneNode();
    if (node)
    {
        for (unsigned int i = 0; i < node->NiNode_GetArrayCount(); i++)
        {
            NiAVObject* child = node->NiNode_GetAt(i);
            Animation_ClearControllersInterpolators(child);
        }
    }
}

struct ResetRoot
{
    void* GetController(const void*);
    void ReplaceControllers(void*);
};
struct ResetSequence
{
    unsigned int Priority();
    void Attach(ResetRoot*, unsigned int);
    void BSAnimGroupSequence_ValidateTargetsFromPalette();
    NiFixedStr& GetName();
    bool Activate(ResetRoot*);
};
struct ResetPalette
{
    void ResetAndFillFromScenegraph();
};
struct ResetManager
{
    void* Palette();
    void SetTime(float);
    unsigned int Count();
    ResetSequence* Sequence(unsigned int);
    void Start(void*, int, int, float, float, int);
};
ResetPalette* __cdecl CastPalette(const void*, void*);
extern int NiDefaultAVObjectPalette_ms_RTTI, resetControllerRTTI, resetOtherRTTI; // src: XBOX_RETAIL_PDB 0x011f4a04 (old: DAT_011f4a04/g_011f4a04/resetPaletteRTTI)
template <class T> struct ResetPointer
{
    T* value;
    operator T*() const;
};
struct ResetAnimation
{
    int unk00;
    int unk04;
    ResetPointer<ResetRoot> root;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    int unkd0;
    int unkd4;
    ResetPointer<ResetManager> manager;
    int unkdc;
    void* currentSequences[8];
    void Animation_ReloadTargets(bool abReload);
};
// @fnv 0x00499240
// src: XBOX_PDB 0x00499240
// pdb: Animation::ReloadTargets | Animation.obj | retail, upstream name already matches, high
// pdb params: abReload
// pdb locals: ppalette, itransControllerCount, tempAutoEvent, pmultiTread, pmulti, pdefaultPalette, n, pseq
void ResetAnimation::Animation_ReloadTargets(bool abReload)
{
    if (!(ResetManager*)manager)
        return;
    void* paletteVal = ((ResetManager*)manager)->Palette();
    if (paletteVal)
    {
        ResetPalette* castPalette3 = CastPalette(&NiDefaultAVObjectPalette_ms_RTTI, paletteVal);
        if (castPalette3)
            castPalette3->ResetAndFillFromScenegraph();
    }
    void* controller5 = ((ResetRoot*)root)->GetController(&resetControllerRTTI);
    void* otherController = ((ResetRoot*)root)->GetController(&resetOtherRTTI);
    if (controller5)
        ((ResetRoot*)root)->ReplaceControllers(controller5);
    if (otherController)
        ((ResetRoot*)root)->ReplaceControllers(otherController);
    ((ResetManager*)manager)->SetTime(0.0f);
    unsigned int priority2 = 0;
    for (unsigned int first4 = 0; first4 < ((ResetManager*)manager)->Count(); ++first4)
    {
        ResetSequence* seqFirst4 = ((ResetManager*)manager)->Sequence(first4);
        if (seqFirst4 && seqFirst4->Priority() > priority2)
            priority2 = seqFirst4->Priority();
    }
    for (unsigned int second7 = 0; second7 < ((ResetManager*)manager)->Count(); ++second7)
    {
        ResetSequence* seqSecond3 = ((ResetManager*)manager)->Sequence(second7);
        if (seqSecond3)
        {
            if (abReload)
            {
                if (!((ResetRoot*)root)->GetController(&resetControllerRTTI) && priority2)
                    seqSecond3->Attach((ResetRoot*)root, priority2);
                if (*(const unsigned short*)(const char*)seqSecond3->GetName() != 0x5f5f)
                    seqSecond3->Activate((ResetRoot*)root);
            }
            else
            {
                seqSecond3->BSAnimGroupSequence_ValidateTargetsFromPalette();
                seqSecond3->Attach((ResetRoot*)root, priority2);
            }
        }
    }
    for (int section = 0; section < 8; ++section)
    {
        if (currentSequences[section])
            ((ResetManager*)manager)->Start(currentSequences[section], 0, 0, 1.0f, 0.0f, 0);
    }
}

namespace fnv_004994f0 {
struct Animation_View12 : Animation // src: XBOX_RETAIL_PDB 0x822d7f80 (old: FUN_004994f0_shell)
{
    void Animation_BlendOut(int aeSection, bool abIronSightsToggle);
    void Animation_ClearGroup(int section, float timeTmp);
};
struct BlendActor : Actor
{
    bool IsSneaking();
    void Actor_StartWeaponGroup(int aeBaseAnimGroup, Animation* apAnim);
};
bool __fastcall IsWeaponDrawn(Actor*);
int __fastcall Actor_GetAnimAction(Actor*);
bool __fastcall TESDataHandler_GetClearingData(TESDataHandler*);
float* __fastcall Setting_Float_2(void*);
struct BlendGroup : TESAnimGroup
{
    int GetMoveAnimGroup();
    ANIM_GROUP_ENUM GetType() const;
};
bool __cdecl IsIronSightsAction(ANIM_GROUP_ENUM);
extern Actor* g_thePlayer;
extern "C" TESDataHandler* pDataHandler; // src: XBOX_RETAIL_PDB 0x830640a0 (old: DAT_011c3f2c)
extern "C" int fAnimationDefaultBlend; // src: XBOX_RETAIL_PDB 0x82ffcf3c (old: DAT_011c56fc)
extern "C" int fAnimationMult_View; // src: XBOX_RETAIL_PDB 0x82ffcf30 (old: DAT_011c5724)
extern AnimationVector NiPoint3_ZERO;
// @fnv 0x004994f0
// src: XBOX_PDB 0x004994f0
// pdb: Animation::BlendOut | Animation.obj | retail, upstream name already matches, high
// pdb params: aeSection, abIronSightsToggle
// pdb locals: bstartAim, eseqSection, bclearGroup, pactor, fduration, bstartAttack, pblendOutSeq, cblendFrames, eattackAnim
void Animation_View12::Animation_BlendOut(int aeSection, bool abIronSightsToggle)
{
    int kIndex = aeSection;
    switch (aeSection)
    {
    case 20:
        kIndex = 1;
        break;
    case 21:
        kIndex = 4;
        break;
    }
    BlendActor* actor = static_cast<BlendActor*>(pActorRef);
    if (kIndex == 1)
        movementDelta = NiPoint3_ZERO;
    BSAnimGroupSequence* sequence_ = pCurrentSequence[kIndex];
    float timeTmp = 0.0f;
    if (sequence_ && !cSkipNextBlend)
    {
        timeTmp = *Setting_Float_2(&fAnimationDefaultBlend);
        char frames = GetMaxByte(reinterpret_cast<unsigned char*>(BSAnimGroupSequence_GetAnimGroup(sequence_)));
        if (frames)
            timeTmp = frames / 30.0;
        timeTmp /= *Setting_Float_2(&fAnimationMult_View);
    }
    bool allowed = true;
    bool _overrideFlag = false;
    bool aChanged = false;
    if (pActorRef && (kIndex == 4 || aeSection == 20) && IsWeaponDrawn(actor) && !TESDataHandler_GetClearingData(pDataHandler))
    {
        if (abIronSightsToggle && Actor_GetAnimAction(actor) == 2 && actor->GetProcess()->GetActorProcessTime())
            _overrideFlag = true;
        else
            aChanged = true;
        if (kIndex == 4)
        {
            allowed = false;
            if ((Actor_GetAnimAction(actor) == 9 || Actor_GetAnimAction(actor) == 17) && actor != g_thePlayer && timeTmp < 0.5)
            {
                switch (static_cast<BlendGroup*>(BSAnimGroupSequence_GetAnimGroup(sequence_))->GetMoveAnimGroup())
                {
                case 1:
                    if (!actor->IsSneaking())
                        timeTmp = 0.5f;
                    break;
                default:
                    if (actor->IsSneaking())
                        timeTmp = 0.5f;
                    break;
                }
            }
            Animation_ClearGroup(5, timeTmp);
            Animation_ClearGroup(6, timeTmp);
        }
    }
    if (allowed)
        Animation_ClearGroup(aeSection, timeTmp);
    if (_overrideFlag)
    {
        ANIM_GROUP_ENUM group =
            static_cast<BlendGroup*>(BSAnimGroupSequence_GetAnimGroup(actor->GetProcess()->GetActorProcessTime()))->GetType();
        if (IsIronSightsAction(group))
            group = static_cast<ANIM_GROUP_ENUM>(group - 3);
        actor->Actor_StartWeaponGroup(group, this);
    }
    else if (aChanged)
    {
        actor->Actor_StartWeaponGroup(17, this);
    }
}
}  // namespace fnv_004994f0

struct SequenceSize : BSAnimGroupSequence
{
    unsigned short BSAnimGroupSequence_GetSaveSize();
};
struct SaveVersion : ActiveManager
{
    unsigned char FUN_008df040();
};


struct SceneObject;
struct SceneResult
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual SceneObject* GetNode();
};
struct ManagerView
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual SceneResult* Find(NiFixedString*);
};
struct ControllerView
{
    ManagerView* GetStringAtOffset();
};

struct SceneProperty
{
    NiObject* NiObjectNET_GetControllers();
};
struct SceneObject
{
    SceneProperty* NiNode_GetAtChecked(unsigned int);
};
struct SequenceController : NiObject
{
    SequenceSize* NiControllerManager_GetSequenceByName(NiFixedString*);
};
extern NiRTTI NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
struct MessageRecord
{
    int id;
    unsigned char kind;
    unsigned char parameter[4];
};
// Accumulates the serialized byte size of the animation, including group sequences, idle data, and an optional scene sequence, and logs the total when enabled.
// @fnv 0x004997f0
// src: XBOX_RETAIL_PDB 0x004997f0
// pdb: Animation::GetSaveSize | Animation.obj | retail, call graph (shared callers), high
// pdb params: apRef
// pdb locals: isize, itempStartSize, pactor, i, pobj, pnode, pdata3D, pmanager, po, pseq, pheader, pform
unsigned short FakeAnim::Animation_GetSaveSize(void* apRef)
{
    unsigned short p = 0;
    unsigned short i = p;
    if (pSaveLoadGameOLD->TESSaveLoadGame_UseSaveGameBlocks())
    {
        p += 4;
        p += 2;
    }
    p += 4;
    p += 4;
    p += 12;
    p += 4;
    p += 1;
    p += 1;
    char h;
    for (h = 0; h < 8; ++h)
    {
        if (((Animation*)this)->group[h] != 255 && ((Animation*)this)->group[h] != 65535)
        {
            p += 2;
            p += 4;
            p += 4;
            p += 2;
            p += 4;
            p += 1;
            if (((Animation*)this)->pCurrentSequence[h])
                p += ((SequenceSize*)((Animation*)this)->pCurrentSequence[h])->BSAnimGroupSequence_GetSaveSize();
        }
    }
    Actor* a = 0;
    if (apRef && ((TESObjectREFR*)apRef)->IsActor())
        a = (Actor*)apRef;
    if ((LocalAnimIdle*)((Animation*)this)->spAnimIdleQueued)
        p += AnimIdle_GetAnimIdleSaveSize(a, (ParameterObject*)(LocalAnimIdle*)((Animation*)this)->spAnimIdleQueued);
    else
        p += AnimIdle_GetAnimIdleSaveSize(a, (ParameterObject*)(LocalAnimIdle*)((Animation*)this)->spAnimIdle);
    p += 1;
    if (((SaveVersion*)pSaveLoadGameOLD)->FUN_008df040() >= 64)
        p += 1;
    if (a->GetSelectedMagicItem())
    {
        SceneResult* result = ((ManagerView*)((Animation*)this)->Animation_GetControllerManager()->GetStringAtOffset())->Find(FixedStrings_QMagicNode());
        if (result)
        {
            SceneObject* node = result->GetNode();
            if (node)
            {
                SceneProperty* pSceneProperty = node->NiNode_GetAtChecked(0);
                if (pSceneProperty)
                {
                    NiObject* object = pSceneProperty->NiObjectNET_GetControllers();
                    SequenceController* controller = (SequenceController*)NiObject_DynamicCast(&NiControllerManager_ms_RTTI, object);
                    if (controller)
                    {
                        SequenceSize* sequence = controller->NiControllerManager_GetSequenceByName(get_g_SpecialIdle_Cast());
                        if (sequence)
                        {
                            p += sequence->BSAnimGroupSequence_GetSaveSize();
                            p += 4;
                        }
                    }
                }
            }
        }
    }
    if (*bDebugSaveBuffer_View.Setting_Bool())
    {
        MessageRecord* message = (MessageRecord*)pSaveLoadGameOLD->FUN_004fd3e0();
        if (message)
        {
            MessageProvider* provider = TESForm_GetFormByNumericID(message->id);
            ProgramFlow(DAT_01012cb0, p - i, message->id, provider->GetDisplayValue(),
                         *(unsigned int*)message->parameter, 5560, DAT_0101d930);
        }
        else
        {
            ProgramFlow(DAT_01012c78, p - i, 5560, DAT_0101d930);
        }
    }
    return p;
}

namespace fnv_00499b90 {
struct PaddedByte
{
    unsigned char b00, b01, b02, b03, b04;
    unsigned char value;
};
extern char NiControllerManager_ms_RTTI; // src: XBOX_RETAIL_PDB 0x83104c3c (old: DAT_011f36ac)
extern char UNK_0101ddc8;
extern char UNK_0101d930;
extern char UNK_0101536c;
extern char UNK_010153a0;
extern char UNK_01015318;

void __cdecl AnimIdle_SaveAnimIdle(void* apActor, unsigned int apAnimIdle, void* apAnimation, float fD);
void* __cdecl NiObject_DynamicCast(void* pKey, unsigned int uVal);
void* __cdecl TESForm_GetFormByNumericID(unsigned int uVal);
struct TESSaveLoadGame_View4 // src: XBOX_RETAIL_PDB 0x82605c50 (old: Stream_00499b90)
{
    unsigned int FUN_00825c00();
    bool TESSaveLoadGame_UseSaveGameBlocks();
    void TESSaveLoadGame_SaveGameDataOLD(const void* apData, unsigned int aiSize);
    unsigned char FUN_008df040();
    unsigned int FUN_004fd3e0();
};
struct Setting_View12 // src: XBOX_DEBUG_PDB 0x824aeed8 (old: Detect_00499b90)
{
    unsigned char* Setting_Bool();
};
struct NiTMapBase_View248 // src: XBOX_RETAIL_PDB 0x822d65e0 (old: Lookup_00499b90)
{
    bool Lookup(unsigned short usId, void** ppOut);
};
struct BSAnimGroupSequence_View4 // src: XBOX_RETAIL_PDB 0x8231a9e8 (old: Elem_00499b90)
{
    void BSAnimGroupSequence_SaveGame(float fVal);
};
struct BSStringT_View99 // src: XBOX_DEBUG_PDB 0x824a1420 (old: Span_00499b90)
{
    unsigned int Modelloader_GetReferencedThis();
};
struct Animation_View81 // src: XBOX_DEBUG_PDB 0x825b20c0 (old: Root_00499b90)
{
    void* Animation_GetControllerManager();
};
struct NodeMgr_00499b90
{
    void* GetStringAtOffset();
};
struct Chan_00499b90
{
    int NiNode_GetAtChecked(unsigned int uA);
};
struct NiNode_View25 // src: XBOX_DEBUG_PDB 0x82539e10 (old: Bc_00499b90)
{
    int NiNode_GetAtChecked(unsigned int i);
};
struct NiObjectNET_View9 // src: XBOX_DEBUG_PDB 0x824fb020 (old: Chan2_00499b90)
{
    unsigned int NiObjectNET_GetControllers();
};
struct NiControllerManager_View // src: XBOX_DEBUG_PDB 0x82582b60 (old: Chan3_00499b90)
{
    unsigned int NiControllerManager_GetSequenceByName(unsigned int uVal);
};
struct Anim_00499b90
{
    float ActorPackage_GetPackageStartTime();
};
struct OutObj_00499b90
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual char FUN_0018(unsigned int uVal);
};
struct ChnObj_00499b90
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int FUN_000c();
};
struct NodeObj_00499b90
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual int FUN_0034();
    void* FUN_00726070();
};
struct MemObj_00499b90
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void* v8c(NiFixedString*);
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual unsigned int FUN_0130();
};
struct TESForm_View30 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: Class2_00499b90)
{
    unsigned int TESForm_GetFormID();
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void* v8c(NiFixedString*);
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual bool FUN_0100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual unsigned int FUN_0130();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    NodeObj_00499b90 m_88;
};
struct Animation_View79 // src: XBOX_RETAIL_PDB 0x822d91d8 (old: Holder_00499b90)
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    float f10[3];
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned short f4c[8];
    unsigned int f5c[8];
    unsigned int f7c[8];
    unsigned short f9c[8];
    unsigned int fac[8];
    char fcc;
    char unkcd, unkce, unkcf;
    unsigned int fd0;
    unsigned int unkd4;
    unsigned int unkd8;
    void* fdc;
    void* fe0[8];
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    char f120;
    char unk121, unk122, unk123;
    void* f124;
    void* f128;
    void Animation_SaveGame(TESForm_View30* apRef);
};
// Serializes the holder's fields and per-slot data to the stream, writing a KOLB block header and patching its length afterwards.
// @fnv 0x00499b90
// src: XBOX_RETAIL_PDB 0x00499b90
// pdb: Animation::SaveGame | Animation.obj | retail, unique string literal, high
// pdb params: apRef
// pdb locals: itempStartPosition, iblockSize, coccupied, pactor, bsavedMagicNode, pblockSize, i, iblockHeader, panimSeq, csequenceIndex, pobj, pnode, pdata3D, pmanager, po, pseq, plight, ffadeTimer, icurrentBufferPosition, pheader, pform, istartBufferPosition
void Animation_View79::Animation_SaveGame(TESForm_View30* apRef)
{
    unsigned short lengthA5;
    unsigned int uStart7;
    unsigned int uMark2;
    char cb_;
    char bMask7;
    unsigned char bFlagVal;
    TESForm_View30* pPi14;
    void __cdecl crt_Warning(void*, ...);
    lengthA5 = 0;
    uMark2 = 0;
    uStart7 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_00825c00();
    if (*((Setting_View12*)&bDebugSaveBuffer_View)->Setting_Bool() != '\0')
    {
        uStart7 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_00825c00();
    }
    if (((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int uKolb;
        uKolb = 0x424c4f4b;
        ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&uKolb, 4);
        uMark2 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_00825c00();
        ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&lengthA5, 2);
    }
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->unk10c, 4);
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->unk110, 4);
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(this->f10, 0xc);
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->unk48, 4);
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->fcc, 1);
    bMask7 = 0;
    for (cb_ = 0; (char)cb_ < 8; cb_++)
    {
        if (this->f4c[cb_] != 0xff && this->f4c[cb_] != 0xffff)
        {
            bMask7 |= 1 << cb_;
        }
    }
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&bMask7, 1);
    for (cb_ = 0; (char)cb_ < 8; cb_++)
    {
        if (this->f4c[cb_] != 0xff && this->f4c[cb_] != 0xffff)
        {
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->f4c[cb_], 2);
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->f5c[cb_], 4);
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->f7c[cb_], 4);
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->f9c[cb_], 2);
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->fac[cb_], 4);
            unsigned char bId;
            void* pOut;
            bId = 0xff;
            if (((NiTMapBase_View248*)this->fdc)->Lookup(this->f4c[cb_], &pOut))
            {
                bId = (unsigned char)((OutObj_00499b90*)pOut)->FUN_0018((unsigned int)this->fe0[cb_]);
            }
            if (this->fe0[cb_] == 0)
            {
                crt_Warning(&UNK_0101ddc8, apRef->FUN_0130(), apRef->TESForm_GetFormID(), (int)cb_, (int)this->f4c[cb_],
                             this->f5c[cb_]);
                bId = 0xfe;
            }
            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&bId, 1);
            if (this->fe0[cb_] != 0)
            {
                ((BSAnimGroupSequence_View4*)this->fe0[cb_])->BSAnimGroupSequence_SaveGame(*(float*)&this->fd0);
            }
        }
    }
    pPi14 = 0;
    if (apRef != 0)
    {
        if (apRef->FUN_0100())
        {
            pPi14 = apRef;
        }
    }
    if (((BSStringT_View99*)&this->f128)->Modelloader_GetReferencedThis() != 0)
    {
        AnimIdle_SaveAnimIdle(pPi14, ((BSStringT_View99*)&this->f128)->Modelloader_GetReferencedThis(), ((void*)this), *(float*)&this->fd0);
    }
    else
    {
        AnimIdle_SaveAnimIdle(pPi14, ((BSStringT_View99*)&this->f124)->Modelloader_GetReferencedThis(), ((void*)this), *(float*)&this->fd0);
    }
    ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&this->f120, 1);
    bFlagVal = 0;
    if (pPi14->m_88.FUN_0034() != 0)
    {
        void* pV;
        pV = ((TESForm_View30*)((NodeMgr_00499b90*)((Animation_View81*)((void*)this))->Animation_GetControllerManager())
                  ->GetStringAtOffset())
                 ->v8c(FixedStrings_QMagicNode());
        if (pV != 0)
        {
            int iVar;
            iVar = ((ChnObj_00499b90*)pV)->FUN_000c();
            if (iVar != 0)
            {
                Chan_00499b90* p38;
                p38 = (Chan_00499b90*)((NiNode_View25*)iVar)->NiNode_GetAtChecked(0);
                if (p38 != 0)
                {
                    unsigned int u38;
                    unsigned int u3c3;
                    u38 = ((NiObjectNET_View9*)p38)->NiObjectNET_GetControllers();
                    u3c3 = (unsigned int)NiObject_DynamicCast(&NiControllerManager_ms_RTTI, u38);
                    if (u3c3 != 0)
                    {
                        unsigned int u40;
                        u40 = ((NiControllerManager_View*)u3c3)->NiControllerManager_GetSequenceByName((unsigned int)get_g_SpecialIdle_Cast());
                        if (u40 != 0)
                        {
                            bFlagVal = 1;
                            if (((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_008df040() >= 0x40)
                            {
                                ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&bFlagVal, 1);
                            }
                            ((BSAnimGroupSequence_View4*)u40)->BSAnimGroupSequence_SaveGame(*(float*)&this->fd0);
                            float f44;
                            void* pSequence3;
                            pSequence3 = pPi14->m_88.FUN_00726070();
                            f44 = 0.0f;
                            if (pSequence3 != 0)
                            {
                                f44 = ((Anim_00499b90*)pSequence3)->ActorPackage_GetPackageStartTime();
                            }
                            ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&f44, 4);
                        }
                    }
                }
            }
        }
    }
    if (((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_008df040() >= 0x40 && bFlagVal == 0)
    {
        ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_SaveGameDataOLD(&bFlagVal, 1);
    }
    if (*((Setting_View12*)&bDebugSaveBuffer_View)->Setting_Bool() != '\0')
    {
        unsigned int u50_2;
        unsigned int u4c4;
        u50_2 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_00825c00();
        u4c4 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_004fd3e0();
        if (u4c4 != 0)
        {
            MemObj_00499b90* p54;
            p54 = (MemObj_00499b90*)TESForm_GetFormByNumericID(*(unsigned int*)u4c4);
            ProgramFlow((const char*)&UNK_010153a0, (int)(u50_2 - uStart7), *(unsigned int*)u4c4, p54->FUN_0130(),
                         *reinterpret_cast<const unsigned int*>(&((const PaddedByte*)u4c4)->value), 0x1628,
                         &UNK_0101d930);
        }
        else
        {
            ProgramFlow((const char*)&UNK_0101536c, (int)(u50_2 - uStart7), 0x1628, (unsigned int)&UNK_0101d930);
        }
    }
    if (((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->TESSaveLoadGame_UseSaveGameBlocks())
    {
        unsigned int u58;
        unsigned int u5c;
        u58 = ((TESSaveLoadGame_View4*)pSaveLoadGameOLD)->FUN_00825c00();
        u5c = uMark2;
        if (u58 > u5c + 0xffff)
        {
            crt_Warning(&UNK_01015318, (unsigned int)&UNK_0101d930, 0x1628);
        }
        *(unsigned short*)uMark2 = (unsigned short)(u58 - u5c);
    }
}
}  // namespace fnv_00499b90

namespace fnv_0049bb70 {
class IdleReplayDelayEntry
{
};


struct ReplayDelayNode
{
    IdleReplayDelayEntry** FUN_006815c0();
    ReplayDelayNode* FUN_00726070();
    void FUN_00470470();
};

struct Animation_View5 : public Animation_View47 // src: XBOX_RETAIL_PDB 0x822d7f80 (old: FUN_0049bb70_shell)
{
    void Animation_ClearGroup(int, float);
    void Animation_AnimIdleFree(AnimationPointer<LocalAnimIdle>*);
    void Animation_Revert(int);
};

// @fnv 0x0049bb70
// src: XBOX_PDB 0x0049bb70
// pdb: Animation::Revert | Animation.obj | debug, object-file run extension, low
// pdb params: apLoadGameBuffer
// pdb locals: pdelayList, i, pdelay
void Animation_View5::Animation_Revert(int aiUnused)
{
    cSkipNextBlend = 0;
    Animation_ClearGroup(20, 0.0f);
    Animation_ZeroGlobalTransform();
    if (spAnimIdle)
    {
        Animation_AnimIdleFree(&spAnimIdle);
    }
    spAnimIdle = 0;
    if (spAnimIdleQueued)
    {
        Animation_AnimIdleFree(&spAnimIdleQueued);
    }
    spAnimIdleQueued = 0;
    pCurrentSequence[7] = 0;
    Animation_ClearGroup(7, 0.0f);
    if (spManager)
    {
        ((NiControllerManager*)(NiControllerManager*)spManager)->NiControllerManager_DeactivateAll(0.0f);
    }
    ReplayDelayNode* pIter = (ReplayDelayNode*)&replayDelayList;
    while (pIter)
    {
        IdleReplayDelayEntry* pDelay = *pIter->FUN_006815c0();
        delete pDelay;
        pIter = pIter->FUN_00726070();
    }
    ((ReplayDelayNode*)&replayDelayList)->FUN_00470470();
}
}  // namespace fnv_0049bb70

namespace fnv_0049bf10 {
extern const double _gModifierZero;

struct TimeGlobal
{
    unsigned int GetMilliseconds();
};
extern TimeGlobal g_timeGlobal;



// @fnv 0x0049bf10
// src: XBOX_RETAIL_PDB 0x822d6258
// pdb: Animation::SetLipTime | Animation.obj | debug, object-file gap fill, medium
// pdb params: afPercent, apManager, apSeq
// pdb locals: ftimeDelta, flipTime
void Animation_SetLipTime_2(float afPercent, NiControllerManager* apManager, NiControllerSequence* apSequence)
{
    if (!apManager || !apSequence)
        return;

    if (afPercent == _gModifierZero)
    {
        if (apSequence->GetState() == 1)
        {
            apSequence->SetSequenceTime(0.0f, true);
            apSequence->Update(0.0f, true);
        }
    }
    else
    {
        if (apSequence->GetState() == 0)
        {
            apManager->NiTimeController_SetActive(true);
            apManager->ActivateControllerSequence(apSequence, 0, false, 1.0f, 0.0f, static_cast<NiControllerSequence*>(0));
            apSequence->Update(g_timeGlobal.GetMilliseconds() / 1000.0 + apSequence->NiPSysSpawnModifier_GetLifeSpan(), true);
        }
        if (apSequence->GetState() == 1)
        {
            float fScaleMultiplier = apSequence->GetEndKeyTime_00508100() - apSequence->NiPSysSpawnModifier_GetLifeSpan();
            float fTime2 = apSequence->NiPSysSpawnModifier_GetLifeSpan() + fScaleMultiplier * afPercent;
            apSequence->SetSequenceTime(fTime2 - g_timeGlobal.GetMilliseconds() / 1000.0f, true);
        }
    }
}
}  // namespace fnv_0049bf10

namespace fnv_004939d0 {
extern TESObjectREFR* g_thePlayer;



struct AnimNode_Vtable
{
    virtual void vfn_0();
    virtual void vfn_4();
    virtual void vfn_8();
    virtual void vfn_c();
    virtual PathingRequest* vfn_10();
};

struct Animation_View35 // src: XBOX_DEBUG_PDB 0x825ad210 (old: FUN_00493b90_shell)
{
    bool Animation_GetMoved();
};

struct Animation_View31 // src: XBOX_DEBUG_PDB 0x825acd40 (old: FUN_00493860_shell)
{
    void Animation_SetMoved(bool);
};

struct FUN_004f8960_shell
{
    int GameSettingCollection_File();
};

struct Actor_View88 // src: XBOX_DEBUG_PDB 0x825ad250 (old: FUN_00493bb0_shell)
{
    bool Actor_IsInCombat();
};

struct Actor_View195 // src: XBOX_RETAIL_PDB 0x82622538 (old: FUN_008b0140_shell)
{
    void SetVisibilityMask(bool, int);
};

struct TESForm_View91 // src: XBOX_DEBUG_PDB 0x824a09f0 (old: FUN_0084e3a0_shell)
{
    int TESForm_GetFormID();
};

struct BSShaderAccumulator_View12 // src: XBOX_RETAIL_PDB 0x8224d868 (old: FUN_00b63680_shell)
{
    bool IsBoundVolumeOccluded(unsigned int, bool);
};

struct BSShaderAccumulator_View17;
BSShaderAccumulator_View17* __cdecl BSShaderManager_GetAccumulator();

class _FakeNiNode : public NiNode
{
  public:
    NiAVObject* NiNode_GetAt(unsigned int);
};

struct NiAVObject_View35 // src: XBOX_DEBUG_PDB 0x825ad1d0 (confidence: medium) (old: FUN_0043c490_shell)
{
    AnimationVector& GetTranslate_0043c490();
};

struct BSBipNode_View3 // src: XBOX_RETAIL_PDB 0x821fa9c8 (old: FUN_004f0040_shell)
{
    void UpdateAllButBip(float);
};

class AnimationShell : public Animation
{
  public:
    void Animation_UpdateMovementNoWorldUpdate(TESObjectREFR* apRef);
};

// @fnv 0x004939d0
// src: XBOX_RETAIL_PDB 0x004939d0
// pdb: Animation::UpdateMovementNoWorldUpdate | Animation.obj | retail, call graph, high
// pdb params: apRef
// pdb locals: pfn, flastZ, paccum, pnode, btestFrustum, bforceNotVisible
void AnimationShell::Animation_UpdateMovementNoWorldUpdate(TESObjectREFR* apRef)
{
    if (!pAnimRoot || !pAccumRoot)
        return;

    if (reinterpret_cast<Animation_View35*>(this)->Animation_GetMoved())
        return;

    bool bOther = apRef != g_thePlayer;
    bool bNearLimit2 = false;

    NiNode* pNode5 = apRef->GetNiNode();
    PathingRequest* pReq = pNode5 ? reinterpret_cast<AnimNode_Vtable*>(pNode5)->vfn_10() : 0;

    if (bOther && (reinterpret_cast<FUN_004f8960_shell*>(apRef)->GameSettingCollection_File() == 1 ||
                   reinterpret_cast<Actor_View88*>(apRef)->Actor_IsInCombat()))
    {
        bOther = false;
    }
    else if (pReq && pReq->GetFieldB4Float() <= 0.0)
    {
        bNearLimit2 = true;
    }

    reinterpret_cast<Actor_View195*>(apRef)->SetVisibilityMask(true, 1);

    BSShaderAccumulator_View17* pCtx5 = BSShaderManager_GetAccumulator();
    if (pCtx5 && reinterpret_cast<BSShaderAccumulator_View12*>(pCtx5)->IsBoundVolumeOccluded(
                     reinterpret_cast<TESForm_View91*>(apRef)->TESForm_GetFormID(), false))
    {
        reinterpret_cast<Actor_View195*>(apRef)->SetVisibilityMask(false, 2);
    }
    else
    {
        reinterpret_cast<Actor_View195*>(apRef)->SetVisibilityMask(true, 2);
    }

    if (pReq && pReq->GetFieldB4Float() < 0.00001f)
    {
        reinterpret_cast<Actor_View195*>(apRef)->SetVisibilityMask(false, 4);
    }
    else
    {
        reinterpret_cast<Actor_View195*>(apRef)->SetVisibilityMask(true, 4);
    }

    float fOldZ =
        reinterpret_cast<NiAVObject_View35*>(static_cast<_FakeNiNode*>(pAccumRoot)->NiNode_GetAt(0))->GetTranslate_0043c490().z;

    reinterpret_cast<BSBipNode_View3*>((NiNode*)pAnimRoot)->UpdateAllButBip(time);

    movementDelta.z = reinterpret_cast<NiAVObject_View35*>(static_cast<_FakeNiNode*>(pAccumRoot)->NiNode_GetAt(0))
                          ->GetTranslate_0043c490()
                          .z -
                      fOldZ;

    reinterpret_cast<Animation_View31*>(this)->Animation_SetMoved(true);
}
}  // namespace fnv_004939d0

class Animation_View3 // src: XBOX_RETAIL_PDB 0x822db768 (old: FUN_0048f810)
{
  public:
    Animation_View3();

    void UpdateFlags(unsigned char ucArg0, unsigned char ucArg1, unsigned char ucArg2);

    unsigned char m_uiObjectFlags;
    TESObjectREFR* m_pAttachedReference;
    AnimationPointer<NiNode> m_acHeaderData;
    NiNode* m_pObjectNode;
    AnimationVector m_kNodeTranslation;
    AnimationVector m_kRootTranslation;
    NiAVObject* m_acNodeName[8];
    float m_fAnimationAmount;
    unsigned short group[8];
    ANIM_GROUP_ACTION action[8];
    int m_acTargetName[8];
    unsigned short usReloadGroup[8];
    int m_acAnimationName[8];
    char m_cState;
    bool m_bIsPlaying;
    float time;
    float m_fTimeOffset;
    AnimationPointer<NiControllerManager> m_acReservedBytes;
    AnimationSequenceMap<unsigned short, AnimSequenceBase*>* m_pOwnerReference;
    BSAnimGroupSequence* m_pChildTile[8];
    BSAnimGroupSequence* m_pCurrentSequence;
    AnimationList<KFModel*> kfModelList;
    float m_fMovementRate;
    float m_fCombatAnimationRate;
    float m_fEquipAnimationRate;
    float m_fReloadAnimationRate;
    float m_fAnimationTimeScale;
    char m_cSkipNextBlend;
    unsigned short m_usQueuedGroup;
    AnimationPointer<LocalAnimIdle> LocalInput;
    AnimationPointer<LocalAnimIdle> LocalStateValue;
    AnimationPointer<LocalAnimIdle> LocalOutput[2];
    AnimationList<IdleReplayDelayEntry*> m_acTrailingData;
};

#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 8784
typedef char AnimationSizeCheck[sizeof(Animation_View3) == 0x13c ? 1 : -1];
#endif
#line 8785

// @fnv 0x0048f810
// src: XBOX_RETAIL_PDB 0x822db768
// pdb: Animation::Animation | Animation.obj | retail, call graph, high
Animation_View3::Animation_View3() : m_acHeaderData(0), m_acReservedBytes(0), LocalInput(0), LocalStateValue(0)
{
    m_acHeaderData = 0;
    m_pObjectNode = 0;
    m_kNodeTranslation = AnimationVector::ZERO;
    m_kRootTranslation = AnimationVector::ZERO;
    m_fAnimationAmount = 0.0f;
    m_cState = -1;
    m_cSkipNextBlend = 0;
    UpdateFlags(0, 0xff, 0);
    m_pAttachedReference = 0;
    m_pCurrentSequence = 0;
    time = 0.0f;
    m_acReservedBytes = 0;
    LocalInput = 0;
    LocalStateValue = 0;
    LocalOutput[0] = 0;
    LocalOutput[1] = 0;
    m_pOwnerReference = new AnimationSequenceMap<unsigned short, AnimSequenceBase*>(101);
    memset(m_acNodeName, 0, sizeof(m_acNodeName));
    memset(m_pChildTile, 0, sizeof(m_pChildTile));
    memset(group, 0xff, sizeof(group));
    memset(usReloadGroup, 0xff, sizeof(usReloadGroup));
    memset(action, -1, sizeof(action));
    memset(m_acTargetName, -1, sizeof(m_acTargetName));
    memset(m_acAnimationName, -1, sizeof(m_acAnimationName));
    m_fMovementRate = 1.0f;
    m_fCombatAnimationRate = 1.0f;
    m_fEquipAnimationRate = 1.0f;
    m_fReloadAnimationRate = 1.0f;
    m_fAnimationTimeScale = 1.0f;
    m_usQueuedGroup = 0xff;
    m_bIsPlaying = false;
}

namespace fnv_00496a50 {
template <int N> struct Slots496 : Slots496<N - 1>
{
    virtual void pad(Slots496<N>*);
};
template <> struct Slots496<0>
{
};
struct Process496 : Slots496<250>
{
    virtual void* get();
};
struct Manager496
{
    void* GetStringAtOffset();
};
struct Anim496
{
    Manager496* Animation_GetControllerManager();
    void Animation_RemoveObject(void*);
};

struct Node496 : Slots496<58>
{
    virtual void remove(void*);
};
struct Object496
{
    Node496* NiAVObject_GetParent();
    void ValidateTargets();
};
struct Ref496
{
    void* value;
    Object496* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(void*);
};
struct Queue496
{
    static Queue496* TaskQueueInterface_GetInstance();
    void TaskQueueInterface_QueueSSNRemoveObject(void*, int);
    void TaskQueueInterface_QueueNodeDetach(void*);
};
struct Shadow496
{
    void ShadowSceneNode_RemoveObject(void*);
};
bool AILinearTaskThreadManager_ShouldQueue3DTask();
Shadow496* BSShaderManager_GetShadowSceneNode(unsigned);
void RecurseAndRemoveObjectsFromPalette(void*, void*);


// Pending idle record: count +0x08, object refs +0x24, actor +0x34; Data is a 0x10-byte record.
struct PendingIdleRecord
{
    char pad[8];
    int count;
    char pad2[12];
    Ref496 root;
    TESIdleForm* models[2];
    Ref496 objects[2];
    char pad3[8];
    Actor* actor;
};
struct Loader496
{
    void ModelLoader_ReleaseFile(const char*);
    void ModelLoader_CancelAnimIdle(PendingIdleRecord*);
};
struct Save496
{
    bool TESActorBaseData_GetCanBeAllRaces();
};
extern "C" char pModelLoader; // src: XBOX_RETAIL_PDB 0x83063f28 (old: DAT_011c3b3c)
extern "C" char pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)
struct Target496
{
    static void AnimIdle_FreeAnimIdleData(PendingIdleRecord* data);
};
// @fnv 0x00496a50
// src: XBOX_RETAIL_PDB 0x822dac98
// pdb: AnimIdle::FreeAnimIdleData | Animation.obj | debug, object-file gap fill, medium
// pdb params: apFreeIdle
// pdb locals: n, ppal, pa, ptmpPal
void Target496::AnimIdle_FreeAnimIdleData(PendingIdleRecord* data)
{
    if (!data)
        return;
    for (int i = 0; i < 2; ++i)
    {
        if (data->objects[i].Modelloader_GetReferencedThis())
        {
            if (data->actor)
            {
                if (AILinearTaskThreadManager_ShouldQueue3DTask())
                    Queue496::TaskQueueInterface_GetInstance()->TaskQueueInterface_QueueSSNRemoveObject(data->objects[i].Modelloader_GetReferencedThis(), 0);
                else
                    BSShaderManager_GetShadowSceneNode(0)->ShadowSceneNode_RemoveObject(data->objects[i].Modelloader_GetReferencedThis());
                void* anim = ((Anim496*)data->actor->GetAnimData())->Animation_GetControllerManager()->GetStringAtOffset();
                void* copy7 = anim;
                RecurseAndRemoveObjectsFromPalette(data->objects[i].Modelloader_GetReferencedThis(), copy7);
                Anim496* manager5 = ((Anim496*)data->actor->GetAnimData());
                if (manager5)
                    manager5->Animation_RemoveObject(data->objects[i].Modelloader_GetReferencedThis());
            }
            if (AILinearTaskThreadManager_ShouldQueue3DTask())
                Queue496::TaskQueueInterface_GetInstance()->TaskQueueInterface_QueueNodeDetach(data->objects[i].Modelloader_GetReferencedThis());
            else
            {
                Node496* nodeB = data->objects[i].Modelloader_GetReferencedThis()->NiAVObject_GetParent();
                nodeB->remove(data->objects[i].Modelloader_GetReferencedThis());
            }
            (*(Loader496**)&pModelLoader)->ModelLoader_ReleaseFile(data->models[i]->GetModelFilePath());
            data->objects[i].FUN_0066b0d0(0);
            if (data->root.Modelloader_GetReferencedThis())
                data->root.Modelloader_GetReferencedThis()->ValidateTargets();
        }
    }
    if (!data->count)
        (*(Loader496**)&pModelLoader)->ModelLoader_CancelAnimIdle(data);
    if (!(*(Save496**)&pSaveLoadGameOLD)->TESActorBaseData_GetCanBeAllRaces() && data->actor && data->actor->Actor_GetAnimAction() == 13)
    {
        Process496* process = (Process496*)data->actor->BSShaderNoLightingProperty_GetBaseTexture();
        if (process->get() == data->root.Modelloader_GetReferencedThis())
            ((AnimationActorOperations*)data->actor)->SetAnimAction(-1, 0);
    }
    data->actor = 0;
}
}  // namespace fnv_00496a50



class SeqBase0
{
  public:
    int a0, a4, a8, aC, a10, a14;
};
class SeqBase18
{
  public:
    int b0;
};
class SeqX : public SeqBase0, public SeqBase18
{
};
class SeqPtr
{
  public:
    SeqX* m_p;
    SeqPtr& FUN_0066b0d0(SeqX*);
    SeqX* Modelloader_GetReferencedThis() const;
};
class StrX
{
  public:
    void* m_p;
    const char* Modelloader_GetReferencedThis() const;
};

class KFPtr
{
  public:
    KFModel* m_p;
    KFPtr& NiPointer_OperatorAssign_3(KFModel*);
};

SeqX* BipedAnim_LoadAndAttachAddOn(SeqX*, SeqBase18*, int, Actor*, int);
void RecurseAndAddObjectsToPalette(SeqX*, void*);
class AnimIdle_View6 // src: XBOX_DEBUG_PDB 0x825b25a0 (old: FUN_00496cd0_cls)
{
  public:
    virtual ~AnimIdle_View6();
    int unk04;
    int m_uiImageSpaceModifierCount;
    int iType;
    KFPtr m_pRenderedNodeEntry;
    int unk14;
    StrX kName;
    SeqX* apSeq[2];
    SeqPtr aspSeq[2];
    int unk2C;
    Animation* pAnim;
    Actor* pActor;
    void AnimIdle_Loaded(KFModel* apKFModel);
};
// @fnv 0x00496cd0
// src: XBOX_DEBUG_PDB 0x00496cd0
// pdb: AnimIdle::Loaded | Animation.obj | debug, call graph (shared callers), high
// pdb params: apKFModel
// pdb locals: tempMemContext, n, ppal, ptmpPal, panim
void AnimIdle_View6::AnimIdle_Loaded(KFModel* apKFModel)
{
    AutoMemContext kContext(0x33, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp",
                             0x1101);
    m_pRenderedNodeEntry.NiPointer_OperatorAssign_3(apKFModel);
    if (apKFModel)
    {
        for (int i = 0; i < 2; i++)
        {
            if (apSeq[i] && pActor)
            {
                aspSeq[i].FUN_0066b0d0(BipedAnim_LoadAndAttachAddOn(apSeq[i], apSeq[i], -1, pActor, 0));
                void* pMgr = ((Animation*)pActor->GetAnimData())->Animation_GetControllerManager()->GetStringAtOffset();
                void* pAnimMgrCopy = pMgr;
                RecurseAndAddObjectsToPalette(aspSeq[i].Modelloader_GetReferencedThis(), pAnimMgrCopy);
                ((AnimationActorOperations*)pActor)->SetByteAt14E(true);
            }
        }
        apKFModel->AcquireReference();
        m_uiImageSpaceModifierCount = 1;
        if (pActor && (iType == 2 || iType == 3))
        {
            Animation* pkAnim = pAnim;
            if (!pkAnim)
                pkAnim = ((Animation*)pActor->GetAnimData());
            if (!pkAnim)
            {
                delete this;
                return;
            }
            if (pkAnim->SpecialIdlePlay())
            {
                if (iType == 3)
                    ((AnimationActorOperations*)pActor)->SetAnimAction(0xd, kName.Modelloader_GetReferencedThis());
            }
            else
            {
                pkAnim->SpecialIdleFree(true, false);
            }
        }
        else if (pActor && iType == 0)
        {
            Animation* pkAnim = pAnim;
            if (!pkAnim)
                pkAnim = ((Animation*)pActor->GetAnimData());
            if (!pkAnim)
            {
                delete this;
                return;
            }
            if (pkAnim->SpecialIdleReplace_0())
                return;
        }
    }
    else
    {
        m_uiImageSpaceModifierCount = 0;
    }
}

struct Node
{
    Node* bhkNiCollisionObject_GetWorldObject();
    Node* NiRenderer_GetSorter();
    unsigned short GetAnimGroupType_0047d3b0();
    void* AnimIdle_GetSequence();
    unsigned FUN_00825c00();
    void ReleaseObject(void*);
};
struct Ref
{
    void* p;
    Ref(int);
    ~Ref();
    Node* Modelloader_GetReferencedThis();
    void FUN_0066b0d0(void*);
    bool FUN_00822510(void*);
};
struct Item
{
    virtual ~Item();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* v4(int);
};
// Exe 0x00498670: unit-local Map view; declarations and layout are preserved.
struct AnimationMapView
{
    bool Lookup(unsigned short, Item*&);
    void FUN_0049c250(unsigned short);
};
void __cdecl AnimIdle_FreeAnimIdleData(Node*);
struct Target
{
    char pad[0xcd];
    unsigned char flag;
    char pad2[10];
    Ref ref;
    AnimationMapView* map;
    void* values[8];
    void* current;
    void Animation_ClearGroup(unsigned, float);
    void Animation_AnimIdleFree(Ref* aspAnimIdle);
};
// Looks up the map entry for the node's key, clears the matching value slot, updates current and the ref, then removes and deletes the item.
// @fnv 0x00498670
// src: XBOX_RETAIL_PDB 0x822daeb8
// pdb: Animation::AnimIdleFree | Animation.obj | retail, call graph (shared callers), high
// pdb params: aspAnimIdle
// pdb locals: pkfModel, sanimGroup, panimSeq, spfadeSeq
void Target::Animation_AnimIdleFree(Ref* aspAnimIdle)
{
    Node* world = aspAnimIdle->Modelloader_GetReferencedThis()->bhkNiCollisionObject_GetWorldObject();
    Item* item5 = 0;
    unsigned short key5 = 255;
    Ref hold3(0);
    if (world && world->NiRenderer_GetSorter())
    {
        key5 = world->NiRenderer_GetSorter()->GetAnimGroupType_0047d3b0();
        map->Lookup(key5, item5);
        if (item5 && item5->v4(-1) != aspAnimIdle->Modelloader_GetReferencedThis()->AnimIdle_GetSequence())
        {
            item5 = 0;
        }
        else
        {
            if (values[aspAnimIdle->Modelloader_GetReferencedThis()->FUN_00825c00()] == aspAnimIdle->Modelloader_GetReferencedThis()->AnimIdle_GetSequence())
                Animation_ClearGroup(aspAnimIdle->Modelloader_GetReferencedThis()->FUN_00825c00(), 0.0f);
        }
    }
    if (!item5)
        hold3.FUN_0066b0d0(aspAnimIdle->Modelloader_GetReferencedThis()->AnimIdle_GetSequence());
    if (!flag)
    {
        if (item5)
        {
            if (item5->v4(-1) == current)
                current = 0;
            ref.Modelloader_GetReferencedThis()->ReleaseObject(item5->v4(-1));
        }
        else if (hold3.Modelloader_GetReferencedThis())
        {
            if (hold3.FUN_00822510(current))
                current = 0;
            ref.Modelloader_GetReferencedThis()->ReleaseObject(hold3.Modelloader_GetReferencedThis());
        }
    }
    AnimIdle_FreeAnimIdleData(aspAnimIdle->Modelloader_GetReferencedThis());
    aspAnimIdle->FUN_0066b0d0(0);
    if (item5)
    {
        map->FUN_0049c250(key5);
        delete item5;
        item5 = 0;
    }
    if (!hold3.Modelloader_GetReferencedThis() && !item5)
        map->FUN_0049c250(key5);
}

namespace fnv_00494390 {
struct MotionPoint
{
    float x, y, z;
};
extern const MotionPoint DAT_011f426c;
struct MotionMatrix
{
    float m[3][3];
};
struct MotionRoot
{
    const MotionMatrix& NiAVObject_GetRotate_006a9540();
};
struct RootHandle
{
    MotionRoot* value;
    MotionRoot* Modelloader_GetReferencedThis();
};
struct MotionGroup
{
    int TESAnimGroup_GetType();
    float TESAnimGroup_GetSpeed();
};
struct MotionSequence
{
    MotionGroup* BSAnimGroupSequence_GetAnimGroup();
    int ActiveEffect_GetDisplacementSpell();
};
struct TimeGlobal
{
    float FUN_0084d030();
};
extern TimeGlobal g_timeGlobal;
struct MotionActor
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual int getType();
    virtual void slot134();
    virtual bool disabled();
    bool IsMoving_004938e0();
    float TESObjectREFR_GetScale_2();
};
void NiMatrix3_TransformVertices(const MotionMatrix*, const MotionPoint*, int, const MotionPoint*, MotionPoint*);
struct MovementAnimation
{
    unsigned int flags;
    MotionActor* owner;
    RootHandle root;
    void* accumRoot;
    MotionPoint movement, accumTranslation;
    void* soundBones[8];
    float looking;
    unsigned short groups[8];
    int actions[8], loops[8];
    unsigned short nextGroups[8];
    int m_acAnimationName[8];
    char skip, shutdown, unkce, unkcf;
    float time, lipTime;
    void* manager;
    void* sequenceMap;
    MotionSequence* sequences[8];
    MotionSequence* lastMovement;
    AnimationList<KFModel*> models;
    float moveSpeed, attackSpeed, globalTimeMultiplier;
    bool Animation_GetDelta(MotionPoint*, MotionActor*, bool, bool);
};
// Builds a movement vector, limits its components under a sequence condition, optionally removes Z, and rotates it.
// @fnv 0x00494390
// src: XBOX_RETAIL_PDB 0x822d7658
// pdb: Animation::GetDelta | Animation.obj | retail, call graph (shared callers), high
// pdb params: delta, apRef, applyRot, zeroZ
// pdb locals: fAppTimeMod, offset, rot, posIn, fspeed, fmaxDelta, fattackSpeed, fscale
bool MovementAnimation::Animation_GetDelta(MotionPoint* delta, MotionActor* apRef, bool applyRot, bool zeroZ)
{
    float alternate, speed2, limitVal, scale4;
    if (!root.Modelloader_GetReferencedThis())
        return false;
    float deltaTime7 = g_timeGlobal.FUN_0084d030() * globalTimeMultiplier;
    const MotionPoint zero3 = DAT_011f426c;
    MotionPoint origin3 = zero3;
    MotionPoint delta3 = movement;
    MotionMatrix rotation5 = root.Modelloader_GetReferencedThis()->NiAVObject_GetRotate_006a9540();
    if (!apRef->disabled() && apRef->IsMoving_004938e0() && sequences[1] &&
        sequences[1]->BSAnimGroupSequence_GetAnimGroup()->TESAnimGroup_GetType() >= 3 && sequences[1]->BSAnimGroupSequence_GetAnimGroup()->TESAnimGroup_GetType() <= 16)
    {
        speed2 = sequences[1]->BSAnimGroupSequence_GetAnimGroup()->TESAnimGroup_GetSpeed() * moveSpeed * deltaTime7 * owner->TESObjectREFR_GetScale_2();
        if (sequences[4] && sequences[4]->ActiveEffect_GetDisplacementSpell() == 1)
        {
            alternate = sequences[4]->BSAnimGroupSequence_GetAnimGroup()->TESAnimGroup_GetSpeed() * attackSpeed * deltaTime7 * owner->TESObjectREFR_GetScale_2();
            if (alternate > speed2)
                speed2 = alternate;
        }
        limitVal = speed2 * 4.0;
        if (speed2 > 0.0)
        {
            if (delta3.x > limitVal)
                delta3.x = speed2;
            if (delta3.y > limitVal)
                delta3.y = speed2;
            if (delta3.z > limitVal)
                delta3.z = speed2;
            if (delta3.x < -limitVal)
                delta3.x = -speed2;
            if (delta3.y < -limitVal)
                delta3.y = -speed2;
            if (delta3.z < -limitVal)
                delta3.z = -speed2;
        }
    }
    if (apRef)
    {
        switch (apRef->getType())
        {
        case 3:
        case 5:
        case 8:
        case 10: {
            scale4 = apRef->TESObjectREFR_GetScale_2();
            delta3.x /= scale4;
            delta3.y /= scale4;
            break;
        }
        default:
            break;
        }
    }
    if (zeroZ)
        delta3.z = 0.0f;
    if (applyRot)
        NiMatrix3_TransformVertices(&rotation5, &origin3, 1, &delta3, delta);
    else
        *delta = delta3;
    return true;
}
}  // namespace fnv_00494390

namespace fnv_00494740 {

struct AnimGroupInfo
{
    const char* pName;
    bool bVariants;
    int m_iSectionIndex;
    int eKeyType;
    int iFlags;
    int iBlend;
    int iBlendIn;
    int iBlendOut;
    int iSoundPriority;
};
extern AnimGroupInfo DAT_011977d8[];
struct SeqIface;
struct Animation_View11 // src: XBOX_RETAIL_PDB 0x822dbb68 (old: FUN_004948c0_shell)
{
    SeqIface* StartGroup(unsigned short, int);
};
struct Animation_View65 // src: XBOX_RETAIL_PDB 0x822d9d98 (old: FUN_0049bca0_t)
{
    void Animation_UpdateBipOnly(float, bool, bool);
};
struct Animation_View42 : public Animation // src: XBOX_RETAIL_PDB 0x822dc9b8 (old: FUN_00494740_t)
{
    BSAnimGroupSequence* Animation_PlayGroup(unsigned short asNewGroup, int aeFlags, int aiLoops, int aeSection);
};

// Resolves the group type and section, then updates stored group data or retrieves a sequence according to key type and flags.
// @fnv 0x00494740
// src: XBOX_PDB 0x00494740
// pdb: Animation::PlayGroup | Animation.obj | retail, upstream name already matches, high
// pdb params: asNewGroup, aeFlags, aiLoops, aeSection
// pdb locals: enewGroup, esection, pretSeq
BSAnimGroupSequence* Animation_View42::Animation_PlayGroup(unsigned short asNewGroup, int aeFlags, int aiLoops, int aeSection)
{
    int iGroupType = TESAnimGroup::GetType(asNewGroup);
    int esection = aeSection == -1 ? DAT_011977d8[iGroupType].m_iSectionIndex : aeSection;
    BSAnimGroupSequence* pretSeq = 0;
    switch (esection)
    {
    case 0x14:
        esection = 1;
        break;
    case 0x15:
        esection = 4;
        break;
    }
    if (iGroupType == 0xff)
        return pretSeq;
    switch (DAT_011977d8[iGroupType].eKeyType)
    {
    case 0:
    case 1:
    case 2:
        switch (aeFlags)
        {
        case 0:
            nextGroup[esection] = asNewGroup;
            nextLoops[esection] = aiLoops;
            break;
        case 1:
            nextGroup[esection] = 0xff;
            loopCount[esection] = aiLoops;
            pretSeq = (BSAnimGroupSequence*)((Animation_View11*)this)->StartGroup(asNewGroup, aeSection);
            ((Animation_View65*)this)->Animation_UpdateBipOnly(time, false, true);
            break;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        pretSeq = (BSAnimGroupSequence*)((Animation_View11*)this)->StartGroup(asNewGroup, aeSection);
        ((Animation_View65*)this)->Animation_UpdateBipOnly(time, false, true);
        break;
    }
    return pretSeq;
}
}  // namespace fnv_00494740

namespace fnv_00495be0 {
struct BoneStub
{
    const NiFixedString& GetName() const;
};

struct SeqStub : public BSAnimGroupSequence
{
    unsigned char GetPriority(const char* apBoneName, unsigned int* apReturnIndex);
};

int __cdecl GetType(unsigned short asGroup);

struct PriorityAnimation : public Animation
{
    bool Animation_ShouldBeMoving();
};

// Returns true if the sequence in slot 1 has the highest priority among all active sequences for the given bone name.
// @fnv 0x00495be0
// src: XBOX_RETAIL_PDB 0x00495be0
// pdb: Animation::ShouldBeMoving | Animation.obj | retail, call graph, high
// pdb locals: plowerBodyBone, phighestSeq, cpriority, etestSection, ctestPriority
bool PriorityAnimation::Animation_ShouldBeMoving()
{
    if (!pCurrentSequence[1])
        return false;
    if (!pSoundPriorityBone[1])
        return false;
    const char* name = ((BoneStub*)pSoundPriorityBone[1])->GetName();
    switch (GetType(group[1]))
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14: {
        BSAnimGroupSequence* best = 0;
        unsigned char maxPriority = 0;
        for (int section = 0; section < 8; section++)
        {
            if (pCurrentSequence[section])
            {
                unsigned char priority = ((SeqStub*)pCurrentSequence[section])->GetPriority(name, 0);
                if (priority > maxPriority)
                {
                    best = pCurrentSequence[section];
                    maxPriority = priority;
                }
                else if (priority == maxPriority && section == 1)
                {
                    best = pCurrentSequence[section];
                    maxPriority = priority;
                }
            }
        }
        if (best == pCurrentSequence[1])
            return true;
        break;
    }
    }
    return false;
}
}  // namespace fnv_00495be0

namespace fnv_00497180 {
namespace save497 {
struct S49Obj
{
    void BSAnimGroupSequence_SaveGame(float value);
};
struct S49Checker
{
    virtual void z_000();
    virtual void z_001();
    virtual void z_002();
    virtual void z_003();
    virtual void z_004();
    virtual void z_005();
    virtual char Check18(S49Obj* obj);
};
struct S49Result
{
    bool Lookup();
};
struct S49Key
{
    int TESAnimGroup_GetType();
};
struct S49Base
{
    S49Key* NiRenderer_GetSorter();
};
struct S49Map
{
    S49Result* Animation_GetAnimSequenceMap(int key, S49Checker** found);
};
template <class T> struct S49Ptr
{
    T* p;
    T* Modelloader_GetReferencedThis();
};
struct S49Save
{
    void TESSaveLoadGame_SaveGameDataOLD(void* apData, int aiSize);
};
struct S49Entry
{
    int unk00;
    int unk04;
    int iA;
    int iB;
    S49Ptr<S49Base> kBase;
    int iC;
    S49Ptr<S49Obj> kObj;
    void AnimIdle_SaveGameTES(float value, S49Map* map);
};
}
using namespace save497;
extern S49Save* pSaveLoadGameOLD; // src: XBOX_RETAIL_PDB 0x8307772c (old: DAT_011de45c)

// Writes iA, iB, iC, and an object flag; if an object exists, writes a checker result or -1, then calls kObj's FUN_004efb20.
// @fnv 0x00497180
// src: COMMUNITY 0x00497180
// pdb: AnimIdle::SaveGame | Animation.obj | debug, object-file run extension, low
// pdb params: afTime, apAnimation
// pdb locals: bhasSequence, panimSeq, csequenceIndex
void S49Entry::AnimIdle_SaveGameTES(float value, S49Map* map)
{
    bool bHasObj;
    pSaveLoadGameOLD->TESSaveLoadGame_SaveGameDataOLD(&iA, 4);
    pSaveLoadGameOLD->TESSaveLoadGame_SaveGameDataOLD(&iB, 4);
    pSaveLoadGameOLD->TESSaveLoadGame_SaveGameDataOLD(&iC, 4);
    bHasObj = false;
    if (kObj.Modelloader_GetReferencedThis())
    {
        bHasObj = true;
    }
    pSaveLoadGameOLD->TESSaveLoadGame_SaveGameDataOLD(&bHasObj, 1);
    if (bHasObj)
    {
        char cCheckResult = -1;
        S49Checker* pChecker;
        if (map->Animation_GetAnimSequenceMap(kBase.Modelloader_GetReferencedThis()->NiRenderer_GetSorter()->TESAnimGroup_GetType(), &pChecker)->Lookup())
        {
            cCheckResult = pChecker->Check18(kObj.Modelloader_GetReferencedThis());
        }
        pSaveLoadGameOLD->TESSaveLoadGame_SaveGameDataOLD(&cCheckResult, 1);
        kObj.Modelloader_GetReferencedThis()->BSAnimGroupSequence_SaveGame(value);
    }
}
}  // namespace fnv_00497180

// Calls the virtual destructor of the object and frees its memory when the low bit of flags is set, returning the original pointer.
// @fnv 0x0048ef60
// src: XBOX_RETAIL_PDB 0x822d5d80
// pdb: AnimSequenceBase::`scalar deleting destructor' | Animation.obj | retail, vtable slot, high
void* FUN_0048ef60(void* apThis, unsigned int flags)
{
    struct AnimSequenceBase_View // src: XBOX_RETAIL_PDB 0x822d5d80 (old: FUN_0048ef40_shell)
    {
        virtual ~AnimSequenceBase_View()
        {}
    };
    AnimSequenceBase_View* self = static_cast<AnimSequenceBase_View*>(apThis);
    self->~AnimSequenceBase_View();
    if (flags & 1)
        operator delete(apThis);
    return apThis;
}

// Initializes item model and solution refs, loads KF model via idle or direct load, and adds objects to palette if model is valid.
// @fnv 0x004965d0
// pdb: AnimIdle::AnimIdle | Animation.obj | retail, call graph, high
// pdb params: apIdleForm, aeSection, aeType, apActor, abForceLoad, apAnimation
// pdb locals: filename, n, ppal, ptmpPal
LocalAnimIdle::LocalAnimIdle(TESIdleForm* apIdleForm, int aeSection, int aeType, Actor* apActor, bool abForceLoad,
                   Animation* apAnimation)
    : model(0), solution(0), sols()
{
    using namespace fnv_004965d0;
    solution.Reset(0);
    field14 = (void*)aeSection;
    fieldc = (void*)aeType;
    source = (fnv_004965d0::Item4965*)apIdleForm;
    for (int i = 0; i < 2; ++i)
    {
        items[i] = (Item4965*)(*(Container4965**)&pDataHandler)->FindNthMatchingItem(apIdleForm, i);
        sols[i].Reset(0);
    }
    field30 = (int)apAnimation;
    actor = apActor;
    StrMem strModelPath;
    BSStringT_char_SPrintF(&strModelPath, &DAT_0101dcc4, &DAT_0101dccc, ((ItemBase4965*)((char*)apIdleForm + 24))->v5());
    if (!abForceLoad)
    {
        model.NiPointer_OperatorAssign_3((*(Loader4965**)&pModelLoader)->ModelLoader_QueueAnimIdle(strModelPath.GetText(), this, 0, apActor));
    }
    else
    {
        model.NiPointer_OperatorAssign_3((*(Loader4965**)&pModelLoader)->LoadKFModel(strModelPath.GetText()));
    }
    if (model.Modelloader_GetReferencedThis())
    {
        for (int j = 0; j < 2; ++j)
        {
            if (items[j] && apActor)
            {
                sols[j].Reset(BipedAnim_LoadAndAttachAddOn(items[j], (ItemBase4965*)items[j], -1, apActor, 0));
                void* manager = ((Anim4965*)apActor->GetAnimData())
                                    ->Animation_GetControllerManager()
                                    ->GetStringAtOffset();
                void* pointer = manager;
                RecurseAndAddObjectsToPalette(sols[j].Modelloader_GetReferencedThis(), pointer);
                ((AnimationActorOperations*)apActor)->SetByteAt14E(true);
            }
        }
        if (!abForceLoad)
            QueuedChildren_AddFinishedChild(model.Modelloader_GetReferencedThis());
        ready = 1;
    }
    else
    {
        ready = 0;
    }
}


class TESForm;
namespace fnv_004975e0 {

struct SaveFormInfo
{
    unsigned int refID;
};

struct SaveLoadGame
{
    char* GetBufferPos();
    bool IsSaving();
    void WriteData(void* apData, int aiSize);
    void WriteRefID(void* apFormID, int aiSize);
    SaveFormInfo* GetCurrentForm();
};
extern SaveLoadGame* g_TESSaveLoadGame;

struct BoolSetting
{
    unsigned char* Bool();
};
extern BoolSetting bDebugSaveBuffer; // src: XBOX_RETAIL_PDB 0x83029060 (old: g_011de4e8)

struct SaveRef
{
    unsigned int GetRefID();
};

struct SaveForm
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual const char* GetDescription();
};
SaveForm* LookupFormByID(unsigned int auiID);

struct SavedAnim
{
    SaveRef* GetTarget();
    unsigned short GetSaveGroup();
    void SaveState(float afTime, int aiState);
};

void SaveGameDebugPrint(const char* apFormat, ...);
void LogWarning(const char* apFormat, ...);

// Writes the animation save block to the save buffer, including the target refID, save group, and animation state, then patches the block size.
// @fnv 0x004975e0
// src: COMMUNITY 0x004975e0
// pdb: AnimIdle::SaveAnimIdle | Animation.obj | retail, upstream name already matches, high
// pdb params: apActor, apAnimIdle, apAnimation, afTime
// pdb locals: itempStartPosition, iblockSize, iformID, pblockSize, iblockHeader, isize, icurrentBufferPosition, pheader, pform, istartBufferPosition
void AnimIdle_SaveAnimIdle(void* apActor, SavedAnim* apAnimIdle, int apAnimation, float afTime)
{
    unsigned short usBlockSize4 = 0;
    char* pSizePos8 = 0;
    char* pStart4 = g_TESSaveLoadGame->GetBufferPos();
    if (*bDebugSaveBuffer.Bool())
        pStart4 = g_TESSaveLoadGame->GetBufferPos();
    if (g_TESSaveLoadGame->IsSaving())
    {
        int iTag5 = 0x424c4f4b;
        g_TESSaveLoadGame->WriteData(&iTag5, 4);
        pSizePos8 = g_TESSaveLoadGame->GetBufferPos();
        g_TESSaveLoadGame->WriteData(&usBlockSize4, 2);
    }
    unsigned int uiRefID4 = 0;
    if (apAnimIdle && apAnimIdle->GetTarget())
        uiRefID4 = apAnimIdle->GetTarget()->GetRefID();
    g_TESSaveLoadGame->WriteRefID(&uiRefID4, 4);
    if (uiRefID4)
    {
        unsigned short usGroup = apAnimIdle->GetSaveGroup();
        g_TESSaveLoadGame->WriteData(&usGroup, 2);
        apAnimIdle->SaveState(afTime, apAnimation);
    }
    if (*bDebugSaveBuffer.Bool())
    {
        char* pEnd6 = g_TESSaveLoadGame->GetBufferPos();
        SaveFormInfo* pInfo2 = g_TESSaveLoadGame->GetCurrentForm();
        if (pInfo2)
        {
            SaveForm* pForm = LookupFormByID(pInfo2->refID);
            SaveGameDebugPrint("SaveGame(): %-5i for form %08X %s with flags %08X ending at line %i in file %s",
                               pEnd6 - pStart4, pInfo2->refID, pForm->GetDescription(),
                               *(unsigned int*)((char*)pInfo2 + 5), 0x120e,
                               "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp");
        }
        else
        {
            SaveGameDebugPrint("SaveGame(): %-5i ending at line %i in file %s", pEnd6 - pStart4, 0x120e,
                               "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp");
        }
    }
    if (g_TESSaveLoadGame->IsSaving())
    {
        char* pCur5 = g_TESSaveLoadGame->GetBufferPos();
        {
            char* pSize4 = pSizePos8;
            if (pCur5 > pSize4 + 0xffff)
                LogWarning("SAVELOAD: Save Game Block in file %s on line %i is greater than maximum short size",
                           "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Animation.cpp", 0x120e);
            *(unsigned short*)pSizePos8 = pCur5 - pSize4;
        }
    }
}
}  // namespace fnv_004975e0

// May free an idle, add a model, obtain a sequence, and pass it to an idle method.
// @fnv 0x00498290
// src: XBOX_RETAIL_PDB 0x00498290 (was COMMUNITY)
// pdb: Animation::SpecialIdlePlay | Animation.obj | retail, call graph (shared callers), high
// pdb params: apActor
bool Animation::SpecialIdlePlay()
{
    if ((LocalAnimIdle*)spAnimIdleQueued)
    {
        if (static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdleQueued)->FUN_0044ddc0() == 1)
            SpecialIdleFree(false, true);
        else
            return false;
    }
    if ((LocalAnimIdle*)spAnimIdle && static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_0044ddc0() == 1)
    {
        IdleModelAccess* pkModel = static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->bhkNiCollisionObject_GetWorldObject();
        if (pkModel && AddAnimation(pkModel, false) && pkModel->NiRenderer_GetSorter())
        {
            BSAnimGroupSequence* pkSequence = 0;
            if (!static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->GetSection() &&
                static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->bhkNiCollisionObject_GetWorldObject()->NiRenderer_GetSorter()->TESAnimGroup_GetType() ==
                    1)
            {
                pkSequence = Animation_PlayGroup(pkModel->NiRenderer_GetSorter()->TESAnimGroup_GetType(), 1, -1,
                                          static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->GetSection());
            }
            else
            {
                pkSequence =
                    Animation_PlayGroup(pkModel->NiRenderer_GetSorter()->TESAnimGroup_GetType(), 1,
                                 static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_0055b980()->GetRandomValue(),
                                 static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->GetSection());
            }
            if (pkSequence)
            {
                if (static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_0055b980()->GetField3C() > 0.0)
                {
                    IdleReplayDelayAccess498* pDelay = new IdleReplayDelayAccess498;
                    pDelay->idle = static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_0055b980();
                    pDelay->delay = static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_0055b980()->GetField3C();
                    replayDelayList.AddTail(reinterpret_cast<IdleReplayDelayEntry*&>(pDelay));
                }
                static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->AnimIdle_PlayAnim(pkSequence);
                return true;
            }
            else
            {
                static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_00403550(3);
                if (static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->TESForm_GetFormID() == 2 ||
                    static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->TESForm_GetFormID() == 3)
                    SpecialIdleFree(true, false);
            }
        }
        else
        {
            static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->FUN_00403550(3);
            if (static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->TESForm_GetFormID() == 2 ||
                static_cast<AnimIdleAccess*>((LocalAnimIdle*)spAnimIdle)->TESForm_GetFormID() == 3)
                SpecialIdleFree(true, false);
        }
    }
    return false;
}

// Iterates m_pSingleSequence's list and returns the first BSAnimGroupSequence whose group matches apAnimGroup, or null.
// @fnv 0x0048f790
// pdb: AnimSequenceMultiple::GetSequence | Animation.obj | debug, vtable slot, medium
// pdb params: apAnimGroup
// pdb locals: listIt, pseq
BSAnimGroupSequence* AnimSequenceMultiple::GetControllerSequence(TESAnimGroup* apAnimGroup)
{
    void* listIt;
    listIt = (void*)((BSStringT_View98*)pSeqList)->Modelloader_GetReferencedThis();
    while (listIt != 0)
    {
        BSAnimGroupSequence* pseq;
        pseq = *(BSAnimGroupSequence**)((FUN_006317a0_struct*)pSeqList)->AddEight((int)listIt);
        if (::BSAnimGroupSequence_GetAnimGroup(pseq) == apAnimGroup)
            return pseq;
        listIt = ((NiTPointerList_SV<TESObjectREFR*>*)pSeqList)->DereferenceIfNotNull(listIt);
    }
    return 0;
}
