// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct BSCriticalSection_GlobalObject
{
    void BSCriticalSection_Lock(int);
    void BSCriticalSection_Enter(int);
};

// @fnv 0x004538a0
// src: XBOX_DEBUG_PDB 0x004538a0
// pdb: BSCriticalSection::Enter | TES.obj | debug, upstream name already matches, high
// pdb params: apName
void BSCriticalSection_GlobalObject::BSCriticalSection_Enter(int apName)
{
    BSCriticalSection_Lock(apName);
}
