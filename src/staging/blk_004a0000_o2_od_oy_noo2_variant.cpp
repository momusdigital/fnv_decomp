#include "../../include/NiColorA.h"

// src/staging/blk_004a0000_o2_od_oy_noo2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/staging/blk_004a0000_o2.cpp: functions whose original source file is not known yet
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
struct bhkPickData // src: XBOX_DEBUG_PDB 0x825c5788 (old: FUN_004a3c20)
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
struct hkpAllRayHitCollector_View2 // src: EXE 0x0101e588 (old: FUN_004a3a70)
{
    unsigned int vtable;
    float earlyOut;
    int unk08, unk0c;
    unsigned int data;
    int size, capacity, unk1c;
    unsigned char hitStorage[8 * sizeof(HitInfo)];
    hkpAllRayHitCollector_View2();
    ~hkpAllRayHitCollector_View2();
};
struct CFilter_View2 // src: XBOX_DEBUG_PDB 0x825c54f0 (old: FUN_008c71b0)
{
    unsigned int value;
    CFilter_View2(unsigned int);
    void CFilter_SetLayer(int);
    unsigned int CFilter_GetGroup();
};
struct DECAL_CREATION_DATA // src: XBOX_RETAIL_PDB 0x822e3c60 (old: FUN_004a37b0)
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
    DECAL_CREATION_DATA();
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
    void NiMatrix3_GetRow(int, NiPoint3&);
};
struct Scene
{
    Prompt* NiAVObject_GetRotate_006a9540();
    NiPoint3& GetTranslate_0043c490();
};
struct Ref
{
    Cell* TESForm_GetFormID();
    Scene* AnimIdle_GetSequence();
    float ActorPackage_GetPackageStartTime();
    float ContainerItemExtra_QHealthPercent();
    Ref* NiAVObject_GetParent();
    void TESObjectCELL_AddDecal(DECAL_CREATION_DATA*, int, char);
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
    void* FUN_006733e0();
    bool BGSImpactData_GetIsParallax();
    float FUN_004a41c0();
    bool BGSImpactData_GetParallaxPasses();
    bool CallMemberAtOffset54();
    bool BGSImpactData_GetIsAlphaBlend();
    float FUN_004a40e0();
    float TESCombatStyle_GetWeaponMinRangeMult();
    float TESObjectREFR_GetScale_3();
    unsigned int GetNextFromSubobject();
};
struct Gate
{
    bool MenuConsole_IsVisible();
};
Gate* __cdecl FUN_0071b160(int);
bool __cdecl StartMenu_PauseMenuIsActive();
float __cdecl RandomFloat_2(float, float);
struct Splatter
{
    void DecalCaster_SetCustomPickCollisions(int);
    void DecalCaster_SetCollision(int, unsigned char);
    void DecalCaster_Add(World*);
};
Splatter* __cdecl FUN_00622a70(float, bool);
struct FloatSetting
{
    float* Setting_Float_2();
};
struct IntSetting
{
    int* Setting_Int();
};
extern FloatSetting fSprayDecalsDistance, fSprayDecalsGravity; // src: XBOX_RETAIL_PDB 0x82ffd270 (old: DAT_011c5818)
extern IntSetting iSprayDecalsDebug; // src: XBOX_RETAIL_PDB 0x82ffd288 (old: DAT_011c5868)
extern const float DAT_01017868, DAT_0101e578, DAT_01018f5c, DAT_0101e574, DAT_0101e570;
void* __cdecl MakeLine(const NiPoint3&, const NiColorA&, const NiPoint3&, const NiColorA&,
                           bool);
struct TESView
{
    void TES_AddTempDebugObject(void*, float);
    Ref* TES_GetLandGeometry(const NiPoint3&);
    Ref* TES_GetCellForPoint(NiPoint3);
};
extern TESView* g_TES;
Shape* __cdecl bhkShape_Getbhk(Ref*);
NiPoint3 __cdecl OperatorMultiply(float, const NiPoint3&);
NiPoint3& __cdecl HK2NINS(NiPoint3&, const ImpactVector4&);
Ref* __cdecl bhkUtilFunctions_GetNiAVObject(HitBody*);
void* __cdecl TESObjectREFR_FindReferenceFor3D(Ref*);
bool __cdecl BGSDecalManager_IsValidDecalImpact(void*, bool);
float __cdecl RandomFloatTwoPi();
float __cdecl FUN_00406cc0(float);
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
// src: XBOX_PDB 0x004a2d50
// pdb: BGSDecalEmitter::Update | BGSDecalManager.obj | retail, upstream name already matches, high
// pdb locals: pcell, pw, dir, pcaster, origin, fdecalSize, pd, pcollector, bhit, fdecalThrowDistance, ihits, fgravityOffset, bdecalApplied, to, filter, plines, I, pcol, ekey, data, contactNormal, ematerialB, contactPoint, pavobj ...
void ImpactTask::BGSDecalEmitter_Update()
{
    if (FUN_0071b160(1)->MenuConsole_IsVisible() || StartMenu_PauseMenuIsActive())
        return;
    if (!reference.Modelloader_GetReferencedThis()->TESForm_GetFormID() || !reference.Modelloader_GetReferencedThis()->AnimIdle_GetSequence())
    {
        finished = true;
        return;
    }
    if (remaining > 0 && impact && reference.Modelloader_GetReferencedThis()->ActorPackage_GetPackageStartTime() <= reference.Modelloader_GetReferencedThis()->ContainerItemExtra_QHealthPercent())
    {
        NiPoint3 direction;
        reference.Modelloader_GetReferencedThis()->AnimIdle_GetSequence()->NiAVObject_GetRotate_006a9540()->NiMatrix3_GetRow(2, direction);
        direction.NiPoint3_Unitize_2();
        NiPoint3 origin = reference.Modelloader_GetReferencedThis()->AnimIdle_GetSequence()->GetTranslate_0043c490();
        float radius = RandomFloat_2(impact->BGSImpactData_GetDecalMinWidth(), impact->BGSImpactData_GetDecalMaxWidth());
        Splatter* splatter = FUN_00622a70(radius, true);
        splatter->DecalCaster_SetCustomPickCollisions(0);
        splatter->DecalCaster_SetCollision(8, 0);
        splatter->DecalCaster_SetCollision(29, 0);
        Cell* cell = reference.Modelloader_GetReferencedThis()->TESForm_GetFormID();
        World* world = cell ? cell->TESObjectCELL_GetbhkWorld() : 0;
        bhkPickData ray;
        if (world)
        {
            splatter->DecalCaster_Add(world);
            float distance = *fSprayDecalsDistance.Setting_Float_2();
            NiPoint3 end = static_cast<const NiPoint3&>(origin).NiPoint3_OperatorAdd(direction.ApplyScaled(distance));
            end.x += RandomFloat_2(DAT_0101e578, DAT_01017868);
            end.y += RandomFloat_2(DAT_0101e578, DAT_01017868);
            end.z += RandomFloat_2(DAT_0101e578, DAT_01017868);
            float drop = -*fSprayDecalsGravity.Setting_Float_2() *
                         (reference.Modelloader_GetReferencedThis()->ActorPackage_GetPackageStartTime() / reference.Modelloader_GetReferencedThis()->ContainerItemExtra_QHealthPercent());
            end.z += drop;
            if (*iSprayDecalsDebug.Setting_Int() > 0)
            {
                void* line = MakeLine(origin, NiColorA(0, 1, 0, 1), end,
                                          NiColorA(0, 1, 1, 1), true);
                g_TES->TES_AddTempDebugObject(line, DAT_01018f5c);
            }
            CFilter_View2 filter(0);
            filter.CFilter_SetLayer(39);
            ray.bhkPickData_SetFilter(filter.value);
            ray.bhkPickData_SetFrom(origin);
            ray.bhkPickData_SetTo(end);
            hkpAllRayHitCollector_View2 collector;
            ray.bhkPickData_SetAllCollector(&collector);
            bool rayHit = ((bool(__thiscall*)(World*, bhkPickData*))world->vtable[50])(world, &ray);
            int count = ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->FUN_00726070();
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
                    void* texture = impact ? impact->FUN_006733e0() : 0;
                    if (!texture)
                        continue;
                    NiPoint3 position = static_cast<const NiPoint3&>(origin).NiPoint3_OperatorAdd(OperatorMultiply(
                        ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->fraction, static_cast<const NiPoint3&>(end).SubtractIntoVector(origin)));
                    NiPoint3 normal;
                    HK2NINS(normal, ray.DialoguePackage_GetCurrentDialogItem()->TESDataHandler_GetWorldSpaceList()->GetEntryAt(hit)->normal);
                    bool landscape = CFilter_View2(body->hkpCollidable_getCollisionFilterInfo()).CFilter_GetGroup() == 1;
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
                    DECAL_CREATION_DATA decal;
                    decal.position = position;
                    decal.normal = normal;
                    decal.width = radius;
                    decal.height = radius;
                    decal.depth = DAT_0101e574;
                    decal.lifetime = RandomFloatTwoPi();
                    decal.rotation = (unsigned char)(int)FUN_00406cc0(RandomFloat_2(0, DAT_0101e570));
                    decal.reference = target;
                    decal.texture = texture;
                    decal.flag73 = impact->BGSImpactData_GetIsParallax();
                    decal.radius = impact->FUN_004a41c0();
                    decal.flag76 = impact->BGSImpactData_GetParallaxPasses();
                    decal.flag74 = impact->CallMemberAtOffset54();
                    decal.flag75 = impact->BGSImpactData_GetIsAlphaBlend();
                    decal.parallax = impact->FUN_004a40e0();
                    decal.shininess = impact->TESCombatStyle_GetWeaponMinRangeMult();
                    decal.scale = impact->TESObjectREFR_GetScale_3();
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
struct FUN_004b4cf0_shell
{
    __m128* FUN_004b4cf0(unsigned int index);
};

struct hkVector4_View4 // src: XBOX_DEBUG_PDB 0x825e9e88 (old: FUN_004b4ab0_Class)
{
    __m128 value;
    void hkVector4__setRotatedInverseDir(FUN_004b4cf0_shell* r, __m128* v);
};

// @fnv 0x004b4ad0
// src: COMMUNITY 0x004b4ad0
// pdb: hkVector4::_setRotatedInverseDir | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: r, v
// pdb locals: vxz, col0, col1, vv, col2, vy, vz, vyw, vx
void hkVector4_View4::hkVector4__setRotatedInverseDir(FUN_004b4cf0_shell* r, __m128* v)
{
    __m128 row0 = *r->FUN_004b4cf0(0);
    __m128 row1 = *r->FUN_004b4cf0(1);
    __m128 row2 = *r->FUN_004b4cf0(2);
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
