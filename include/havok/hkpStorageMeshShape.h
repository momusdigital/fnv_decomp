// include/havok/hkpStorageMeshShape.h: Generated from the Havok 7.1 reflection data in the PC exe.
// Reflected members at their exact offsets; unreflected bytes are padding. Size 0x70.
#ifndef FNV_HAVOK_HKPSTORAGEMESHSHAPE_H
#define FNV_HAVOK_HKPSTORAGEMESHSHAPE_H

#include "hkBase.h"
#include "hkpMeshShape.h"
class hkpStorageMeshShapeSubpartStorage;
#pragma pack(push, 1)
class hkpStorageMeshShape : public hkpMeshShape
{
  public:
    hkArray<hkpStorageMeshShapeSubpartStorage*> m_kStorage;  // +0x60
    char pad6C[0x4];
};
#pragma pack(pop)
typedef char fnv_hk_size_hkpStorageMeshShape[(sizeof(hkpStorageMeshShape) == 0x70) ? 1 : -1];
#endif
