
float __cdecl crt_atan2(float, float);

// @fnv 0x004b5550
// src: XBOX_PDB 0x004b5550
// pdb: NiATan2 | GlobalFunc.obj | debug, upstream name already matches, high
// pdb params: fNumerator, fDenominator
float __cdecl NiATan2(float fNumerator, float fDenominator)
{
    return crt_atan2(fNumerator, fDenominator);
}
