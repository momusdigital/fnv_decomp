// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void __cdecl NiGlobalStringTable_DecRefCount(void*);
void __cdecl NiGlobalStringTable_IncRefCount(int const&);
struct AssignInternedString_Class
{
    int m;
    AssignInternedString_Class* AssignInternedString(AssignInternedString_Class* other);
};
// If other's m differs from this m, calls IncRefCount with other's m, calls DecRefCount on this, then stores other's m; returns this.
// @fnv 0x0043ba10
// src: GUESS 0x0043ba10 (confidence: high)
// pdb: NiFixedString::operator= | ModelLoader.obj | debug, object-file gap fill, medium
// pdb params: kString
// pdb locals: kHandle
AssignInternedString_Class* AssignInternedString_Class::AssignInternedString(AssignInternedString_Class* other)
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
