
// src/gamebryo2.2/corelibs/nimain/niquaternion_od_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "niquaternion_decls.h"
extern const unsigned int crt_next[3]; // src: XBOX_RETAIL_PDB 0x83043b9c (old: DAT_011a9e98)

struct M3_
{
    void FUN_004b4660(unsigned int, float, float, float);
};

struct NiQuaternion_View3 // src: XBOX_DEBUG_PDB 0x82635e70 (old: FUN_004f0180_Class)
{
    float w;
    float x;
    float y;
    float z;

    void NiQuaternion_ToRotation(M3_* rot);
};

// @fnv 0x004f0180
// src: XBOX_PDB 0x004f0180
// pdb: NiQuaternion::ToRotation | BSBipNode.obj | debug, upstream name already matches, high
// pdb params: rot
// pdb locals: tx, twy, tyz, twz, tz, txx, txy, tyy, txz, ty, twx, tzz
void NiQuaternion_View3::NiQuaternion_ToRotation(M3_* rot)
{
    float tx;
    float twy;
    float tyz;
    float twz;
    float tz;
    float txx;
    float txy;
    float tyy;
    float txz;
    float ty;
    float twx;
    float tzz;

    tx = 2.0 * x;
    ty = 2.0 * y;
    tz = 2.0 * z;

    twx = tx * w;
    twy = ty * w;
    twz = tz * w;
    txx = tx * x;
    txy = ty * x;
    txz = tz * x;
    tyy = ty * y;
    tyz = tz * y;
    tzz = tz * z;

    rot->FUN_004b4660(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
    rot->FUN_004b4660(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
    rot->FUN_004b4660(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
}
