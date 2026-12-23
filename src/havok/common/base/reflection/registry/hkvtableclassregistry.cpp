
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/registry/hkvtableclassregistry.cpp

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
    void hkStringPtr_Constructor();
    void Object_UpdateFields_00cb0c00();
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
extern Manager* hkSingleton_s_instance_11; // src: XBOX_RETAIL_PDB 0x831000f4 (old: DAT_01269b74)
extern int hkStructureLayout_HostLayoutRules; // src: XBOX_RETAIL_PDB 0x8303c3a0 (old: DAT_011b7b88)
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
// src: XBOX_PDB 0x00d49240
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
    parseState.buffer.hkStringPtr_Constructor();
    hkSerializeUtil_detectFormat(sr, &parseState.status);
    if (parseState.status == 2)
    {
        if (hkString_memCmp(&parseState.bits, &hkStructureLayout_HostLayoutRules, 4) != 0)
            goto check3;
        if (parseState.buffer.Equals(hkVersionUtil_getCurrentVersion()) != 0)
        {
            parseState.buffer.Object_UpdateFields_00cb0c00();
            return 1;
        }
        goto manager;
    }
check3:
    if (parseState.status != 3)
        goto failure;
manager:
    if (hkSingleton_s_instance_11->vf10(&parseState.status))
    {
        parseState.buffer.Object_UpdateFields_00cb0c00();
        return 1;
    }
failure:
    parseState.buffer.Object_UpdateFields_00cb0c00();
    return 0;
}
