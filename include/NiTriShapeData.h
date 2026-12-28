#pragma once

#include "NiTriBasedGeomData.h"

class NiTriShapeData__SharedNormalArray;
class NiTriShapeData__SNAMemBlock;

// pdb: class NiTriShapeData, size 0x58, bases: NiTriBasedGeomData, 5 members
class NiTriShapeData : public NiTriBasedGeomData
{
  public:
    NiTriShapeData(unsigned short, NiPoint3*, NiPoint3*, NiColorA*, NiPoint2*,
                   unsigned short, NiGeometryData__DataFlags, unsigned short,
                   unsigned short*) throw();
    NiTriShapeData(unsigned short, NiPoint3*, NiPoint3*, NiColorA*, NiPoint2*,
                   unsigned short, unsigned int, unsigned short, unsigned short*);
    virtual ~NiTriShapeData();

    virtual void LoadBinary(NiStream&);
    virtual void SaveBinary(NiStream&);

    void EnsureNormals(bool bInitialize);
    void RecalculateNormals();
    unsigned short* GetTriangleList();
    bool NiTriShapeData_IsEqual(const NiTriShapeData*);

    unsigned int m_uiTriListLength;
    unsigned short* m_pusTriList;
    NiTriShapeData__SharedNormalArray* m_pkSharedNormals;
    unsigned short m_usSharedNormalsArraySize;
    unsigned char _pad52[2];
    NiTriShapeData__SNAMemBlock* m_pkSNAMemoryBlocks;
};
