// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct ReleaseTarget_cls
{
    virtual int vDel(int flags);
};

struct ReleaseHolder_cls
{
    ReleaseTarget_cls* std_locale_facet__Decref();
};

struct DestroyLocale_Class
{
    ReleaseHolder_cls* m_00;

    void DestroyLocale();
};

// If m_00 is set, gets its target via Decref and, when non-null, calls vDel(1) on it.
// @fnv 0x00acb720
// src: GUESS 0x00acb720 (confidence: medium)
// pdb: std::locale::facet::_Incref | algs.obj | retail, object-file run extension, low
// pdb note: debug build links it to std::locale::~locale
// pdb locals: _Lock
void DestroyLocale_Class::DestroyLocale()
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
