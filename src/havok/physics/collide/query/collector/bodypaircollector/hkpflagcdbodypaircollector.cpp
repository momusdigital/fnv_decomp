// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/bodypaircollector/hkpflagcdbodypaircollector.cpp

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

struct hkpFlagCdBodyPairCollector_View // src: XBOX_DEBUG_PDB 0x83632508 (old: DAFc80)
{
    int unk00;
    unsigned char unk04;
    void hkpFlagCdBodyPairCollector_addCdBodyPair(int bodyA, int bodyB);
};
// @fnv 0x00dafc80
// src: XBOX_PDB 0x00dafc80
// pdb: hkpFlagCdBodyPairCollector::addCdBodyPair | hkpFlagCdBodyPairCollector.obj | debug, upstream name already matches, high
// pdb params: bodyA, bodyB
// pdb locals: assertBuf, ostr
void hkpFlagCdBodyPairCollector_View::hkpFlagCdBodyPairCollector_addCdBodyPair(int bodyA, int bodyB)
{
    unk04 = 1;
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct hkpCdBodyPairCollector_View3 // src: EXE 0x0104e328 (old: FUN_00d34900)
{
    int m_i04;

    hkpCdBodyPairCollector_View3();

// @fnv 0x00d34900
// src: XBOX_DEBUG_PDB 0x8350ec88 (confidence: medium)
// pdb: hkpFlagCdBodyPairCollector::`scalar deleting destructor' | hkpConvexListAgent.obj | debug, vtable slot, medium
    virtual ~hkpCdBodyPairCollector_View3()
    {}

    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        typedef void (__thiscall* FreeFunction)(hkMemoryAllocator*, void*, unsigned int);
        FreeFunction pFree = reinterpret_cast<FreeFunction>((*reinterpret_cast<void***>(pAllocator))[2]);
        pFree(pAllocator, apMemory, sizeof(hkpCdBodyPairCollector_View3));
    }
};

hkpCdBodyPairCollector_View3::hkpCdBodyPairCollector_View3()
{
    m_i04 = 0;
}
