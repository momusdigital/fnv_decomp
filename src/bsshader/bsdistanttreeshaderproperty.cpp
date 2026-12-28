
// src/bsshader/bsdistanttreeshaderproperty.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/bsdistanttreeshaderproperty.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct NiBinaryStream
{
    unsigned int __thiscall InvokeAndAccumulate(void* pvBuffer, unsigned int uiBytes, unsigned int* uiBytesRead,
                                                unsigned int uiSize);
    unsigned int __thiscall ReadBytes(void* pvBuffer, unsigned int uiBytes);
};

// Reads uiBytes into pvBuffer via InvokeAndAccumulate and returns the number of bytes read.
// @fnv 0x00462d80
// src: XBOX_RETAIL_PDB 0x00462d80
// pdb: NiBinaryStream::Read | LipSynchAnim.obj | retail, call graph, high
// pdb params: pvBuffer, uiBytes
// pdb locals: uiBytesRead, uiSize
unsigned int __thiscall NiBinaryStream::ReadBytes(void* pvBuffer, unsigned int uiBytes)
{
    unsigned int uiSize = 1;
    unsigned int uiBytesRead = InvokeAndAccumulate(pvBuffer, uiBytes, &uiSize, 1);
    return uiBytesRead;
}

struct DeleteTreeType_Elem
{
    unsigned char data[32];
    void DeleteTreeType(int);
};
struct ResetElementArray_Holder
{
    void ResetElementArray(DeleteTreeType_Elem*, unsigned int);
};
// Calls DeleteTreeType(0) on each of the n elements of the array pointed to by p.
// @fnv 0x006fa090
// src: GUESS 0x006fa090 (confidence: low)
void ResetElementArray_Holder::ResetElementArray(DeleteTreeType_Elem* apElements, unsigned int n)
{
    for (unsigned int i = 0; i < n; ++i)
        apElements[i].DeleteTreeType(0);
}
