#pragma once

#include "NiBoundingVolume.h"
#include "NiPlane.h"
#include "NiPoint3.h"
#include "NiPoint3.h"

class AffineMatrix;
class NiPlane4;

// pdb: class NiHalfSpaceBV, size 0x20, bases: NiBoundingVolume, 2 members
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    union
    {
        struct
        {
            NiPlane m_kHalfSpacePlane;
        };
        struct
        {
            char unk04;
            char pad[15];
        };
    };
    NiPoint3 m_kCenter;

    NiHalfSpaceBV(const NiPoint3& kPoint, const NiPoint3& kNormal);

    virtual void LoadBinary(NiStream& kStream);
    virtual void __thiscall SaveBinary(NiStream& kStream);
    virtual ~NiHalfSpaceBV();
    virtual int F3() const;
    virtual void v10();
    virtual void v5(NiBoundingVolume*, void*);
    virtual NiBoundingVolume* v6();
    virtual NiBoundingVolume* Clone();
    virtual void Copy(const NiBoundingVolume& kABV);
    virtual int IsEqual(const NiBoundingVolume& kABV) const;
    virtual void v28();
    virtual void AddViewerStrings(char* pcPrefix, NiTPrimitiveArray<char*>* pkStrings);

    void SetFromPlane(const NiPlane* source);
    void SetFromPlane(const NiPlane& source);
    void NiHalfSpaceBV_UpdateWorldData(const NiHalfSpaceBV& source, const AffineMatrix& matrix);
    void NiHalfSpaceBV_UpdateWorldData(const NiPlane4& source, const AffineMatrix& matrix);
    int MatchesBoundingVolume(const NiBoundingVolume& kABV) const;

    void NiHalfSpaceBV_LoadBinary(NiStream& stream);
    void NiHalfSpaceBV_SaveBinary(NiStream& stream);
    NiBoundingVolume* NiHalfSpaceBV_00e9e680(const NiPoint3& kPoint, const NiPoint3& kNormal);
    NiBoundingVolume* NiHalfSpaceBV_Clone();
    void SetWaterColorParameter();
};
