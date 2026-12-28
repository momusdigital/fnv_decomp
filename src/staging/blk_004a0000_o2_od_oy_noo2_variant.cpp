#include "../../include/NiColorA.h"

// src/staging/blk_004a0000_o2_od_oy_noo2_variant.cpp - flag-variant unit created 2026-10-24 by flag_moves.py: the bytes and the matched neighbours of these functions
// say /MT /Od /Oy- /GS /EHsc /Gy (unit src/staging/blk_004a0000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions to their real
// unit once identified.

// src/staging/blk_004a0000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"

#include "../../include/HitArray.h"
#include "../../include/NiPoint3.h"

struct __declspec(align(16)) ImpactVector4
{
    union
    {
        struct
        {
            float x, y, z, w;
        };
        float components[4];
    };
};
struct HitBody;
struct HitInfo
{
    ImpactVector4 normal;
    float fraction;
    int unk14, unk18, unk1c;
    unsigned int keys[8];
    int unk40, unk44, unk48, unk4c;
    HitBody* body;
    int unk54, unk58, unk5c;
};
struct bhkPickData
{
    ImpactVector4 from, to;
    int filter, unk24, unk28, unk2c;
    ImpactVector4 normal;
    float fraction;
    int shapeKey, unk48, unk4c;
    unsigned int keys[8];
    int unk70, unk74, unk78, unk7c;
    HitBody* body;
    int unk84, unk88, unk8c;
    ImpactVector4 transform;
    int unkA0, unkA4, unkA8;
    bool flag;
    bhkPickData();
    void bhkPickData_SetFilter(unsigned int);
    void bhkPickData_SetFrom(const NiPoint3&);
    void bhkPickData_SetTo(const NiPoint3&);
    void bhkPickData_SetAllCollector(void*);
    HitArray* DialoguePackage_GetCurrentDialogItem();
};
struct hkpAllRayHitCollector_View
{
    unsigned int vtable;
    float earlyOut;
    int unk08, unk0c;
    unsigned int data;
    int size, capacity, unk1c;
    unsigned char hitStorage[8 * sizeof(HitInfo)];
    hkpAllRayHitCollector_View();
    ~hkpAllRayHitCollector_View();
};
struct ConstructChangeFlags_Class
{
    unsigned int value;
    ConstructChangeFlags_Class(unsigned int);
    void CFilter_SetLayer(int);
    unsigned int CFilter_GetGroup();
};
struct ConstructDecalCreationData_Class
{
    NiPoint3 position, normal, tangent;
    int unk24;
    void* reference;
    int unk2c;
    void* texture;
    int unk34;
    float width, height, depth, lifetime;
    int unk48;
    float radius;
    int unk50;
    float parallax, shininess, scale;
    NiPoint3 color;
    int unk6c;
    unsigned char rotation, unk71, unk72, flag73, flag74, flag75, flag76, unk77;
    int unk78, unk7c;
    ConstructDecalCreationData_Class();
};
struct World
{
    void** vtable;
};
struct Cell
{
    World* TESObjectCELL_GetbhkWorld();
};
struct Prompt
{
    void GetRow(int, NiPoint3&);
};
struct Scene
{
    Prompt* NiAVObject_GetLocalTransform();
    NiPoint3& NiAVObject_GetTranslate();
};
struct Ref
{
    Cell* GetFormID_0084e3a0_2();
    Scene* GetParticleObject();
    float ActorPackage_GetPackageStartTime();
    float GetTime();
    Ref* NiAVObject_GetParent();
    void TESObjectCELL_AddDecal(ConstructDecalCreationData_Class*, int, char);
};
struct RefHandle
{
    Ref* Modelloader_GetReferencedThis();
};
struct HitBody
{
    RefHandle shape;
    unsigned int hkpCollidable_getCollisionFilterInfo();
};
struct Shape
{
    unsigned int bhkShape_GetSubshapeMaterial(unsigned int);
};
struct ImpactData
{
    float BGSImpactData_GetDecalMaxWidth();
    float BGSImpactData_GetDecalMinWidth();
    void* GetParentQuest_006733e0();
    bool BGSImpactData_GetIsParallax();
    float GetRadius_Class();
    bool BGSImpactData_GetParallaxPasses();
    bool CallMemberAtOffset54();
    bool BGSImpactData_GetIsAlphaBlend();
    float GetHealthRegeneration_Class();
    float TESCombatStyle_GetWeaponMinRangeMult();
    float GetScale_00598040();
    unsigned int GetNextFromSubobject();
};
struct Gate
{
    bool MenuConsole_IsVisible();
};
Gate* __cdecl Instance_0071b160_2(int);
bool __cdecl IsStartMenuFlag1Set();
float __cdecl RandomFloat_00476b70(float, float);
struct Splatter
{
    void DecalCaster_SetCustomPickCollisions(int);
    void DecalCaster_SetCollision(int, unsigned char);
    void DecalCaster_Add(World*);
};
Splatter* __cdecl DecalCaster_GetInstance(float, bool);
struct FloatSetting
{
    float* Float_00403e20();
};
struct IntSetting
{
    int* Setting_Int();
};
extern FloatSetting fSprayDecalsDistance, fSprayDecalsGravity;
extern IntSetting iSprayDecalsDebug;
extern const float kFloat_20_01017868, kFloat_m20_0101e578, kFloat_30_01018f5c, kFloat_48_0101e574, kFloat_4_0101e570;
void* __cdecl MakeLine(const NiPoint3&, const NiColorA&, const NiPoint3&, const NiColorA&,
                           bool);
struct TESView
{
    void AddTempDebugObject(void*, float);
    Ref* TES_GetLandGeometry(const NiPoint3&);
    Ref* TES_GetCellForPoint(NiPoint3);
};
extern TESView* g_TES;
Shape* __cdecl bhkShape_Getbhk(Ref*);
NiPoint3 __cdecl ComputePositionAtTime_004a3760(float, const NiPoint3&);
NiPoint3& __cdecl HK2NINS(NiPoint3&, const ImpactVector4&);
Ref* __cdecl bhkUtilFunctions_GetNiAVObject(HitBody*);
void* __cdecl TESObjectREFR_FindReferenceFor3D(Ref*);
bool __cdecl BGSDecalManager_IsValidDecalImpact(void*, bool);
float __cdecl RandomFloatTwoPi();
float __cdecl floor_00406cc0(float);
struct ImpactTask
{
    int remaining;
    bool finished;
    unsigned char unk05;
    unsigned short unk06;
    ImpactData* impact;
    RefHandle reference;
    void BGSDecalEmitter_Update();
};
// @fnv 0x004a2d50
// src: XBOX_RETAIL_PDB 0x004a2d50
// pdb: BGSDecalEmitter::Update | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb locals: pcell, pw, dir, pcaster, origin, fdecalSize, pd, pcollector, bhit, fdecalThrowDistance, ihits, fgravityOffset, bdecalApplied, to, filter, plines, I, pcol, ekey, data, contactNormal, ematerialB, contactPoint, pavobj ...
void ImpactTask::BGSDecalEmitter_Update()
{
    if (Instance_0071b160_2(1)->MenuConsole_IsVisible() || IsStartMenuFlag1Set())
        return;
    if (!reference.Modelloader_GetReferencedThis()->GetFormID_0084e3a0_2() || !reference.Modelloader_GetReferencedThis()->GetParticleObject())
    {
        finished = true;
        return;
    }
    if (remaining > 0 && impact && reference.Modelloader_GetReferencedThis()->ActorPackage_GetPackageStartTime() <= reference.Modelloader_GetReferencedThis()->GetTime())
    {
        NiPoint3 direction;
        reference.Modelloader_GetReferencedThis()->GetParticleObject()->NiAVObject_GetLocalTransform()->GetRow(2, direction);
        direction.Unitize_004a0c10();
        NiPoint3 origin = reference.Modelloader_GetReferencedThis()->GetParticleObject()->NiAVObject_GetTranslate();
        float radius = RandomFloat_00476b70(impact->BGSImpactData_GetDecalMinWidth(), impact->BGSImpactData_GetDecalMaxWidth());
        Splatter* splatter = DecalCaster_GetInstance(radius, true);
        splatter->DecalCaster_SetCustomPickCollisions(0);
        splatter->DecalCaster_SetCollision(8, 0);
        splatter->DecalCaster_SetCollision(29, 0);
        Cell* cell = reference.Modelloader_GetReferencedThis()->GetFormID_0084e3a0_2();
        World* world = cell ? cell->TESObjectCELL_GetbhkWorld() : 0;
        bhkPickData ray;
        if (world)
        {
            splatter->DecalCaster_Add(world);
            float distance = *fSprayDecalsDistance.Float_00403e20();
            NiPoint3 end = static_cast<const NiPoint3&>(origin).ProjectileLaunched_00439e90(direction.ApplyScaled(distance));
            end.x += RandomFloat_00476b70(kFloat_m20_0101e578, kFloat_20_01017868);
            end.y += RandomFloat_00476b70(kFloat_m20_0101e578, kFloat_20_01017868);
            end.z += RandomFloat_00476b70(kFloat_m20_0101e578, kFloat_20_01017868);
            float drop = -*fSprayDecalsGravity.Float_00403e20() *
                         (reference.Modelloader_GetReferencedThis()->ActorPackage_GetPackageStartTime() / reference.Modelloader_GetReferencedThis()->GetTime());
            end.z += drop;
            if (*iSprayDecalsDebug.Setting_Int() > 0)
            {
                void* line = MakeLine(origin, NiColorA(0, 1, 0, 1), end,
                                          NiColorA(0, 1, 1, 1), true);
                g_TES->AddTempDebugObject(line, kFloat_30_01018f5c);
            }
            ConstructChangeFlags_Class filter(0);
            filter.CFilter_SetLayer(39);
            ray.bhkPickData_SetFilter(filter.value);
            ray.bhkPickData_SetFrom(origin);
            ray.bhkPickData_SetTo(end);
            hkpAllRayHitCollector_View collector;
            ray.bhkPickData_SetAllCollector(&collector);
            bool rayHit = ((bool(__thiscall*)(World*, bhkPickData*))world->vtable[50])(world, &ray);
            int count = ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->BSstrcat_00726070();
            bool placed = false;
            for (int hit = 0; !placed && hit < count; ++hit)
            {
                HitBody* body = ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->body;
                if (body)
                {
                    unsigned int key = -1;
                    for (int keyIndex = 0;
                         keyIndex < 8 && ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->keys[keyIndex] != -1;
                         ++keyIndex)
                    {
                        key = ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->keys[keyIndex];
                    }
                    Shape* shape = bhkShape_Getbhk(body->shape.Modelloader_GetReferencedThis());
                    if (!shape)
                        continue;
                    unsigned int material = shape->bhkShape_GetSubshapeMaterial(key);
                    void* texture = impact ? impact->GetParentQuest_006733e0() : 0;
                    if (!texture)
                        continue;
                    NiPoint3 position = static_cast<const NiPoint3&>(origin).ProjectileLaunched_00439e90(ComputePositionAtTime_004a3760(
                        ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->fraction, static_cast<const NiPoint3&>(end).SubtractIntoVector(origin)));
                    NiPoint3 normal;
                    HK2NINS(normal, ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->normal);
                    bool landscape = ConstructChangeFlags_Class(body->hkpCollidable_getCollisionFilterInfo()).CFilter_GetGroup() == 1;
                    Ref* target = 0;
                    if (landscape)
                    {
                        target = g_TES->TES_GetLandGeometry(position);
                        if (target && target->NiAVObject_GetParent())
                            target = target->NiAVObject_GetParent();
                    }
                    else
                        target = bhkUtilFunctions_GetNiAVObject(body);
                    void* object = TESObjectREFR_FindReferenceFor3D(target);
                    if (!landscape && (!object || !BGSDecalManager_IsValidDecalImpact(object, true)))
                        continue;
                    Ref* owner = g_TES->TES_GetCellForPoint(position);
                    ConstructDecalCreationData_Class decal;
                    decal.position = position;
                    decal.normal = normal;
                    decal.width = radius;
                    decal.height = radius;
                    decal.depth = kFloat_48_0101e574;
                    decal.lifetime = RandomFloatTwoPi();
                    decal.rotation = (unsigned char)(int)floor_00406cc0(RandomFloat_00476b70(0, kFloat_4_0101e570));
                    decal.reference = target;
                    decal.texture = texture;
                    decal.flag73 = impact->BGSImpactData_GetIsParallax();
                    decal.radius = impact->GetRadius_Class();
                    decal.flag76 = impact->BGSImpactData_GetParallaxPasses();
                    decal.flag74 = impact->CallMemberAtOffset54();
                    decal.flag75 = impact->BGSImpactData_GetIsAlphaBlend();
                    decal.parallax = impact->GetHealthRegeneration_Class();
                    decal.shininess = impact->TESCombatStyle_GetWeaponMinRangeMult();
                    decal.scale = impact->GetScale_00598040();
                    decal.color =
                        NiPoint3((unsigned char)(impact->GetNextFromSubobject() & 255) / 255.0,
                                 (unsigned char)(((unsigned short)impact->GetNextFromSubobject() >> 8) & 255) / 255.0,
                                 (unsigned char)((impact->GetNextFromSubobject() >> 16) & 255) / 255.0);
                    owner->TESObjectCELL_AddDecal(&decal, 1, 0);
                    placed = true;
                }
            }
            if (placed)
                --remaining;
        }
    }
    else
        finished = true;
}

#include <xmmintrin.h>
struct GetPlaneS_Class
{
    __m128* GetPlaneS(unsigned int index);
};

struct hkVector4_View
{
    __m128 value;
    void hkVector4__setRotatedInverseDir(GetPlaneS_Class* r, __m128* v);
};

// @fnv 0x004b4ad0
// src: XBOX_DEBUG_PDB 0x004b4ad0
// pdb: hkVector4::_setRotatedInverseDir | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: r, v
// pdb locals: vxz, col0, col1, vv, col2, vy, vz, vyw, vx
void hkVector4_View::hkVector4__setRotatedInverseDir(GetPlaneS_Class* r, __m128* v)
{
    __m128 row0 = *r->GetPlaneS(0);
    __m128 row1 = *r->GetPlaneS(1);
    __m128 row2 = *r->GetPlaneS(2);
    __m128 low = _mm_unpacklo_ps(row0, row1);
    __m128 high = _mm_shuffle_ps(_mm_unpackhi_ps(row0, row1), row2, 0xe4);
    row0 = _mm_movelh_ps(low, row2);
    row1 = _mm_shuffle_ps(_mm_movehl_ps(row0, low), row2, 0xd4);
    row2 = high;
    __m128 sx = _mm_shuffle_ps(*v, *v, 0);
    __m128 x = _mm_mul_ps(row0, sx);
    __m128 sy = _mm_shuffle_ps(*v, *v, 0x55);
    __m128 y = _mm_mul_ps(row1, sy);
    __m128 sz = _mm_shuffle_ps(*v, *v, 0xaa);
    __m128 z = _mm_mul_ps(row2, sz);
    value = _mm_add_ps(_mm_add_ps(x, y), z);
}
