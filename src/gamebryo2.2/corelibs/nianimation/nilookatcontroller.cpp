#include "../../../../include/BSFaceGenMorphData.h"
#include "../../../../include/NiObject.h"
#include "../../../../include/NiAVObject.h"
#include "../../../../include/NiLookAtController.h"
#include "../../../../include/StrArr.h"
#include "../../../../include/NiTPointerMap.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nianimation/nilookatcontroller.cpp

extern "C" void* NiLookAtController_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3f98 (old: CtrlRTTI_B_a42b70/g_011f3f98)

// @fnv 0x00a4cd30
// src: COMMUNITY 0x00a4cd30
void* __cdecl NiLookAtController_GetRTTI()
{
    return &NiLookAtController_ms_RTTI;
}

void __cdecl NiTimeController_Destructor();
extern "C" void __cdecl _delete(void* p, unsigned int flags);

// Calls NiTimeController_Destructor, then frees this with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a4cd40
// src: XBOX_RETAIL_PDB 0x82bb83a8
void* __thiscall NiLookAtController::ScalarDeletingDestructor(unsigned int flags)
{
    NiTimeController_Destructor();
    if (flags & 1)
        _delete(this, 0x3c);
    return this;
}

struct BaseStub
{
    void NiTimeController_GetViewerStrings(StrArr*);
};
char* NiGetViewerString_2(const char*);

// Appends the string returned by NiGetViewerString_2(g_011f3f98) to pkStrings, growing its size first if it is full.
// @fnv 0x00a4cef0
void NiLookAtController::AppendString(StrArr* pkStrings)
{
    ((BaseStub*)this)->NiTimeController_GetViewerStrings(pkStrings);
    char* s = NiGetViewerString_2((const char*)NiLookAtController_ms_RTTI);
    unsigned int sz = pkStrings->m_usSize;
    if (sz >= pkStrings->m_usMaxSize)
    {
        unsigned int gr = pkStrings->m_usGrowBy;
        pkStrings->SetSize(gr + sz);
    }
    pkStrings->SetAt(sz, s);
}

// The stream stays opaque here; this accessor takes only the this register.
NiObject* __fastcall GetLoadedObject(NiStream* stream);

// @fnv 0x00a4c840
// src: XBOX_PDB 0x00a4c840
void NiLookAtController::LinkObject_00a4c840(NiStream& stream)
{
    NiTimeController::LinkObject(stream);
    m_pkLookAt = static_cast<NiAVObject*>(GetLoadedObject(&stream));
}

struct TCReg
{
    bool __thiscall NiTimeController_RegisterStreamables(NiStream&);
};

// @fnv 0x00a4c860
// src: XBOX_RETAIL_PDB 0x82bb8168 (was XBOX_PDB)
bool __thiscall NiLookAtController::NiLookAtController_RegisterStreamables(NiStream& s)
{
    if (!((TCReg*)this)->NiTimeController_RegisterStreamables(s))
        return false;
    if (m_pkLookAt)
        m_pkLookAt->RegisterStreamables(s);
    return true;
}

struct BinaryInput
{
    unsigned int flags;
    unsigned int position;
    unsigned int(__cdecl* read)(BinaryInput*, void*, unsigned int, unsigned int*, unsigned int);
};
struct StreamLayout
{
    unsigned int unk000;
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int version;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    unsigned int unk1a0;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    unsigned int unk1e4;
    unsigned int unk1e8;
    unsigned int unk1ec;
    unsigned int unk1f0;
    unsigned int unk1f4;
    unsigned int unk1f8;
    unsigned int unk1fc;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20c;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21c;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22c;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23c;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    BinaryInput* input;
    unsigned int unk250;
    unsigned int unk254;
    unsigned int unk258;
    unsigned int unk25c;
    unsigned int unk260;
    unsigned int unk264;
    unsigned int unk268;
    unsigned int unk26c;
    unsigned int unk270;
    unsigned int unk274;
    unsigned int unk278;
    unsigned int unk27c;
    unsigned int unk280;
    unsigned short unk284;
    unsigned short controllerFlags;
};
struct BaseLoad
{
    void NiTimeController_LoadBinary(NiStream&);
};
struct StreamFinish
{
    void ReadLinkID();
};

// @fnv 0x00a4ce20
// src: XBOX_RETAIL_PDB 0x82bb89d8 (was XBOX_PDB)
void NiLookAtController::NiLookAtController_LoadBinary(NiStream& stream)
{
    reinterpret_cast<BaseLoad*>(this)->NiTimeController_LoadBinary(stream);
    StreamLayout& streamLayout = reinterpret_cast<StreamLayout&>(stream);
    if (streamLayout.version < 0x0a000102)
    {
        *reinterpret_cast<unsigned short*>(m_uFlags) = (streamLayout.controllerFlags >> 5) & 0xff;
    }
    else
    {
        BinaryInput* input = streamLayout.input;
        unsigned int(__cdecl * read)(BinaryInput*, void*, unsigned int, unsigned int*, unsigned int) = input->read;
        unsigned int size = 2;
        input->position += read(input, m_uFlags, 2, &size, 1);
    }
    reinterpret_cast<StreamFinish*>(&stream)->ReadLinkID();
}

struct BaseClone
{
    void NiTimeController_ProcessClone(void* item);
};

// Resolves the look-at object through the cloning map after the base controller.
// @fnv 0x00a4ccd0
// pdb: NiLookAtController::CreateClone | NiLookAtController.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
void NiLookAtController::LookupAndLinkItem(void* apItem)
{
    NiObject* local;
    void* pItem;
    bool bFound;
    NiAVObject* pResolved;
    // NiTimeController uses this object cloning map; its GetAt is bound to 0x00a53c30.
    NiTPointerMap<NiObject*, NiObject*>* pMap;

    pItem = apItem;
    reinterpret_cast<BaseClone*>(this)->NiTimeController_ProcessClone(pItem);
    pMap = *reinterpret_cast<NiTPointerMap<NiObject*, NiObject*>**>(pItem);
    apItem = 0;
    pMap->GetAt(this, reinterpret_cast<NiObject*&>(apItem));
    if (m_pkLookAt != 0)
    {
        bFound = (*reinterpret_cast<NiTPointerMap<NiObject*, NiObject*>**>(pItem))->GetAt(m_pkLookAt, local);
        if (!bFound)
        {
            pResolved = m_pkLookAt;
        }
        else
        {
            pResolved = static_cast<NiAVObject*>(local);
        }
        static_cast<NiLookAtController*>(apItem)->m_pkLookAt = pResolved;
    }
}

// The object the stream keeps at +0x250: a counter that is accumulated over
// the callback plus the callback slot itself.
struct Handler
{
    unsigned int unk000;
    int counter;
    unsigned int unk008;
    typedef int(__cdecl* FnType)(Handler* self, void* arg2, int arg3, int* arg4, int arg5);
    FnType fn;
};

// The stream the controller reads its data from.  Its virtual table entry 12
// (vtable offset 0x30) is the method the controller calls back into.
struct StreamObj
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12(NiAVObject* arg);
    unsigned int unk004;
    unsigned int unk008;
    unsigned int unk00c;
    unsigned int unk010;
    unsigned int unk014;
    unsigned int unk018;
    unsigned int unk01c;
    unsigned int unk020;
    unsigned int unk024;
    unsigned int unk028;
    unsigned int unk02c;
    unsigned int unk030;
    unsigned int unk034;
    unsigned int unk038;
    unsigned int unk03c;
    unsigned int unk040;
    unsigned int unk044;
    unsigned int unk048;
    unsigned int unk04c;
    unsigned int unk050;
    unsigned int unk054;
    unsigned int unk058;
    unsigned int unk05c;
    unsigned int unk060;
    unsigned int unk064;
    unsigned int unk068;
    unsigned int unk06c;
    unsigned int unk070;
    unsigned int unk074;
    unsigned int unk078;
    unsigned int unk07c;
    unsigned int unk080;
    unsigned int unk084;
    unsigned int unk088;
    unsigned int unk08c;
    unsigned int unk090;
    unsigned int unk094;
    unsigned int unk098;
    unsigned int unk09c;
    unsigned int unk0a0;
    unsigned int unk0a4;
    unsigned int unk0a8;
    unsigned int unk0ac;
    unsigned int unk0b0;
    unsigned int unk0b4;
    unsigned int unk0b8;
    unsigned int unk0bc;
    unsigned int unk0c0;
    unsigned int unk0c4;
    unsigned int unk0c8;
    unsigned int unk0cc;
    unsigned int unk0d0;
    unsigned int unk0d4;
    unsigned int unk0d8;
    unsigned int unk0dc;
    unsigned int unk0e0;
    unsigned int unk0e4;
    unsigned int unk0e8;
    unsigned int unk0ec;
    unsigned int unk0f0;
    unsigned int unk0f4;
    unsigned int unk0f8;
    unsigned int unk0fc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    unsigned int unk110;
    unsigned int unk114;
    unsigned int unk118;
    unsigned int unk11c;
    unsigned int unk120;
    unsigned int unk124;
    unsigned int unk128;
    unsigned int unk12c;
    unsigned int unk130;
    unsigned int unk134;
    unsigned int unk138;
    unsigned int unk13c;
    unsigned int unk140;
    unsigned int unk144;
    unsigned int unk148;
    unsigned int unk14c;
    unsigned int unk150;
    unsigned int unk154;
    unsigned int unk158;
    unsigned int unk15c;
    unsigned int unk160;
    unsigned int unk164;
    unsigned int unk168;
    unsigned int unk16c;
    unsigned int unk170;
    unsigned int unk174;
    unsigned int unk178;
    unsigned int unk17c;
    unsigned int unk180;
    unsigned int unk184;
    unsigned int unk188;
    unsigned int unk18c;
    unsigned int unk190;
    unsigned int unk194;
    unsigned int unk198;
    unsigned int unk19c;
    unsigned int unk1a0;
    unsigned int unk1a4;
    unsigned int unk1a8;
    unsigned int unk1ac;
    unsigned int unk1b0;
    unsigned int unk1b4;
    unsigned int unk1b8;
    unsigned int unk1bc;
    unsigned int unk1c0;
    unsigned int unk1c4;
    unsigned int unk1c8;
    unsigned int unk1cc;
    unsigned int unk1d0;
    unsigned int unk1d4;
    unsigned int unk1d8;
    unsigned int unk1dc;
    unsigned int unk1e0;
    unsigned int unk1e4;
    unsigned int unk1e8;
    unsigned int unk1ec;
    unsigned int unk1f0;
    unsigned int unk1f4;
    unsigned int unk1f8;
    unsigned int unk1fc;
    unsigned int unk200;
    unsigned int unk204;
    unsigned int unk208;
    unsigned int unk20c;
    unsigned int unk210;
    unsigned int unk214;
    unsigned int unk218;
    unsigned int unk21c;
    unsigned int unk220;
    unsigned int unk224;
    unsigned int unk228;
    unsigned int unk22c;
    unsigned int unk230;
    unsigned int unk234;
    unsigned int unk238;
    unsigned int unk23c;
    unsigned int unk240;
    unsigned int unk244;
    unsigned int unk248;
    unsigned int unk24c;
    Handler* m250;
};

// The base class that owns the shared stream handling.
struct Base44
{
    void NiTimeController_SaveBinary(StreamObj* stream);
};

// @fnv 0x00a4cea0
// src: XBOX_RETAIL_PDB 0x82bb8a68 (was XBOX_PDB)
void NiLookAtController::NiLookAtController_SaveBinary(NiStream* pkStream)
{
    StreamObj* stream = reinterpret_cast<StreamObj*>(pkStream);
    reinterpret_cast<Base44*>(this)->NiTimeController_SaveBinary(stream);
    Handler* handler = stream->m250;
    {
        // The out-value is kept in an inner block on purpose: that way the
        // callback expression is a genuine call operand, so it is loaded into
        // the caller's register (EDX) and hoisted to the top of the block,
        // while the store into the out-value stays ordered after the load.
        int local = 2;
        handler->counter += handler->fn(handler, m_uFlags, 2, &local, 1);
    }
    stream->v12(m_pkLookAt);
}

// The shared header leaves the controller flag word unnamed at +0x34.
struct LookAtFlags
{
    void SetBit(bool bVal, unsigned short usMask)
    {
        if (bVal)
            value |= usMask;
        else
            value &= ~usMask;
    }
    bool GetBit(unsigned short usMask) const
    {
        return (value & usMask) != 0;
    }
    void SetField(unsigned short us, unsigned short usMask, unsigned short usPos)
    {
        value = (value & ~usMask) | (us << usPos);
    }
    unsigned short GetField(unsigned short usMask, unsigned short usPos) const
    {
        return (value & usMask) >> usPos;
    }

    unsigned short value;
};
inline LookAtFlags& Flags(NiLookAtController* controller)
{
    return *reinterpret_cast<LookAtFlags*>(controller->m_uFlags);
}
inline const LookAtFlags& Flags(const NiLookAtController* controller)
{
    return *reinterpret_cast<const LookAtFlags*>(controller->m_uFlags);
}

struct BaseCopy
{
    void NiTimeController_CopyMembers(NiTimeController* destination, void* process);
};
extern int NiLookAtController_vftable; // src: EXE 0x01098c14 (old: DAT_01098c14)
void __fastcall NiTimeController_Constructor(void*) throw();

// The base constructor's nonthrowing entry is not declared in the shared header.
inline NiLookAtController* AllocateLookAtController()
{
    NiLookAtController* controller = static_cast<NiLookAtController*>(
        BSFaceGenMorphData::operator new(sizeof(NiLookAtController)));
    NiLookAtController* result;
    if (controller)
    {
        NiTimeController_Constructor(controller);
        *reinterpret_cast<void**>(controller) = &NiLookAtController_vftable;
        controller->m_pkLookAt = 0;
        *reinterpret_cast<unsigned short*>(controller->m_uFlags) = 0;
        controller->m_uiObjectFlags &= ~0x40;
        result = controller;
    }
    else
        result = 0;
    return result;
}

// @fnv 0x00a4cd60
// src: XBOX_RETAIL_PDB 0x82bb88e0 (was XBOX_PDB)
NiLookAtController* NiLookAtController::CreateClone(void* pkCloning)
{
    NiLookAtController* pkClone = AllocateLookAtController();
    reinterpret_cast<BaseCopy*>(this)->NiTimeController_CopyMembers(pkClone, pkCloning);
    LookAtFlags& source = Flags(this);
    LookAtFlags& destination = Flags(pkClone);
    destination.value = source.value;
    destination.SetBit(source.GetBit(1), 1);
    destination.SetField(source.GetField(6, 1), 6, 1);
    pkClone->m_pkLookAt = m_pkLookAt;
    return pkClone;
}

// @fnv 0x00a4cde0
void* __cdecl CreateMorphData()
{
    return AllocateLookAtController();
}

struct BaseEqual
{
    bool NiTimeController_IsEqual(NiLookAtController* other);
};

// Compares the base controller and the optional look-at object.
// @fnv 0x00a4c890
// src: XBOX_RETAIL_PDB 0x82bb81e0 (was XBOX_PDB)
// pdb: NiLookAtController::`scalar deleting destructor' | NiLookAtController.obj | retail, object-file run extension, low
bool NiLookAtController::NiLookAtController_IsEqual(NiLookAtController* other)
{
    if (!reinterpret_cast<BaseEqual*>(this)->NiTimeController_IsEqual(other))
        return false;
    if ((m_pkLookAt && !other->m_pkLookAt) || (!m_pkLookAt && other->m_pkLookAt))
        return false;
    if (m_pkLookAt && !m_pkLookAt->IsEqual(other->m_pkLookAt))
        return false;
    return true;
}

struct NiPoint3_View241 // src: XBOX_DEBUG_PDB 0x825c1d88 (old: S00a4c8e0_Pt)
{
    float x, y, z;
    NiPoint3_View241()
    {}
    NiPoint3_View241(float a, float b, float c) : x(a), y(b), z(c)
    {}
    NiPoint3_View241 operator-(const NiPoint3_View241& b) const
    {
        return NiPoint3_View241(x - b.x, y - b.y, z - b.z);
    }
    NiPoint3_View241 operator+(const NiPoint3_View241& b) const
    {
        return NiPoint3_View241(x + b.x, y + b.y, z + b.z);
    }
    NiPoint3_View241 operator*(float f) const
    {
        return NiPoint3_View241(x * f, y * f, z * f);
    }
    NiPoint3_View241 operator-() const
    {
        return NiPoint3_View241(-x, -y, -z);
    }
    NiPoint3_View241& operator-=(const NiPoint3_View241& p)
    {
        x -= p.x;
        y -= p.y;
        z -= p.z;
        return *this;
    }
    float Dot(const NiPoint3_View241& p) const
    {
        return x * p.x + y * p.y + z * p.z;
    }
    NiPoint3_View241 Cross(const NiPoint3_View241& p) const
    {
        return NiPoint3_View241(y * p.z - z * p.y, z * p.x - x * p.z, x * p.y - y * p.x);
    }
    __declspec(noalias) void NiPoint3_Unitize_2();
};
struct NiMatrix3_View5 // src: XBOX_DEBUG_PDB 0x825e7638 (old: S00a4c8e0_Mat)
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    NiPoint3_View241 NiMatrix3_OperatorMultiply_2(const NiPoint3_View241&) const;
    NiMatrix3_View5 NiMatrix3_TransposeTimes(const NiMatrix3_View5&) const;
    void Identity()
    {
        m00 = 1;
        m01 = 0;
        m02 = 0;
        m10 = 0;
        m11 = 1;
        m12 = 0;
        m20 = 0;
        m21 = 0;
        m22 = 1;
    }
    void Column0(const NiPoint3_View241& p)
    {
        m00 = p.x;
        m10 = p.y;
        m20 = p.z;
    }
    void Column1(const NiPoint3_View241& p)
    {
        m01 = p.x;
        m11 = p.y;
        m21 = p.z;
    }
    void Column2(const NiPoint3_View241& p)
    {
        m02 = p.x;
        m12 = p.y;
        m22 = p.z;
    }
};

extern NiMatrix3_View5 NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
extern NiPoint3_View241 NiPoint3_UNIT_Y; // src: XBOX_RETAIL_PDB 0x83043abc (old: DAT_011a9478)
extern NiPoint3_View241 NiPoint3_UNIT_Z; // src: XBOX_RETAIL_PDB 0x83043ac8 (old: DAT_011a9484)

inline bool NiLookAtController::GetFlip() const
{
    return (Flags(this).value & 1) != 0;
}
inline unsigned short NiLookAtController::GetAxis() const
{
    return (Flags(this).value & 6) >> 1;
}
inline bool NiLookAtController::IsActive() const
{
    return ((m_uiObjectFlags >> 3) & 1) != 0;
}

// Rotates the controlled node to face the target node by building a look-at matrix from their world positions and applying the parent transform.
// @fnv 0x00a4c8e0
// pdb: NiLookAtController::Update | NiLookAtController.obj | retail, upstream name already matches, high
// pdb params: UpdateData
// pdb locals: kParentWorldRot, kTargetWorldPos, pkParent, kMyWorldPos, pkTarget, kRot, kAt, kRight, kUp, fDot
void NiLookAtController::Update(NiUpdateData& UpdateData)
{
    if (!m_pkLookAt || !IsActive())
        return;
    NiPoint3_View241 targetPos = reinterpret_cast<const NiPoint3_View241&>(m_pkLookAt->m_kWorld.m_Translate);
    NiAVObject* node = reinterpret_cast<NiAVObject*>(m_pkTarget);
    NiAVObject* pParent = reinterpret_cast<NiAVObject*>(node->m_pkParent);
    NiMatrix3_View5 parentRot;
    NiPoint3_View241 worldPos;
    if (pParent)
    {
        parentRot = reinterpret_cast<const NiMatrix3_View5&>(pParent->m_kWorld.m_Rotate);
        float parentScale = pParent->m_kWorld.m_fScale;
        worldPos = reinterpret_cast<const NiPoint3_View241&>(pParent->m_kWorld.m_Translate) + parentRot.NiMatrix3_OperatorMultiply_2(reinterpret_cast<const NiPoint3_View241&>(node->m_kLocal.m_Translate)) * parentScale;
    }
    else
    {
        parentRot = NiMatrix3_IDENTITY;
        worldPos = reinterpret_cast<const NiPoint3_View241&>(node->m_kLocal.m_Translate);
    }
    NiPoint3_View241 at = targetPos - worldPos;
    NiMatrix3_View5 rot;
    float fDistSq = at.Dot(at);
    if (fDistSq < 0.001f)
    {
        rot.Identity();
    }
    else
    {
        at.NiPoint3_Unitize_2();
        NiPoint3_View241 up;
        float d;
        if (at.z < 1.001f && at.z > 0.9990000128746033)
        {
            up = NiPoint3_UNIT_Y;
            d = at.y;
        }
        else
        {
            up = NiPoint3_UNIT_Z;
            d = at.z;
        }
        up -= at * d;
        up.NiPoint3_Unitize_2();
        if (!GetFlip())
            at = -at;
        NiPoint3_View241 right = up.Cross(at);
        switch (GetAxis())
        {
        case 0:
            rot.Column0(at);
            rot.Column1(up);
            rot.Column2(-right);
            break;
        case 1:
            rot.Column0(right);
            rot.Column1(at);
            rot.Column2(-up);
            break;
        case 2:
            rot.Column0(right);
            rot.Column1(up);
            rot.Column2(at);
            break;
        }
        rot = parentRot.NiMatrix3_TransposeTimes(rot);
    }
    reinterpret_cast<NiMatrix3_View5&>(node->m_kLocal.m_Rotate) = rot;
}
