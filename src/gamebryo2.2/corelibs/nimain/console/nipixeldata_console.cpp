
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

void* __cdecl NiMalloc_00aa1070(unsigned int size);

class NiPixelData
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    char* m_50;
    char* m_54;
    char* m_58;
    char* m_5C;

    void NiPixelData_AllocateData(int uiLevels, int uiFaces, int uiBytes);
};

// Allocates one block sized from a1, a2 and a3, then sets m_50..m_5C to offsets within it.
// @fnv 0x00a8f010
// src: XBOX_RETAIL_PDB 0x00a8f010
// pdb: NiPixelData::AllocateData | NiPixelData_Xenon.obj | retail, call graph, high
// pdb params: uiLevels, uiFaces, uiBytes
void NiPixelData::NiPixelData_AllocateData(int uiLevels, volatile int uiFaces, int uiBytes)
{
    unsigned int stride = (unsigned int)(uiBytes + 3) & 0xfffffffcu;
    int rows = uiFaces * (int)stride;
    unsigned int total = (unsigned int)(rows + uiLevels * 12 + 4);
    char* base = (char*)NiMalloc_00aa1070(total);
    m_50 = base;
    m_54 = base + rows;
    m_58 = m_54 + uiLevels * 4;
    m_5C = m_58 + uiLevels * 4;
}
