
struct BSCriticalSection // src: XBOX_DEBUG_PDB 0x82511920 (old: GlobalObject_0044fae0)
{
    void BSCriticalSection_Lock(int);
    void BSCriticalSection_Enter(int);
};

// @fnv 0x004538a0
// src: XBOX_PDB 0x004538a0
// pdb: BSCriticalSection::Enter | TES.obj | debug, upstream name already matches, high
// pdb params: apName
void BSCriticalSection::BSCriticalSection_Enter(int apName)
{
    BSCriticalSection_Lock(apName);
}
