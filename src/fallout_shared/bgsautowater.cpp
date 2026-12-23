#include "../../include/AutoMemHelper.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/NiFixedString.h"
#include "../../include/BSFadeNode.h"
#include "../../include/BSMultiBound.h"
#include "../../include/NiObjectNET.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiStencilProperty.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgsautowater.cpp

extern void __cdecl __Dummy_00b6fef0(void*, unsigned int);

// @fnv 0x0049ed40
// pdb: NiStencilProperty::`scalar deleting destructor' | BGSAutoWater.obj | retail, vtable slot, high
void* NiStencilProperty::DestroyAndFree(unsigned int flags)
{
    this->NiStencilProperty::~NiStencilProperty();
    if (flags & 1)
        __Dummy_00b6fef0(this, 0x24);
    return this;
}

struct Flag512Receiver
{
    void NiAlphaProperty_SetBit(bool, unsigned int);
};

struct NiAlphaProperty_View3 : Flag512Receiver // src: XBOX_DEBUG_PDB 0x824f8028 (old: FUN_0049ed90_shell)
{
    void NiAlphaProperty_SetAlphaBlending(bool bAlpha);
};

// @fnv 0x0049ed90
// src: XBOX_PDB 0x0049ed90
// pdb: NiAlphaProperty::SetAlphaBlending | MultiBoundMarkerData.obj | debug, upstream name already matches, high
// pdb params: bAlpha
void __thiscall NiAlphaProperty_View3::NiAlphaProperty_SetAlphaBlending(bool bAlpha)
{
    this->NiAlphaProperty_SetBit(bAlpha, 1);
}

// Forwards the given texture slot to FUN_00439360 with flags 0xf000 and value 0xc.
// @fnv 0x0049edb0
// src: COMMUNITY 0x0049edb0
// pdb: NiStencilProperty::SetStencilFunction | BGSAutoWater.obj | debug, upstream name already matches, high
// pdb params: eFunc
void NiObjectNET::NiStencilProperty_SetStencilFunction(unsigned short eFunc)
{
    NiAlphaProperty_SetField(eFunc, 0xf000, 0xc);
}

// Calls FUN_00439360 with argument0, 0x380 and 7.
struct AutoWaterStencilFlags : NiObjectNET
{
    void NiStencilProperty_SetStencilPassAction(unsigned short value);
};

// @fnv 0x0049ede0
// src: XBOX_DEBUG_PDB 0x825bdd48
// pdb: NiStencilProperty::SetStencilPassAction | BGSAutoWater.obj | debug, object-file gap fill, medium
// pdb params: eAct
void AutoWaterStencilFlags::NiStencilProperty_SetStencilPassAction(unsigned short argument0)
{
    NiAlphaProperty_SetField(argument0, 0x380, 7);
}

// @fnv 0x0049ee10
// src: COMMUNITY 0x0049ee10
// pdb: NiStencilProperty::SetStencilPassZFailAction | BGSAutoWater.obj | debug, upstream name already matches, high
// pdb params: eAct
void NiObjectNET::NiStencilProperty_SetStencilPassZFailAction(unsigned short eAct)
{
    NiAlphaProperty_SetField(eAct, 0x70, 4);
}

// Calls FUN_00439360 with the given unsigned short and the constants 0xc00 and 0xa.
// @fnv 0x0049ee30
// src: COMMUNITY 0x0049ee30
// pdb: NiStencilProperty::SetDrawMode | BGSAutoWater.obj | debug, upstream name already matches, high
// pdb params: eDraw
void NiObjectNET::NiStencilProperty_SetDrawMode(unsigned short eDraw)
{
    NiAlphaProperty_SetField(eDraw, 0xc00, 0xa);
}

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
struct TaskQueueInterface
{
    void SetTaskFlagDWord(bool, unsigned int);
    void SetEnabledFlag(bool enabled);
};

void TaskQueueInterface::SetTaskFlagDWord(bool, unsigned int)
{}

// @fnv 0x0049ee80
// pdb: NiAVObject::SetIgnoreFade | BGSAutoWater.obj | debug, object-file run extension, low
// pdb params: abIgnore
void TaskQueueInterface::SetEnabledFlag(bool enabled)
{
    SetTaskFlagDWord(enabled, 0x8000);
}

extern void* NiStencilProperty_vftable; // src: EXE 0x0101e07c (old: DAT_0101e07c)

// @fnv 0x0049ed70
// pdb: NiStencilProperty::~NiStencilProperty | BGSAutoWater.obj | debug, call graph, medium
void NiStencilProperty::Destroy()
{
    *reinterpret_cast<void**>(this) = &NiStencilProperty_vftable;
    DestroyBase();
}

// Clears the bits in flags at offset 0x18 and inserts value shifted by shift into them.
// @fnv 0x00439360
// src: XBOX_DEBUG_PDB 0x824f8100 (was COMMUNITY)
void NiObjectNET::NiAlphaProperty_SetField(unsigned short value, unsigned int uiMask, unsigned int shift)
{
    *(unsigned short*)((char*)this + 0x18) =
        (*(unsigned short*)((char*)this + 0x18) & ~(unsigned short)uiMask) | (value << (unsigned short)shift);
}

// @fnv 0x0049ee60
// src: COMMUNITY 0x0049ee60
// pdb: BSFadeNode::SetIgnoreFade | BGSAutoWater.obj | debug, upstream name already matches, high
// pdb params: abIgnoreFade
void BSFadeNode::SetIgnoreFade(bool enabled)
{
    reinterpret_cast<TaskQueueInterface*>(this)->SetEnabledFlag(enabled);
}

struct FUN_0049eea0_shell
{
    char pad[0x30];
    NiPoint3 m_kPoint;
    void TESObjectREFR_SetLocationOnReferenceSimple(const NiPoint3& arPoint);
};

// @fnv 0x0049eea0
// src: XBOX_PDB 0x0049eea0
// pdb: BSPolygon2D::GetRootNode | BGSAutoWater.obj | debug, object-file run extension, low
void FUN_0049eea0_shell::TESObjectREFR_SetLocationOnReferenceSimple(const NiPoint3& arPoint)
{
    m_kPoint = arPoint;
}

// These points are populated by game calls or raw copies. Avoid introducing
// default/copy constructor calls in this unoptimized unit. Array-free storage
// also preserves the original stack layout under /GS.
template <unsigned int Size> struct UninitializedStorage
{
    unsigned int word;
    UninitializedStorage<Size - sizeof(unsigned int)> remaining;
};
template <> struct UninitializedStorage<sizeof(unsigned int)>
{
    unsigned int word;
};

struct FUN_0049eed0_item
{
    NiPoint3* BSSimpleArray_NiPoint3_1024_GetAt();
};

struct BSStringT_View23 // src: XBOX_DEBUG_PDB 0x824a1420 (old: FUN_0049eed0_list)
{
    int FUN_0059bb30();
    FUN_0049eed0_item* Modelloader_GetReferencedThis(int index);
};

struct BSPolygon2D_View8 // src: XBOX_RETAIL_PDB 0x8285a8c8 (old: FUN_0049eed0_target)
{
    bool ContainsMatchingTriple(NiPoint2 v);
};

// Iterates the list's items, builds a NiPoint2 from each item's NiPoint3 x/y, and returns true if the target accepts any of them.
// @fnv 0x0049eed0
// src: XBOX_RETAIL_PDB 0x822e0878
bool BGSAutoWater_IsPolyonInsidePolygon(BSStringT_View23* apList, BSPolygon2D_View8* apTarget)
{
    for (int i8 = 0; i8 < apList->FUN_0059bb30(); i8++)
    {
        UninitializedStorage<sizeof(NiPoint3)> p2Storage;
        (*reinterpret_cast<NiPoint3*>(&p2Storage)) = *apList->Modelloader_GetReferencedThis(i8)->BSSimpleArray_NiPoint3_1024_GetAt();
        NiPoint2 v((*reinterpret_cast<NiPoint3*>(&p2Storage)).x, (*reinterpret_cast<NiPoint3*>(&p2Storage)).y);
        if (apTarget->ContainsMatchingTriple(v))
        {
            return true;
        }
    }
    return false;
}

struct MeshPoint
{
    float x, y, z;
    bool NiPoint3_OperatorNotEquals(const MeshPoint&);
    bool HasEqualComponents(const MeshPoint&);
    MeshPoint* SetComponents(float, float, float);
    void FUN_006815c0();
};
struct NiPlane_View // src: XBOX_DEBUG_PDB 0x825bc5b0 (old: FUN_00a69990)
{
    float x, y, z, w;
    NiPlane_View(const MeshPoint&, const MeshPoint&);
    int ClassifyPoint(const MeshPoint*);
};
struct BSSimpleArray_View2 // src: XBOX_DEBUG_PDB 0x825be7b0 (old: FUN_0049f1c0)
{
    MeshPoint* data;
    int size;
    int capacity;
    int allocator;
    BSSimpleArray_View2();
    ~BSSimpleArray_View2();
    void FUN_008454f0(bool);
    void AddItem(const MeshPoint&);
    bool ContainsPlane(const MeshPoint&);
    void FUN_0049f510();
    void CallWithTwelve(bool(__cdecl*)(const MeshPoint&, const MeshPoint&));
    int FUN_0044ddc0();
    MeshPoint& Object_GetIndexedValue_006a1440(int);
};
struct BSSimpleArray_View14 // src: XBOX_DEBUG_PDB 0x825bf1c0 (old: FUN_0049f640)
{
    BSSimpleArray_View2* data;
    int size;
    int capacity;
    int allocator;
    BSSimpleArray_View14();
    ~BSSimpleArray_View14();
    void BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_Insert(int, const BSSimpleArray_View2&);
    BSSimpleArray_View2& GetElementAddress16(int) const;
};
struct ScriptProgram
{
    bool TESObjectLAND_HasVertices();
    void TESObjectLAND_LoadVertices(int);
    void TESObjectLAND_UnLoadVertices();
    float TESObjectLAND_GetBaseHeight();
    MeshPoint** GetSecondPointer();
};
struct MeshMode
{
    unsigned char IsFlag80Set();
};
struct MeshInput
{
    ScriptProgram* TESObjectCELL_GetLand();
    float TESObjectCELL_GetWaterHeight();
    MeshMode* TESObjectCELL_GetWorldSpace();
};
extern BSSimpleArray_View2* BGSAutoWater_pLineSegmentArray; // src: XBOX_RETAIL_PDB 0x83065f90 (old: DAT_011c57ac)
extern unsigned short TESObjectLAND_pTriStripListBLOCK[]; // src: XBOX_RETAIL_PDB 0x83002fe0 (old: DAT_0118ae90)
extern unsigned short DAT_0118ae92[];
extern unsigned short DAT_0118ae94[];
extern int __cdecl BGSAutoWater_WhichCellEdge(MeshInput*, MeshPoint);
extern int __cdecl NavMeshMath_SegmentPlaneIntersection(const MeshPoint&, const MeshPoint&, const MeshPoint&, const MeshPoint&, MeshPoint&);
extern bool __cdecl FloatKeyedRecord_CompareKeys(const MeshPoint&, const MeshPoint&);
extern bool __cdecl Runtime_CompareFirstFloats(const MeshPoint&, const MeshPoint&);
// Builds triangle geometry from the mesh's vertex data, clipping against a plane and collecting boundary edges into BGSAutoWater_pLineSegmentArray.
// @fnv 0x0049c930
// src: XBOX_RETAIL_PDB 0x0049c930
// pdb: BGSAutoWater::GatherLineSegments | BGSAutoWater.obj | retail, call graph, high
// pdb params: apCell
// pdb locals: fwaterHeight, pland, badjustlandheight, edgeIntersect, fbaseheight, pverts, bloaded, i, tmp, iblock, iindex, iv2idx, v2, iv3idx, v1, v3, iv1idx, v3flags, bcoPlanar, v1flags, waterplane, bvertIntersect, isect, ucount ...
void BGSAutoWater_GatherLineSegments(MeshInput* apCell)
{
    ScriptProgram* mesh = apCell->TESObjectCELL_GetLand();
    float height = apCell->TESObjectCELL_GetWaterHeight();
    if (!BGSAutoWater_pLineSegmentArray)
        BGSAutoWater_pLineSegmentArray = new BSSimpleArray_View2;
    else
        BGSAutoWater_pLineSegmentArray->FUN_008454f0(true);
    if (mesh)
    {
        bool active8 = mesh->TESObjectLAND_HasVertices();
        if (!active8)
            mesh->TESObjectLAND_LoadVertices(0);
        BSSimpleArray_View14 _list1;
        for (int i = 0; i < 4; i++)
        {
            BSSimpleArray_View2 temporary;
            _list1.BSSimpleArray_BSSimpleArray_NiPoint3_1024_1024_Insert(i, temporary);
        }
        bool offset6 = false;
        float _saved = 0.0f;
        if (apCell->TESObjectCELL_GetWorldSpace() && apCell->TESObjectCELL_GetWorldSpace()->IsFlag80Set())
        {
            _saved = mesh->TESObjectLAND_GetBaseHeight();
            offset6 = true;
        }
        MeshPoint** _readObject = mesh->GetSecondPointer();
        for (int side = 0; side < 4; side++)
        {
            for (int triangle = 0; triangle < 1019; triangle++)
            {
                unsigned short _type = TESObjectLAND_pTriStripListBLOCK[triangle];
                unsigned short _item = DAT_0118ae92[triangle];
                unsigned short _color = DAT_0118ae94[triangle];
                MeshPoint _cross = _readObject[side][_type];
                MeshPoint _delta = _readObject[side][_item];
                MeshPoint _point = _readObject[side][_color];
                if (offset6)
                {
                    _cross.z += _saved;
                    _delta.z += _saved;
                    _point.z += _saved;
                }
                if (_cross.NiPoint3_OperatorNotEquals(_delta) && _cross.NiPoint3_OperatorNotEquals(_point) && _delta.NiPoint3_OperatorNotEquals(_point))
                {
                    MeshPoint origin6;
                    origin6.SetComponents(0.0f, 0.0f, height);
                    MeshPoint normalVal;
                    normalVal.SetComponents(0.0f, 0.0f, 1.0f);
                    NiPlane_View _created(normalVal, origin6);
                    unsigned short count8 = 0;
                    bool _done = false;
                    bool _active = false;
                    int _bound = BGSAutoWater_WhichCellEdge(apCell, _cross);
                    int aCount2 = BGSAutoWater_WhichCellEdge(apCell, _delta);
                    int _current = BGSAutoWater_WhichCellEdge(apCell, _point);
                    MeshPoint _orient;
                    _orient.FUN_006815c0();
                    int result3 = NavMeshMath_SegmentPlaneIntersection(_cross, _delta, origin6, normalVal, _orient);
                    if (result3 == 1)
                    {
                        if (_cross.HasEqualComponents(_orient) || _delta.HasEqualComponents(_orient))
                            _done = true;
                        BGSAutoWater_pLineSegmentArray->AddItem(_orient);
                        ++count8;
                        if ((_bound & 1) && (aCount2 & 1))
                            _list1.GetElementAddress16(0).AddItem(_orient);
                        else if ((_bound & 2) && (aCount2 & 2))
                            _list1.GetElementAddress16(1).AddItem(_orient);
                        else if ((_bound & 4) && (aCount2 & 4))
                            _list1.GetElementAddress16(2).AddItem(_orient);
                        else if ((_bound & 8) && (aCount2 & 8))
                            _list1.GetElementAddress16(3).AddItem(_orient);
                    }
                    else if (result3 == -1)
                    {
                        _active = true;
                        BGSAutoWater_pLineSegmentArray->AddItem(_cross);
                        BGSAutoWater_pLineSegmentArray->AddItem(_delta);
                        count8 += 2;
                    }
                    result3 = NavMeshMath_SegmentPlaneIntersection(_cross, _point, origin6, normalVal, _orient);
                    if (result3 == 1)
                    {
                        bool add = true;
                        if (_cross.HasEqualComponents(_orient) || _point.HasEqualComponents(_orient))
                        {
                            if (_done || _active)
                                add = false;
                            else
                                _done = true;
                        }
                        if (add)
                        {
                            BGSAutoWater_pLineSegmentArray->AddItem(_orient);
                            ++count8;
                            if ((_bound & 1) && (_current & 1))
                                _list1.GetElementAddress16(0).AddItem(_orient);
                            else if ((_bound & 2) && (_current & 2))
                                _list1.GetElementAddress16(1).AddItem(_orient);
                            else if ((_bound & 4) && (_current & 4))
                                _list1.GetElementAddress16(2).AddItem(_orient);
                            else if ((_bound & 8) && (_current & 8))
                                _list1.GetElementAddress16(3).AddItem(_orient);
                        }
                    }
                    else if (result3 == -1)
                    {
                        _active = true;
                        for (int discard = 0; discard < count8; discard++)
                            BGSAutoWater_pLineSegmentArray->FUN_0049f510();
                        BGSAutoWater_pLineSegmentArray->AddItem(_cross);
                        BGSAutoWater_pLineSegmentArray->AddItem(_point);
                        count8 = 2;
                    }
                    result3 = NavMeshMath_SegmentPlaneIntersection(_delta, _point, origin6, normalVal, _orient);
                    if (result3 == 1)
                    {
                        bool addThird = true;
                        if (_delta.HasEqualComponents(_orient) || (_point.HasEqualComponents(_orient) && (_done || _active)))
                            addThird = false;
                        if (addThird)
                        {
                            BGSAutoWater_pLineSegmentArray->AddItem(_orient);
                            ++count8;
                            if ((aCount2 & 1) && (_current & 1))
                                _list1.GetElementAddress16(0).AddItem(_orient);
                            else if ((aCount2 & 2) && (_current & 2))
                                _list1.GetElementAddress16(1).AddItem(_orient);
                            else if ((aCount2 & 4) && (_current & 4))
                                _list1.GetElementAddress16(2).AddItem(_orient);
                            else if ((aCount2 & 8) && (_current & 8))
                                _list1.GetElementAddress16(3).AddItem(_orient);
                        }
                    }
                    else if (result3 == -1)
                    {
                        _active = true;
                        for (int discardThird = 0; discardThird < count8; discardThird++)
                            BGSAutoWater_pLineSegmentArray->FUN_0049f510();
                        BGSAutoWater_pLineSegmentArray->AddItem(_delta);
                        BGSAutoWater_pLineSegmentArray->AddItem(_point);
                        count8 = 2;
                    }
                    if (count8 != 2)
                    {
                        for (int discardAll = 0; discardAll < count8; discardAll++)
                            BGSAutoWater_pLineSegmentArray->FUN_0049f510();
                    }
                    if (_bound == 9)
                    {
                        if (_created.ClassifyPoint(&_cross) == 2)
                        {
                            _cross.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_cross))
                                _list1.GetElementAddress16(0).AddItem(_cross);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_cross))
                                _list1.GetElementAddress16(3).AddItem(_cross);
                        }
                    }
                    else if (_bound == 10)
                    {
                        if (_created.ClassifyPoint(&_cross) == 2)
                        {
                            _cross.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_cross))
                                _list1.GetElementAddress16(1).AddItem(_cross);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_cross))
                                _list1.GetElementAddress16(3).AddItem(_cross);
                        }
                    }
                    else if (_bound == 5)
                    {
                        if (_created.ClassifyPoint(&_cross) == 2)
                        {
                            _cross.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_cross))
                                _list1.GetElementAddress16(0).AddItem(_cross);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_cross))
                                _list1.GetElementAddress16(2).AddItem(_cross);
                        }
                    }
                    else if (_bound == 6)
                    {
                        if (_created.ClassifyPoint(&_cross) == 2)
                        {
                            _cross.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_cross))
                                _list1.GetElementAddress16(1).AddItem(_cross);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_cross))
                                _list1.GetElementAddress16(2).AddItem(_cross);
                        }
                    }
                    if (aCount2 == 9)
                    {
                        if (_created.ClassifyPoint(&_delta) == 2)
                        {
                            _delta.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_delta))
                                _list1.GetElementAddress16(0).AddItem(_delta);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_delta))
                                _list1.GetElementAddress16(3).AddItem(_delta);
                        }
                    }
                    else if (aCount2 == 10)
                    {
                        if (_created.ClassifyPoint(&_delta) == 2)
                        {
                            _delta.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_delta))
                                _list1.GetElementAddress16(1).AddItem(_delta);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_delta))
                                _list1.GetElementAddress16(3).AddItem(_delta);
                        }
                    }
                    else if (aCount2 == 5)
                    {
                        if (_created.ClassifyPoint(&_delta) == 2)
                        {
                            _delta.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_delta))
                                _list1.GetElementAddress16(0).AddItem(_delta);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_delta))
                                _list1.GetElementAddress16(2).AddItem(_delta);
                        }
                    }
                    else if (aCount2 == 6)
                    {
                        if (_created.ClassifyPoint(&_delta) == 2)
                        {
                            _delta.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_delta))
                                _list1.GetElementAddress16(1).AddItem(_delta);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_delta))
                                _list1.GetElementAddress16(2).AddItem(_delta);
                        }
                    }
                    if (_current == 9)
                    {
                        if (_created.ClassifyPoint(&_point) == 2)
                        {
                            _point.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_point))
                                _list1.GetElementAddress16(0).AddItem(_point);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_point))
                                _list1.GetElementAddress16(3).AddItem(_point);
                        }
                    }
                    else if (_current == 10)
                    {
                        if (_created.ClassifyPoint(&_point) == 2)
                        {
                            _point.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_point))
                                _list1.GetElementAddress16(1).AddItem(_point);
                            if (!_list1.GetElementAddress16(3).ContainsPlane(_point))
                                _list1.GetElementAddress16(3).AddItem(_point);
                        }
                    }
                    else if (_current == 5)
                    {
                        if (_created.ClassifyPoint(&_point) == 2)
                        {
                            _point.z = height;
                            if (!_list1.GetElementAddress16(0).ContainsPlane(_point))
                                _list1.GetElementAddress16(0).AddItem(_point);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_point))
                                _list1.GetElementAddress16(2).AddItem(_point);
                        }
                    }
                    else if (_current == 6)
                    {
                        if (_created.ClassifyPoint(&_point) == 2)
                        {
                            _point.z = height;
                            if (!_list1.GetElementAddress16(1).ContainsPlane(_point))
                                _list1.GetElementAddress16(1).AddItem(_point);
                            if (!_list1.GetElementAddress16(2).ContainsPlane(_point))
                                _list1.GetElementAddress16(2).AddItem(_point);
                        }
                    }
                }
            }
        }
        if (!active8)
            mesh->TESObjectLAND_UnLoadVertices();
        for (int boundary = 0; boundary < 4; boundary++)
        {
            if (boundary == 0 || boundary == 1)
                _list1.GetElementAddress16(boundary).CallWithTwelve(FloatKeyedRecord_CompareKeys);
            else
                _list1.GetElementAddress16(boundary).CallWithTwelve(Runtime_CompareFirstFloats);
            for (int pair = 0; pair < _list1.GetElementAddress16(boundary).FUN_0044ddc0(); pair += 2)
            {
                if (_list1.GetElementAddress16(boundary).FUN_0044ddc0() > pair + 1)
                {
                    BGSAutoWater_pLineSegmentArray->AddItem(_list1.GetElementAddress16(boundary).Object_GetIndexedValue_006a1440(pair));
                    BGSAutoWater_pLineSegmentArray->AddItem(_list1.GetElementAddress16(boundary).Object_GetIndexedValue_006a1440(pair + 1));
                }
            }
        }
    }
}

struct Pt
{
    float x, y, z;
    Pt& operator+=(const NiPoint3& other);
};
struct CellOrigin
{
    NiPoint3 TESObjectLAND_GetWorldOffsetForBlock(bool interior);
};
struct Cell
{
    CellOrigin* TESObjectCELL_GetLand();
    int TESObjectCELL_GetDataX();
    int TESObjectCELL_GetDataY();
};
// Offsets point by the cell origin, compares it against the four cell corners and returns a bitmask of which edges/corners it matches.
// @fnv 0x0049ef60
// src: XBOX_RETAIL_PDB 0x822e0548
unsigned int __cdecl BGSAutoWater_WhichCellEdge(Cell* cell, Pt point)
{
    unsigned int f = 0;  // Edge mask: west=1, east=2, north=4, south=8.
    // Translate the point into the cell's coordinate system.
    NiPoint3 i = cell->TESObjectCELL_GetLand()->TESObjectLAND_GetWorldOffsetForBlock(false);
    point += i;
    // Cell corners: p=southwest, a=southeast, s=northwest, h=northeast.
    NiPoint2 p(float(cell->TESObjectCELL_GetDataX() << 12), float(cell->TESObjectCELL_GetDataY() << 12));
    NiPoint2 a(float((cell->TESObjectCELL_GetDataX() << 12) + 4096), float(cell->TESObjectCELL_GetDataY() << 12));
    NiPoint2 s(float(cell->TESObjectCELL_GetDataX() << 12), float((cell->TESObjectCELL_GetDataY() << 12) + 4096));
    NiPoint2 h(float((cell->TESObjectCELL_GetDataX() << 12) + 4096), float((cell->TESObjectCELL_GetDataY() << 12) + 4096));
    if (point.x == p.x && point.y == p.y)
        f |= 9;
    else if (point.x == a.x && point.y == a.y)
        f |= 10;
    else if (point.x == s.x && point.y == s.y)
        f |= 5;
    else if (point.x == h.x && point.y == h.y)
        f |= 6;
    else if (point.x == p.x)
        f |= 1;
    else if (point.x == a.x)
        f |= 2;
    else if (point.y == p.y)
        f |= 8;
    else if (point.y == h.y)
        f |= 4;
    return f;
}

// Adapted from earlier contributor's unverified source; revised using official checker.
#include "../../include/NiMemObject.h"
struct UpdData
{
    float m_00;
    bool m_04;
    float m_08;
    void NiUpdateData(float, bool, bool);
};
struct AVObj
{
    void AssignFixedString(const NiFixedString&);
    void NiAVObject_AttachProperty(void*);
    int NiGeometry_GetVertices();
    unsigned short NiGeometry_GetVertexCount() const;
};
struct NodeObj
{
    ~NodeObj();
    AVObj* GetModel_0056c7f0();
    AVObj* NiTimeController_GetNext();
    int BSPolygon2D_ScalarDeletingDestructor(unsigned int);
};
struct BufObj
{
    float x;
    float y;
    float z;
    NiPoint3* TESObjectLAND_GetWorldOffsetForBlock();
};
struct WaterForm
{
    void* GetPlaceableAutoWater();
};
struct ParamObj
{
    float TESObjectCELL_GetWaterHeight();
    BufObj TESObjectCELL_GetLand(int);
    WaterForm* Actor_GetRadiationLevel();
    void TESObjectCELL_AddReference(void*, bool);
};
struct Mgr
{
    void* Modelloader_GetReferencedThis();
    void* DereferenceIfNotNull(void*);
    void* AddEight(void*);
    void* FUN_0049f590(void**);
};
extern Mgr* BGSAutoWater_pPolygonList; // src: XBOX_RETAIL_PDB 0x83065f94 (old: DAT_011c57b0)
struct SettingObj
{
    unsigned char* Setting_Bool();
};
extern SettingObj bAutoWaterUsesHavokShapes; // src: XBOX_RETAIL_PDB 0x83014590 (old: DAT_011cc5a8)
float __cdecl BSMIN(float, float);
float __cdecl BSMAX_2(float, float);
namespace std {
float abs(float);
}
struct TESObjectREFR_View2 // src: XBOX_RETAIL_PDB 0x82394820 (old: FUN_0055a2f0)
{
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0a();
    virtual void vslot0b();
    virtual void vslot0c();
    virtual void vslot0d();
    virtual void vslot0e();
    virtual void vslot0f();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1a();
    virtual void vslot1b();
    virtual void vslot1c();
    virtual void vslot1d();
    virtual void vslot1e();
    virtual void vslot1f();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2a();
    virtual void vslot2b();
    virtual void vslot2c();
    virtual void vslot2d();
    virtual void vslot2e();
    virtual void vslot2f();
    virtual void vslot30();
    virtual void vslot31();
    virtual void vslot32();
    virtual void vslot33();
    virtual void vslot34();
    virtual void vslot35();
    virtual void vslot36();
    virtual void vslot37();
    virtual void vslot38();
    virtual void vslot39();
    virtual void vslot3a();
    virtual void vslot3b();
    virtual void vslot3c();
    virtual void vslot3d();
    virtual void vslot3e();
    virtual void vslot3f();
    virtual void vslot40();
    virtual void vslot41();
    virtual void vslot42();
    virtual void vslot43();
    virtual void vslot44();
    virtual void vslot45();
    virtual void vslot46();
    virtual void vslot47();
    virtual void vslot48();
    virtual void vslot49();
    virtual void vslot4a();
    virtual void vslot4b();
    virtual void vslot4c();
    virtual void vslot4d();
    virtual void vslot4e();
    virtual void vslot4f();
    virtual void vslot50();
    virtual void vslot51();
    virtual void vslot52();
    virtual void vslot53();
    virtual void vslot54();
    virtual void vslot55();
    virtual void vslot56();
    virtual void vslot57();
    virtual void vslot58();
    virtual void vslot59();
    virtual void vslot5a();
    virtual void vslot5b();
    virtual void vslot5c();
    virtual void vslot5d();
    virtual void vslot5e();
    virtual void vslot5f();
    virtual void vslot60();
    virtual void vslot61();
    virtual void vslot62();
    virtual void vslot63();
    virtual void vslot64();
    virtual void vslot65();
    virtual void vslot66();
    virtual void vslot67();
    virtual void vslot68();
    virtual void vslot69();
    virtual void vslot6a();
    virtual void vslot6b();
    virtual void vslot6c();
    virtual void vslot6d();
    virtual void vslot6e();
    virtual void vslot6f();
    virtual void vslot70();
    virtual void vslot71();
    virtual void vslot72();
    virtual void FUN_vt1cc(void*, bool);
    TESObjectREFR_View2();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    void TESObjectREFR_SetObjectReference(void*);
    void TESForm_SetTemporary();
    void TESObjectREFR_InitHavokForPlaceableWater();
};
struct WaterShaderProperty_View5 : NiMemObject // src: XBOX_RETAIL_PDB 0x828a4d28 (old: FUN_00b6abb0)
{
    WaterShaderProperty_View5();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    int m_10c;
    int m_110;
    int m_114;
    int m_118;
    int m_11c;
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    int m_134;
    int m_138;
    int m_13c;
    int m_140;
    int m_144;
    int m_148;
    int m_14c;
};
// This allocation uses the game's sized cleanup overload on constructor failure.
// Hide the shared unsized overload only at this allocation site.
struct AutoWaterFadeNode : BSFadeNode
{
    AutoWaterFadeNode();
    static void operator delete(void* memory, unsigned int size);
};

struct BSMultiBoundAABB_View : NiMemObject // src: XBOX_RETAIL_PDB 0x8284d680 (old: FUN_00c37ec0)
{
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0a();
    virtual void vslot0b();
    virtual void vslot0c();
    virtual void vslot0d();
    virtual void vslot0e();
    virtual void vslot0f();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1a();
    virtual void vslot1b();
    virtual void vslot1c();
    virtual void vslot1d();
    virtual void vslot1e();
    virtual void vslot1f();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2a();
    virtual void vslot2b();
    virtual void vslot2c();
    virtual void vslot2d();
    virtual void FUN_vtb8(void*);
    BSMultiBoundAABB_View();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    void BSMultiBound_SetHalfExtents(const NiPoint3&);
};
struct BSMultiBoundNode_View : NiMemObject // src: XBOX_RETAIL_PDB 0x82858988 (old: FUN_00c46970)
{
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual void vslot08();
    virtual void vslot09();
    virtual void vslot0a();
    virtual void vslot0b();
    virtual void vslot0c();
    virtual void vslot0d();
    virtual void vslot0e();
    virtual void vslot0f();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    virtual void vslot1a();
    virtual void vslot1b();
    virtual void vslot1c();
    virtual void vslot1d();
    virtual void vslot1e();
    virtual void vslot1f();
    virtual void vslot20();
    virtual void vslot21();
    virtual void vslot22();
    virtual void vslot23();
    virtual void vslot24();
    virtual void vslot25();
    virtual void vslot26();
    virtual void vslot27();
    virtual void vslot28();
    virtual void vslot29();
    virtual void vslot2a();
    virtual void vslot2b();
    virtual void vslot2c();
    virtual void vslot2d();
    virtual void vslot2e();
    virtual void vslot2f();
    virtual void vslot30();
    virtual void vslot31();
    virtual void vslot32();
    virtual void vslot33();
    virtual void vslot34();
    virtual void vslot35();
    virtual void vslot36();
    virtual void FUN_vtdc(void*, bool);
    BSMultiBoundNode_View();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    void BSFaceGenNiNode_SetAnimationData(void*);
};
void __cdecl BSShaderManager_PrepareObject(void*, int, int);

// @fnv 0x0049e410
// src: XBOX_RETAIL_PDB 0x0049e410
// pdb: BGSAutoWater::GeneratePlaceableWater | BGSAutoWater.obj | retail, unique string literal, high
// pdb params: apCell
// pdb locals: tempMemContext, worldtranslate, bcreatedHavok, next, iter, ppoly, minz, maxy, pwaterRef, pwatershadprop, pmbshape, maxx, pmbnode, pfadenode, pstencilprop, minx, pvertices, tmp, ptristrips, pmb, miny, maxz, halfextents, center ...
void __cdecl BGSAutoWater_GeneratePlaceableWater(ParamObj* apCell)
{
    AutoMemHelper aex(29, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\BGSAutoWater.cpp", 717);
    void* s;
    {
        void* i;
        // Preserve the original packing of the origin and its water-state flag.
        struct
        {
            UninitializedStorage<sizeof(NiPoint3)> position;
            unsigned char reserved0, reserved1, reserved2;
            bool hasWaterForm;
        } origin;
        {
            NodeObj* nodeX;
            if (0 != BGSAutoWater_pPolygonList)
            {
                (*reinterpret_cast<NiPoint3*>(&origin.position)).Set(apCell->TESObjectCELL_GetLand(0).TESObjectLAND_GetWorldOffsetForBlock()->x, apCell->TESObjectCELL_GetLand(0).TESObjectLAND_GetWorldOffsetForBlock()->y,
                                 apCell->TESObjectCELL_GetWaterHeight());
                origin.hasWaterForm = false;
                s = BGSAutoWater_pPolygonList->Modelloader_GetReferencedThis();
                i = 0;
                while (0 != s)
                {
                    i = BGSAutoWater_pPolygonList->DereferenceIfNotNull(s);
                    if (!!s)
                    {
                        nodeX = *(NodeObj**)BGSAutoWater_pPolygonList->AddEight(s);
                        if (nodeX->GetModel_0056c7f0() != 0 && nodeX->NiTimeController_GetNext() != 0)
                        {
                            {
                                UninitializedStorage<sizeof(NiPoint3)> nStorage;
                                {
                                    UninitializedStorage<sizeof(NiPoint3)> pt44Storage;
                                    {
                                        float minZ;
                                        {
                                            float maxY;
                                            {
                                                BSMultiBound* p6c;
                                                {
                                                    AVObj* bufA;
                                                    {
                                                        UpdData res;
                                                        {
                                                            NiPoint3* verts;
                                                            {
                                                                float val;
                                                                {
                                                                    NiStencilProperty* minY;
                                                                    {
                                                                        BSFadeNode* p80;
                                                                        {
                                                                            BSMultiBoundNode_View* oldNode2;
                                                                            {
                                                                                float minX;
                                                                                {
                                                                                    BSMultiBoundAABB_View* p7c;
                                                                                    {
                                                                                        WaterShaderProperty_View5* geom;
                                                                                        {
                                                                                            TESObjectREFR_View2* p84;
                                                                                            {
                                                                                                float p50;
                                                                                                {
                                                                                                    float n7c;
                                                                                                    {
                                                                                                        int b;
                                                                                                        {
                                                                                                            UninitializedStorage<sizeof(NiPoint3)> oldNodeStorage;
                                                                                                            nodeX
                                                                                                                ->GetModel_0056c7f0()
                                                                                                                ->AssignFixedString(
                                                                                                                    NiFixedString(
                                                                                                                        "AutoWaterNode"));
                                                                                                            nodeX
                                                                                                                ->NiTimeController_GetNext()
                                                                                                                ->AssignFixedString(
                                                                                                                    NiFixedString(
                                                                                                                        "AutoWater"));
                                                                                                            p84 =
                                                                                                                new TESObjectREFR_View2;
                                                                                                            geom =
                                                                                                                new WaterShaderProperty_View5;
                                                                                                            nodeX
                                                                                                                ->NiTimeController_GetNext()
                                                                                                                ->NiAVObject_AttachProperty(
                                                                                                                    geom);
                                                                                                            BSShaderManager_PrepareObject(
                                                                                                                nodeX
                                                                                                                    ->GetModel_0056c7f0(),
                                                                                                                0, 0);
                                                                                                            minY =
                                                                                                                new NiStencilProperty;
                                                                                                            minY->NiStencilProperty_SetDrawMode(
                                                                                                                3);
                                                                                                            nodeX
                                                                                                                ->NiTimeController_GetNext()
                                                                                                                ->NiAVObject_AttachProperty(
                                                                                                                    minY);
                                                                                                            p84->TESObjectREFR_SetObjectReference(
                                                                                                                apCell->Actor_GetRadiationLevel()
                                                                                                                    ->GetPlaceableAutoWater());
                                                                                                            p80 =
                                                                                                                new AutoWaterFadeNode;
                                                                                                            p80->SetIgnoreFade(
                                                                                                                true);
                                                                                                            p84->FUN_vt1cc(
                                                                                                                p80,
                                                                                                                true);
                                                                                                            p80->NiAVObject_SetTranslate(
                                                                                                                (*reinterpret_cast<NiPoint3*>(&origin.position)));
                                                                                                            ((FUN_0049eea0_shell*)
                                                                                                                 p84)
                                                                                                                ->TESObjectREFR_SetLocationOnReferenceSimple(
                                                                                                                    (*reinterpret_cast<NiPoint3*>(&origin.position)));
                                                                                                            p7c =
                                                                                                                new BSMultiBoundAABB_View;
                                                                                                            val = 0.0f;
                                                                                                            maxY = 0.0f;
                                                                                                            n7c = 0.0f;
                                                                                                            minX = 0.0f;
                                                                                                            p50 = 0.0f;
                                                                                                            minZ = 0.0f;
                                                                                                            bufA =
                                                                                                                nodeX
                                                                                                                    ->NiTimeController_GetNext();
                                                                                                            verts =
                                                                                                                (NiPoint3*)bufA
                                                                                                                    ->NiGeometry_GetVertices();
                                                                                                            for (
                                                                                                                b = 0;
                                                                                                                b <
                                                                                                                (int)bufA
                                                                                                                    ->NiGeometry_GetVertexCount();
                                                                                                                b++)
                                                                                                            {
                                                                                                                (*reinterpret_cast<NiPoint3*>(&oldNodeStorage)) = verts
                                                                                                                    [b];
                                                                                                                if (0 <
                                                                                                                    b)
                                                                                                                {
                                                                                                                    val = BSMIN(
                                                                                                                        val,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .x);
                                                                                                                    maxY = BSMIN(
                                                                                                                        maxY,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .y);
                                                                                                                    n7c = BSMIN(
                                                                                                                        n7c,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .z);
                                                                                                                    minX = BSMAX_2(
                                                                                                                        minX,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .x);
                                                                                                                    p50 = BSMAX_2(
                                                                                                                        p50,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .y);
                                                                                                                    minZ = BSMAX_2(
                                                                                                                        minZ,
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .z);
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                    minX =
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .x;
                                                                                                                    val =
                                                                                                                        minX;
                                                                                                                    p50 =
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .y;
                                                                                                                    maxY =
                                                                                                                        p50;
                                                                                                                    minZ =
                                                                                                                        (*reinterpret_cast<NiPoint3*>(&oldNodeStorage))
                                                                                                                            .z;
                                                                                                                    n7c =
                                                                                                                        minZ;
                                                                                                                }
                                                                                                            }
                                                                                                            (*reinterpret_cast<NiPoint3*>(&pt44Storage)).Set(
                                                                                                                (float)std::abs((
                                                                                                                    float)((minX -
                                                                                                                            val) /
                                                                                                                           2.0)),
                                                                                                                (float)std::abs((
                                                                                                                    float)((p50 -
                                                                                                                            maxY) /
                                                                                                                           2.0)),
                                                                                                                (float)std::abs((
                                                                                                                    float)((minZ -
                                                                                                                            n7c) /
                                                                                                                           2.0)));
                                                                                                            (*reinterpret_cast<NiPoint3*>(&nStorage)).Set(
                                                                                                                minX -
                                                                                                                    (*reinterpret_cast<NiPoint3*>(&pt44Storage)).x,
                                                                                                                p50 -
                                                                                                                    (*reinterpret_cast<NiPoint3*>(&pt44Storage)).y,
                                                                                                                minZ -
                                                                                                                    (*reinterpret_cast<NiPoint3*>(&pt44Storage)).z);
                                                                                                            (*reinterpret_cast<NiPoint3*>(&nStorage)).ComputeValue_0063c8a0(
                                                                                                                (*reinterpret_cast<NiPoint3*>(&origin.position)));
                                                                                                            p7c->FUN_vtb8(
                                                                                                                &(*reinterpret_cast<NiPoint3*>(&nStorage)));
                                                                                                            p7c->BSMultiBound_SetHalfExtents(
                                                                                                                (*reinterpret_cast<NiPoint3*>(&pt44Storage)));
                                                                                                            p6c =
                                                                                                                new BSMultiBound;
                                                                                                            p6c->BSMultiBound_SetShape(
                                                                                                                p7c);
                                                                                                            oldNode2 =
                                                                                                                new BSMultiBoundNode_View;
                                                                                                            oldNode2
                                                                                                                ->BSFaceGenNiNode_SetAnimationData(
                                                                                                                    p6c);
                                                                                                            p80->AttachChildInAvailableSlot(
                                                                                                                reinterpret_cast<NiAVObject*>(oldNode2),
                                                                                                                true);
                                                                                                            oldNode2->FUN_vtdc(
                                                                                                                nodeX
                                                                                                                    ->GetModel_0056c7f0(),
                                                                                                                true);
                                                                                                            res.NiUpdateData(
                                                                                                                0.0f,
                                                                                                                false,
                                                                                                                false);
                                                                                                            p80->NiAVObject_Update(
                                                                                                                &res);
                                                                                                            apCell->TESObjectCELL_AddReference(
                                                                                                                p84,
                                                                                                                false);
                                                                                                            p84->TESForm_SetTemporary();
                                                                                                            if (*bAutoWaterUsesHavokShapes
                                                                                                                        .Setting_Bool() !=
                                                                                                                    0 &&
                                                                                                                !origin.hasWaterForm)
                                                                                                            {
                                                                                                                p84->TESObjectREFR_InitHavokForPlaceableWater();
                                                                                                                origin.hasWaterForm =
                                                                                                                    true;
                                                                                                            }
                                                                                                            delete nodeX;
                                                                                                            nodeX = 0;
                                                                                                            BGSAutoWater_pPolygonList
                                                                                                                ->FUN_0049f590(
                                                                                                                    &s);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    s = i;
                }
            }
        }
    }
}

extern float DAT_0106c288;
extern double DAT_01012060;
extern double DAT_01012070;

float __cdecl crt_fabs(float v);
NiPoint3 __cdecl OperatorMultiply(float t, const NiPoint3& point);

// Computes the intersection of the line through p0 and p1 with the plane defined by (*reinterpret_cast<NiPoint3*>(&p2Storage)) and p3, writing the result to out.
// @fnv 0x006b9a10
// src: COMMUNITY 0x006b9a10
// pdb: NavMeshMath::SegmentPlaneIntersection | NavMeshMath.obj | debug, upstream name already matches, high
// pdb params: aLineStart, aLineEnd, aPlaneV0, aPlaneNormal, apRet
// pdb locals: D, N, SMALL_NUM, u, sI, w
int __cdecl NavMeshMath_SegmentPlaneIntersection(const NiPoint3& aLineStart, const NiPoint3& aLineEnd, const NiPoint3& aPlaneV0,
                         const NiPoint3& aPlaneNormal, NiPoint3& apRet)
{
    float f3 = DAT_0106c288;
    float f2;
    float f28;
    float f6;

    NiPoint3 v1 = aLineEnd.SubtractIntoVector(aLineStart);
    NiPoint3 v6 = aLineStart.SubtractIntoVector(aPlaneV0);
    f28 = aPlaneNormal.DotProduct(v1);
    f2 = -aPlaneNormal.DotProduct(v6);
    if (f3 > crt_fabs(f28))
    {
        if (f2 == DAT_01012060)
        {
            return -1;
        }
        else
        {
            return 0;
        }
    }
    f6 = f2 / f28;
    if (f6 < DAT_01012060 || f6 > DAT_01012070)
    {
        return 0;
    }
    apRet = aLineStart.NiPoint3_OperatorAdd(OperatorMultiply(f6, v1));
    return 1;
}

struct WaterPointerList
{
    void FUN_004ed900();
};
void BGSAutoWater_GeneratePolygons(MeshInput*);

// Builds auto-water boundary geometry and creates the auto-water node for the given mesh input.
// @fnv 0x0049c860
// src: XBOX_PDB 0x0049c860
// pdb: BGSAutoWater::GeneratePlaceableWaterForCell | BGSAutoWater.obj | retail, upstream name already matches, high
// pdb params: apCell
// pdb locals: tempMemContext
void BGSAutoWater_GeneratePlaceableWaterForCell(MeshInput* apCell)
{
    AutoMemHelper context(29, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\BGSAutoWater.cpp", 83);
    if (!apCell || !reinterpret_cast<TESObjectCELL*>(apCell)->HasWater())
        return;
    if (BGSAutoWater_pLineSegmentArray)
        BGSAutoWater_pLineSegmentArray->FUN_008454f0(true);
    if (BGSAutoWater_pPolygonList)
        reinterpret_cast<WaterPointerList*>(BGSAutoWater_pPolygonList)->FUN_004ed900();
    BGSAutoWater_GatherLineSegments(apCell);
    BGSAutoWater_GeneratePolygons(apCell);
    BGSAutoWater_GeneratePlaceableWater(reinterpret_cast<ParamObj*>(apCell));
}
