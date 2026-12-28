
// src/fallout/ai/combat/projectile_gf_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /Od /Oy- /GS /EHsc /Gy /GF (unit src/fallout/ai/combat/projectile.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.

#include "../../../../include/NiPoint3.h"

// ProcessTargetPick reconstruction WIP.
// Built on unverified prior work by "another contributor" (2026-10-24) and an earlier
// "you" attempt (2026-10-23); logic revalidated and conventions corrected under this
// claim by GLM (Z.ai), agent zai_coord_01. Credit for the overall control-flow
// reconstruction belongs to the prior contributors.
// Build flags: /MT /O2 /GS /EHsc /Gy. __cdecl, caller pops, 6 params.
struct __declspec(align(16)) PhysicsVector
{
    float x, y, z, w;
};
struct EventInfo
{
    PhysicsVector normal;  // 16
    float time;            // 0x10
    int unk14, unk18, unk1c;
    char indexBytes[32];  // 0x20..0x40
    int unk40, unk44, unk48, unk4c;
    int eventHandle;  // 0x50
    EventInfo* hkpWorldRayCastOutput_hkpWorldRayCastOutput(EventInfo* entry);
    EventInfo* CopyRayCastResultAndRootCollidable(EventInfo* entry);
};
struct EventCursor
{
    int BSstrcat_00726070();
    EventInfo* GetEntryAt(int index);
};
struct EventStream
{
    EventCursor* TESDataHandler_GetWorldSpaceList();
};
struct Filter
{
    unsigned int value;
};
struct FormBase
{
    int CFilter_GetLayer();
    bool IsFlagSet();
};
struct EventEntity
{
    void** vtable;
    FormBase* bhkWorldObject_GetCollisionFilter(unsigned int* out);
    void* BSFile_GetDevice();
};
struct Scene
{
    EventStream* DialoguePackage_GetCurrentDialogItem();
    void bhkPickData_NiGetFrom(NiPoint3* out);
    void bhkPickData_NiGetTo(NiPoint3* out);
    void bhkPickData_NiCalcHitPoint(NiPoint3* out);
    void bhkPickData_NiGetLength(NiPoint3* out);
    Filter* ConstructCF845(Filter* out);
};
// Ray-pick query, not Animation: ctor 0x004a3c20 and collector getter 0x008cdd90 match BhkPickData in bgsdecalmanager.cpp.
struct RayPickQuery
{
    EventStream* DialoguePackage_GetCurrentDialogItem();
    PhysicsVector rayOrigin, rayDirection;  // 0x00..0x20
    unsigned int filter;                    // 0x20
    unsigned int unk24, unk28, unk2c;
    EventInfo hit;                  // 0x30..0x84
    PhysicsVector cachedDirection;  // 0x90
    void* world;                    // 0xa0
    int unka4, unka8;
    bool unkac;
    RayPickQuery();
    void bhkPickData_SetFilter(unsigned int filterValue);
    void bhkPickData_SetFrom(NiPoint3* origin);
    void bhkPickData_SetLength(NiPoint3* arLength);
    void bhkPickData_SetAllCollector(void* collector);
};
struct HitEntry
{
    EventInfo info;
};
struct HitCollection
{
    HitEntry* entries;
    int size, capacity, allocator;
    HitEntry inlineHits[8];
};
struct __declspec(align(16)) Collector
{
    void** vtable;
    float earlyOutFraction;
    int unk08, unk0c;
    HitCollection hits;  // 0x10.. ; total size 0x340
    Collector();
    void hkpAllRayHitCollector_Class();
    ~Collector()
    {
        hkpAllRayHitCollector_Class();
    }
};
struct SoundSource
{
    const char* TESSound_GetFilename();
};
struct RenderManager
{
    SoundSource* GetHitSound_004fd3e0();
};
struct VisualNode
{
    NiPoint3* NiAVObject_GetWorldTranslate();
};
struct Controller
{
    void** vtable;
    RenderManager* Actor_GetActorBase();
    Controller* Sky_GetMode();
    bool Projectile_IsFlagSet(int);
    void Projectile_SetRange(float);
    void Projectile_SetMovementDelta(NiPoint3 aDelta, bool abAddDistance);
    EventEntity* Projectile_GetShooter();
};
struct AudioPlaybackHandle
{
    unsigned int soundID;
    bool assumeSuccess;
    int state;
    void DoIdle_Class();
    ~AudioPlaybackHandle()
    {
        DoIdle_Class();
    }
    void SetPosition(float, float, float);
    void Play(int);
};
struct AudioSystem
{
    AudioPlaybackHandle BSAudio_GetSoundHandleByFilename(const char* apFilename, int aiTypeFlags, SoundSource* apSettingsContext);
    void* TESMain_GetThread();
};
struct WorldTarget
{
    void** vtable;
};
struct Color
{
    float red, green, blue, alpha;
    void Floats__4_Class(float, float, float, float);
};
struct RenderElement
{
    void UpdateProperties();
    void NiAVObject_SetTranslate(NiPoint3* at);
};
struct AudioController
{
    void AddTempDebugObject(RenderElement* element, float volume);
};
struct FloatSetting
{
    int type;
    float value;
    float* Float_00403e20();
};
struct FormTypeDescriptor;
extern FormTypeDescriptor bhkCollisionBox_ms_RTTI; // src: XBOX_RETAIL_PDB 0x01268444 (old: DAT_01268444/g_01268444/g_kRTTI9C64/g_pcCBEA40Name)
extern AudioController* g_TES_011dea10;
extern EventEntity* g_thePlayer_011dea3c_2;
extern unsigned char g_bShowDebugPB;
extern FloatSetting fProjectileDebugDuration_011f210c;
extern float kFloat_2_010162c0, kFloat_0p3_01017870, kFloat_5_0101712c;
extern double kDouble_3p40282e38, kDouble_600;
extern NiPoint3 xkUp_011a9484;
extern int GetAVObjectForCollidable(int aphkCol);
extern EventEntity* TESObjectREFR_FindReferenceFor3D(int handle);
extern int hkpGetPhantom(int handle);
extern EventEntity* bhkEntity_Getbhk(int apEnt);
extern void Script_SetActionFlag(Controller* player, void* sound, int flags);
extern bool NiObject_IsKindOf(FormTypeDescriptor* descriptor, EventEntity* entity);
extern EventEntity* FindFirstCollisionObject(int ap3D);
struct ParentEntity : EventEntity
{
    EventEntity* bhkNiCollisionObject_GetWorldObject();
};
extern bool Projectile_IsValidImpact(EventEntity* apCollidee, int apTargetCollidable, Controller* apProjectile, int apProjectileBase);
extern bool Projectile_PickSceneGraph(RayPickQuery* apPickData, int apObject, int abIgnoreHead, int abSort);
extern void HK2NINS(NiPoint3* arNiP, EventInfo* arhkV);
extern AudioSystem* BSAudio_QInstance();
extern RenderElement* CreateOctahedron(float scale, Color* color, int arg3);
typedef int(__thiscall* GetKindFn)(EventEntity*);
typedef NiPoint3*(__thiscall* GetPositionFn)(EventEntity*);
typedef NiPoint3*(__thiscall* GetLocationFn)(WorldTarget*);
typedef VisualNode*(__thiscall* GetVisualFn)(Controller*);
typedef bool(__thiscall* DispatchFn)(Controller*, EventEntity*, NiPoint3*, NiPoint3*, int, int, int);
// @fnv 0x009c0d80
// src: XBOX_RETAIL_PDB 0x009c0d80
// pdb: Projectile::ProcessTargetPick | Projectile.obj | retail, upstream name already matches, high
// pdb params: apPickData, apProjectile, apProjectileBase, apHitFraction, bUseCharacterController, afWaterHitRatio
// pdb locals: bimpactFound, phitObject, ptargetRef, pickOrigin, bhitCollisionBox, pickLength, i, pav, pref, point, pphantom, pbp, bprocessImpact, pcol, pfirstbody, collector, from, bhit, length, pd, normal, outputShapeKey, contact, j ...
int __cdecl Projectile_ProcessTargetPick(Scene* apPickData, Controller* apProjectile, int apProjectileBase, float* apHitFraction, bool bUseCharacterController,
                         float afWaterHitRatio)
{
    if (apProjectileBase == 0 && apProjectile != 0)
        apProjectileBase = (int)apProjectile->Actor_GetActorBase();
    bool picked = false;
    int result = 0;
    if (apPickData != 0 && apPickData->DialoguePackage_GetCurrentDialogItem() != 0)
    {
        NiPoint3 initialPosition;
        NiPoint3 initialDirection;
        apPickData->bhkPickData_NiGetFrom(&initialPosition);
        apPickData->bhkPickData_NiGetLength(&initialDirection);
        bool partialMatch = false;
        EventEntity* lastReference = 0;
        for (int i = 0; !picked && i < apPickData->DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->BSstrcat_00726070(); ++i)
        {
            EventInfo info;
            info.hkpWorldRayCastOutput_hkpWorldRayCastOutput(apPickData->DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(i));
            if (info.time > afWaterHitRatio)
                continue;
            int handle = GetAVObjectForCollidable(info.eventHandle);
            EventEntity* reference = TESObjectREFR_FindReferenceFor3D(handle);
            if (handle != 0)
            {
                bool candidate = true;
                int form = hkpGetPhantom(info.eventHandle);
                EventEntity* entity2 = form != 0 ? bhkEntity_Getbhk(form) : 0;
                if (entity2 != 0)
                {
                    candidate = false;
                    unsigned int filterA, filterB;
                    if (apProjectile != 0 && reference != 0 &&
                        (entity2->bhkWorldObject_GetCollisionFilter(&filterA)->CFilter_GetLayer() == 0x17 ||
                         entity2->bhkWorldObject_GetCollisionFilter(&filterB)->CFilter_GetLayer() == 0x18))
                    {
                        Script_SetActionFlag(apProjectile, reference->BSFile_GetDevice(), 0x80);
                        if (apProjectile->Sky_GetMode() != 0)
                            Script_SetActionFlag(apProjectile->Sky_GetMode(), reference->BSFile_GetDevice(), 0x100);
                    }
                    unsigned int filterC;
                    if (NiObject_IsKindOf(&bhkCollisionBox_ms_RTTI, entity2) ||
                        (bUseCharacterController && entity2->bhkWorldObject_GetCollisionFilter(&filterC)->CFilter_GetLayer() == 0x1e))
                    {
                        partialMatch = true;
                        lastReference = reference;
                        {
                            ParentEntity* parentId = (ParentEntity*)FindFirstCollisionObject(handle);
                            EventEntity* parent2 = parentId != 0 ? parentId->bhkNiCollisionObject_GetWorldObject() : 0;
                            if (parent2 != 0)
                            {
                                unsigned int filterD;
                                if (parent2->bhkWorldObject_GetCollisionFilter(&filterD)->IsFlagSet() ||
                                    ((GetKindFn)parent2->vtable[0x94 / 4])(parent2) == 0)
                                {
                                    RayPickQuery pickQuery;
                                    NiPoint3 origin;
                                    apPickData->bhkPickData_NiGetFrom(&origin);
                                    NiPoint3 direction;
                                    apPickData->bhkPickData_NiGetLength(&direction);
                                    initialDirection *= kFloat_2_010162c0;
                                    direction *= kFloat_2_010162c0;
                                    Filter sceneFilter;
                                    pickQuery.bhkPickData_SetFilter(apPickData->ConstructCF845(&sceneFilter)->value);
                                    pickQuery.bhkPickData_SetFrom(&origin);
                                    pickQuery.bhkPickData_SetLength(&direction);
                                    Collector collector;
                                    pickQuery.bhkPickData_SetAllCollector(&collector);
                                    bool hit = Projectile_PickSceneGraph(&pickQuery, handle, 0, 1);
                                    if (hit)
                                    {
                                        if (pickQuery.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->BSstrcat_00726070() > 0)
                                        {
                                            info.CopyRayCastResultAndRootCollidable(pickQuery.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(0));
                                            candidate = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            labelAfterPartial:
                if (!Projectile_IsValidImpact(reference, info.eventHandle, apProjectile, apProjectileBase))
                    candidate = false;
                if (candidate)
                {
                    if (apProjectile != 0)
                    {
                        NiPoint3 hitPoint = initialDirection * info.time;
                        NiPoint3 aimPoint = initialPosition + hitPoint;
                        NiPoint3 tempPoint;
                        HK2NINS(&tempPoint, &info);
                        if (apProjectile->Projectile_IsFlagSet(1))
                        {
                            apProjectile->Projectile_SetRange(hitPoint.Length());
                            apProjectile->Projectile_SetMovementDelta(hitPoint, false);
                        }
                        int lastIndex = -1;
                        for (int k = 0; k < 8 && reinterpret_cast<int*>(info.indexBytes)[k] != -1; ++k)
                        {
                            lastIndex = reinterpret_cast<int*>(info.indexBytes)[k];
                        }
                        picked = ((DispatchFn)apProjectile->vtable[0x32c / 4])(apProjectile, reference, &aimPoint, &tempPoint,
                                                                         info.eventHandle, lastIndex, 0x24);
                        if (picked)
                            result = handle;
                    }
                    else
                    {
                        picked = true;
                        result = handle;
                    }
                    if (picked && apHitFraction != 0)
                        *apHitFraction = info.time;
                }
            }
        }
        if (apProjectile != 0)
        {
            if (!picked)
            {
                if (afWaterHitRatio != kDouble_3p40282e38)
                {
                    NiPoint3 away = initialDirection * afWaterHitRatio;
                    NiPoint3 dst = initialPosition + away;
                    if (apProjectile->Projectile_IsFlagSet(1))
                    {
                        apProjectile->Projectile_SetRange(away.Length());
                        apProjectile->Projectile_SetMovementDelta(away, false);
                    }
                    ((DispatchFn)apProjectile->vtable[0x32c / 4])(apProjectile, 0, &dst, &xkUp_011a9484, 0, -1, 8);
                }
            }
            if (!picked && partialMatch)
            {
                if (lastReference != 0 && lastReference == g_thePlayer_011dea3c_2)
                {
                    NiPoint3 impact;
                    apPickData->bhkPickData_NiCalcHitPoint(&impact);
                    if (apProjectile->Actor_GetActorBase() != 0)
                    {
                        if (apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0() != 0)
                        {
                            int flags = 0x102;
                            AudioPlaybackHandle sound =
                                BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0()->TESSound_GetFilename(),
                                                             flags, apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0());
                            sound.SetPosition(impact.x, impact.y, impact.z);
                            sound.Play(0);
                            if (g_bShowDebugPB != 0 && ((GetVisualFn)apProjectile->vtable[0x1d0 / 4])(apProjectile) != 0)
                            {
                                Color color;
                                color.Floats__4_Class(0.0f, 1.0f, 1.0f, kFloat_0p3_01017870);
                                RenderElement* visual = CreateOctahedron(kFloat_5_0101712c, &color, 1);
                                visual->UpdateProperties();
                                visual->NiAVObject_SetTranslate(((GetVisualFn)apProjectile->vtable[0x1d0 / 4])(apProjectile)->NiAVObject_GetWorldTranslate());
                                g_TES_011dea10->AddTempDebugObject(visual, *fProjectileDebugDuration_011f210c.Float_00403e20());
                            }
                        }
                    }
                }
            }
            else if (apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0() != 0 &&
                     ((picked && lastReference != g_thePlayer_011dea3c_2) || !picked) && apProjectile->Projectile_GetShooter() != g_thePlayer_011dea3c_2 &&
                     BSAudio_QInstance()->TESMain_GetThread() != 0)
            {
                NiPoint3 at, saved, direction, extra, position;
                WorldTarget* world = (WorldTarget*)BSAudio_QInstance()->TESMain_GetThread();
                position = *((GetLocationFn)world->vtable[3])(world);
                if (lastReference != 0)
                    saved = *((GetPositionFn)lastReference->vtable[0x1f4 / 4])(lastReference);
                else
                    apPickData->bhkPickData_NiGetTo(&saved);
                apPickData->bhkPickData_NiGetFrom(&at);
                direction = saved - at;
                extra = position - at;
                float mag = extra.Dot(direction);
                float len = direction.Dot(direction);
                float ratio = mag / len;
                NiPoint3 projected = at + ratio * direction;
                float distance = (position - projected).Length();
                if (distance < kDouble_600)
                {
                    int flags = 0x102;
                    AudioPlaybackHandle sound =
                        BSAudio_QInstance()->BSAudio_GetSoundHandleByFilename(apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0()->TESSound_GetFilename(), flags,
                                                     apProjectile->Actor_GetActorBase()->GetHitSound_004fd3e0());
                    sound.SetPosition(projected.x, projected.y, projected.z);
                    sound.Play(0);
                    if (g_bShowDebugPB != 0)
                    {
                        Color color;
                        color.Floats__4_Class(0.0f, 1.0f, 1.0f, kFloat_0p3_01017870);
                        RenderElement* visual = CreateOctahedron(kFloat_5_0101712c, &color, 1);
                        visual->UpdateProperties();
                        visual->NiAVObject_SetTranslate(&projected);
                        g_TES_011dea10->AddTempDebugObject(visual, *fProjectileDebugDuration_011f210c.Float_00403e20());
                    }
                }
            }
        }
    }
    return result;
}
