
// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/cameracaster.cpp

#include "../../../include/BSAudio.h"
#include "../../../include/bhkCharacterListener.h"
#include "../../../include/hkpAllCdPointCollector.h"

extern int hkpCdPointCollector_vftable; // src: EXE 0x0104da3c (old: DAT_0104da3c)

struct hkpCdPointCollector_View5 // src: XBOX_DEBUG_PDB 0x8280a140 (old: FUN_00621100_shell)
{
    void SetVtable();
};

// @fnv 0x00621100
void __thiscall hkpCdPointCollector_View5::SetVtable()
{
    *(int*)this = (int)&hkpCdPointCollector_vftable;
}

// @fnv 0x00621270
unsigned int bhkCharacterListener::GetFlags(unsigned int aiFlags)
{
    return *(unsigned int*)iFlags & aiFlags;
}

extern float DAT_0104da4c;

struct hkpLinearCastInput // src: XBOX_DEBUG_PDB 0x8280a348 (old: FUN_00621290_shell)
{
    void* InitFloats();
    void _ref_006815c0();
};

// Calls _ref_006815c0, then stores DAT_0104da4c into the floats at offsets 0x10 and 0x14 and returns this.
// @fnv 0x00621290
// pdb: hkpLinearCastInput::hkpLinearCastInput | CameraCaster.obj | debug, call graph, medium
void* hkpLinearCastInput::InitFloats()
{
    _ref_006815c0();
    *(float*)((char*)this + 0x10) = DAT_0104da4c;
    *(float*)((char*)this + 0x14) = DAT_0104da4c;
    return this;
}

extern int hkpCdPointCollector_vftable; // src: EXE 0x0104da3c (old: DAT_0104da3c)
struct hkpCdPointCollector_View // src: XBOX_DEBUG_PDB 0x8280a048 (old: FUN_00621060_shell)
{
    int* vtbl;
    void __thiscall SetValue();
    hkpCdPointCollector_View* __thiscall hkpCdPointCollector_hkpCdPointCollector();
};
// @fnv 0x00621060
// src: XBOX_PDB 0x00621060
// pdb: hkpCdPointCollector::hkpCdPointCollector | CameraCaster.obj | debug, upstream name already matches, high
hkpCdPointCollector_View* __thiscall hkpCdPointCollector_View::hkpCdPointCollector_hkpCdPointCollector()
{
    vtbl = &hkpCdPointCollector_vftable;
    SetValue();
    return this;
}

struct TopicObj
{
    virtual void f0()
    {}
    virtual void f1()
    {}
    virtual void Func(void* a, int b)
    {}
};
BSAudio* __cdecl hkMemoryRouter_getInstance_2();
// If a1 is non-null, gets the object from hkMemoryRouter_getInstance_2 and calls its Func with a1 and 8.
// @fnv 0x006210d0
// src: XBOX_DEBUG_PDB 0x8280a0e8
// pdb: hkpCdPointCollector::operator delete | CameraCaster.obj | debug, object-file run extension, low
// pdb params: p
void hkpCdPointCollector_OperatorDelete(void* a1)
{
    if (a1 != 0)
    {
        TopicObj* t = (TopicObj*)hkMemoryRouter_getInstance_2()->GetAudioBackendData();
        t->Func(a1, 8);
    }
}

namespace fnv_00621170 {
BSAudio* __cdecl hkMemoryRouter_getInstance_2();
struct Caller
{
    virtual void f0();
    virtual void f1();
    virtual void Foo(void*, int);
};
// @fnv 0x00621170
// src: XBOX_DEBUG_PDB 0x8280a1d8
// pdb: hkpAllCdPointCollector::operator delete | CameraCaster.obj | debug, call graph, medium
// pdb params: p
void hkpAllCdPointCollector_OperatorDelete(void* apArg)
{
    if (apArg != 0)
    {
        void* b = hkMemoryRouter_getInstance_2()->GetAudioBackendData();
        ((Caller*)b)->Foo(apArg, 0x3a0);
    }
}
}  // namespace fnv_00621170

#include "../../../include/RootContactPoint.h"
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 111
typedef char _sizecheck_RootContactPoint[sizeof(RootContactPoint) == 112 ? 1 : -1];
#endif
#line 112

struct hkAabb_View5 // src: XBOX_DEBUG_PDB 0x82815258 (old: FUN_006281a0_shell)
{
    void hkAabb_OperatorAssign(void*);
};

// @fnv 0x006212c0
// src: XBOX_RETAIL_PDB 0x8242d438
RootContactPoint* RootContactPoint::hkpRootCdPoint_OperatorAssign(void* apSource)
{
    ((hkAabb_View5*)this)->hkAabb_OperatorAssign(apSource);
    m_pRootCollidableA = ((RootContactPoint*)apSource)->m_pRootCollidableA;
    m_uiShapeKeyA = ((RootContactPoint*)apSource)->m_uiShapeKeyA;
    for (unsigned int uiIndex = 0; uiIndex < 8; ++uiIndex)
        m_auiUnk28[uiIndex] = ((RootContactPoint*)apSource)->m_auiUnk28[uiIndex];
    m_pRootCollidableB = ((RootContactPoint*)apSource)->m_pRootCollidableB;
    m_uiShapeKeyB = ((RootContactPoint*)apSource)->m_uiShapeKeyB;
    for (unsigned int S2 = 0; S2 < 8; ++S2)
        m_auiUnk50[S2] = ((RootContactPoint*)apSource)->m_auiUnk50[S2];
    return this;
}

extern float DAT_0104da48;
// @fnv 0x00621080
void __thiscall hkpCdPointCollector_View::SetValue()
{
    *(float*)((char*)this + 4) = DAT_0104da48;
}

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);

struct hkpAllCdPointCollector_View2 : public hkpCdPointCollector_View // src: XBOX_DEBUG_PDB 0x8280a158 (old: FUN_00621120_shell)
{
    void __thiscall hkpAllCdPointCollector_reset();
};

// @fnv 0x00621120
// src: XBOX_PDB 0x00621120
// pdb: hkpAllCdPointCollector::reset | CameraCaster.obj | debug, upstream name already matches, high
void __thiscall hkpAllCdPointCollector_View2::hkpAllCdPointCollector_reset()
{
    hkArrayBase_hkpRootCdBodyPair_clear(reinterpret_cast<void*>(reinterpret_cast<char*>(this) + 0x10));
    SetValue();
}

struct Cnt621210
{
    int _ref_00726070();
};
struct Rcv621210
{
    void UpdateState_00622570(bool);
};
struct hkpAllCdPointCollector_View6 // src: XBOX_DEBUG_PDB 0x8280a288 (old: Hld621210)
{
    char _pad[16];
    Cnt621210 _c;
    Rcv621210* hkpAllCdPointCollector_hasHit(Rcv621210* p);
};
// Calls FUN_00622570 on p with whether _c._ref_00726070() is greater than zero, then returns p.
// @fnv 0x00621210
// src: COMMUNITY 0x00621210
// pdb: hkpAllCdPointCollector::hasHit | CameraCaster.obj | debug, upstream name already matches, high
Rcv621210* hkpAllCdPointCollector_View6::hkpAllCdPointCollector_hasHit(Rcv621210* apReceiver)
{
    apReceiver->UpdateState_00622570(_c._ref_00726070() > 0);
    return apReceiver;
}

struct DummyFlagsShell
{
    char _pad[0x410];
    bhkCharacterListener _flags;
    bool bhkCharacterController_QChaseBip();
};

// @fnv 0x00621240
// src: XBOX_PDB 0x00621240
// pdb: bhkCharacterController::QChaseBip | CameraCaster.obj | debug, upstream name already matches, high
bool DummyFlagsShell::bhkCharacterController_QChaseBip()
{
    return _flags.GetFlags(0x800) != 0;
}

struct hkpCdPointCollector_View4 : hkpCdPointCollector_View5 // src: XBOX_DEBUG_PDB 0x8280a0a0 (old: FUN_006210a0_shell)
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006210a0
// src: XBOX_DEBUG_PDB 0x8280a0a0
// pdb: hkpCdPointCollector::`scalar deleting destructor' | CameraCaster.obj | debug, vtable slot, medium
void* __thiscall hkpCdPointCollector_View4::ScalarDeletingDestructor(unsigned int flags)
{
    SetVtable();
    if (flags & 1)
        hkpCdPointCollector_OperatorDelete(this);
    return this;
}

void __cdecl hkpAllCdPointCollector_OperatorDelete(void*);
void hkpAllCdPointCollector_Destructor(void*);
// @fnv 0x00621140
// src: XBOX_RETAIL_PDB 0x8242ddf0
// pdb: hkpAllCdPointCollector::`scalar deleting destructor' | CameraCaster.obj | retail, vtable slot, high
void* hkpAllCdPointCollector::hkpAllCdPointCollector_ScalarDeletingDestructor(unsigned int aiFlags)
{
    hkpAllCdPointCollector_Destructor();
    if (aiFlags & 1)
        hkpAllCdPointCollector_OperatorDelete(this);
    return this;
}

struct hkpCdPointCollector_View3 // src: XBOX_DEBUG_PDB 0x8280a048 (old: Base_620ff0)
{
    virtual void v00();

    int unk04;
    int unk08;
    int unk0C;

    hkpCdPointCollector_View3();
    ~hkpCdPointCollector_View3();
};

struct hkInplaceArray_View12 // src: XBOX_DEBUG_PDB 0x8280b4a0 (old: Sub_620ff0)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    hkInplaceArray_View12(int aValue);
    ~hkInplaceArray_View12();
};

struct FUN_00620ff0 : hkpCdPointCollector_View3
{
    hkInplaceArray_View12 m_10;

    FUN_00620ff0();
    virtual void v00();
    void hkpAllCdPointCollector_reset();
};

// @fnv 0x00620ff0
// pdb: hkpAllCdPointCollector::hkpAllCdPointCollector | CameraCaster.obj | debug, call graph, high
FUN_00620ff0::FUN_00620ff0() : m_10(0)
{
    hkpAllCdPointCollector_reset();
}

extern int hkpAllCdPointCollector_vftable; // src: EXE 0x0104da28 (old: DAT_0104da28)

class CdPointSubObj
{
  public:
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~CdPointSubObj();
};

class CdPointCollectorBase
{
  public:
    virtual void Update();
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~CdPointCollectorBase();
};

class hkpAllCdPointCollector_View4 : public CdPointCollectorBase // src: EXE 0x0104da28 (old: FUN_006211b0_cls)
{
  public:
    CdPointSubObj m_sub10;
    ~hkpAllCdPointCollector_View4();
};

// Destructor for a CdPointCollectorBase-derived collector that owns a CdPointSubObj member; the body is empty.
// @fnv 0x006211b0
// src: XBOX_DEBUG_PDB 0x8280a230
// pdb: hkpAllCdPointCollector::~hkpAllCdPointCollector | CameraCaster.obj | debug, call graph, high
hkpAllCdPointCollector_View4::~hkpAllCdPointCollector_View4()
{}
