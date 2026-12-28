
// src/havok/common/base/reflection/registry/hkvtableclassregistry.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/registry/hkvtableclassregistry.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct BoolResult
{
    char value;
    BoolResult()
    {}
};
struct IntResult
{
    int value;
    IntResult()
    {}
};
struct Object
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual BoolResult vf0c();
};
struct Buffer
{
    int value;
    void Init_Class_00cb0a60();
    void release_00cb0c00();
    int Equals(int);
};
struct Manager
{
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10(int*);
};
extern Manager* g_pSerializeLoader;
extern int g_kHostLayoutRules;
IntResult hkTagfileReader_detectFormat(Object*);
void hkSerializeUtil_detectFormat(Object*, int*);
int hkString_memCmp(void*, const void*, int);
int hkVersionUtil_getCurrentVersion();
struct ParseState
{
    int status;
    Buffer buffer;
    int bits;
};
// Checks the object and parse state, returning 1 when the buffer comparison or manager check succeeds.
// @fnv 0x00d49240
// src: XBOX_RETAIL_PDB 0x00d49240
// pdb: hkSerializeUtil::isLoadable | hkSerializeUtil.obj | retail, upstream name already matches, high
// pdb params: sr
// pdb locals: details
int hkSerializeUtil_isLoadable(Object* sr)
{
    if (!sr || !sr->vf0c().value)
        return 0;
    if (hkTagfileReader_detectFormat(sr).value > 1)
        return 1;
    ParseState parseState;
    parseState.buffer.Init_Class_00cb0a60();
    hkSerializeUtil_detectFormat(sr, &parseState.status);
    if (parseState.status == 2)
    {
        if (hkString_memCmp(&parseState.bits, &g_kHostLayoutRules, 4) != 0)
            goto check3;
        if (parseState.buffer.Equals(hkVersionUtil_getCurrentVersion()) != 0)
        {
            parseState.buffer.release_00cb0c00();
            return 1;
        }
        goto manager;
    }
check3:
    if (parseState.status != 3)
        goto failure;
manager:
    if (g_pSerializeLoader->vf10(&parseState.status))
    {
        parseState.buffer.release_00cb0c00();
        return 1;
    }
failure:
    parseState.buffer.release_00cb0c00();
    return 0;
}
