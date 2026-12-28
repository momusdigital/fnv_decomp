// fallout_shared/tesobject.cpp: TESObject, TESBoundObject, SceneObjectLookup, TESFormList and more (81 functions)

#include "../../include/BSStringT.h"
#include "../../include/TESResponse.h"
#include "../../include/TESFullName.h"
#include "tesobject_decls.h"
#include "../../include/AnimIdle.h"
#include "../../include/BaseFormComponent.h"
#include "../../include/NiPoint3.h"
#include "../../include/ShortPoint3.h"
#include "../../include/Setting.h"

// @fnv 0x0050fbe0
NiNode* TESObject::_CreateNiNode(TESObjectREFR* reference, bool arg1)
{
    return 0;
}

// @fnv 0x0050edd0
// src: XBOX_RETAIL_PDB 0x0050edd0
// pdb: TESBoundObject::LoadObjectBound | TESObject.obj | retail, vtable slot, high
// pdb params: apFile
void TESBoundObject::LoadBoundData(TESFile* apFile)
{
    if (apFile && apFile->GetChunkID() == 0x444e424f)
    {
        apFile->GetChunkData(&TESBoundObjectBounds, 12);
        if (apFile->IsEndianConversionRequired())
            ((TESObjectBound*)&TESBoundObjectBounds)->TESBoundObject_BOUND_DATA_Endian();
    }
}

// @fnv 0x0050e820
// src: XBOX_RETAIL_PDB 0x0050e820
// pdb: TESBoundObject::TESBoundObject | TESObject.obj | retail, upstream name already matches, high
TESBoundObject::TESBoundObject()
{
    ((TESObjectBound*)&TESBoundObjectBounds)->TESBoundObject_BOUND_DATA_BOUND_DATA();
    ((TESObjectBound*)&TESBoundObjectBounds)->min.SetComponents(GetActorValueShortVector());
    ((TESObjectBound*)&TESBoundObjectBounds)->max.SetComponents(GetActorValueShortVector());
}

// @fnv 0x005101e0
// pdb: TESObjectList::lnk_Place | TESObject.obj | debug, object-file run extension, low
// pdb params: lpNode, lpNew
TESObject* TESFormList::InsertObjectAfter(TESObject* after, TESObject* object)
{
    if (this == (TESFormList*)g_dataHandler->GetNext())
        ((TESBoundObject*)object)->GetFormType();
    // TESObject list links: previous at +0x1c (0x0050f9a0), next at +0x20 (0x0050f9c0, read through 0x00407820)
    object->nod_SetPrev(after);
    if (after)
    {
        object->nod_SetNext(after->nod_GetNext());
        if (after->nod_GetNext())
            after->nod_GetNext()->nod_SetPrev(object);
        after->nod_SetNext(object);
    }
    else
    {
        object->nod_SetNext(0);
    }
    if (!TESObjectList_lnk_GetNext(object))
        m_pSecondObject = object;
    if (!GetTerrainMinLevel(object))
        m_pFirstObject = object;
    ++m_uiObjectCount;
    ((InterfaceManager*)object)->FORenderedTerminal_Construct_00984f60((unsigned int)this);
    return object;
}

// @fnv 0x0050f9e0
// src: XBOX_RETAIL_PDB 0x0050f9e0
// pdb: TESObject::IsMarker | TESObject.obj | retail, string-set bridge, high
bool TESObject::HasLoaded3D()
{
    if (!this)
        return false;
    switch (GetFormType())
    {
    case 28:
        if ((TESObject*)g_pkDoorMarker54D_011ca258 == this)
            return true;
        break;
    case 32:
        if ((TESObject*)g_pSkipModelFormA_011ca220 == this || (TESObject*)g_pSkipModelFormB_011ca250 == this || (TESObject*)g_pTempleMarkerStatic == this ||
            (TESObject*)g_pDivineMarkerStatic == this || (TESObject*)g_pNorthMarkerStatic == this || (TESObject*)g_pMapMarkerStatic == this ||
            (TESObject*)g_pHorseMarkerStatic == this || (TESObject*)g_pAlternateCombatMarker == this || (TESObject*)g_pCombatMarker_011ca248 == this ||
            (TESObject*)g_pCOCMarkerHeadingStatic == this || (TESObject*)g_pMultiBoundMarkerStatic == this || (TESObject*)g_pRadiationMarkerStatic == this ||
            (TESObject*)g_pAudioMarkerStatic == this || (TESObject*)g_pAudioBuoyMarkerStatic == this)
            return true;
        break;
    case 21:
        if (!BSstricmp(TESModel::GetModelFilePath(this), "EditorMarker.NIF"))
            return true;
        break;
    case 30:
        if (!TESModel::GetModelLength(this))
            return true;
        break;
    case 4:
    case 48:
        return true;
    }
    switch (((TESForm*)this)->GetFormID())
    {
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
        return true;
    }
    return false;
}

// @fnv 0x00605410
// src: XBOX_RETAIL_PDB 0x00605410
// pdb: TESNPC::Clone3D | TESNPC.obj | retail, vtable slot, high
// pdb params: apRef
// pdb locals: pClone, pBipedAnim, UpdateData
NiNode* TESCreature::Create3DModel(TESObjectREFR* apRef)
{
    if (GetUsesLeveledTemplate() && apRef && !apRef->HasLeveledCreatureCalced())
    {
        CalcTemplateForRef(apRef);
        return apRef->GetObjectReference()->Clone3DAlt(apRef);
    }
    NiNode* node = 0;
    if (apRef)
    {
        BipedAnim* biped = ((TESObjectREFRBipedSlots*)apRef)->GetBipedAnim();
        node = Get3DObject(apRef, false);
        if (biped)
        {
            if (SceneObjectLookup::GetObjectByName(node, "Bip01"))
            {
                biped->InitBoneSlots(node);
                node->UpdateSceneObject();
                NiUpdateData update(0.0f, false, false);
                node->Update(update);
            }
        }
        else if (SceneObjectLookup::GetObjectByName(node, "Bip01"))
        {
            biped = new BipedAnim(apRef, node);
            ((TESObjectREFRBipedSlots*)apRef)->SetBipedAnim(biped);
            node->UpdateSceneObject();
            NiUpdateData update(0.0f, false, false);
            node->Update(update);
        }
    }
    return node;
}

// @fnv 0x00519040
// src: XBOX_RETAIL_PDB 0x00519040
// pdb: TESObjectDOOR::Clone3D | TESObjectDOOR.obj | retail, vtable slot, high
// pdb params: apRequester
// pdb locals: p3D, pcon, pextra, pcontrol
NiNode* TESObjectDOOR::Create3DModel(TESObjectREFR* apRequester)
{
    NiNode* node = TESBoundObject::Clone3DAlt(apRequester);
    if (((TESChallenge*)this)->GetFormTwo() && !BSAudio::GetSingleton()->TESRegionData_GetPriority())
        BSAudio::GetSingleton()->Precache(((TESSound*)((TESChallenge*)this)->GetFormTwo())->TESSound_GetFilename(), 0x121,
                                          ((TESChallenge*)this)->GetFormTwo());
    if (node)
    {
        NiTimeController* controller = node->GetController((const NiRTTI*)&BSPlayerDistanceCheckController_ms_RTTI);
        if (IsAutomaticDoor() && (!apRequester || !apRequester->IsDisabled_00477ba0()))
        {
            if (!controller)
            {
                TESObjectDoorController* doorController = new TESObjectDoorController;
                doorController->MagicShaderHitEffect_SetLifeTime(
                    ((SettingT_GameSettingCollection_*)&fAutoDoorActivateDistance)->Float()->f);
                ((BGSAcousticSpace*)doorController)->SetNoonSound((TESSound*)&TESObjectDOOR::UpdateDoorNode);
                doorController->SetTarget(node);
            }
            NiExtraData* extra = node->GetExtraData(BSXFlags_Tag());
            if (!extra)
            {
                extra = new BSXFlags;
                node->NiObjectNET_AddExtraData(BSXFlags_Tag(), extra);
            }
            static_cast<BSXFlags*>(extra)->BSXFlags_SetFlags(true, true);
        }
        else if (controller)
        {
            ((NiObjectNET*)node)->ReplaceControllers(controller);
        }
    }
    return node;
}

// Builds a NiNode from the reference's model, names it with the editor ID, applies scale, and returns the node or null.
// @fnv 0x0050d250
// src: XBOX_RETAIL_PDB 0x0050d250
// pdb: TESObjectLIGH::Clone3D | TESLight.obj | retail, vtable slot, high
// pdb params: pRequester
// pdb locals: pModel, spData3D, spClone, cloneData, message, iMessageLen, fscale
NiNode* TESObjectLIGH::Create3DModel(TESObjectREFR* pRequester)
{
    NiNode* node = 0;
    NiPointer<NiAVObject> empty(0);
    NiPointer<NiAVObject> source(CreateNiNode(pRequester));
    if (((NiPointer<NiNode>*)&source)->operator->())
    {
        unsigned int size = ((BGSCameraPath*)this)->HasNameForWarning() + 16;
        void* buffer = _alloca(size);
        if (!TESModel::GetModelLength())
        {
            node = ((NiPointer<NiNode>*)&source)->operator->()->IsFadeNode();
            if (node)
                node->SetName(NiFixedString(static_cast<const char*>(GetName())));
        }
        if (((PlayerCharacter*)this)->HasActorMovementAnimation_0050d4a0() && pRequester)
            pRequester->SetCollisionDisabled_00693ef0(true);
        float scale = 1.0f;
        if (pRequester)
            scale = ((PlayerCharacter*)pRequester)->GetScale();
        {
            CloningProcess process(scale);
            if (TESModel::GetModelLength())
            {
                node = (NiNode*)((NiPointer<NiNode>*)&source)->operator->()->CloneObject(process);
            }
            else if (!node)
            {
                node = new BSFadeNode;
            }
            GenDynamic(pRequester, node, false);
            node->UpdateSceneObject();
            return node;
        }
    }
    return 0;
}

namespace std {
template <class _Elem> struct char_traits;
template <class _Ty> class allocator;
template <class _Elem, class _Traits, class _Ax> class basic_string
{
  public:
    void _Tidy(bool, unsigned int);
};
}

// @fnv 0x0044a540
// src: COMMUNITY 0x0044a540
void __fastcall std_string_destroy(std::basic_string<char, std::char_traits<char>, std::allocator<char> >* apString)
{
    apString->_Tidy(true, 0);
}

namespace fnv_assign {
namespace std {
template <class T> struct char_traits
{
};
template <class T> class allocator
{
};
template <class C, class T, class A> class basic_string
{
  public:
    int pad0;
    char* Ptr;
    int pad1[4];
    unsigned int Res;
    void _Eos(unsigned int);
    bool _Grow(unsigned int, bool);
    char* _Myptr();
    void EraseRange(unsigned int, unsigned int);
};
}
void StrXran_00ec30e8();
extern unsigned int npos_010173f0_2;
void __cdecl std_Traits_helper_copy_s_std_char_traits_char(char*, unsigned int, const char*, unsigned int);
typedef std::basic_string<char, std::char_traits<char>, std::allocator<char> > Str;
struct assign_Class : public Str
{
    assign_Class* AssignSubstring(Str& _Right, unsigned int _Roff, unsigned int _Count);
};
// Copies up to _Count characters starting at _Roff from _Right into this string, handling self-assignment by shifting in place.
// @fnv 0x0044a580
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::assign | TESObject.obj | retail, call graph, low
// pdb note: debug build links it to std::basic_string<char,std::char_traits<char>,std::allocator<char> >::basic_string<char,std::char_traits<char>,std::allocator<char> >
// pdb params: _Ptr
assign_Class* assign_Class::AssignSubstring(Str& _Right, unsigned int _Roff, unsigned int _Count)
{
    if (((AnimIdle*)&_Right)->GetSection() < _Roff)
        StrXran_00ec30e8();
    unsigned int _Num = ((AnimIdle*)&_Right)->GetSection() - _Roff;
    if (_Count < _Num)
        _Num = _Count;
    if (this == &_Right)
    {
        EraseRange(_Roff + _Num, npos_010173f0_2);
        EraseRange(0, _Roff);
    }
    else if (_Grow(_Num, false))
    {
        std_Traits_helper_copy_s_std_char_traits_char(_Myptr(), Res, _Right._Myptr() + _Roff, _Num);
        _Eos(_Num);
    }
    return this;
}
}  // namespace fnv_assign

namespace fnv__Tidy {
namespace std {
template <class T> struct char_traits
{
};
template <class T> class allocator
{
};
template <class C, class T, class A> class basic_string
{
  public:
    int pad0;
    char* Ptr;
    int pad1[4];
    unsigned int Res;
    void _Eos(unsigned int);
    void deallocate_0064df10(char*, unsigned int);
};
}
void __cdecl std_Traits_helper_copy_s_std_char_traits_char(char*, unsigned int, const char*, unsigned int);
struct _Tidy_Class : public std::basic_string<char, std::char_traits<char>, std::allocator<char> >
{
    void _Tidy_0044a730(bool, unsigned int);
};
// @fnv 0x0044a730
// src: XBOX_PDB 0x0044a730
void _Tidy_Class::_Tidy_0044a730(bool _Built, unsigned int _Newsize)
{
    if (!_Built)
    {
    }
    else if (Res >= 16)
    {
        char* _Ptr = this->Ptr;
        if (_Newsize > 0)
            std_Traits_helper_copy_s_std_char_traits_char((char*)&this->Ptr, 16, _Ptr, _Newsize);
        deallocate_0064df10(_Ptr, Res + 1);
    }
    Res = 15;
    _Eos(_Newsize);
}
}  // namespace fnv__Tidy

namespace fnv__Eos {
namespace std {
template <class _Elem> struct char_traits;
template <class _Ty> class allocator;
template <class _Elem, class _Traits, class _Ax> class basic_string
{
  public:
    char* _Myptr();
    void ResizeString(unsigned int _Newsize);
};
}

void __cdecl std_char_traits_char_assign(char&, const char&);

// Sets the string's size field to _Newsize and writes a null terminator at the new end of the buffer.
// @fnv 0x0044a880
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::operator+= | Tile.obj | debug, object-file run extension, low
// pdb params: _Ptr
template <>
void std::basic_string<char, std::char_traits<char>, std::allocator<char> >::ResizeString(unsigned int _Newsize)
{
    char c = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0x14) = _Newsize;
    std_char_traits_char_assign(_Myptr()[_Newsize], c);
}
}  // namespace fnv__Eos

struct _DummyTag
{
};
_DummyTag __cdecl std_Move_cat_unsigned_char();
char* __cdecl std_Traits_helper_copy_s_std_char_traits_char_0044e420(char*, unsigned int, const char*, unsigned int, _DummyTag);

// @fnv 0x0044ccd0
// src: COMMUNITY 0x0044ccd0
char* __cdecl std_Traits_helper_copy_s_std_char_traits_char(char* _First1, unsigned int _Size_in_bytes, const char* _First2, unsigned int _Count)
{
    return std_Traits_helper_copy_s_std_char_traits_char_0044e420(_First1, _Size_in_bytes, _First2, _Count, std_Move_cat_unsigned_char());
}

typedef char _sizecheck_NiNPShortPoint3[sizeof(ShortPoint3) == 6 ? 1 : -1];

// Copies the x, y and z components from arPt into this point and returns this.
// @fnv 0x0050e8b0
// src: GUESS 0x0050e8b0 (confidence: high)
ShortPoint3* ShortPoint3::SetComponents(void* apPoint)
{
    x = ((ShortPoint3*)apPoint)->x;
    y = ((ShortPoint3*)apPoint)->y;
    z = ((ShortPoint3*)apPoint)->z;
    return this;
}

struct ActorValueShortVector : public TESBoundPoint
{
    ActorValueShortVector(int, int, int);
};
// Returns a reference to a static ActorValueShortVector constructed with (0, 0, 0).
// @fnv 0x0050e8f0
const TESBoundPoint& GetActorValueShortVector()
{
    static ActorValueShortVector g_kZeroActorValueShortVector(0, 0, 0);
    return g_kZeroActorValueShortVector;
}

void __fastcall GetItem_ref_006815c0(void* pThis);

// Calls GetItem_ref_006815c0 on pThis and on pThis + 6, then returns pThis.
// @fnv 0x0050e9c0
// src: XBOX_DEBUG_PDB 0x0050e9c0
// pdb: TESBoundObject::BOUND_DATA::BOUND_DATA | TESObject.obj | debug, upstream name already matches, high
void* __fastcall TESBoundObject_BOUND_DATA_BOUND_DATA(char* pThis)
{
    GetItem_ref_006815c0(pThis);
    GetItem_ref_006815c0(pThis + 6);
    return pThis;
}

struct TESBoundObject_Class : public TESBoundObject
{
    void TESBoundObject_dtor();
};

extern const void* const vftable_TESBoundObject[];
void __fastcall TESObject_View(void*);

// @fnv 0x0050e9f0
// src: XBOX_RETAIL_PDB 0x0050e9f0
// pdb: TESBoundObject::~TESBoundObject | TESObject.obj | retail, call graph, high
void TESBoundObject_Class::TESBoundObject_dtor()
{
    *reinterpret_cast<const void* const**>(this) = vftable_TESBoundObject;
    TESObject_View(this);
}


struct BSBound_GetBoundMin_Class
{
    char pad[0xc];
    NiPoint3 m_kCenter;
    NiPoint3 m_kExtents;
    // Computes the box minimum corner by subtracting m_kExtents from m_kCenter and stores it in arPoint.
// @fnv 0x0050ea10
// src: COMMUNITY 0x0050ea10
// pdb: TESBoundTreeObject::TESBoundTreeObject | TESObject.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSBound::GetBoundMin
    void BSBound_GetBoundMin(NiPoint3& arMinCorner) const
    {
        arMinCorner = m_kCenter - m_kExtents;
    }
};

static void (__thiscall BSBound_GetBoundMin_Class::*volatile p)(NiPoint3&) const = &BSBound_GetBoundMin_Class::BSBound_GetBoundMin;

struct CopyBoundData_Class : public TESBoundObject
{
    void TESBoundObject_CopyBoundData(TESBoundObject*);
};

void* __cdecl memcpy(void*, const void*, unsigned int);

// Copies 0xc bytes from offset 0x24 of apCopy into offset 0x24 of this object.
// @fnv 0x0050eaa0
// src: XBOX_DEBUG_PDB 0x0050eaa0
// pdb: TESBoundObject::CopyBoundData | TESObject.obj | debug, upstream name already matches, high
// pdb params: apCopy
void CopyBoundData_Class::TESBoundObject_CopyBoundData(TESBoundObject* apCopy)
{
    memcpy((char*)this + 0x24, (char*)apCopy + 0x24, 0xc);
}

namespace fnv_GetBoundSize {
struct GetBoundSize_Class : public TESBoundObject
{
    float TESBoundObject_GetBoundSize();
};

struct ActorValueShortVector
{
    short x, y, z;
    ActorValueShortVector operator-(const ActorValueShortVector& rhs) const
    {
        return Subtract(rhs);
    }
    ActorValueShortVector Subtract(const ActorValueShortVector&) const;
};

extern double kDouble_0p5_01011588;
double __fastcall NiNPShortPoint3_Length(const ActorValueShortVector*);

// Subtracts the ActorValueShortVector at offset 0x2a from the one at 0x24, passes the result to NiNPShortPoint3_Length, and scales it by kDouble_0p5_01011588.
// @fnv 0x0050ebf0
// src: XBOX_DEBUG_PDB 0x0050ebf0
// pdb: TESBoundObject::GetBoundSize | TESObject.obj | debug, upstream name already matches, high
float GetBoundSize_Class::TESBoundObject_GetBoundSize()
{
    return NiNPShortPoint3_Length(&(((ActorValueShortVector*)((char*)this + 0x24))
                              ->Subtract(*(const ActorValueShortVector*)((char*)this + 0x2a)))) *
           kDouble_0p5_01011588;
}
}  // namespace fnv_GetBoundSize

struct BGSDebris;
struct BGSDestructibleObjectForm;
struct BGSExplosion;
struct BGSMenuIcon;
struct BGSMessageIcon;
struct BGSTextureSet;
struct CollisionComponent;
struct DestructionStageData;
struct IDebugText;
struct QueuedFile;
struct Script;
struct TESIcon;
struct TESModelTextureSwap;
struct TESTexture;
struct DistantTreeTextureInfo;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 541
typedef char _sizecheck_BaseFormComponent[sizeof(BaseFormComponent) == 4 ? 1 : -1];
typedef char _sizecheck_TESFullName[sizeof(TESFullName) == 12 ? 1 : -1];
#endif
#line 543
struct Clone3D_Class_0050ee20 : public TESBoundAnimObject
{
    bool TESBoundObject_Clone3D(char*);
};

// Calls the virtual function at vtable offset 0x14c with pfilename and 0, returning its bool result.
// @fnv 0x0050ee20
// src: XBOX_DEBUG_PDB 0x0050ee20
// pdb: TESBoundObject::Clone3D | TESObject.obj | debug, object-file gap fill, medium
// pdb params: pRequester
bool Clone3D_Class_0050ee20::TESBoundObject_Clone3D(char* pfilename)
{
    return (this->*(*(bool(Clone3D_Class_0050ee20::***)(char*, int))this)[0x14c / 4])(pfilename, 0);
}

void __fastcall FindTriangleForLocationFilter_FindTriangleForLocationFilter(void*);
extern int FindTriangleForLocationWaterFilter_vtable;

// @fnv 0x0050f6f0
// src: XBOX_RETAIL_PDB 0x0050f6f0
// pdb: TESBoundAnimObject::TESBoundAnimObject | TESObject.obj | retail, upstream name already matches, high
void* __fastcall TESBoundAnimObject_TESBoundAnimObject(void* pThis)
{
    FindTriangleForLocationFilter_FindTriangleForLocationFilter(pThis);
    *(int**)pThis = &FindTriangleForLocationWaterFilter_vtable;
    return pThis;
}

struct TESBoundAnimObject_View : public TESBoundAnimObject
{
    void TESBoundAnimObject_Destruct();
};

extern void* vftable_TESBoundAnimObject;
void __fastcall TESBoundObject_dtor(void*);

// @fnv 0x0050f740
// src: XBOX_DEBUG_PDB 0x0050f740
// pdb: TESBoundAnimObject::~TESBoundAnimObject | TESObject.obj | debug, call graph, medium
void TESBoundAnimObject_View::TESBoundAnimObject_Destruct()
{
    *(void**)this = &vftable_TESBoundAnimObject;
    TESBoundObject_dtor(this);
}

namespace fnv_TESBoundTreeObject {
void __fastcall FindTriangleForLocationFilter_FindTriangleForLocationFilter(void*);
extern int FindTriangleForLocationWaterFilter_vtable;

// @fnv 0x0050f7a0
// src: XBOX_DEBUG_PDB 0x0050f7a0
// pdb: TESBoundTreeObject::TESBoundTreeObject | TESObject.obj | debug, call graph, high
void* __fastcall TESBoundTreeObject_ctor(void* pThis)
{
    FindTriangleForLocationFilter_FindTriangleForLocationFilter(pThis);
    *(int**)pThis = &FindTriangleForLocationWaterFilter_vtable;
    return pThis;
}
}  // namespace fnv_TESBoundTreeObject

extern int TESObject_vtable;
void __fastcall TESForm_Class(void*);

// @fnv 0x0050f8c0
// src: XBOX_DEBUG_PDB 0x0050f8c0
// pdb: TESObject::TESObject | TESObject.obj | debug, upstream name already matches, high
TESObject* __fastcall TESObject_TESObject(TESObject* apObject)
{
    TESForm_Class(apObject);
    *reinterpret_cast<int**>(apObject) = &TESObject_vtable;
    reinterpret_cast<int*>(apObject)[7] = 0;
    reinterpret_cast<int*>(apObject)[8] = 0;
    reinterpret_cast<int*>(apObject)[6] = 0;
    return apObject;
}

struct TESObjectREFR_s
{
    const char* GetModelFilePath();
};
const char* __cdecl TESBipedModelForm_GetWorldModel(void*, TESObject*);
struct GetModelFileName_Class
{
    const char* GetModelPathHook(TESObject* apRef);
};
// @fnv 0x0050fd90
// src: XBOX_DEBUG_PDB 0x0050fd90
// pdb: TESObject::GetModelFileName | TESObject.obj | debug, call graph, high
// pdb params: apRef
// pdb locals: pworldFilename
const char* GetModelFileName_Class::GetModelPathHook(TESObject* apRef)
{
    const char* result = 0;
    if (apRef)
        result = ((TESObjectREFR_s*)apRef)->GetModelFilePath();
    if (!result)
        result = TESBipedModelForm_GetWorldModel(this, apRef);
    if (!result)
        result = TESModel::GetModelFilePath((TESObject*)this);
    return result;
}

struct GetModelFileName_Class_0050fd90
{
    const char* GetModelPathHook(PlayerCharacter*);
};
extern double g_d100;
int __cdecl TruncateFloatToInt(float);
int __cdecl sprintf_s(char*, unsigned int, const char*, ...);
struct GetScaledModelFileName_Class
{
    void FormatScaledName(PlayerCharacter* apRef, char* apScaledFileName);
};
// @fnv 0x0050fdf0
// src: XBOX_RETAIL_PDB 0x0050fdf0
// pdb: TESObject::GetScaledModelFileName | TESObject.obj | retail, string-set bridge, high
// pdb params: apRef, apScaledFileName
// pdb locals: pworldFilename
void GetScaledModelFileName_Class::FormatScaledName(PlayerCharacter* apRef, char* apScaledFileName)
{
    const char* name = ((GetModelFileName_Class_0050fd90*)this)->GetModelPathHook(apRef);
    sprintf_s(apScaledFileName, 260, "%s%i", name, TruncateFloatToInt((float)(apRef->GetScale() * g_d100)));
}

struct ClearFields_Class
{
    int a;
    int b;
    int c;
    int d;
    ClearFields_Class* ClearFields(int);
};

// Sets all four integer fields of the object to zero and returns the object pointer.
// @fnv 0x005100d0
// src: GUESS 0x005100d0 (confidence: low)
ClearFields_Class* ClearFields_Class::ClearFields(int)
{
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    return this;
}

struct TESObjectList : public TESFormList
{
    TESObject* TESObjectList_lnk_Append(TESObject*);
};

// Calls a helper with the object and returns the resulting TESObject pointer.
// @fnv 0x005102b0
// src: XBOX_DEBUG_PDB 0x005102b0
// pdb: TESObjectList::lnk_Append | TESObject.obj | debug, upstream name already matches, high
// pdb params: lpNew
TESObject* TESObjectList::TESObjectList_lnk_Append(TESObject* lpNew)
{
    lpNew = InsertObjectAfter(m_pSecondObject, lpNew);
    return lpNew;
}

struct deallocate_helper
{
    void deallocate(void* _Ptr, unsigned int __formal);
};

// @fnv 0x0064df10
void deallocate_helper::deallocate(void* _Ptr, unsigned int uiUnused)
{
    ::operator delete(_Ptr);
}

namespace fnv_StrMoveS {
struct std_Move_cat_unsigned_char_struct
{
    char std_Move_cat_unsigned_char();
};
extern char __cdecl std_Move_cat_unsigned_char();
extern void __cdecl std_Traits_helper_move_s_std_char_traits_char(void*, void*, void*, void*, char);

// Calls std_Move_cat_unsigned_char and passes its returned char as the fifth argument to std_Traits_helper_move_s_std_char_traits_char along with a, b, c and d.
// @fnv 0x0044d580
// src: GUESS 0x0044d580 (confidence: low)
void __cdecl StrMoveS_0044d580(void* apArg1, void* apArg2, void* apArg3, void* apArg4)
{
    char v = std_Move_cat_unsigned_char();
    std_Traits_helper_move_s_std_char_traits_char(apArg1, apArg2, apArg3, apArg4, v);
}
}  // namespace fnv_StrMoveS

void __fastcall TESBoundObject_dtor(void*);
void __cdecl _Deallocate(void*);

struct DeleteThis_Class
{
    void* DeleteThis(unsigned int flags);
};

// @fnv 0x0050e990
void* DeleteThis_Class::DeleteThis(unsigned int flags)
{
    TESBoundObject_dtor(this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int g_pkString_c55_012031e4;

// @fnv 0x0050ea90
// src: XBOX_PDB 0x0050ea90
int BSBound_Tag()
{
    return g_pkString_c55_012031e4;
}

struct NiAVObject_DetachParent_struct
{
    void NiAVObject_DetachParent();
};

// @fnv 0x0050f5a0
// src: COMMUNITY 0x0050f5a0
void NiAVObject_DetachParent_struct::NiAVObject_DetachParent()
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x18) = 0;
}

extern NiFixedString* g_pUnequipNodeName;

// @fnv 0x0050f5c0
// src: COMMUNITY 0x0050f5c0
NiFixedString* get_ni_Unequip()
{
    return g_pUnequipNodeName;
}

struct BaseProcess;

class ReturnNullForBipedAnim_Class
{
  public:
    NiNode* ThisCall_Ret0_OneArg(BipedAnim* apBiped);
};

// @fnv 0x008d0560
// src: GUESS 0x008d0560 (confidence: low)
NiNode* ReturnNullForBipedAnim_Class::ThisCall_Ret0_OneArg(BipedAnim* apBiped)
{
    return 0;
}

struct Clone3D_Class_00933790
{
    int GetZero(const char*);
};

// @fnv 0x00933790
// src: XBOX_RETAIL_PDB 0x00933790
int Clone3D_Class_00933790::GetZero(const char* arg)
{
    int result = 0;
    return result;
}

namespace fnv_ScalarDeletingDestructor {
struct TESBoundAnimObject_View
{
    void TESBoundAnimObject_Destruct(void);
    void* ScalarDeletingDestructor(unsigned int flags);
};

void* _Deallocate(void* p);

// Calls TESBoundAnimObject_View, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x0050f710
// src: EXE 0x0050f710
// pdb: TESBoundAnimObject::`scalar deleting destructor' | TESObject.obj | debug, object-file gap fill, medium
void* TESBoundAnimObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    TESBoundAnimObject_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

void __fastcall TESObject_View(void* obj);
void _Deallocate(void* obj);

struct TESForm_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls TESObject_View on this, deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x0050f900
// src: EXE 0x0050f900
// pdb: TESObject::`scalar deleting destructor' | TESObject.obj | debug, object-file run extension, low
void* __thiscall TESForm_View::ScalarDeletingDestructor(unsigned int flags)
{
    TESObject_View(this);
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// @fnv 0x0050eb30
float ShortPoint3::GetFloatX()
{
    return (float)(short)x;
}

// @fnv 0x0050eb70
float ShortPoint3::GetFloatZ()
{
    return (float)z;
}

struct TESCaravanCard : TESBoundObject
{
    NiNode* TESCaravanCard_Clone3D(TESObjectREFR* pRequester, bool deepCopy);
};

// @fnv 0x0059b820
// src: XBOX_DEBUG_PDB 0x0059b820
// pdb: TESCaravanCard::Clone3D | TESCaravan.obj | debug, upstream name already matches, high
// pdb params: pRequester, deepCopy
// pdb locals: pobj
NiNode* TESCaravanCard::TESCaravanCard_Clone3D(TESObjectREFR* pRequester, bool deepCopy)
{
    NiAVObject* result = Get3DObject(pRequester, deepCopy);
    return static_cast<NiNode*>(result);
}

struct UnClone3D_Class_006055d0
{
    void TESObject_UnClone3D(int);
    void TESNPC_UnClone3D(int apRequester);
};
// @fnv 0x006055d0
// src: XBOX_DEBUG_PDB 0x006055d0
// pdb: TESNPC::UnClone3D | TESNPC.obj | debug, upstream name already matches, high
// pdb params: apRequester
void UnClone3D_Class_006055d0::TESNPC_UnClone3D(int apRequester)
{
    TESObject_UnClone3D(apRequester);
}

extern "C" void __cdecl DestroyIosBase(int);
extern void* ios_base_std_vtable;
extern void* _basic_ios_DU_char_traits_D_std_vtable;

struct DestroyBasicIos_Class
{
    void* vtbl;
    void __thiscall DestroyBasicIos();
};

// @fnv 0x00aca4b0
// src: GUESS 0x00aca4b0 (confidence: medium)
// pdb: std::ios_base::operator! | algs.obj | debug, call graph (shared callers), low
void __thiscall DestroyBasicIos_Class::DestroyBasicIos()
{
    vtbl = &_basic_ios_DU_char_traits_D_std_vtable;
    vtbl = &ios_base_std_vtable;
    DestroyIosBase((int)this);
}

struct AlchemyItem_View
{
    void __thiscall AlchemyItem_SetFlag(int, bool);
    void __thiscall AlchemyItem_SetAutoCalc(bool);
};
// Calls AlchemyItem_SetFlag with index 1 and the inverse of b.
// @fnv 0x004029f0
// src: XBOX_DEBUG_PDB 0x004029f0
// pdb: AlchemyItem::SetAutoCalc | AlchemyItem.obj | debug, upstream name already matches, high
// pdb params: abValue
void __thiscall AlchemyItem_View::AlchemyItem_SetAutoCalc(bool abValue)
{
    AlchemyItem_SetFlag(1, !abValue);
}

struct IngredientItem_SetFlag_Class
{
    void IngredientItem_SetFlag(unsigned int, bool);
    void IngredientItem_SetAutoCalc_0(bool);
};
// Calls IngredientItem_SetFlag with 1 and the inverse of b.
// @fnv 0x00409a70
// src: COMMUNITY 0x00409a70
// pdb: IngredientItem::`scalar deleting destructor' | IngredientItem.obj | debug, object-file run extension, low
void IngredientItem_SetFlag_Class::IngredientItem_SetAutoCalc_0(bool b)
{
    IngredientItem_SetFlag(1, !b);
}

struct Holder
{
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    virtual void v64() = 0;
    virtual void v65() = 0;
    virtual void v66() = 0;
    virtual void v67() = 0;
    virtual void v68() = 0;
    virtual void v69() = 0;
    virtual void v70() = 0;
    virtual void v71() = 0;
    virtual void v72() = 0;
    virtual void v73() = 0;
    virtual void v74() = 0;
    virtual void v75() = 0;
    virtual void v76() = 0;
    virtual void v77() = 0;
    virtual void v78() = 0;
    virtual void v79() = 0;
    virtual void v80() = 0;
    virtual void v81() = 0;
    virtual void v82() = 0;
    virtual void v83() = 0;
    virtual void v84() = 0;
    virtual void v85() = 0;
    virtual void v86() = 0;
    virtual void v87() = 0;
    virtual void v88() = 0;
    virtual void v89() = 0;
    virtual void v90() = 0;
    virtual void v91() = 0;
    virtual void v92() = 0;
    virtual void v93() = 0;
    virtual void v94() = 0;
    virtual void vt(const char*) = 0;
    void TESBoundObject_ReplaceModel();
};
// @fnv 0x0050f5d0
// src: XBOX_RETAIL_PDB 0x0050f5d0
// pdb: TESBoundObject::ReplaceModel | TESObject.obj | retail, vtable slot, high
void Holder::TESBoundObject_ReplaceModel()
{
    vt(TESModel::GetModelFilePath((TESObject*)this));
}

struct GetAllocatorLimitMinusTerminator_Class
{
    unsigned int GetAllocatorLimitMinusTerminator();
};
extern void __cdecl StrXlen_00ec30b0();
struct std_basic_string_char_std_char_traits_char_std_allocator_char : GetAllocatorLimitMinusTerminator_Class
{
    unsigned int ResizeBuffer(unsigned int, unsigned int);
    void _Tidy(bool, unsigned int);
    void _Eos(unsigned int);
    bool std_basic_string_char_std_char_traits_char_std_allocator_char_Grow(unsigned int, bool);
};
// @fnv 0x0044a8d0
// src: XBOX_RETAIL_PDB 0x0044a8d0
// pdb: std::basic_string<char,std::char_traits<char>,std::allocator<char> >::_Grow | TESObject.obj | retail, call graph (shared callers), medium
// pdb params: _Newsize, _Trim
bool std_basic_string_char_std_char_traits_char_std_allocator_char::std_basic_string_char_std_char_traits_char_std_allocator_char_Grow(unsigned int uiNewSize, bool bTrim)
{
    if (GetAllocatorLimitMinusTerminator() < uiNewSize)
        StrXlen_00ec30b0();
    if (*(unsigned int*)((char*)this + 0x18) < uiNewSize)
        ResizeBuffer(uiNewSize, *(unsigned int*)((char*)this + 0x14));
    else if (bTrim && uiNewSize < 16)
        _Tidy(true,
              uiNewSize < *(unsigned int*)((char*)this + 0x14) ? uiNewSize : *(unsigned int*)((char*)this + 0x14));
    else if (uiNewSize == 0)
        _Eos(0);
    return 0 < uiNewSize;
}

template <int N> struct EndianSizeTag
{
};
void __cdecl BSEndian(unsigned char*, EndianSizeTag<10>);

struct TESBoundObject_BOUND_DATA
{
    void TESBoundObject_BOUND_DATA_Endian();
};

// @fnv 0x0050ed30
// src: XBOX_DEBUG_PDB 0x0050ed30
// pdb: TESBoundObject::BOUND_DATA::Endian | TESObject.obj | debug, call graph (shared callers), high
void TESBoundObject_BOUND_DATA::TESBoundObject_BOUND_DATA_Endian()
{
    BSEndian((unsigned char*)this + 6, EndianSizeTag<10>());
    BSEndian((unsigned char*)this + 8, EndianSizeTag<10>());
    BSEndian((unsigned char*)this + 10, EndianSizeTag<10>());
    BSEndian((unsigned char*)this, EndianSizeTag<10>());
    BSEndian((unsigned char*)this + 2, EndianSizeTag<10>());
    BSEndian((unsigned char*)this + 4, EndianSizeTag<10>());
}

struct FNStub
{
    const char* GetFullName();
};
struct GetSizeWithFullNames_Class
{
    unsigned short GetSizeWithFullNames();
};
// Computes a size starting at 30, adding the length of the full names of the FNStub objects at offsets 24 and 44 when present.
// @fnv 0x005f6ed0
// src: GUESS 0x005f6ed0 (confidence: medium)
// pdb: TESClass::GetSaveSize | TESClass.obj | debug, object-file run extension, low
// pdb locals: isize
unsigned short GetSizeWithFullNames_Class::GetSizeWithFullNames()
{
    unsigned short size = 0;
    size += 28;
    size += 1;
    if (((FNStub*)((char*)this + 24))->GetFullName())
        size += BSStringLength(((FNStub*)((char*)this + 24))->GetFullName());
    size += 1;
    if (((FNStub*)((char*)this + 44))->GetFullName())
        size += BSStringLength(((FNStub*)((char*)this + 44))->GetFullName());
    return size;
}

struct SaveObjectBound_Class
{
    char p[0x24];
    TESObjectBound bound;
    void TESBoundObject_SaveObjectBound();
};
bool __cdecl TESForm_QEndianSwapOnSave();
void __cdecl AppendChunk(char*, char*, int);
// Calls TESForm_QEndianSwapOnSave twice around a AppendChunk call on the bound member with 0xc, invoking bound.Endian when it returns true.
// @fnv 0x0050ece0
// src: XBOX_RETAIL_PDB 0x0050ece0
// pdb: TESBoundObject::SaveObjectBound | TESObject.obj | retail, upstream name already matches, high
void SaveObjectBound_Class::TESBoundObject_SaveObjectBound()
{
    if (TESForm_QEndianSwapOnSave())
        bound.TESBoundObject_BOUND_DATA_Endian();
    AppendChunk((char*)0x444e424f, (char*)&bound, 0xc);
    if (TESForm_QEndianSwapOnSave())
        bound.TESBoundObject_BOUND_DATA_Endian();
}

namespace fnv_GetBoundMax {

class BSBound_Target
{
  public:
    unsigned char pad[0x0c];
    NiPoint3 point1;
    NiPoint3 point2;

    void BSBound_GetBoundMax(NiPoint3& arPoint);
};

// Adds point1 and point2 and stores the sum in result.
// @fnv 0x0050ea50
// src: XBOX_DEBUG_PDB 0x0050ea50
// pdb: BSBound::GetBoundMax | TESObject.obj | debug, upstream name already matches, high
// pdb params: arPoint
void BSBound_Target::BSBound_GetBoundMax(NiPoint3& arPoint)
{
    arPoint = point1 + point2;
}
}  // namespace fnv_GetBoundMax

struct DestroyIfFlagged_Class
{
    void DestroyBoundTreeObject();
    void* DestroyIfFlagged(unsigned int flags);
};

void __cdecl _Deallocate(void* p);

// Calls DestroyBoundTreeObject, frees this with _Deallocate when flags has bit 1 set, and returns this.
// @fnv 0x0050f7c0
// pdb: TESBoundTreeObject::`scalar deleting destructor' | TESObject.obj | debug, object-file run extension, low
void* DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    DestroyBoundTreeObject();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

// 0x005e7f90 reads the form's name through TESForm vftable slot 0x130 (GetName).
struct BGSIdleMarker : public TESForm
{
  public:

    NiAVObject* CreateFadeNode(const char* apRequester);
};

// Creates a new BSFadeNode, sets its name from this object's model name, and returns it.
// @fnv 0x005e7f90
// src: XBOX_RETAIL_PDB 0x005e7f90
// pdb: BGSIdleMarker::Clone3D | BGSIdleMarker.obj | retail, vtable slot, high
// pdb params: apRequester
// pdb locals: pnode
NiAVObject* BGSIdleMarker::CreateFadeNode(const char* apRequester)
{
    NiAVObject* pData3D = 0;
    pData3D = new BSFadeNode;
    pData3D->SetName(NiFixedString(static_cast<const char*>(this->GetName())));
    return pData3D;
}

extern int kFileProbeOpenMode;
int _fopen(const char*, const char*);
int _fclose(int);

// Builds a path from arg's string (inline or heap) and checks it can be opened with _fopen, closing the handle; returns whether opening succeeded.
// @fnv 0x00ac6e10
bool CanOpenFile(void* apPathHolder)
{
    const char* name;
    if (*(unsigned int*)((char*)apPathHolder + 0x18) >= 0x10)
        name = *(const char**)((char*)apPathHolder + 4);
    else
        name = (const char*)apPathHolder + 4;
    int fp = _fopen(name, (const char*)&kFileProbeOpenMode);
    if (fp == 0)
        return false;
    else
        _fclose(fp);
    return true;
}

class Fb990Arg
{
  public:
    bool IsReady();
};

class Fb990Embedded
{
  public:
    virtual void Slot00()
    {}
    virtual void Slot01()
    {}
    virtual void Slot02()
    {}
    virtual void Slot03()
    {}
    virtual void Slot04()
    {}
    virtual int Slot05()
    {
        return 0;
    }
};

struct Fb990Holder
{
    char unk00[0x3c];
    Fb990Embedded m_3c;
};

class Fb990Target
{
  public:
    void Apply(int v);
};

extern Fb990Holder* g_defaultExplosion;
extern Fb990Target* g_modelLoader_011c3b3c;

class BGSExplosion_View
{
  public:
    void Fallback(Fb990Arg* apRequester);
    void ApplyIfReady(Fb990Arg* apRequester);
};

// If the argument is ready, reads Slot05 from g_defaultExplosion->m_3c and passes it to g_modelLoader_011c3b3c->Apply; otherwise calls Fallback.
// @fnv 0x004fb990
// src: XBOX_RETAIL_PDB 0x004fb990
// pdb: BGSExplosion::UnClone3D | BGSExplosion.obj | retail, vtable slot, high
// pdb params: apRequester
// pdb locals: pexplosion, pfilename
void BGSExplosion_View::ApplyIfReady(Fb990Arg* apRequester)
{
    Fb990Arg* p = apRequester;
    if (!p->IsReady())
    {
        this->Fallback(apRequester);
    }
    else
    {
        int r = g_defaultExplosion->m_3c.Slot05();
        g_modelLoader_011c3b3c->Apply(r);
    }
}

struct Extra503
{
    short ExtraDataList_GetCount();
};
struct Ref503
{
    Extra503* BSFile_GetDevice();
};
extern Setting iMaxArrowsInQuiver;
struct Parent503;
struct Child503
{
    Parent503* NiAVObject_GetParent();
};
struct Parent503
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
    virtual void remove(Child503*);
};
struct Root503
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
    virtual Child503* get(const NiFixedString&);
};
const NiFixedString& FixedStrings_GetArrowQuiver();
void bhkRigidBody_RemoveAllActionConstraints(Root503*);
struct Shell503
{
    Root503* Clone3D(Ref503*, bool);
    Root503* GetRootAndRemoveChildren(Ref503*, bool);
};
// @fnv 0x00503820
// src: XBOX_RETAIL_PDB 0x00503820
// pdb: TESAmmo::Clone3D | TESAmmo.obj | retail, string-set bridge, high
// pdb params: pRequester, deepCopy
// pdb locals: icount, pobj, pchild, n, arrowName
Root503* Shell503::GetRootAndRemoveChildren(Ref503* pRequester, bool deepCopy)
{
    Root503* count = Clone3D(pRequester, deepCopy);
    int root = pRequester ? pRequester->BSFile_GetDevice()->ExtraDataList_GetCount() : 1;
    if (count && root < *iMaxArrowsInQuiver.Setting_Int())
    {
        Child503* child;
        if (root == 1)
        {
            child = count->get(FixedStrings_GetArrowQuiver());
            if (child)
                child->NiAVObject_GetParent()->remove(child);
            bhkRigidBody_RemoveAllActionConstraints(count);
        }
        else
        {
            for (int i = root; i < *iMaxArrowsInQuiver.Setting_Int(); i++)
            {
                BSStringT<char> name;
                name.PrintfString("Arrow%d", i);
                child = count->get(NiFixedString(name));
                if (child)
                    child->NiAVObject_GetParent()->remove(child);
            }
        }
    }
    return count;
}

namespace fnv_UnClone3D_0050d600 {
struct GetModelLength_Class
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual int Slot05();
    int __thiscall GetModelLength();
};

struct ModelLoader_View
{
    void __thiscall ModelLoader_ReleaseFile(int value);
};

extern ModelLoader_View* g_modelLoader_011c3b3c;

struct TESObjectLIGH_View
{
    int unk00;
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
    GetModelLength_Class unk3c;

    void __thiscall TESObjectLIGH_UnClone3D(int pRequester);
};

// @fnv 0x0050d600
// src: XBOX_RETAIL_PDB 0x0050d600
// pdb: TESObjectLIGH::UnClone3D | TESLight.obj | retail, upstream name already matches, high
// pdb params: pRequester
void __thiscall TESObjectLIGH_View::TESObjectLIGH_UnClone3D(int pRequester)
{
    if (unk3c.GetModelLength())
    {
        g_modelLoader_011c3b3c->ModelLoader_ReleaseFile(unk3c.Slot05());
    }
}
}  // namespace fnv_UnClone3D_0050d600

struct NiNPShortPoint3_NiNPShortPoint3_Class
{
    unsigned short m_00;
    unsigned short m_02;
    unsigned short m_04;
    NiNPShortPoint3_NiNPShortPoint3_Class* NiNPShortPoint3_NiNPShortPoint3(unsigned short a, unsigned short b, unsigned short c);
};

// Stores the three unsigned short arguments into m_00, m_02 and m_04 and returns this.
// @fnv 0x0050e960
// src: COMMUNITY 0x0050e960
NiNPShortPoint3_NiNPShortPoint3_Class* NiNPShortPoint3_NiNPShortPoint3_Class::NiNPShortPoint3_NiNPShortPoint3(unsigned short ausFirst, unsigned short ausSecond,
                                                 unsigned short ausThird)
{
    m_00 = ausFirst;
    m_02 = ausSecond;
    m_04 = ausThird;
    return this;
}

struct Vec3Ret
{
    float x;
    float y;
    float z;
    Vec3Ret(float a, float b, float c);
};

class Bound24
{
  public:
    float GetA();
    float GetB();
    float GetC();
};

class TESBoundObject_View
{
  public:
    Vec3Ret TESBoundObject_GetBoundMin();
};

// Returns a Vec3Ret built from the A, B and C values of the Bound24 at offset 0x24 of this object.
// @fnv 0x0050ead0
// src: XBOX_DEBUG_PDB 0x0050ead0
// pdb: TESBoundObject::GetBoundMin | TESObject.obj | debug, upstream name already matches, high
// pdb locals: pt
Vec3Ret TESBoundObject_View::TESBoundObject_GetBoundMin()
{
    Vec3Ret r(((Bound24*)((char*)this + 0x24))->GetA(), ((Bound24*)((char*)this + 0x24))->GetB(),
              ((Bound24*)((char*)this + 0x24))->GetC());
    return r;
}

// @fnv 0x0050eb50
float ShortPoint3::GetFloatY()
{
    return (float)(int)y;
}

extern char TESBoundTreeObject_vtable;
extern void __fastcall TESBoundObject_dtor(void*);

struct DestroyBoundTreeObject_Class
{
    void DestroyBoundTreeObject();
};

// @fnv 0x0050f7f0
// src: GUESS 0x0050f7f0 (confidence: medium)
// pdb: TESBoundTreeObject::~TESBoundTreeObject | TESObject.obj | debug, object-file run extension, low
void DestroyBoundTreeObject_Class::DestroyBoundTreeObject()
{
    *reinterpret_cast<void**>(this) = reinterpret_cast<void*>(&TESBoundTreeObject_vtable);
    TESBoundObject_dtor(this);
}

struct Owner;
struct Param;
struct Effect
{
    void* GetParentCell_008d6f30_2();
};
struct Record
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
    virtual Effect* GetSecondary();
};
struct Param
{
    void TESObjectREFR_SetExtraSeed(void*);
};
struct BSTreeManager
{
    Record* CreateTreeInstance(Param*, Owner*);
};
struct Owner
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
    virtual void slot_130();
    virtual void slot_134();
    virtual void slot_138();
    virtual void slot_13c();
    virtual void slot_140();
    virtual void slot_144();
    virtual void slot_148();
    virtual void slot_14c();
    virtual void slot_150();
    virtual void slot_154();
    virtual void slot_158();
    virtual void slot_15c();
    virtual void slot_160();
    virtual void slot_164();
    virtual void slot_168();
    virtual void slot_16c();
    virtual void slot_170();
    virtual void slot_174();
    virtual void slot_178();
    virtual void slot_17c();
    virtual void Notify(Record*);
    int GetFormType_00401170();
    Record* CreateRecord(Param* pRequester, int deepCopy);
};
void* __cdecl BSTreeManager_GetInstance(unsigned int);
// If GetFormType_00401170 returns 0x25, creates a Record via CreateTreeInstance, notifies it, and passes its secondary effect's GetParentCell_008d6f30_2 result to target.
// @fnv 0x0050f810
// src: XBOX_RETAIL_PDB 0x0050f810
// pdb: TESBoundTreeObject::Clone3D | TESObject.obj | retail, vtable slot, high
// pdb params: pRequester, deepCopy
// pdb locals: pnode
Record* Owner::CreateRecord(Param* pRequester, int deepCopy)
{
    Record* created = 0;
    if (GetFormType_00401170() != 0x25)
        return 0;
    if (BSTreeManager_GetInstance(1))
    {
        created = static_cast<BSTreeManager*>(BSTreeManager_GetInstance(1))->CreateTreeInstance(pRequester, this);
    }
    Notify(created);
    if (created && created->GetSecondary() && pRequester)
        pRequester->TESObjectREFR_SetExtraSeed(created->GetSecondary()->GetParentCell_008d6f30_2());
    return created;
}

struct DestroyAndUnlinkObject_Base
{
    virtual void vfn_00();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ~DestroyAndUnlinkObject_Base();
};
struct DestroyAndUnlinkObject_Item
{
    int unk00;
    void RemoveNode(void* owner);
};
struct TESObject_View : DestroyAndUnlinkObject_Base
{
    DestroyAndUnlinkObject_Item* unk18;
    ~TESObject_View();
};

// Destructor that, if unk18 is set, calls RemoveNode on it passing this.
// @fnv 0x0050f930
// src: GUESS 0x0050f930 (confidence: medium)
// pdb: TESObject::~TESObject | TESObject.obj | debug, object-file run extension, low
TESObject_View::~TESObject_View()
{
    if (unk18)
        unk18->RemoveNode(this);
}

namespace fnv_LoadGraphics {
struct ModelBaseType
{
    unsigned int GetFormType_00401170();
};
struct ModelReference
{
    bool TESObjectREFR_IsMarker();
    ModelBaseType* BGSSaveFormBuffer_GetForm();
    float GetScale_00567400();
};
struct CachedModel
{
    void Model_IncManualRefCount();
    NiNode* NiObjectNET_GetControllers();
};
struct CachedModelPointer
{
    CachedModel* value;
    CachedModelPointer(CachedModel*);
    ~CachedModelPointer();
    CachedModel* Modelloader_GetReferencedThis();
};
struct ModelCache
{
    void ModelLoader_FindModel(const char*, CachedModelPointer*);
    NiNode* ModelLoader_LoadFile(const char*, unsigned int, bool, bool, bool, bool);
};
extern ModelCache* g_modelLoader_011c3b3c;
extern unsigned int g_iKeptModelCount_011c90ac;
struct ModelOwner
{
    const char* GetModelPathHook(ModelReference*);
    void FormatScaledName(ModelReference*, char*);
    NiNode* GetModelNode(ModelReference*);
};
unsigned int TES_GetLODMult(ModelOwner*);
// @fnv 0x0050fe50
// src: XBOX_RETAIL_PDB 0x0050fe50
// pdb: TESObject::LoadGraphics | TESObject.obj | retail, vtable slot, high
// pdb params: apRef
// pdb locals: pworldFilename, pData3D, spmodel, elod, pscaledFilename
NiNode* ModelOwner::GetModelNode(ModelReference* apRef)
{
    const char* pModelName = GetModelPathHook(apRef);
    NiNode* pNode = 0;
    if (apRef && apRef->TESObjectREFR_IsMarker() && apRef->BGSSaveFormBuffer_GetForm()->GetFormType_00401170() != 30)
    {
        CachedModelPointer cachedModel(0);
        g_modelLoader_011c3b3c->ModelLoader_FindModel(pModelName, &cachedModel);
        if (cachedModel.Modelloader_GetReferencedThis())
            cachedModel.Modelloader_GetReferencedThis()->Model_IncManualRefCount();
        pNode = new BSFadeNode;
    }
    else
    {
        unsigned int flags = TES_GetLODMult(this);
        if (apRef && apRef->GetScale_00567400() != 1.0)
        {
            char scaledName[260];
            FormatScaledName(apRef, scaledName);
            CachedModelPointer cachedScaled(0);
            g_modelLoader_011c3b3c->ModelLoader_FindModel(scaledName, &cachedScaled);
            if (cachedScaled.Modelloader_GetReferencedThis())
            {
                cachedScaled.Modelloader_GetReferencedThis()->Model_IncManualRefCount();
                pNode = cachedScaled.Modelloader_GetReferencedThis()->NiObjectNET_GetControllers();
                ++g_iKeptModelCount_011c90ac;
            }
        }
        if (!pNode)
            pNode = g_modelLoader_011c3b3c->ModelLoader_LoadFile(pModelName, flags, true, false, false, false);
    }
    return pNode;
}
}  // namespace fnv_LoadGraphics

struct Ev510Node
{
    void UpdateProperties();
    void NiAVObject_Update(NiUpdateData& data);
};

struct Ev510Obj : TESObject
{
    bool TESObject_ReplaceModel();
};

// @fnv 0x00510080
// src: XBOX_RETAIL_PDB 0x00510080
// pdb: TESObject::ReplaceModel | TESObject.obj | retail, upstream name already matches, high
// pdb locals: UpdateData, pData3D
bool Ev510Obj::TESObject_ReplaceModel()
{
    Ev510Node* p = (Ev510Node*)CreateNiNode(0);
    p->UpdateProperties();
    NiUpdateData data(0.0f, false, false);
    p->NiAVObject_Update(data);
    return true;
}

class TESActorBaseData_sub
{
  public:
    void Apply(int aiFlag, unsigned char abVal, int abAddChange);
};

class TESActorBase_View
{
  public:
    int Probe();
    void ApplyFlagIfProbeMatches(unsigned char flag);
};

// If Probe() returns 0x2a, calls Apply(0x10, flag, 1) on the sub-object at offset 0x30.
// @fnv 0x005f0d30
// src: XBOX_DEBUG_PDB 0x005f0d30
// pdb: TESActorBase::SetAutoCalc | TESActorBase.obj | debug, object-file gap fill, medium
// pdb params: abAC
void TESActorBase_View::ApplyFlagIfProbeMatches(unsigned char flag)
{
    if (Probe() == 0x2a)
    {
        reinterpret_cast<TESActorBaseData_sub*>(reinterpret_cast<char*>(this) + 0x30)->Apply(0x10, flag, 1);
    }
}

struct Clone3D_Class
{
    void Clone3D(TESObjectREFR* pRequester, int deepCopy);
};

struct BGSSaveFormBuffer_GetForm_ref
{
    TESForm* BGSSaveFormBuffer_GetForm();
};

struct TESCreature_form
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
    virtual void slot94(TESObjectREFR* reference);
};

struct TESCreature_View : public TESCreature
{
    void CalcLeveledCreature(TESObjectREFR* apRequester);
};

// @fnv 0x005f8bf0
// src: XBOX_RETAIL_PDB 0x005f8bf0
// pdb: TESCreature::Clone3D | TESCreature.obj | retail, vtable slot, high
// pdb params: apRequester
void TESCreature_View::CalcLeveledCreature(TESObjectREFR* apRequester)
{
    if (GetUsesLeveledTemplate() && apRequester && !apRequester->HasLeveledCreatureCalced())
    {
        CalcTemplateForRef(apRequester);
        reinterpret_cast<TESCreature_form*>(reinterpret_cast<BGSSaveFormBuffer_GetForm_ref*>(apRequester)->BGSSaveFormBuffer_GetForm())->slot94(apRequester);
    }
    else
    {
        reinterpret_cast<Clone3D_Class*>(this)->Clone3D(apRequester, 0);
    }
}

namespace fnv_UnClone3D_005f8c70 {
class SubObj
{
  public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
class NodeLike
{
  public:
    bool IsEmpty_Class_008256d0();
    int* GetItem_Class_006815c0();
    NodeLike* BSstrcat_00726070();
};
class MgrLike
{
  public:
    void ModelLoader_ReleaseFile(char*);
};
extern MgrLike* g_modelLoader_011c3b3c;
int BSstrcpy(char*, unsigned int, int);
char* strrchr_0040ab30(char*, int);

class UnClone3D_Class
{
  public:
    char unk00[0xdc];
    SubObj m_dc;
    char unkE0[0x118 - 0xe0];
    void TESObject_UnClone3D(int);
    void TESCreature_UnClone3D(int apRequester);
};

// @fnv 0x005f8c70
// src: XBOX_RETAIL_PDB 0x005f8c70
// pdb: TESCreature::UnClone3D | TESCreature.obj | retail, upstream name already matches, high
// pdb params: apRequester
// pdb locals: pcreatureFileList, pfullPathFilename, pslash
void UnClone3D_Class::TESCreature_UnClone3D(int apRequester)
{
    char acBuffer[0x104];
    char* pcInsert;
    NodeLike* p = (NodeLike*)((char*)this + 0x118);
    while (p != 0 && !p->IsEmpty_Class_008256d0())
    {
        BSstrcpy(acBuffer, 0x104, m_dc.s5());
        pcInsert = strrchr_0040ab30(acBuffer, 0x5c);
        BSstrcpy(pcInsert + 1, 0x104 - (pcInsert - acBuffer) - 1, *p->GetItem_Class_006815c0());
        g_modelLoader_011c3b3c->ModelLoader_ReleaseFile(acBuffer);
        p = p->BSstrcat_00726070();
    }
    TESObject_UnClone3D(apRequester);
}
}  // namespace fnv_UnClone3D_005f8c70

struct ConstructAllocatorCopy_Class
{
    void* value;
    explicit ConstructAllocatorCopy_Class(void* source);
    ConstructAllocatorCopy_Class(const ConstructAllocatorCopy_Class& other);
};
struct InitializeFromSubstring_Class
{
    void ForwardArgumentAndReturnThis(ConstructAllocatorCopy_Class value);
    void _Tidy_0044a730(unsigned int a, unsigned int b);
    void AssignSubstring(unsigned int a, unsigned int b, unsigned int c);
    InitializeFromSubstring_Class* InitializeFromSubstring(unsigned int a, unsigned int b, unsigned int c, void* source);
};
// @fnv 0x007ab050
// src: GUESS 0x007ab050 (confidence: medium)
InitializeFromSubstring_Class* InitializeFromSubstring_Class::InitializeFromSubstring(unsigned int uiFirst, unsigned int uiSecond, unsigned int uiThird,
                                                     void* source)
{
    ForwardArgumentAndReturnThis(ConstructAllocatorCopy_Class(source));
    _Tidy_0044a730(0, 0);
    AssignSubstring(uiFirst, uiSecond, uiThird);
    return this;
}

// Thiscall with one stack arg (ret 4): copies a dword and a 12-byte value from
// the argument into this, then initialises a sub-object at this+0x10 with two
// calls and returns this.

extern unsigned int npos_010173f0_2;

struct CopyFromSource_tri
{
    unsigned int a, b, c;
};

struct CopyFromSource_src
{
    unsigned int m_00;
    CopyFromSource_tri m_04;
};

class CopyFromSource_sub
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;

    void Reset(unsigned int a, unsigned int b);
    void Attach(const void* p, unsigned int b, unsigned int c);
};

class CopyFromSource_Class
{
  public:
    unsigned int m_00;
    CopyFromSource_tri m_04;
    CopyFromSource_sub m_10;

    CopyFromSource_Class* CopyFromSource(const CopyFromSource_src* src);
};

// Copies m_00 and m_04 from src, resets the m_10 sub-object and attaches it to src+0x10, then returns this.
// @fnv 0x00ac04c0
CopyFromSource_Class* CopyFromSource_Class::CopyFromSource(const CopyFromSource_src* pSource)
{
    m_00 = pSource->m_00;
    m_04 = pSource->m_04;
    unsigned int pz;
    unsigned int pz2;
    CopyFromSource_sub* node = &m_10;
    CopyFromSource_tri tri0;
    CopyFromSource_tri tri1;
    CopyFromSource_tri tri2;
    CopyFromSource_tri tri3;
    CopyFromSource_tri tri4;
    CopyFromSource_tri tri5;
    CopyFromSource_tri tri6;
    CopyFromSource_tri tri7;
    node->Reset(0, 0);
    node->Attach((const char*)pSource + 0x10, 0, npos_010173f0_2);
    return this;
}

extern int g_emptyTopicInfoPrompt_01011584;
void __cdecl _fclose_00ec9907(void* p);
unsigned int __cdecl _strlen_00ec6130(const void* p);

struct assign_sub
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
    void assign_0044a7f0(const void* a, unsigned int b);
};

struct Scratch44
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
    unsigned int unk38;
    unsigned int unk3c;
};

struct FutBinaryFileC
{
    unsigned int unk00;
    assign_sub m_04;
    void* m_3c;
    void FutBinaryFileC_close();
};

// @fnv 0x00ac5430
// src: XBOX_RETAIL_PDB 0x00ac5430
// pdb: FutBinaryFileC::close | binaryFile.obj | retail, upstream name already matches, high
void FutBinaryFileC::FutBinaryFileC_close()
{
    if (m_3c != 0)
    {
        _fclose_00ec9907(m_3c);
    }
    Scratch44 tmp;
    unsigned int h = _strlen_00ec6130(&g_emptyTopicInfoPrompt_01011584);
    m_04.assign_0044a7f0(&g_emptyTopicInfoPrompt_01011584, h);
    m_3c = 0;
}

extern unsigned int ThisMemberData;

class ThisMember_ThisBase
{
  public:
    virtual ~ThisMember_ThisBase();
    unsigned int m_04;
    unsigned int m_08;
    ThisMember_ThisBase(ThisMember_ThisBase* aArg);
};

class ThisMember_ThisMember
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    void Init(unsigned int aValue, unsigned int aFlag);
    void Method(ThisMember_ThisMember* aOther, unsigned int aZero, unsigned int aData);
};

class ThisMember_ThisLocal
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c;
    unsigned int m_50;
    unsigned int m_54;
    unsigned int m_58;
    unsigned int m_5c;
    unsigned int m_60;
};

class ThisMember_Class : public ThisMember_ThisBase
{
  public:
    ThisMember_ThisMember m_0c;

    ThisMember_Class(ThisMember_ThisBase* aArg);
    virtual ~ThisMember_Class();
};

// Initializes m_0c with Init(0, 0), then calls Method on the argument's m_0c with 0 and ThisMemberData.
// @fnv 0x00aca270
ThisMember_Class::ThisMember_Class(ThisMember_ThisBase* aArg) : ThisMember_ThisBase(aArg)
{
    ThisMember_ThisLocal aBuf;
    ThisMember_ThisMember* pMember = &m_0c;
    pMember->Init(0, 0);
    pMember->Method(&((ThisMember_Class*)aArg)->m_0c, 0, ThisMemberData);
}

namespace fnv_Clone3D {
class Model;
struct RefOps
{
    bool TESObjectREFR_IsMarker();
    TESBoundObject* BGSSaveFormBuffer_GetForm();
    void SetCollisionDisabled_00693ef0(bool);
    float GetScale_00567400();
    const char* TESObjectREFR_GetFullName();
};
struct ObjectOps
{
    bool HasActorMovementAnimation_0050d4a0();
    unsigned int GetFormType_00401170();
    void FormatScaledName(TESObjectREFR*, char*);
};
struct NodeOps
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual NiNode* asNode();
    int BSstrcat_00726070();
    float GetFloatAt64();
    NiAVObject* NiObject_Clone(CloningProcess&);
    void* NiObjectNET_GetExtraData(void*);
    void NiAVObject_SetScale(float);
    void NiAVObject_SetAppCulled(int);
    void NiPointer_NiGeometryData_Destruct(void*);
    void NiAVObject_SetTranslate(void*);
    int NiAVObject_GetParent();
    void NiAVObject_DetachParent();
};
struct ChildOps
{
    void* NiNode_GetAtChecked(unsigned int);
    Model* NiNode_GetAt(unsigned int);
};
class Model
{
  public:
    unsigned int a, b, c, d;
    Model(const char*, NiAVObject*);
    ~Model();
    NiAVObject* NiObjectNET_GetControllers();
    void Model_IncManualRefCount();
    void* Model_ScalarDtor(unsigned int);
};
struct ModelPointerOps
{
    Model* Modelloader_GetReferencedThis();
    void AssignRefCountedPointer_0044aed0(Model*);
};
struct ControllerOps
{
    bool BSXFlags_QAddon();
};
struct NamedObjectOps
{
    void* NiControllerManager_GetSequenceByName(NiFixedString*);
};
struct LoaderOps
{
    void ModelLoader_FindModel(const char*, NiPointer<Model>&);
    bool CallFoo(const char*, Model*);
};
struct CacheOps
{
    NodeOps* TES_CreateDeepCopySameTextures(NiNode*, CloningProcess&);
};
struct NiNode_Class : NiMemObject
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
    unsigned int unk88;
    unsigned int unk8c;
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    NiNode_Class(unsigned int);
};
struct AttachNodeOps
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
    virtual void attach(NodeOps*, bool);
};
extern CacheOps* g_TES_011dea10;
extern LoaderOps* g_modelLoader_011c3b3c;
extern unsigned int g_iReleasedModelCount_011c90a8;
extern char controllerType_011f36ac;
extern char IDENTITY_011a9448_2;
extern char ZERO_011f426c;
bool HasMorpherController(NiNode*);
bool TESHavokUtilities_Should3DRagDoll(TESObjectREFR*, NiNode*);
bool TESModelTextureSwap_HasTextureSwap(TESBoundObject*, TESObjectREFR*);
bool FindEmittanceProperty(NiNode*);
void* NiObject_DynamicCast(void*, NiAVObject*);
void Warning_005b5e40(const char*, ...);
struct CloneObject17 : TESBoundObject
{
    NiAVObject* Clone3D(TESObjectREFR*, bool);
};
// @fnv 0x0050ee50
// src: XBOX_RETAIL_PDB 0x0050ee50
// pdb: TESBoundObject::Clone3D | TESObject.obj | retail, string-set bridge, high
// pdb params: pRequester
NiAVObject* CloneObject17::Clone3D(TESObjectREFR* pRequester, bool deepCopy)
{
    NiAVObject* p = 0;
    if (this == (TESBoundObject*)g_pSkipModelFormA_011ca220 || this == (TESBoundObject*)g_pSkipModelFormB_011ca250)
        pRequester = 0;
    NiNode* h = CreateNiNode(pRequester);
    if (pRequester && ((RefOps*)pRequester)->TESObjectREFR_IsMarker() &&
        ((ObjectOps*)((RefOps*)pRequester)->BGSSaveFormBuffer_GetForm())->GetFormType_00401170() != 30)
        return h;
    if (h)
    {
        if (((ObjectOps*)this)->HasActorMovementAnimation_0050d4a0() && pRequester)
            ((RefOps*)pRequester)->SetCollisionDisabled_00693ef0(true);
        if (!deepCopy && ((NodeOps*)h)->BSstrcat_00726070() == 1)
        {
            bool canReuse = false;
            switch (((ObjectOps*)this)->GetFormType_00401170())
            {
            case 21:
            case 43:
                if (HasMorpherController(h))
                    deepCopy = true;
            case 40:
            case 41:
            case 42:
            case 51:
                break;
            case 35:
            case 81:
                break;
            case 28: {
                canReuse = true;
                NiNode* node = ((NodeOps*)h)->asNode();
                if (node && ((ChildOps*)node)->NiNode_GetAtChecked(0) && ((ChildOps*)node)->NiNode_GetAt(0)->NiObjectNET_GetControllers())
                {
                    NiAVObject* p = ((ChildOps*)node)->NiNode_GetAt(0)->NiObjectNET_GetControllers();
                    NamedObjectOps* h = (NamedObjectOps*)NiObject_DynamicCast(&controllerType_011f36ac, p);
                    if (h && h->NiControllerManager_GetSequenceByName(get_ni_Unequip()))
                        canReuse = false;
                }
                break;
            }
            default:
                canReuse = !TESHavokUtilities_Should3DRagDoll(pRequester, h);
                break;
            }
            if (canReuse)
            {
                ControllerOps* controller = (ControllerOps*)((NodeOps*)h)->NiObjectNET_GetExtraData((void*)&BSXFlags_Tag());
                if (controller)
                {
                    ControllerOps* testController = controller;
                    if (testController->BSXFlags_QAddon())
                        canReuse = false;
                }
            }
            if (canReuse && TESModelTextureSwap_HasTextureSwap(this, pRequester))
                canReuse = false;
            if (canReuse && FindEmittanceProperty(h))
                canReuse = false;
            if (canReuse)
            {
                if (!pRequester || ((RefOps*)pRequester)->GetScale_00567400() == ((NodeOps*)h)->GetFloatAt64())
                    p = h;
            }
        }
        if (!p)
        {
            float scale = 1.0f;
            if (pRequester)
                scale = ((RefOps*)pRequester)->GetScale_00567400();
            if (scale == ((NodeOps*)h)->GetFloatAt64())
                scale = 1.0f;
            if (scale == 0.0)
            {
                Warning_005b5e40("MODELS: %s has a scale of 0.  Change it in the editor.",
                             ((RefOps*)pRequester)->TESObjectREFR_GetFullName());
                scale = 1.0f;
            }
            CloningProcess process(scale);
            if (deepCopy)
            {
                NodeOps* pCachedNode = g_TES_011dea10->TES_CreateDeepCopySameTextures(h, process);
                if (pCachedNode && pCachedNode->asNode())
                    p = pCachedNode->asNode();
                else
                {
                    NodeOps* node = (NodeOps*)new NiNode_Class(0);
                    ((AttachNodeOps*)node)->attach(pCachedNode, true);
                    p = (NiAVObject*)node;
                }
            }
            else
                p = ((NodeOps*)h)->NiObject_Clone(process);
            if (scale != 1.0 && ((NodeOps*)h)->GetFloatAt64() == 1.0)
            {
                ((NodeOps*)p)->NiAVObject_SetScale(scale);
                char filename[260];
                ((ObjectOps*)this)->FormatScaledName(pRequester, filename);
                NiPointer<Model> model(0);
                g_modelLoader_011c3b3c->ModelLoader_FindModel(filename, model);
                if (!((ModelPointerOps*)&model)->Modelloader_GetReferencedThis())
                {
                    ((ModelPointerOps*)&model)->AssignRefCountedPointer_0044aed0(new Model(filename, p));
                    ((ModelPointerOps*)&model)->Modelloader_GetReferencedThis()->Model_IncManualRefCount();
                    if (!g_modelLoader_011c3b3c->CallFoo(filename, ((ModelPointerOps*)&model)->Modelloader_GetReferencedThis()))
                    {
                        Model* pFailedModel = ((ModelPointerOps*)&model)->Modelloader_GetReferencedThis();
                        ((ModelPointerOps*)&model)->AssignRefCountedPointer_0044aed0(0);
                        delete pFailedModel;
                    }
                    else
                        ++g_iReleasedModelCount_011c90a8;
                    CloningProcess unscaled(1.0f);
                    p = ((NodeOps*)p)->NiObject_Clone(unscaled);
                }
                else
                {
                    if (((ModelPointerOps*)&model)->Modelloader_GetReferencedThis()->NiObjectNET_GetControllers() &&
                        ((NodeOps*)((ModelPointerOps*)&model)->Modelloader_GetReferencedThis()->NiObjectNET_GetControllers())->GetFloatAt64() ==
                            ((RefOps*)pRequester)->GetScale_00567400())
                    {
                        NiAVObject* replacement = _CreateNiNode(pRequester, deepCopy);
                        return replacement;
                    }
                    else
                        Warning_005b5e40("Invalid scale found on ModelLoader copy of file '%s'", filename);
                }
            }
        }
        if (p)
        {
            ((NodeOps*)p)->NiAVObject_SetScale(1.0f);
            ((NodeOps*)p)->NiAVObject_SetAppCulled(0);
            ((NodeOps*)p)->NiPointer_NiGeometryData_Destruct(&IDENTITY_011a9448_2);
            ((NodeOps*)p)->NiAVObject_SetTranslate(&ZERO_011f426c);
            if (((NodeOps*)p)->NiAVObject_GetParent())
                ((NodeOps*)p)->NiAVObject_DetachParent();
        }
    }
    return p;
}
}  // namespace fnv_Clone3D

struct TESObject_LoadedModel
{
    int GetRefCount();
};

struct TESObject_ModelPtr
{
    TESObject_LoadedModel* m_pObject;
    TESObject_ModelPtr(TESObject_LoadedModel* apObject);
    ~TESObject_ModelPtr();
    operator TESObject_LoadedModel*() const;
};

// ModelLoader: singleton 0x011c3b3c, methods 0x0045a5e0/0x004472a0; include/ModelLoader.h is not available yet.
// pdb: class ModelLoader, size 0x30 (here 0x1), 12 members
class ModelLoader
{
  public:
    void QueueModelLoad(const char* apPath);
    bool GetModelFilePath(const char* apFilename, TESObject_ModelPtr& aspOutModel);
};

class TESObject_ModelForm
{
  public:
    const char* GetModelPath(PlayerCharacter* apRef);
    void GetScaledModelPath(PlayerCharacter* apRef, char* apScaledFileName);
    int GetFormType();
    void TESNPC_ClearFaceGenModels();
    void TESObject_UnClone3D(PlayerCharacter* apRequester);
};

extern TESObject_ModelForm* g_pSkipModelFormA;
extern TESObject_ModelForm* g_pSkipModelFormB;
extern ModelLoader* g_pModelLoader;
extern int g_iReleasedModelCount;
extern int g_iKeptModelCount;

// @fnv 0x0050fbf0
// src: XBOX_RETAIL_PDB 0x0050fbf0
// pdb: TESObject::UnClone3D | TESObject.obj | retail, upstream name already matches, high
// pdb params: apRequester
// pdb locals: pworldFilename, pscaledFileName, blastCopy, spmodel
void TESObject_ModelForm::TESObject_UnClone3D(PlayerCharacter* apRequester)
{
    if (this == g_pSkipModelFormA || this == g_pSkipModelFormB)
        apRequester = 0;

    const char* pModelPath = GetModelPath(apRequester);
    if (pModelPath && *pModelPath)
    {
        if (apRequester && apRequester->GetScale() != 1.0)
        {
            char acScaledPath5[260];
            GetScaledModelPath(apRequester, acScaledPath5);
            g_pModelLoader->QueueModelLoad(acScaledPath5);
            bool bRelease = true;
            TESObject_ModelPtr modelPtr(0);
            if (g_pModelLoader->GetModelFilePath(acScaledPath5, modelPtr) &&
                ((TESObject_LoadedModel*)modelPtr)->GetRefCount() > 0)
                bRelease = false;
            if (bRelease)
            {
                g_pModelLoader->QueueModelLoad(pModelPath);
                g_iReleasedModelCount--;
            }
            else
                g_iKeptModelCount--;
        }
        else
            g_pModelLoader->QueueModelLoad(pModelPath);
    }

    if (GetFormType() == 0x2a)
        TESNPC_ClearFaceGenModels();
}

void __cdecl StrMoveS(char* apDest, unsigned int auiDestSize, const char* apSrc, unsigned int auiCount);
void __cdecl StrCopyS(char* apDest, unsigned int auiDestSize, const char* apSrc, unsigned int auiCount);
void __cdecl StrXran();
void __cdecl StrXlen();

struct StdString
{
    int unk00;
    char _Buf[16];
    unsigned int _Mysize;
    unsigned int _Myres;

    static const unsigned int npos;

    unsigned int size() const;
    char* _Myptr();
    bool _Grow(unsigned int auiNewsize, bool abTrim);
    void _Eos(unsigned int auiNewsize);
    StdString& Replace(unsigned int _Off, unsigned int _N0, StdString& _Right, unsigned int _Roff, unsigned int _Count);
};

// Replaces _N0 characters at _Off with _Count characters from _Right at _Roff, growing the buffer and shifting the tail as needed.
// @fnv 0x007ab250
StdString& StdString::Replace(unsigned int _Off, unsigned int _N0, StdString& _Right, unsigned int _Roff,
                              unsigned int _Count)
{
    if (_Mysize < _Off || _Right.size() < _Roff)
        StrXran();
    if (_Mysize - _Off < _N0)
        _N0 = _Mysize - _Off;
    unsigned int _Num = _Right.size() - _Roff;
    if (_Num < _Count)
        _Count = _Num;
    if (npos - _Count <= _Mysize - _N0)
        StrXlen();

    unsigned int _Nm = _Mysize - _N0 - _Off;
    unsigned int _Newsize = _Mysize + _Count - _N0;
    if (_Mysize < _Newsize)
        _Grow(_Newsize, false);

    if (this != &_Right)
    {
        StrMoveS(_Myptr() + _Off + _Count, _Myres - _Off - _Count, _Myptr() + _Off + _N0, _Nm);
        StrCopyS(_Myptr() + _Off, _Myres - _Off, _Right._Myptr() + _Roff, _Count);
    }
    else if (_Count <= _N0)
    {
        StrMoveS(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Roff, _Count);
        StrMoveS(_Myptr() + _Off + _Count, _Myres - _Off - _Count, _Myptr() + _Off + _N0, _Nm);
    }
    else if (_Roff <= _Off)
    {
        StrMoveS(_Myptr() + _Off + _Count, _Myres - _Off - _Count, _Myptr() + _Off + _N0, _Nm);
        StrMoveS(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Roff, _Count);
    }
    else if (_Off + _N0 <= _Roff)
    {
        StrMoveS(_Myptr() + _Off + _Count, _Myres - _Off - _Count, _Myptr() + _Off + _N0, _Nm);
        StrMoveS(_Myptr() + _Off, _Myres - _Off, _Myptr() + (_Roff + _Count - _N0), _Count);
    }
    else
    {
        StrMoveS(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Roff, _N0);
        StrMoveS(_Myptr() + _Off + _Count, _Myres - _Off - _Count, _Myptr() + _Off + _N0, _Nm);
        StrMoveS(_Myptr() + _Off + _N0, _Myres - _Off - _N0, _Myptr() + _Roff + _Count, _Count - _N0);
    }

    _Eos(_Newsize);
    return *this;
}

struct TESHavokUtilities_Point3
{
    float x, y, z;
    void SetComponents(float x, float y, float z);
};
struct TESBoundObject_Component
{
    float GetA();
    float GetB();
    float GetShortValueAsFloat();
};
struct GetBoundMax_Class
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    unsigned int unk18, unk1c, unk20, unk24;
    unsigned short unk28;
    TESBoundObject_Component component;
    TESHavokUtilities_Point3 TESBoundObject_GetBoundMax();
};
// Builds a Point3 from the component's three float accessors and returns it.
// @fnv 0x0050eb90
// src: XBOX_DEBUG_PDB 0x0050eb90
// pdb: TESBoundObject::GetBoundMax | TESObject.obj | debug, upstream name already matches, high
// pdb locals: pt
TESHavokUtilities_Point3 GetBoundMax_Class::TESBoundObject_GetBoundMax()
{
    TESHavokUtilities_Point3 result;
    result.SetComponents(component.GetA(), component.GetB(), component.GetShortValueAsFloat());
    return result;
}

struct InsertValue
{
    unsigned int x, y, z, w;
};
struct InsertIterator
{
    void* container;
    InsertValue* pointer;
};
struct InsertAllocator
{
    unsigned int state;
    void deallocate_0064df10(InsertValue*, unsigned int);
    InsertValue* Reserve_0064df30(unsigned int);
};
void __cdecl ThrowVectorTooLong();
void __cdecl FillRangeWithValue(InsertValue*, InsertValue*, const InsertValue&);
void __cdecl CopyInsertedRangeBackward(InsertValue*, InsertValue*, InsertValue*);
struct InsertVector
{
    unsigned int control;
    unsigned int proxy;
    InsertAllocator allocator;
    InsertValue* first;
    InsertValue* last;
    InsertValue* end;
    unsigned int GetPointerSpanCount();
    unsigned int GetFieldAtOffset10();
    unsigned int GetCount();
    InsertValue* CopyRangeToUninitialized16Byte(InsertValue*, InsertValue*, InsertValue*);
    InsertValue* FillUninitialized16ByteElements(InsertValue*, unsigned int, const InsertValue&);
    void ForwardToHelper(InsertValue*, InsertValue*);
    void Insert(InsertIterator _Where, unsigned int _Count, const InsertValue& _Val);
};
// Inserts _Count copies of _Val at _Where, growing or reallocating the vector's storage when capacity is insufficient.
// @fnv 0x0064df50
void InsertVector::Insert(InsertIterator _Where, unsigned int _Count, const InsertValue& _Val)
{
    unsigned int _Capacity = GetPointerSpanCount();
    if (_Count == 0)
        ;
    else if (GetCount() - GetFieldAtOffset10() < _Count)
        ThrowVectorTooLong();
    else if (_Capacity < GetFieldAtOffset10() + _Count)
    {
        _Capacity = GetCount() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < GetFieldAtOffset10() + _Count)
            _Capacity = GetFieldAtOffset10() + _Count;
        InsertValue* _Newvec = allocator.Reserve_0064df30(_Capacity);
        InsertValue* _Ptr = _Newvec;
        try
        {
            _Ptr = CopyRangeToUninitialized16Byte(first, _Where.pointer, _Newvec);
            _Ptr = FillUninitialized16ByteElements(_Ptr, _Count, _Val);
            CopyRangeToUninitialized16Byte(_Where.pointer, last, _Ptr);
        }
        catch (...)
        {
            ForwardToHelper(_Newvec, _Ptr);
            allocator.deallocate_0064df10(_Newvec, _Capacity);
            throw;
        }
        _Count += GetFieldAtOffset10();
        if (first != 0)
        {
            ForwardToHelper(first, last);
            allocator.deallocate_0064df10(first, end - first);
        }
        end = _Newvec + _Capacity;
        last = _Newvec + _Count;
        first = _Newvec;
    }
    else if ((unsigned int)(last - _Where.pointer) < _Count)
    {
        InsertValue _Tmp = _Val;
        CopyRangeToUninitialized16Byte(_Where.pointer, last, _Where.pointer + _Count);
        try
        {
            FillUninitialized16ByteElements(last, _Count - (last - _Where.pointer), _Tmp);
        }
        catch (...)
        {
            ForwardToHelper(_Where.pointer + _Count, last + _Count);
            throw;
        }
        last += _Count;
        FillRangeWithValue(_Where.pointer, last - _Count, _Tmp);
    }
    else
    {
        InsertValue _Tmp = _Val;
        InsertValue* _Oldend = last;
        last = CopyRangeToUninitialized16Byte(_Oldend - _Count, _Oldend, last);
        CopyInsertedRangeBackward(_Where.pointer, _Oldend - _Count, _Oldend);
        FillRangeWithValue(_Where.pointer, _Where.pointer + _Count, _Tmp);
    }
}

struct GrowString
{
    unsigned int unk00;
    char* data;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int size;
    unsigned int capacity;
    unsigned int GetAllocatorLimitMinusTerminator();
    char* std_allocator_char_allocate(unsigned int);
    void _Tidy_0044a730(bool, unsigned int);
    char* std_string__Myptr();
    void ResizeString(unsigned int);
    void ResizeBuffer(unsigned int requested, unsigned int oldSize);
};
// Grows the string buffer to at least requested bytes, copies oldSize bytes from the old data, and updates data and capacity.
// @fnv 0x0044aa10
void GrowString::ResizeBuffer(unsigned int requested, unsigned int oldSize)
{
    unsigned int uiNewCapacity = requested | 15;
    if (GetAllocatorLimitMinusTerminator() < uiNewCapacity)
        uiNewCapacity = requested;
    else if (uiNewCapacity / 3 < capacity / 2 && capacity <= GetAllocatorLimitMinusTerminator() - capacity / 2)
        uiNewCapacity = capacity + capacity / 2;
    char* pNewData = 0;
    try
    {
        pNewData = std_allocator_char_allocate(uiNewCapacity + 1);
    }
    catch (...)
    {
        uiNewCapacity = requested;
        try
        {
            pNewData = std_allocator_char_allocate(uiNewCapacity + 1);
        }
        catch (...)
        {
            _Tidy_0044a730(true, 0);
            throw;
        }
    }
    if (oldSize > 0)
        std_Traits_helper_copy_s_std_char_traits_char(pNewData, uiNewCapacity + 1, std_string__Myptr(), oldSize);
    _Tidy_0044a730(true, 0);
    data = pNewData;
    capacity = uiNewCapacity;
    ResizeString(oldSize);
}

namespace fnv_UnClone3D {
struct NiModelData
{
    const char* GetModelPathHook(int apRef);
};
struct BaseModelForm
{
    NiModelData* GetFlags_0044ddc0_2();
};
struct RefTarget
{
    BaseModelForm* Projectile_GetSecondaryItemChange();
};
extern ModelLoader* g_modelLoader_011c3b3c;
struct ProjectileShell
{
    int BGSProjectile_GetMotionType();
    void TESObject_UnClone3D(RefTarget* apRequester);
    void LoadModel(RefTarget* apRequester);
};
// For a non-null reference, passes its model name to the loader or calls UnClone3D on selected paths.
// @fnv 0x004fd440
// src: XBOX_RETAIL_PDB 0x004fd440
// pdb: BGSProjectile::UnClone3D | BGSProjectile.obj | retail, vtable slot, high
// pdb params: apRequester
// pdb locals: pprojectile, pfilename
void ProjectileShell::LoadModel(RefTarget* apRequester)
{
    if (apRequester)
    {
        switch (BGSProjectile_GetMotionType())
        {
        case 0x40000:
        case 0x100000:
            TESObject_UnClone3D(apRequester);
            break;
        default:
            RefTarget* ref = apRequester;
            if (ref && ref->Projectile_GetSecondaryItemChange() && ref->Projectile_GetSecondaryItemChange()->GetFlags_0044ddc0_2())
            {
                const char* name = ref->Projectile_GetSecondaryItemChange()->GetFlags_0044ddc0_2()->GetModelPathHook(0);
                g_modelLoader_011c3b3c->QueueModelLoad(name);
            }
            else
            {
                TESObject_UnClone3D(apRequester);
            }
            break;
        }
    }
}
}  // namespace fnv_UnClone3D

namespace fnv_ReplaceSubstring {
namespace std {
template <class _Elem> struct char_traits
{
};
template <class _Ty> class allocator
{
};
template <class _Elem, class _Traits, class _Ax> class basic_string;
template <> class basic_string<char, char_traits<char>, allocator<char> >
{
  public:
    void* m_pContainerProxy;

    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    char* _Myptr();
    bool _Inside(const char*);
    bool _Grow(unsigned int, bool);
    void _Eos(unsigned int);
    void _Tidy(bool, unsigned int);
    basic_string* Replace(unsigned int, unsigned int, basic_string*, unsigned int, unsigned int);
    basic_string* ReplaceSubstring(unsigned int, unsigned int, const char*, unsigned int);
};
}
extern unsigned int npos_010173f0_2;
extern void __cdecl StrXran_00ec30e8();
extern void __cdecl StrXlen_00ec30b0();
extern void __cdecl StrMoveS_0044d580(char*, unsigned int, const char*, unsigned int);
extern void __cdecl std_Traits_helper_copy_s_std_char_traits_char(char*, unsigned int, const char*, unsigned int);

// Replaces a substring at pos with src, handling internal pointers, bounds checks, and buffer growth.
// @fnv 0x007ab0a0
std::basic_string<char, std::char_traits<char>, std::allocator<char> >* std::basic_string<
// src: GUESS 0x007ab0a0 (confidence: medium)
    char, std::char_traits<char>, std::allocator<char> >::ReplaceSubstring(unsigned int pos, unsigned int count,
                                                                       const char* src, unsigned int srcCount)
{
    if (_Inside(src))
    {
        return Replace(pos, count, this, (unsigned int)(src - _Myptr()), srcCount);
    }
    if (_Mysize < pos)
        StrXran_00ec30e8();
    if (_Mysize - pos < count)
        count = _Mysize - pos;
    if (npos_010173f0_2 - srcCount <= _Mysize - count)
        StrXlen_00ec30b0();
    unsigned int tail = _Mysize - count - pos;
    if (srcCount < count)
        StrMoveS_0044d580(_Myptr() + pos + srcCount, _Myres - pos - srcCount, _Myptr() + pos + count, tail);
    if (srcCount > 0 || count > 0)
    {
        unsigned int newSize = (_Mysize + srcCount) - count;
        if (_Grow(newSize, false))
        {
            if (count < srcCount)
                StrMoveS_0044d580(_Myptr() + pos + srcCount, _Myres - pos - srcCount, _Myptr() + pos + count, tail);
            std_Traits_helper_copy_s_std_char_traits_char(_Myptr() + pos, _Myres - pos, src, srcCount);
            _Eos(newSize);
        }
    }
    return this;
}
}  // namespace fnv_ReplaceSubstring
