
// src/fallout_shared/havok/cameracaster.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout shared/havok/cameracaster.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../include/BSAudio.h"
#include "../../../include/bhkCharacterListener.h"
#include "../../../include/hkpAllCdPointCollector.h"

extern int hkpCdPointCollector_vtable;

struct SetVtable_Class
{
    void SetVtable();
};

// @fnv 0x00621100
void __thiscall SetVtable_Class::SetVtable()
{
    *(int*)this = (int)&hkpCdPointCollector_vtable;
}

// @fnv 0x00621270
unsigned int bhkCharacterListener::GetFlags(unsigned int aiFlags)
{
    return *(unsigned int*)iFlags & aiFlags;
}

extern float LC_EPS;

struct hkpLinearCastInput
{
    void* InitFloats();
    void GetItem_ref_006815c0();
};

// Calls GetItem_ref_006815c0, then stores LC_EPS into the floats at offsets 0x10 and 0x14 and returns this.
// @fnv 0x00621290
// src: XBOX_DEBUG_PDB 0x00621290
// pdb: hkpLinearCastInput::hkpLinearCastInput | CameraCaster.obj | debug, call graph, medium
void* hkpLinearCastInput::InitFloats()
{
    GetItem_ref_006815c0();
    *(float*)((char*)this + 0x10) = LC_EPS;
    *(float*)((char*)this + 0x14) = LC_EPS;
    return this;
}

extern int hkpCdPointCollector_vtable;
struct hkpCdPointCollector_View
{
    int* vtbl;
    void __thiscall SetValue();
    hkpCdPointCollector_View* __thiscall hkpCdPointCollector_hkpCdPointCollector();
};
// @fnv 0x00621060
// src: XBOX_DEBUG_PDB 0x00621060
// pdb: hkpCdPointCollector::hkpCdPointCollector | CameraCaster.obj | debug, upstream name already matches, high
hkpCdPointCollector_View* __thiscall hkpCdPointCollector_View::hkpCdPointCollector_hkpCdPointCollector()
{
    vtbl = &hkpCdPointCollector_vtable;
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
BSAudio* __cdecl hkMemoryRouter_getInstance_00c85750();
// If a1 is non-null, gets the object from hkMemoryRouter_getInstance_00c85750 and calls its Func with a1 and 8.
// @fnv 0x006210d0
// src: GUESS 0x006210d0 (confidence: medium)
// pdb: hkpCdPointCollector::operator delete | CameraCaster.obj | debug, object-file run extension, low
// pdb params: p
void DeleteCdPointCollector(void* a1)
{
    if (a1 != 0)
    {
        TopicObj* t = (TopicObj*)hkMemoryRouter_getInstance_00c85750()->GetAudioBackendData();
        t->Func(a1, 8);
    }
}

namespace fnv_DeleteAllCdPointCollector {
BSAudio* __cdecl hkMemoryRouter_getInstance_00c85750();
struct Caller
{
    virtual void f0();
    virtual void f1();
    virtual void Foo(void*, int);
};
// @fnv 0x00621170
// src: GUESS 0x00621170 (confidence: medium)
// pdb: hkpAllCdPointCollector::operator delete | CameraCaster.obj | debug, call graph, medium
// pdb params: p
void DeleteAllCdPointCollector(void* apArg)
{
    if (apArg != 0)
    {
        void* b = hkMemoryRouter_getInstance_00c85750()->GetAudioBackendData();
        ((Caller*)b)->Foo(apArg, 0x3a0);
    }
}
}  // namespace fnv_DeleteAllCdPointCollector

#include "../../../include/RootContactPoint.h"
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 111
typedef char _sizecheck_RootContactPoint[sizeof(RootContactPoint) == 112 ? 1 : -1];
#endif
#line 112

struct AssignFields_Class
{
    void AssignFields(void*);
};

// @fnv 0x006212c0
// src: GUESS 0x006212c0 (confidence: high)
RootContactPoint* RootContactPoint::CopyRootContactPoint(void* apSource)
{
    ((AssignFields_Class*)this)->AssignFields(apSource);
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

extern float g_D2E9B0MaxDistance_0104da48;
// @fnv 0x00621080
// src: EXE 0x00621080
void __thiscall hkpCdPointCollector_View::SetValue()
{
    *(float*)((char*)this + 4) = g_D2E9B0MaxDistance_0104da48;
}

void __fastcall hkArrayBase_hkpRootCdBodyPair_clear(void*);

struct reset_Class : public hkpCdPointCollector_View
{
    void __thiscall hkpAllCdPointCollector_reset();
};

// @fnv 0x00621120
// src: XBOX_DEBUG_PDB 0x00621120
// pdb: hkpAllCdPointCollector::reset | CameraCaster.obj | debug, upstream name already matches, high
void __thiscall reset_Class::hkpAllCdPointCollector_reset()
{
    hkArrayBase_hkpRootCdBodyPair_clear(reinterpret_cast<void*>(reinterpret_cast<char*>(this) + 0x10));
    SetValue();
}

struct hkpAllCdPointCollector_Cnt
{
    int BSstrcat_00726070_2();
};
struct hkpAllCdPointCollector_Rcv
{
    void SetFlag(bool);
};
struct hkpAllCdPointCollector_Hld
{
    char _pad[16];
    hkpAllCdPointCollector_Cnt _c;
    hkpAllCdPointCollector_Rcv* hkpAllCdPointCollector_hasHit(hkpAllCdPointCollector_Rcv* p);
};
// Calls SetFlag_Class on p with whether _c.BSstrcat_00726070_2() is greater than zero, then returns p.
// @fnv 0x00621210
// src: XBOX_DEBUG_PDB 0x00621210
// pdb: hkpAllCdPointCollector::hasHit | CameraCaster.obj | debug, upstream name already matches, high
hkpAllCdPointCollector_Rcv* hkpAllCdPointCollector_Hld::hkpAllCdPointCollector_hasHit(hkpAllCdPointCollector_Rcv* apReceiver)
{
    apReceiver->SetFlag(_c.BSstrcat_00726070_2() > 0);
    return apReceiver;
}

struct DummyFlagsShell
{
    char _pad[0x410];
    bhkCharacterListener _flags;
    bool bhkCharacterController_QChaseBip();
};

// @fnv 0x00621240
// src: XBOX_DEBUG_PDB 0x00621240
// pdb: bhkCharacterController::QChaseBip | CameraCaster.obj | debug, upstream name already matches, high
bool DummyFlagsShell::bhkCharacterController_QChaseBip()
{
    return _flags.GetFlags(0x800) != 0;
}

struct ScalarDeletingDestructor_Class : SetVtable_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006210a0
// src: EXE 0x006210a0
// pdb: hkpCdPointCollector::`scalar deleting destructor' | CameraCaster.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    SetVtable();
    if (flags & 1)
        DeleteCdPointCollector(this);
    return this;
}

void __cdecl DeleteAllCdPointCollector(void*);
void hkpAllCdPointCollector_Destruct(void*);
// @fnv 0x00621140
// src: EXE 0x00621140
// pdb: hkpAllCdPointCollector::`scalar deleting destructor' | CameraCaster.obj | retail, vtable slot, high
void* hkpAllCdPointCollector::ScalarDeletingDestructor(unsigned int aiFlags)
{
    hkpAllCdPointCollector_Destruct();
    if (aiFlags & 1)
        DeleteAllCdPointCollector(this);
    return this;
}

struct hkpCdPointCollector_Base
{
    virtual void v00();

    int unk04;
    int unk08;
    int unk0C;

    hkpCdPointCollector_Base();
    ~hkpCdPointCollector_Base();
};

struct hkpAllCdPointCollector_Sub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;

    hkpAllCdPointCollector_Sub(int aValue);
    ~hkpAllCdPointCollector_Sub();
};

struct hkpAllCdPointCollector_View : hkpCdPointCollector_Base
{
    hkpAllCdPointCollector_Sub m_10;

    hkpAllCdPointCollector_View();
    virtual void v00();
    void hkpAllCdPointCollector_reset();
};

// @fnv 0x00620ff0
// src: XBOX_DEBUG_PDB 0x00620ff0
// pdb: hkpAllCdPointCollector::hkpAllCdPointCollector | CameraCaster.obj | debug, call graph, high
hkpAllCdPointCollector_View::hkpAllCdPointCollector_View() : m_10(0)
{
    hkpAllCdPointCollector_reset();
}

extern int hkpAllCdPointCollector_vtable;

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

class hkpAllCdPointCollector_Class : public CdPointCollectorBase
{
  public:
    CdPointSubObj m_sub10;
    ~hkpAllCdPointCollector_Class();
};

// Destructor for a CdPointCollectorBase-derived collector that owns a CdPointSubObj member; the body is empty.
// @fnv 0x006211b0
// src: XBOX_DEBUG_PDB 0x006211b0
// pdb: hkpAllCdPointCollector::~hkpAllCdPointCollector | CameraCaster.obj | debug, call graph, high
hkpAllCdPointCollector_Class::~hkpAllCdPointCollector_Class()
{}
