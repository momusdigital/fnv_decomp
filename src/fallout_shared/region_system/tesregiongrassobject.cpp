// fallout_shared/region_system/tesregiongrassobject.cpp: TESRegionGrassObject, PlcPlacer (8 functions)

#include "TESRegionGrassObject.h"

// @fnv 0x00403550
void TESRegionGrassObject::AssignLandTexture(TESLandTexture* apParent)
{
    pParent = apParent;
}

struct blob12
{
    char b[12];
};
struct RegionPoint
{
    float GetX();
    float GetY();
    void SetX(float);
    void SetY(float);
    void* GetAsNiPoint2();
    struct blob12 GetAsNiPoint3();
    RegionPoint* Copy(RegionPoint*);
    float GetDistance(void*);
    float GetDistanceToOtherPoint(void*);
    bool Collide(RegionPoint*, unsigned int);
    static float XIntercept(RegionPoint*, RegionPoint*, float);
    static bool LineSegmentsIntersect(RegionPoint*, RegionPoint*, RegionPoint*, RegionPoint*);
    static bool PointLiesOnLine(RegionPoint*, RegionPoint*, RegionPoint*, float);
    char Point[8];
};
typedef char _sizecheck_TESRegionPoint[sizeof(RegionPoint) == 8 ? 1 : -1];
struct FUN_0052ce20_shell : public RegionPoint
{
    void TESRegionPoint_SetX(float);
};

// @fnv 0x0052ce20
// src: XBOX_PDB 0x0052ce20
void FUN_0052ce20_shell::TESRegionPoint_SetX(float afX)
{
    *(float*)this = afX;
}

struct FUN_004f5600_shell
{
    int m_vftable;
    FUN_004f5600_shell();
};

extern int TESRegionObjectBase_vftable; // src: EXE 0x01023ee4 (old: DAT_01023ee4)

// @fnv 0x004f5600
FUN_004f5600_shell::FUN_004f5600_shell()
{
    m_vftable = (int)&TESRegionObjectBase_vftable;
}

extern int TESRegionGrassObject_vftable; // src: EXE 0x01023ec4 (old: DAT_01023ec4)

struct TESRegionGrassObject_View4 // src: XBOX_DEBUG_PDB 0x82641388 (old: FUN_004f5920_shell)
{
    void TESRegionGrassObject_Destructor();
};

// @fnv 0x004f5920
// src: XBOX_DEBUG_PDB 0x82641388
void TESRegionGrassObject_View4::TESRegionGrassObject_Destructor()
{
    *reinterpret_cast<int**>(this) = &TESRegionGrassObject_vftable;
}

namespace fnv_004f55d0 {
struct TESRegionGrassObject_View4 // src: XBOX_DEBUG_PDB 0x82641388 (old: FUN_004f5920_shell)
{
    void TESRegionGrassObject_Destructor();
};
void __cdecl _Deallocate(void*);
struct TESRegionGrassObject_View2 // src: XBOX_RETAIL_PDB 0x82320ad8 (old: FUN_004f55d0_shell)
{
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls FUN_004f5920 on this, frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x004f55d0
// src: XBOX_RETAIL_PDB 0x82320ad8
// pdb: TESRegionGrassObject::`scalar deleting destructor' | TESRegionGrassObject.obj | retail, vtable slot, high
void* TESRegionGrassObject_View2::ScalarDeletingDestructor(unsigned int flags)
{
    ((TESRegionGrassObject_View4*)this)->TESRegionGrassObject_Destructor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_004f55d0

struct TESRegionGrassObject_View // src: XBOX_DEBUG_PDB 0x82640e30 (old: FUN_004f5590)
{
    int first;
    int second;
    int third;
    TESRegionGrassObject_View(int a, int b);
};
struct TESRegionGrassObject_View5 // src: XBOX_RETAIL_PDB 0x82320b30 (old: FUN_004f5940_factory)
{
    virtual void v0();
    virtual int GetFirst();
    virtual void v2();
    virtual int GetSecond();
    TESRegionGrassObject_View* TESRegionGrassObject_Copy(TESRegionGrassObject_View* apCopyInto);
};
// @fnv 0x004f5940
// src: XBOX_PDB 0x004f5940
// pdb: TESRegionGrassObject::Copy | TESRegionGrassObject.obj | retail, upstream name already matches, high
// pdb params: apCopyInto
// pdb locals: pcopy
TESRegionGrassObject_View* TESRegionGrassObject_View5::TESRegionGrassObject_Copy(TESRegionGrassObject_View* apCopyInto)
{
    TESRegionGrassObject_View* result = apCopyInto != 0 ? apCopyInto : new TESRegionGrassObject_View(GetFirst(), GetSecond());
    return result;
}

struct PlcPoint2
{
    float x;
    float y;
};

struct PlcPoint3
{
    float x;
    float y;
    float z;

    PlcPoint3();
};

struct PlcModifier
{
    float fValueA;
    float fValueB;

    PlcModifier();
    void SetValueA(float afValue);
    void SetValueB(float afValue);
};

struct PlcSound
{
    unsigned int GetID();
};

struct PlcWater
{
    PlcSound* GetSoundByEditorID(PlcPoint2* aCoord);
    void GetHeight(PlcPoint2* coord, float* height);
    bool GetSlopeVectors(PlcPoint2* aCoord, PlcPoint3* aNormal, PlcPoint3* aFaceNormal);
};

struct PlcWorldSpace;

struct PlcCell
{
    bool IsInterior();
    float UpdateTESState();
    PlcWater* GetLandscape();
    float GetActorValueModifierAmount(PlcModifier* apTest, int aID, void* apObjectBase);
};

struct PlcDataHandler
{
    PlcCell* GetCellAt(float afX, float afY, PlcWorldSpace* apWorld, bool abLoad);
};

struct PlcObject
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual unsigned char GetChance();
    virtual void v184();
    virtual void v188();
    virtual void v18C();
    virtual void v190();
    virtual void v194();
    virtual float GetFirstFloat();
    virtual float GetSecondFloat();
    virtual unsigned short GetHeight();
    virtual void v1A4();
    virtual int GetPlacement();
};

struct PlcSoundHolder
{
    PlcSound* GetSoundByEditorID();
};

float __cdecl PlcFabs(float afValue);
float __cdecl PlcGetSlope(PlcPoint3 akNormal);

extern PlcDataHandler* g_pPlcDataHandler;

struct PlcPlacer
{
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual PlcSound* GetSoundByEditorID();
    PlcObject* pObject;

    float TESRegionGrassObject_GetGenerateChance(PlcPoint2* arWorldLoc, PlcWorldSpace* apWorldSpace, bool abRegionTest);
};

// @fnv 0x004f59f0
// src: XBOX_RETAIL_PDB 0x823207c8
// pdb: TESRegionGrassObject::GetGenerateChance | TESRegionGrassObject.obj | retail, vtable slot, high
// pdb params: arWorldLoc, apWorldSpace, abRegionTest
// pdb locals: pcell, fchance, pgrass, locAsPt, ptexTest, fwaterdist, flandheight, fwaterheight, fdist, normal, facenormal, fangle
float PlcPlacer::TESRegionGrassObject_GetGenerateChance(PlcPoint2* arWorldLoc, PlcWorldSpace* apWorldSpace, bool abRegionTest)
{
    PlcModifier kModifier;
    float fResult = 0.0f;
    if (!pObject)
        return 0.0f;

    PlcObject* pObj8 = pObject;
    PlcCell* pCell8 = g_pPlcDataHandler->GetCellAt(arWorldLoc->x, arWorldLoc->y, apWorldSpace, false);
    if (!pCell8 || pCell8->IsInterior())
        return 0.0f;

    fResult = pObj8->GetChance() / 100.0;
    kModifier.SetValueA(arWorldLoc->x);
    kModifier.SetValueB(arWorldLoc->y);

    if (GetSoundByEditorID())
    {
        PlcSound* pSoundA = pCell8->GetLandscape()->GetSoundByEditorID(arWorldLoc);
        if (!pSoundA || pSoundA->GetID() != GetSoundByEditorID()->GetID())
            return 0.0f;
    }
    {

        float fHeightVal = pObject->GetHeight();
        float fWaterZ5 = pCell8->UpdateTESState();
        float fZ;
        pCell8->GetLandscape()->GetHeight(arWorldLoc, &fZ);

        switch (pObject->GetPlacement())
        {
        case 0:
            if (fWaterZ5 + fHeightVal > fZ)
                return 0.0f;
            break;
        case 1:
            if (fZ < fWaterZ5 || fWaterZ5 + fHeightVal < fZ)
                return 0.0f;
            break;
        case 2:
            if (fWaterZ5 - fHeightVal < fZ)
                return 0.0f;
            break;
        case 3:
            if (fZ > fWaterZ5 || fWaterZ5 - fHeightVal > fZ)
                return 0.0f;
            break;
        case 4: {
            float fDiff = PlcFabs(fWaterZ5 - fZ);
            if (fDiff < fHeightVal)
                return 0.0f;
            break;
        }
        case 5: {
            float fDiff = PlcFabs(fWaterZ5 - fZ);
            if (fDiff > fHeightVal)
                return 0.0f;
            break;
        }
        case 6:
            if (fWaterZ5 + fHeightVal < fZ)
                return 0.0f;
            break;
        case 7:
            if (fWaterZ5 - fHeightVal > fZ)
                return 0.0f;
            break;
        default:
            return 0.0f;
        }
    }

    {
        float fSlope_;
        {
            PlcPoint3 kA7;
            PlcPoint3 kB3;
            if (pCell8->GetLandscape()->GetSlopeVectors(arWorldLoc, &kA7, &kB3))
            {
                fSlope_ = PlcGetSlope(kA7);
                if (fSlope_ > pObject->GetSecondFloat() || fSlope_ < pObject->GetFirstFloat())
                    return 0.0f;
            }
        }
    }

    if (abRegionTest)
        fResult *= pCell8->GetActorValueModifierAmount(&kModifier, 6, this);
    return fResult;
}

struct RegionForm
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
    virtual const char* Name();
    int Type();
    void* GetFile(int);
    int HasName();
    unsigned int Id();
};
struct RegionManager
{
    virtual RegionForm* Current();
};
struct Handler
{
    RegionManager* Manager();
};
extern Handler* g_dataHandler;
RegionForm* Lookup(unsigned int);
void Resolve(unsigned int*, void*);
void FNV_Warning(const char*, ...);
struct BaseGrass
{
    BaseGrass();
    virtual void slot0();
};
struct GrassIds
{
    unsigned int object;
    unsigned int parent;
};
struct TESRegionGrassObject_View3 : BaseGrass // src: EXE 0x01023ec4 (old: FUN_004f5620)
{
    RegionForm* object;
    RegionForm* parent;
    TESRegionGrassObject_View3(GrassIds* apObjectData);
};
// Resolves the object and parent form IDs from GrassIds, validates their types, and assigns them to the object and parent fields with warnings on mismatch.
// @fnv 0x004f5620
// src: XBOX_RETAIL_PDB 0x82320510
// pdb: TESRegionGrassObject::TESRegionGrassObject | TESRegionGrassObject.obj | retail, string-set bridge, high
// pdb params: apObject, apParent
TESRegionGrassObject_View3::TESRegionGrassObject_View3(GrassIds* apObjectData)
{
    RegionForm* texture;
    RegionForm* grass;
    if (g_dataHandler && g_dataHandler->Manager() && g_dataHandler->Manager()->Current())
    {
        RegionForm* pRegion = g_dataHandler->Manager()->Current();
        unsigned int formId = apObjectData->object;
        void* region = pRegion->GetFile(-1);
        Resolve(&formId, region);
        texture = Lookup(formId);
        formId = apObjectData->parent;
        Resolve(&formId, region);
        grass = Lookup(formId);
    }
    else
    {
        texture = Lookup(apObjectData->object);
        grass = Lookup(apObjectData->parent);
    }
    object = 0;
    if (texture)
    {
        if (texture->Type() == 0x24)
            object = texture;
        else
        {
            if (g_dataHandler->Manager()->Current())
                FNV_Warning("Instantiating a Grass region object for region %s (%d) with a non-Grass object.",
                            g_dataHandler->Manager()->Current()->HasName() ? g_dataHandler->Manager()->Current()->Name()
                                                                           : "",
                            g_dataHandler->Manager()->Current()->Id());
            else
                FNV_Warning("Instantiating a Grass region object with a non-Grass object.");
        }
    }
    else
    {
        if (g_dataHandler->Manager()->Current())
            FNV_Warning("Instantiating a Grass region object for region %s (%d) without an object.",
                        g_dataHandler->Manager()->Current()->HasName() ? g_dataHandler->Manager()->Current()->Name()
                                                                       : "",
                        g_dataHandler->Manager()->Current()->Id());
        else
            FNV_Warning("Instantiating a Grass region object without an object.");
    }
    parent = 0;
    if (object && grass)
    {
        if (grass->Type() == 0x12)
            parent = grass;
        else
            FNV_Warning("Instantiating a Grass region object with a parent that isn't a land texture.");
    }
}
