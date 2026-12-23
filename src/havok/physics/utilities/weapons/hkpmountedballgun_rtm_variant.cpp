typedef union __declspec(intrin_type) __declspec(align(16)) {
    float lanes[4];
} __m128, LocalM128;
#define _INCLUDED_MM2

// src/havok/physics/utilities/weapons/hkpmountedballgun_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/weapons/hkpmountedballgun.cpp
#include "havok/hkpMountedBallGun.h"
#include "../../../../../include/hkMemoryAllocator.h"
// hkMemoryRouterQ_hkpmountedballgun_rtm_variant: local type (was include/hkMemoryRouterQ.h, which had no evidence of one real class); no method of it is bound to a named game function

class hkMemoryRouterQ_hkpmountedballgun_rtm_variant
{
public:
    int unk00;
    int unk04;
    int unk08;
    union
    {
        int unk0C;
        int unk0c;
    };
    hkMemoryAllocator* m_pStreamAllocator;

    hkMemoryAllocator& heap()
    {
        return *m_pStreamAllocator;
    }

    hkMemoryAllocator& debug();
};
#include <xmmintrin.h>
extern unsigned int hkpMountedBallGun_vftable; // src: EXE 0x010ec004 (old: DAT_010ec004)
extern float DAT_01011d78;
extern float DAT_01016410;
struct hkpBallGun_View2 // src: XBOX_RETAIL_PDB 0x82b5d998 (old: FUN_00e46f90_Obj)
{
    void hkpBallGun_ctor(int a);
};
struct HKStr
{
    void* m_p;
    void operator=(const char* s);
};
union HKVec
{
    __m128 v;
    struct
    {
        float x, y, z, w;
    };
};
struct MBG
{
    void* vfptr;
    unsigned short unk04;
    short unk06;
    unsigned char m_type;
    unsigned char unk09;
    unsigned char unk0a;
    unsigned char unk0b;
    HKStr m_name;
    unsigned char m_uiKeyboardKey;
    unsigned char unk11;
    unsigned char unk12;
    unsigned char unk13;
    void** m_listenerData;
    int m_listenerCount;
    int m_listenerCap;
    float m_fBulletRadius;
    float m_fBulletVelocity;
    float m_fBulletMass;
    float m_fBulletSpread;
    int m_iBulletBatchCount;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    HKVec m_kBulletDirection;
    void* m_pBulletQueue;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    HKVec m_vContactPosition;
};
struct hkpMountedBallGun_View2 // src: XBOX_RETAIL_PDB 0x82b5b1d8 (old: FUN_00e45150_class)
{
    MBG* hkpMountedBallGun_ctor(int numBullets);
};
void* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkString_memCpy(void* dst, const void* src, int numBytes);
inline hkMemoryRouterQ_hkpmountedballgun_rtm_variant& getRouter()
{
    return *(hkMemoryRouterQ_hkpmountedballgun_rtm_variant*)hkMemoryRouter_getInstance();
}
template <typename T> inline T* hkAllocateChunkQ(int n)
{
    return (T*)getRouter().heap().AllocateMemoryBlock(n * sizeof(T));
}
template <typename T> inline void hkDeallocateChunkQ(T* p, int n)
{
    getRouter().heap().blockFree(p, n * sizeof(T));
}
struct hkpRigidBody;
template <typename T> struct hkQueueQ
{
    T* m_data;
    int m_pRayCursor;
    int m_pFirstNode;
    int m_pTail;
    int m_iNodeCount;

    int getCapacity() const
    {
        return m_pRayCursor;
    }
    void releaseMemory()
    {
        if (m_pRayCursor)
            hkDeallocateChunkQ<T>(m_data, m_pRayCursor);
    }
    void hkQueue_hkpRigidBody_setCapacity(int n);
};
template struct hkQueueQ<hkpRigidBody*>;

namespace S00e451b0_SIMD {
using ::__m128;
using ::LocalM128;
// Exe 0x00e451b0 FUN_00e451b0: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).

extern "C" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_load_ps(const float*);
extern "C" LocalM128 _mm_load_ss(const float*);
extern "C" LocalM128 _mm_mul_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
}
struct S00e451b0_ZScalar
{
    S00e451b0_SIMD::LocalM128 q;
    S00e451b0_ZScalar(float f) : q(S00e451b0_SIMD::_mm_load_ss(&f))
    {}
};
struct hkpRigidBodyCinfo_View2;
struct hkpSphereShape_View // src: XBOX_RETAIL_PDB 0x829b27b0 (confidence: medium) (old: S00e451b0_ZSphere)
{
    int unk00;
    unsigned short unk04;
    short unk06;
    hkpSphereShape_View* hkpSphereShape_Constructor(float);
    void hkReferencedObject_removeReference();
};
struct __declspec(align(16)) hkpRigidBodyCinfo_View2 // src: XBOX_RETAIL_PDB 0x829d02a0 (old: S00e451b0_ZInfo)
{
    int unk00;
    hkpSphereShape_View* unk04;
    int unk08, unk0c;
    S00e451b0_SIMD::LocalM128 unk10, unk20, unk30, unk40, unk50, unk60, unk70, unk80;
    float unk90, unk94, unk98, unk9c, unkA0, unkA4, unkA8, unkAc, unkB0;
    unsigned char unkB4, unkB5, unkB6, unkB7;
    int unkB8, unkBc;
    void InitializePhysicsFields();
};
struct hkpRigidBody_View17 // src: XBOX_RETAIL_PDB 0x8296eca8 (old: S00e451b0_ZBody)
{
    int unk00;
    unsigned short unk04;
    short unk06;
    struct hkpWorld_View25* unk08;
    int unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    S00e451b0_SIMD::LocalM128 unk40, unk50, unk60, unk70, unk80;
    int unk90, unk94, unk98;
    float unk9c;
    hkpRigidBody_View17* hkpRigidBody_ctor(hkpRigidBodyCinfo_View2*);
    void hkReferencedObject_removeReference();
};
struct S00e451b0_ZListener
{
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC(hkpRigidBody_View17*);
    virtual void v10(hkpRigidBody_View17*);
    virtual void v14(const hkVector4*, const S00e451b0_SIMD::LocalM128*);
};
struct hkpWorld_View25 // src: XBOX_RETAIL_PDB 0x8295fee0 (old: S00e451b0_ZWorld)
{
    int unk00, unk04, unk08, unk0c;
    hkVector4 unk10;
    void hkpWorld_addEntity(hkpRigidBody_View17*, int);
    void ProcessTarget(bool*, hkpRigidBody_View17*);
};
namespace ZMem {
__declspec(nothrow) hkMemoryRouterQ_hkpmountedballgun_rtm_variant& __cdecl hkMemoryRouter_getInstance();
}
extern const float DAT_0102226c, DAT_01013ea4, DAT_0101df44;
extern float DAT_010231a8, DAT_010181bc;
void __cdecl hkpInertiaTensorComputer_setShapeVolumeMassProperties(hkpSphereShape_View*, float, hkpRigidBodyCinfo_View2*);
struct __declspec(align(16)) S00e451b0_ZCastResult
{
    S00e451b0_SIMD::LocalM128 point, normal;
    unsigned int shapeKey;
    hkpRigidBody_View17* body;
};
int __cdecl hkpFirstPersonGun_sweepSphere(hkpWorld_View25*, const S00e451b0_SIMD::LocalM128*, float, const S00e451b0_SIMD::LocalM128*,
                         S00e451b0_ZCastResult*);
void __cdecl hkpFirstPersonGun_calcVelocityToTarget(const S00e451b0_SIMD::LocalM128*, const S00e451b0_SIMD::LocalM128*, const hkVector4*, float,
                          S00e451b0_SIMD::LocalM128*);
struct hkQueue_View4 // src: XBOX_RETAIL_PDB 0x82b5b610 (old: S00e451b0_ZQueue)
{
    hkpRigidBody_View17** unk00;
    int unk04, unk08, unk0c, unk10;
    void hkQueue_hkpRigidBody_setCapacity(int);
    void push(hkpRigidBody_View17* body)
    {
        if (unk10 >= unk04)
        {
            if (unk04 == 0)
                hkQueue_hkpRigidBody_setCapacity(8);
            else
                hkQueue_hkpRigidBody_setCapacity(unk04 * 2);
        }
        if (unk0c == unk04)
            unk0c = 0;
        unk00[unk0c] = body;
        ++unk0c;
        ++unk10;
    }
    hkpRigidBody_View17* pop()
    {
        hkpRigidBody_View17* body = unk00[unk08++];
        if (unk08 == unk04)
            unk08 = 0;
        --unk10;
        return body;
    }
};
struct hkpMountedBallGun_View3 : hkpMountedBallGun // src: XBOX_RETAIL_PDB 0x82b5b240 (old: S00e451b0_ZGun)
{
    void hkpMountedBallGun_fireGun(hkpWorld_View25*, const hkTransform*);
};
// @fnv 0x00e451b0
// src: HAVOK_SRC 0x00e451b0
// pdb: hkpMountedBallGun::fireGun | hkpMountedBallGun.obj | retail, upstream name already matches, high
// pdb params: world, viewTransform
// pdb locals: target, ci, targetPos, charPos, to, rb
void hkpMountedBallGun_View3::hkpMountedBallGun_fireGun(hkpWorld_View25* world, const hkTransform* viewTransform)
{
    S00e451b0_SIMD::LocalM128 direction = *(const S00e451b0_SIMD::LocalM128*)&viewTransform->m_rotation.m_kColumn0;
    S00e451b0_SIMD::LocalM128 start =
        S00e451b0_SIMD::_mm_add_ps(S00e451b0_SIMD::_mm_load_ps(reinterpret_cast<const float*>(&viewTransform->m_vTranslation)), direction);
    S00e451b0_ZScalar distance(200.0f);
    S00e451b0_SIMD::LocalM128 end = S00e451b0_SIMD::_mm_add_ps(
        S00e451b0_SIMD::_mm_mul_ps(S00e451b0_SIMD::_mm_shuffle_ps(distance.q, distance.q, 0), direction), start);
    hkpRigidBodyCinfo_View2 info;
    info.InitializePhysicsFields();
    hkpSphereShape_View* sphere = (hkpSphereShape_View*)ZMem::hkMemoryRouter_getInstance().heap().blockAlloc(0x20);
    sphere->unk04 = 0x20;
    sphere = sphere->hkpSphereShape_Constructor(m_bulletRadius);
    info.unk90 = m_bulletMass;
    S00e451b0_SIMD::LocalM128 position = *(S00e451b0_SIMD::LocalM128*)&m_position;
    info.unkB0 = 0.01f;
    info.unkA4 = 0.2f;
    const hkVector4* posPtr = &m_position;
    info.unkA0 = 1.0f;
    info.unk04 = sphere;
    info.unkB7 = 6;
    info.unk10 = position;
    info.unkB4 = 2;
    hkpInertiaTensorComputer_setShapeVolumeMassProperties(sphere, m_bulletMass * 2.0f, &info);
    info.unk90 = m_bulletMass;
    info.unk94 = 0.0f;
    info.unk98 = DAT_010231a8;
    S00e451b0_ZCastResult target;
    if (!hkpFirstPersonGun_sweepSphere(world, &start, DAT_010181bc, &end, &target))
    {
        hkpFirstPersonGun_calcVelocityToTarget(&info.unk10, &target.point, &world->unk10, m_bulletVelocity, &info.unk30);
    }
    else
    {
        S00e451b0_SIMD::LocalM128 speed = S00e451b0_SIMD::_mm_load_ss(&m_bulletVelocity);
        info.unk30 = S00e451b0_SIMD::_mm_mul_ps(S00e451b0_SIMD::_mm_shuffle_ps(speed, speed, 0), direction);
    }
    S00e451b0_SIMD::LocalM128 hit = target.point;
    for (int i = 0; i < m_listeners.m_iElementCount; ++i)
        ((S00e451b0_ZListener**)m_listeners.m_data)[i]->v14(posPtr, &hit);
    hkpRigidBody_View17* body = (hkpRigidBody_View17*)ZMem::hkMemoryRouter_getInstance().heap().blockAlloc(0x220);
    body->unk04 = 0x220;
    body = body->hkpRigidBody_ctor(&info);
    info.unk04->hkReferencedObject_removeReference();
    body->unk9c = m_damageMultiplier;
    for (int i = 0; i < m_listeners.m_iElementCount; ++i)
        ((S00e451b0_ZListener**)m_listeners.m_data)[i]->vC(body);
    world->hkpWorld_addEntity(body, 1);
    ((hkQueue_View4*)m_addedBodies)->push(body);
    if (((hkQueue_View4*)m_addedBodies)->unk10 > m_maxBulletsInWorld)
    {
        body = ((hkQueue_View4*)m_addedBodies)->pop();
        for (int i = m_listeners.m_iElementCount - 1; i >= 0; --i)
            ((S00e451b0_ZListener**)m_listeners.m_data)[i]->v10(body);
        if (body->unk08)
        {
            bool removed;
            body->unk08->ProcessTarget(&removed, body);
        }
        body->hkReferencedObject_removeReference();
    }
}
