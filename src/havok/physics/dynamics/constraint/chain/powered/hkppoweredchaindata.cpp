
// src/havok/physics/dynamics/constraint/chain/powered/hkppoweredchaindata.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/chain/powered/hkppoweredchaindata.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkpPoweredChainData.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkBaseObject.h"
#include "../../../../../../../include/hkReferencedObject.h"
#include "../../../../../../../include/hkArray.h"
#include "../../../../../../../include/hkMemoryAllocator.h"








// @fnv 0x00e3b720
// src: XBOX_RETAIL_PDB 0x00e3b720
void hkpPoweredChainData::getConstraintInfo(int* info) const
{
    info[4] = (int)&m_atoms;
    int zero = 0;
    info[2] = zero;
    info[3] = zero;
    info[0] = zero;
    info[1] = 0x10;
    info[5] = 0xc;
    int count = m_infos.m_iElementCount;
    int total = count * 3;
    int size = (count * 0x534 + 0x53) & 0xfffffff0;
    total = total * 2;
    size = size + 0x10;
    info[1] = size;
    info[2] = total;
    info[3] = total;
}

struct hkpPoweredChainData_second
{
    int pad[7];
    unsigned char* data;
};

struct disableMotor_Class
{
    int pad0[3];
    hkpPoweredChainData* first;
    int pad1[8];
    hkpPoweredChainData_second* second;
};

// Clears a two-bit field at the given bit position in the byte at index within a 48-byte-strided block and sets it to 2.
// @fnv 0x00e3b7d0
// src: XBOX_DEBUG_PDB 0x00e3b7d0
// pdb: hkpPoweredChainData::disableMotor | hkpPoweredChainData.obj | debug, upstream name already matches, high
// pdb params: instance, constraintIndex, motorIndex
// pdb locals: assertBuf, ostr
void hkpPoweredChainData_disableMotor(disableMotor_Class* instance, int constraintIndex, int motorIndex)
{
    int count = instance->first->m_infos.m_iElementCount;
    hkpPoweredChainData_second* second = instance->second;
    unsigned char* data = second->data;
    data += count * 48;

    unsigned char mask = static_cast<unsigned char>(3 << (motorIndex * 2));
    unsigned char value = static_cast<unsigned char>(2 << (motorIndex * 2));
    data[constraintIndex] = static_cast<unsigned char>((data[constraintIndex] & ~mask) | value);
}

// @fnv 0x00e3b670
// src: GUESS 0x00e3b670 (confidence: high)
int hkpPoweredChainData::ReturnConstant_102()
{
    return 102;
}

class hkBaseE3B8 : public hkReferencedObject
{
  public:
    void* m_pOwnerObject;
    hkBaseE3B8() throw() : m_pOwnerObject(0)
    {}
};

struct hkpBridgeConstraintAtom_init_Class
{
    unsigned short m_type;
    unsigned short unk02;
    int unk04;
    int unk08;

    hkpBridgeConstraintAtom_init_Class() throw()
    {
        m_type = 1;
    }
    void hkpBridgeConstraintAtom_init(void* owner) throw();
};

// The shared hkpPoweredChainData declares these methods, but its bridge member
// cannot be default-constructed: hkpBridgeConstraintAtom's implicit constructor
// calls the private hkpConstraintAtom default constructor (C2248). The chain base
// also lacks a FinishingFlag constructor.
// Keep only the constructor views until the shared construction support is usable.
class hkpPoweredChainData_View : public hkBaseE3B8
{
  public:
    hkpBridgeConstraintAtom_init_Class m_link;
    hkArray<void*> m_items;
    float m_24;
    float m_28;
    float m_2c;
    float m_30;
    float m_34;
    float m_38;
    float m_3c;

    hkpPoweredChainData_View() throw();
    virtual ~hkpPoweredChainData_View() throw();
};

// Initializes the float members to default values and calls m_link.hkpBridgeConstraintAtom_init with this as owner.
// @fnv 0x00e3b8f0
// src: XBOX_RETAIL_PDB 0x00e3b8f0
// pdb: hkpPoweredChainData::hkpPoweredChainData | hkpPoweredChainData.obj | retail, object-file gap fill, high
hkpPoweredChainData_View::hkpPoweredChainData_View() throw()
{
    m_24 = 0.6f;
    m_28 = 1.0f;
    m_2c = 1.1920929e-08f;
    m_30 = 1.0f;
    m_34 = 1.1920929e-08f;
    m_38 = 1.0f;
    m_3c = 0.1f;
    m_link.hkpBridgeConstraintAtom_init(this);
}

namespace fnv_hkpPoweredChainData {
struct hkpBridgeConstraintAtom_init_Class
{
    int unk00;
    int unk04;
    void* m_08;
    void hkpBridgeConstraintAtom_init(void* p) throw();
};

struct hkMemberE3B9 : public hkpBridgeConstraintAtom_init_Class
{
    hkMemberE3B9(FinishingFlag flag)
    {
        if (flag.m_bFinishing)
            hkpBridgeConstraintAtom_init(m_08);
    }
};

class hkpPoweredChainData_Class : public hkReferencedObject
{
  public:
    int unk08;
    hkMemberE3B9 m_kMemberDescriptor;

    hkpPoweredChainData_Class(FinishingFlag f);
    virtual ~hkpPoweredChainData_Class();
};

// @fnv 0x00e3b960
// src: XBOX_RETAIL_PDB 0x00e3b960
// pdb: hkpPoweredChainData::hkpPoweredChainData | hkpPoweredChainData.obj | retail, object-file gap fill, high
hkpPoweredChainData_Class::hkpPoweredChainData_Class(FinishingFlag f) : hkReferencedObject(f), m_kMemberDescriptor(f)
{
    if (f.m_bFinishing)
        m_kMemberDescriptor.hkpBridgeConstraintAtom_init(this);
}
}  // namespace fnv_hkpPoweredChainData

extern "C" hkMemoryRouter& __cdecl hkMemoryRouter_getInstance() throw();

inline void hkReferencedObject::operator delete(void* p)
{
    reinterpret_cast<hkMemoryAllocator&>(::hkMemoryRouter_getInstance().heap())
        .blockFree(p, static_cast<hkReferencedObject*>(p)->m_memSizeAndFlags);
}

inline hkpConstraintData::~hkpConstraintData() throw()
{}

// @fnv 0x00e3b770
// src: GUESS 0x00e3b770 (confidence: high)
void hkpPoweredChainData::GetPoweredChainRuntimeInfo(int unused, RuntimeInfo* result)
{
    int size = m_infos.m_iElementCount;
    int stride = size * 6;

    result->stride = stride;

    stride += size * 2;
    int aligned = (size + 3) & ~3;
    result->offset = aligned + stride * 8;
}

struct Motor
{
    void hkReferencedObject_addReference();
};
class hkpPoweredChainDataConstraintInfo
{
public:
    __m128 frameA;
    __m128 frameB;
    __m128 frameC;
    __m128 frameD;
    union
    {
        struct
        {
            Motor* motorA;
            Motor* motorB;
            Motor* motorC;
        };
        hkReferencedObject* m_apkObjects[3];
    };
    bool enabled;
};
extern void __cdecl ResizeAudioStream(void* mem, hkArray<hkpPoweredChainDataConstraintInfo>* array, int sizeElem);
extern const __m128 g_kIdentityQuaternion;
// Appends a constraint entry, storing frames and motor pointers, and retaining each motor.
// @fnv 0x00e3b850
// src: XBOX_RETAIL_PDB 0x00e3b850
// pdb: hkpPoweredChainData::addConstraintInfoInBodySpace | hkpPoweredChainData.obj | retail, upstream name already matches, high
// pdb params: pivotInA, pivotInB, aTc, xMotor, yMotor, zMotor
void hkpPoweredChainData::addConstraintInfoInBodySpace(const __m128* pivotInA, const __m128* pivotInB, const __m128* aTc,
                                    Motor* xMotor, Motor* yMotor, Motor* zMotor)
{
    hkArray<hkpPoweredChainDataConstraintInfo>* array = &m_infos;
    hkMemoryRouter* router = hkMemoryRouter_getInstance();
    if (array->m_iElementCount == (int)(array->m_iCapacityState & 0x3fffffff))
        ResizeAudioStream(router->m_heap, array, sizeof(hkpPoweredChainDataConstraintInfo));
    hkpPoweredChainDataConstraintInfo& info = array->m_data[array->m_iElementCount++];
    info.frameA = *pivotInA;
    info.frameB = *pivotInB;
    info.frameC = *aTc;
    info.motorA = xMotor;
    xMotor->hkReferencedObject_addReference();
    info.motorB = yMotor;
    yMotor->hkReferencedObject_addReference();
    info.motorC = zMotor;
    zMotor->hkReferencedObject_addReference();
    info.enabled = false;
    info.frameD = g_kIdentityQuaternion;
}

struct hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Out
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;
    float m_w;
    float m_v;
};

struct hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Src
{
    float m_uiX;
    float m_uiY;
    float m_uiZ;
    float m_w;
    float m_kPointA;
    float m_kPointB;
};

struct hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Dst
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float m_h;
};

// @fnv 0x00e3b810
// src: HAVOK_LIB 0x00e3b810
static __declspec(noinline) void hk1dAngularVelocityMotorCommitJacobianInMotorInfo(const hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Src* src, hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Dst* d, hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Out* out,
                                              const float* s)
{
    out->m_uiX = src->m_uiZ * s[1];
    out->m_uiY = src->m_w * s[1];
    out->m_uiZ = src->m_uiY;
    out->m_w = src->m_kPointA;
    out->m_v = src->m_kPointB;
    d->m_h = s[2] * src->m_uiX;
}

hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Out* volatile g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_out;
const float* volatile g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_s;
const hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Src* volatile g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_src;
hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Dst* volatile g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_d;

void hk1dAngularVelocityMotorCommitJacobianInMotorInfo_Caller()
{
    hk1dAngularVelocityMotorCommitJacobianInMotorInfo(g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_src, g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_d, g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_out, g_Shk1dAngularVelocityMotorCommitJacobianInMotorInfo_s);
}

// hkArray<T>::~hkArray() = clearAndDeallocate() on the heap allocator (slot 4 frees).
__forceinline hkMemoryAllocator& hkContainerHeapAllocator::get(const void*)
{
    return reinterpret_cast<hkMemoryAllocator&>(::hkMemoryRouter_getInstance().heap());
}
template <typename T> __forceinline void hkArrayBase<T>::_clearAndDeallocate(hkMemoryAllocator& alloc)
{
    m_iElementCount = 0;
    if ((m_iCapacityState & 0x80000000) == 0)
        alloc.bufFree(m_data, (m_iCapacityState & 0x3fffffff) * sizeof(T));
    m_data = 0;
    m_iCapacityState = 0x80000000;
}
template <typename T, typename A> __forceinline hkArray<T, A>::~hkArray()
{
    clearAndDeallocate();
}

// Releases all retained motors, then frees the constraint-entry array.
// @fnv 0x00e3b9a0
// src: XBOX_RETAIL_PDB 0x00e3b9a0
// pdb: hkpPoweredChainData::~hkpPoweredChainData | hkpPoweredChainData.obj | retail, upstream name already matches, high
hkpPoweredChainData::~hkpPoweredChainData() throw()
{
    for (int i = 0; i < m_infos.m_iElementCount; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (m_infos.m_data[i].m_apkObjects[j])
                m_infos.m_data[i].m_apkObjects[j]->removeReference();
        }
    }
}
