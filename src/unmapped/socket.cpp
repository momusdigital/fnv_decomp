
// src/unmapped/socket.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/remotelog/socket.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct MorphName
{
    char const* std_string_debug_c_str();
    char const* __thiscall GetMorphName();
};
// @fnv 0x0044a380
char const* __thiscall MorphName::GetMorphName()
{
    return reinterpret_cast<MorphName*>(reinterpret_cast<char*>(this) + 0xc)->std_string_debug_c_str();
}

struct ExtraDataList
{
    void* __thiscall GetPointer();
};
// @fnv 0x00aca1e0
// src: XBOX_DEBUG_PDB 0x00aca1e0
// pdb: ExtraDataList::GetPointer | ExtraDataList.obj | debug, upstream name already matches, high
// pdb params: aeType
// pdb locals: pextra
void* __thiscall ExtraDataList::GetPointer()
{
    struct X
    {
        int a;
        int b;
        int c;
        int d;
        int e;
        int f;
        unsigned int g;
        int h;
    }* p = (X*)((char*)this + 0xc);
    return p->g >= 16 ? (void*)p->b : (void*)((char*)p + 4);
}
