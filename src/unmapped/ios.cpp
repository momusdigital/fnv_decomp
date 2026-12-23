
struct ReleaseTarget_cls
{
    virtual int vDel(int flags);
};

struct ReleaseHolder_cls
{
    ReleaseTarget_cls* std_locale_facet__Decref();
};

struct std_locale_View // src: XBOX_DEBUG_PDB 0x83032ab0 (old: FUN_00acb720_cls)
{
    ReleaseHolder_cls* m_00;

    void std_locale_Destructor();
};

// If m_00 is set, gets its target via FUN_00acb770 and, when non-null, calls vDel(1) on it.
// @fnv 0x00acb720
// src: XBOX_DEBUG_PDB 0x83032ab0
// pdb: std::locale::facet::_Incref | algs.obj | retail, object-file run extension, low
// pdb note: debug build links it to std::locale::~locale
// pdb locals: _Lock
void std_locale_View::std_locale_Destructor()
{
    ReleaseTarget_cls* tmp;
    ReleaseTarget_cls* blk;
    int unkC;
    long unkD;
    if (m_00 != 0)
    {
        tmp = m_00->std_locale_facet__Decref();
        blk = tmp;
        (blk != 0) ? blk->vDel(1) : 0;
    }
}
