#pragma once

#include "NiTriShapeData.h"

class NiScreenElementsData__Polygon;

// pdb: class NiScreenElementsData, size 0x70, bases: NiTriShapeData, 10 members
class NiScreenElementsData : public NiTriShapeData
{
  public:

    NiScreenElementsData(bool, bool, unsigned short, int, int, int, int, int, int);
    virtual ~NiScreenElementsData();

    virtual const NiRTTI* GetRTTI() const;
    virtual void LoadBinary(NiStream&);
    virtual void LinkObject(NiStream&);
    virtual bool RegisterStreamables(NiStream&);
    virtual void SaveBinary(NiStream&);
    virtual bool IsEqual(NiObject*) const;
    virtual void GetViewerStrings(NiViewerStringsArray*);

    void NiScreenElementsData_UpdateBound();
    bool Insert(int, int, int);
    bool SetTextures(int, int, float, float, float, float);
    void NiGeometryData_SetConsistency(int);

    bool SetRectangle(int, float, float, float, float);
    bool SetRectangleBounds(int, unsigned short, float, float, float, float);
    bool SetRectangleBounds(int, float, float, float, float);

    NiScreenElementsData__Polygon* m_akPolygon;
    unsigned short* m_ausPIndexer;
    unsigned short m_usMaxPQuantity;
    unsigned short m_usPGrowBy;
    unsigned short m_usPQuantity;
    unsigned short m_usMaxVQuantity;
    unsigned short m_usVGrowBy;
    unsigned short m_usMaxIQuantity;
    unsigned short m_usIGrowBy;
    bool m_bBoundNeedsUpdate; // src: XBOX_RETAIL_PDB +0x6e (old: m_bGeometryInitialized)
    unsigned char layoutPadding6F[1];
};
