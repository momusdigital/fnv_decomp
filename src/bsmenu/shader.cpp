
void __cdecl NiGlobalStringTable_DecRefCount(void*);
void __cdecl NiGlobalStringTable_IncRefCount(int const&);
struct NiFixedString_View3 // src: XBOX_RETAIL_PDB 0x822915e8 (old: FUN_0043ba10_shell)
{
    int m;
    NiFixedString_View3* AssignInternedString(NiFixedString_View3* other);
};
// If other's m differs from this m, calls FUN_0043ba60 with other's m, calls FUN_004381d0 on this, then stores other's m; returns this.
// @fnv 0x0043ba10
// src: GUESS 0x0043ba10 (confidence: high)
// pdb: NiFixedString::operator= | ModelLoader.obj | debug, object-file gap fill, medium
// pdb params: kString
// pdb locals: kHandle
NiFixedString_View3* NiFixedString_View3::AssignInternedString(NiFixedString_View3* other)
{
    int tmp;
    if (m != other->m)
    {
        tmp = other->m;
        NiGlobalStringTable_IncRefCount(tmp);
        NiGlobalStringTable_DecRefCount(this);
        m = tmp;
    }
    return this;
}
