
struct NiPathInterpolator_View3 // src: XBOX_DEBUG_PDB 0x8387c770 (old: FUN_00a3dd00_class)
{
    void* m_p0;
    void* m_p1;
    void* m_p2;
    void* m_p3;
    void* m_p4;
    void* m_p5;
    void* m_p6;
    int NiPathInterpolator_GetPathKeys(int& uiNumKeys, int& eType, char& ucSize);
};

// @fnv 0x00a3dd00
// src: GAMEBRYO_LIB 0x00a3dd00
// pdb: NiPathInterpolator::GetPathKeys | NiPathInterpolator.obj | debug, upstream name already matches, high
// pdb params: uiNumKeys, eType, ucSize
// pdb locals: pkPathKeys
int NiPathInterpolator_View3::NiPathInterpolator_GetPathKeys(int& uiNumKeys, int& eType, char& ucSize)
{
    int result = 0;
    void* p = m_p6;
    if (p)
    {
        uiNumKeys = *(int*)((char*)p + 8);
        eType = *(int*)((char*)p + 16);
        ucSize = *(char*)((char*)p + 20);
        result = *(int*)((char*)p + 12);
    }
    else
    {
        uiNumKeys = result;
        eType = result;
        ucSize = (char)result;
    }
    return result;
}
