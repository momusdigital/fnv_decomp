
// src/fallout_shared/modelloader_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


extern char* _EmptyFS;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct PlaceHolder
{
    char _pad[0x24];
    char* m_h;
    void NiShaderConstantMapEntry_SetVariableName(char*&);
};
// @fnv 0x00e81c60
// src: COMMUNITY 0x00e81c60
// pdb: D3DXMatrixTranspose | d3dxmath.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to NiShaderConstantMapEntry::SetVariableName
// pdb params: pOut, pM
void PlaceHolder::NiShaderConstantMapEntry_SetVariableName(char*& kHandle)
{
    char* pkSrc = kHandle;
    if (m_h != pkSrc)
    {
        if (pkSrc != _EmptyFS)
            InterlockedIncrement((long*)(pkSrc - 8));
        if (m_h != _EmptyFS)
            InterlockedDecrement((long*)(m_h - 8));
        m_h = pkSrc;
    }
}
