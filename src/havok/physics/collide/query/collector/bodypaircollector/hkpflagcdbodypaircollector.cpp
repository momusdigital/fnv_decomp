// src/havok/physics/collide/query/collector/bodypaircollector/hkpflagcdbodypaircollector.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/bodypaircollector/hkpflagcdbodypaircollector.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../include/hkMemoryRouter.h"

struct DAFc80
{
    int unk00;
    unsigned char unk04;
    void hkpFlagCdBodyPairCollector_addCdBodyPair(int bodyA, int bodyB);
};
// @fnv 0x00dafc80
// src: XBOX_DEBUG_PDB 0x00dafc80
// pdb: hkpFlagCdBodyPairCollector::addCdBodyPair | hkpFlagCdBodyPairCollector.obj | debug, upstream name already matches, high
// pdb params: bodyA, bodyB
// pdb locals: assertBuf, ostr
void DAFc80::hkpFlagCdBodyPairCollector_addCdBodyPair(int bodyA, int bodyB)
{
    unk04 = 1;
}

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();

struct hkpCdBodyPairCollector
{
    int m_i04;

    hkpCdBodyPairCollector();

// @fnv 0x00d34900
// src: EXE 0x00d34900
// pdb: hkpFlagCdBodyPairCollector::`scalar deleting destructor' | hkpConvexListAgent.obj | debug, vtable slot, medium
    virtual ~hkpCdBodyPairCollector()
    {}

    static void operator delete(void* apMemory)
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        typedef void (__thiscall* FreeFunction)(hkMemoryAllocator*, void*, unsigned int);
        FreeFunction pFree = reinterpret_cast<FreeFunction>((*reinterpret_cast<void***>(pAllocator))[2]);
        pFree(pAllocator, apMemory, sizeof(hkpCdBodyPairCollector));
    }
};

hkpCdBodyPairCollector::hkpCdBodyPairCollector()
{
    m_i04 = 0;
}
