
// Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/bsdistanttreeshaderproperty.cpp

struct NiBinaryStream_View // src: XBOX_RETAIL_PDB 0x8230d368 (old: FUN_00462d80_shell)
{
    unsigned int __thiscall InvokeAndAccumulate(void* pvBuffer, unsigned int uiBytes, unsigned int* uiBytesRead,
                                                unsigned int uiSize);
    unsigned int __thiscall ReadBytes(void* pvBuffer, unsigned int uiBytes);
};

// Reads uiBytes into pvBuffer via InvokeAndAccumulate and returns the number of bytes read.
// @fnv 0x00462d80
// pdb: NiBinaryStream::Read | LipSynchAnim.obj | retail, call graph, high
// pdb params: pvBuffer, uiBytes
// pdb locals: uiBytesRead, uiSize
unsigned int __thiscall NiBinaryStream_View::ReadBytes(void* pvBuffer, unsigned int uiBytes)
{
    unsigned int uiSize = 1;
    unsigned int uiBytesRead = InvokeAndAccumulate(pvBuffer, uiBytes, &uiSize, 1);
    return uiBytesRead;
}

struct BGSDistantTreeBlock_TreeType_View // src: XBOX_DEBUG_PDB 0x8299e160 (old: Elem006fa0d0)
{
    unsigned char data[32];
    void ScalarDeletingDestructor(int);
};
struct BSSimpleArray_View486 // src: XBOX_RETAIL_PDB 0x824dc0a8 (old: Holder006fa090)
{
    void BSSimpleArray__DestructItems_3(BGSDistantTreeBlock_TreeType_View*, unsigned int);
};
// Calls ScalarDeletingDestructor(0) on each of the n elements of the array pointed to by p.
// @fnv 0x006fa090
// src: XBOX_RETAIL_PDB 0x824dc0a8
void BSSimpleArray_View486::BSSimpleArray__DestructItems_3(BGSDistantTreeBlock_TreeType_View* apElements, unsigned int n)
{
    for (unsigned int i = 0; i < n; ++i)
        apElements[i].ScalarDeletingDestructor(0);
}
