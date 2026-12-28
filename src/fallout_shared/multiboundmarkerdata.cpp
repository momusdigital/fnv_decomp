
// src/fallout_shared/multiboundmarkerdata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/multiboundmarkerdata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../include/NiAlphaProperty.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiMatrix3.h"

extern char const* const NiAlphaProperty_ms_RTTI_arg1;

// @fnv 0x00439280
const NiRTTI* NiProperty::GetRTTI() const
{
    return (const NiRTTI*)&NiAlphaProperty_ms_RTTI_arg1;
}

void __fastcall DestroyNiProperty(NiProperty* property);

// Destructs the NiProperty and, when flags has bit 0 set, frees the 24-byte object; returns this.
// @fnv 0x00439290
// pdb: NiProperty::`scalar deleting destructor' | MultiBoundMarkerData.obj | debug, vtable slot, medium
void* NiProperty::DestroyAndFree(unsigned int flags)
{
    DestroyNiProperty(this);
    if (flags & 1)
        NiProperty::operator delete(this, 24);
    return this;
}

// @fnv 0x004392c0
// src: XBOX_DEBUG_PDB 0x004392c0
// pdb: NiProperty::~NiProperty | MultiBoundMarkerData.obj | debug, call graph, medium
void __fastcall DestroyNiProperty(NiProperty* property)
{
    property->NiObjectNET::~NiObjectNET();
}

struct ConstructRtti_GlobalObjectO2;
extern ConstructRtti_GlobalObjectO2 NiAlphaProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f4408 (old: g_011f4408)

struct NiObject_View
{
    ConstructRtti_GlobalObjectO2* GetGlobalObject();
};

// @fnv 0x004392e0
// src: EXE 0x004392e0
ConstructRtti_GlobalObjectO2* NiObject_View::GetGlobalObject()
{
    return &NiAlphaProperty_ms_RTTI;
}

extern "C" void __cdecl NiAlphaProperty_Destruct();
extern "C" void __cdecl BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(void*, unsigned int);

// @fnv 0x004392f0
// src: EXE 0x004392f0
// pdb: NiAlphaProperty::`scalar deleting destructor' | MultiBoundMarkerData.obj | debug, vtable slot, medium
void* NiAlphaProperty::ScalarDeletingDestructor(unsigned int flags)
{
    this->NiAlphaProperty::NiAlphaProperty_Destruct();
    if (flags & 1)
        BSShaderNoLightingProperty_ScalarDtor_00b6fef0_2(this, 0x1c);
    return this;
}

struct Equal_Call_tgt
{
    bool Equal(void*);
};
struct MultiBoundMarkerData
{
    bool MultiBoundMarkerData_Compare(void* arg);
};
// @fnv 0x00439060
// src: XBOX_DEBUG_PDB 0x00439060
// pdb: MultiBoundMarkerData::Compare | MultiBoundMarkerData.obj | debug, upstream name already matches, high
// pdb params: apCompare
bool MultiBoundMarkerData::MultiBoundMarkerData_Compare(void* arg)
{
    if (!arg)
        return true;
    if (((Equal_Call_tgt*)this)->Equal(arg))
        return true;
    return false;
}

struct BoundRef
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
    virtual const NiPoint3& GetBoundCenter();

    bool TESObjectREFR_IsMultiBoundRef();
    const NiPoint3& TESObjectREFR_GetMultiBoundHalfExtent();
    NiMatrix3 TESObjectREFR_GetOrientation();
};

struct CellRect
{
    int iLeft;
    int iTop;
    int iRight;
    int iBottom;
};

bool __cdecl TES_LineVsRect(CellRect* pkRect, NiPoint3* pkStart, NiPoint3* pkEnd, NiPoint3* pkIntersect);

// @fnv 0x00439940
// pdb: MultiBoundMarkerData::MultiBoundIntersectsCell | MultiBoundMarkerData.obj | debug, object-file run extension, low
// pdb params: apRef, aiCellX, aiCellY
// pdb locals: pos, kY, ignore, ext, kZ, rot, boundverts, cellrect, kX, vertconn, i, startpt, j, endpt
bool __cdecl BoundIntersectsCell(BoundRef* pRef, int m_iGridPositionX, int m_iGridCoordinateY)
{
    if (pRef && pRef->TESObjectREFR_IsMultiBoundRef())
    {
        CellRect kRectWork;
        kRectWork.iLeft = m_iGridPositionX << 12;
        kRectWork.iRight = kRectWork.iLeft + 0x1000;
        kRectWork.iBottom = m_iGridCoordinateY << 12;
        kRectWork.iTop = kRectWork.iBottom + 0x1000;

        NiPoint3 akCornersY[8];
        NiPoint3 kXY;
        NiPoint3 kY_;
        NiPoint3 kZ6;
        NiPoint3 kExtentLoc = pRef->TESObjectREFR_GetMultiBoundHalfExtent();
        NiPoint3 kCenterZ = pRef->GetBoundCenter();
        const NiMatrix3 kRot9 = pRef->TESObjectREFR_GetOrientation();
        kRot9.GetCol(0, kXY);
        kXY.ScaleComponents(kExtentLoc.x);
        kRot9.GetCol(1, kY_);
        kY_.ScaleComponents(kExtentLoc.y);
        kRot9.GetCol(2, kZ6);
        kZ6.ScaleComponents(kExtentLoc.z);

        akCornersY[0] = kCenterZ.ProjectileLaunched_00439e90(kXY).ProjectileLaunched_00439e90(kY_).ProjectileLaunched_00439e90(kZ6);
        akCornersY[1] = kCenterZ.ProjectileLaunched_00439e90(kXY).ProjectileLaunched_00439e90(kY_).SubtractIntoVector(kZ6);
        akCornersY[2] = kCenterZ.ProjectileLaunched_00439e90(kXY).SubtractIntoVector(kY_).ProjectileLaunched_00439e90(kZ6);
        akCornersY[3] = kCenterZ.ProjectileLaunched_00439e90(kXY).SubtractIntoVector(kY_).SubtractIntoVector(kZ6);
        akCornersY[4] = kCenterZ.SubtractIntoVector(kXY).ProjectileLaunched_00439e90(kY_).ProjectileLaunched_00439e90(kZ6);
        akCornersY[5] = kCenterZ.SubtractIntoVector(kXY).ProjectileLaunched_00439e90(kY_).SubtractIntoVector(kZ6);
        akCornersY[6] = kCenterZ.SubtractIntoVector(kXY).SubtractIntoVector(kY_).ProjectileLaunched_00439e90(kZ6);
        akCornersY[7] = kCenterZ.SubtractIntoVector(kXY).SubtractIntoVector(kY_).SubtractIntoVector(kZ6);

        char aacFaces_2[8][4] = {{0, 1, 2, 4}, {3, 1, 2, 7}, {5, 1, 4, 7}, {6, 2, 4, 7}};
        NiPoint3 kKIntersect;
        for (int i = 0; i < 4; i++)
        {
            NiPoint3 kStart = akCornersY[aacFaces_2[i][0]];
            for (int j = 1; j < 4; j++)
            {
                NiPoint3 kEnd = akCornersY[aacFaces_2[i][j]];
                if (TES_LineVsRect(&kRectWork, &kStart, &kEnd, &kKIntersect))
                    return true;
            }
        }
    }
    return false;
}
