#include "../../../../../include/hkError.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkOstream.h"
#include "../../../../../include/hkStringPtr.h"
#include "../../../../../include/hkaBone.h"
#include "../../../../../include/hkaSkeletonMapperData.h"

// src/havok/animation/animation/mapper/hkaskeletonmapperutils_gs_ehsc_nogs_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/projects/fallout/code/havok/source/animation/animation/mapper/hkaskeletonmapperutils.cpp
struct CE5F90QsTransform
{
    float m_vTranslation[4];
    float m_rotation[4];
    float m_vScale[4];
};
void __cdecl hkaSkeletonMapperUtils_computeMappingTransform(CE5F90QsTransform* out, const CE5F90QsTransform* a, const CE5F90QsTransform* b, int mode,
                          float weightA, float weightB);
void __cdecl hkaSkeletonMapperUtils_computeMappingTransform_2(CE5F90QsTransform* out, const CE5F90QsTransform* poseA, short boneA,
                          const CE5F90QsTransform* poseB, short boneB, int mode, float weightA, float weightB);

extern "C" void _ReadBarrier();
template <typename T> T& GetElement(hkArray<T>& array, int i)
{
    return array.m_data[i];
}
struct __declspec(align(16)) MapperQsTransform
{
    float translation[4];
    float rotation[4];
    float scale[4];
};
struct hkaSkeletonMapperDataSimpleMapping
{
    short m_sBoneA;
    short m_sBoneB;
    MapperQsTransform transform;
};
extern hkError* hkSingleton_s_instance_2; // src: XBOX_RETAIL_PDB 0x830feb14 (old: DAT_01268360)
// @fnv 0x00ce5840
// src: HAVOK_LIB 0x00ce5840
// pdb: hkaSkeletonMapperUtils::lockTranslationsAutomatically | hkaSkeletonMapperUtils.obj | retail, string-set bridge, high
// pdb params: mapperData
// pdb locals: assertBuf, ostr, reportBuf
int __cdecl hkaSkeletonMapperUtils_lockTranslationsAutomatically(hkaSkeletonMapperData* mapperData)
{
    int i = 0;
    int count = mapperData->m_simpleMappings.m_iElementCount;
    hkaSkeleton* skelA = mapperData->m_skeletonA;
    int numBonesA = skelA->m_bones.m_iElementCount;
    hkaSkeleton* skelB = mapperData->m_skeletonB;
    int numBonesB = skelB->m_bones.m_iElementCount;
    int rootA = numBonesA;
    _ReadBarrier();
    int rootB;
    if (count > 0)
    {
        do
        {
            hkaSkeletonMapperDataSimpleMapping* current = &GetElement(mapperData->m_simpleMappings, i);
            if (current->m_sBoneA < rootA)
            {
                rootB = current->m_sBoneB;
                if (rootB < numBonesB)
                {
                    rootA = current->m_sBoneA;
                    goto found;
                }
                else
                {
                    char buf[512];
                    hkOstream os(buf, 512);
                    os << "Invalid mapping - cannot lock translation based on it";
                    hkSingleton_s_instance_2->message(1, 0xabba782a, buf, ".\\Mapper\\hkaSkeletonMapperUtils.cpp", 767);
                    return 1;
                }
            }
        } while (++i < count);
        rootB = numBonesB;
    }
    else
    {
        rootB = numBonesB;
    }
found:
    if (rootA == skelA->m_bones.m_iElementCount)
    {
        char buf[512];
        hkOstream os(buf, 512);
        os << "Invalid mapping - cannot lock translations based on it";
        hkSingleton_s_instance_2->message(1, 0xabba782a, buf, ".\\Mapper\\hkaSkeletonMapperUtils.cpp", 776);
        return 1;
    }
    hkSingleton_s_instance_2->beginSection(0x87e5654e, "lockTranslationsAutomatically");
    {
        char buf[512];
        hkOstream os(buf, 512);
        os << "Locking translations in skeleton " << skelA->m_name << " from bone " << GetElement(skelA->m_bones, rootA).m_name;
        hkSingleton_s_instance_2->message(0, -1, buf, ".\\Mapper\\hkaSkeletonMapperUtils.cpp", 784);
    }
    for (int i = 0; i < skelA->m_bones.m_iElementCount; ++i)
    {
        GetElement(skelA->m_bones, i).m_bLockTranslation = (i > rootA);
    }
    {
        char buf[512];
        hkOstream os(buf, 512);
        os << "Locking translations in skeleton " << skelB->m_name << " from bone " << GetElement(skelB->m_bones, rootB).m_name;
        hkSingleton_s_instance_2->message(0, -1, buf, ".\\Mapper\\hkaSkeletonMapperUtils.cpp", 793);
    }
    for (int i = 0; i < skelB->m_bones.m_iElementCount; ++i)
    {
        GetElement(skelB->m_bones, i).m_bLockTranslation = (i > rootB);
    }
    hkSingleton_s_instance_2->endSection();
    return 0;
}
