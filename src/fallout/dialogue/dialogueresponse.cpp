#include "../../../include/BSStringT.h"
#include "../../../include/TESSaveLoadGame.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout/dialogue/dialogueresponse.cpp

struct FUN_0083d420_shell
{
    unsigned char BSStringT_ByteLength();
    unsigned short DialogueResponse_GetSaveSize();
};

// Sums the sizes returned by two FUN_0083d890 calls plus one each, then adds 8, and returns the total.
// @fnv 0x0083d420
// src: XBOX_DEBUG_PDB 0x82b65db0
// pdb: DialogueResponse::GetSaveSize | DialogueResponse.obj | debug, object-file gap fill, medium
// pdb locals: cvoiceLength, isize, ctextLength
unsigned short FUN_0083d420_shell::DialogueResponse_GetSaveSize()
{
    unsigned short result = 0;
    unsigned char b2 = BSStringT_ByteLength();
    result += (unsigned short)b2 + 1;
    unsigned char b1 = ((FUN_0083d420_shell*)((char*)this + 0x10))->BSStringT_ByteLength();
    result += (unsigned short)b1 + 1;
    result += 4;
    result += 4;
    return result;
}

struct S7010
{
    unsigned int Length();
};

struct BSStringT_View71 : S7010 // src: XBOX_DEBUG_PDB 0x82b662d0 (old: FUN_0083d890_shell)
{
    unsigned int BSStringT_ByteLength();
};

// @fnv 0x0083d890
// src: XBOX_DEBUG_PDB 0x82b662d0
// pdb: BSStringT<char>::ByteLength | DialogueResponse.obj | debug, object-file gap fill, medium
unsigned int BSStringT_View71::BSStringT_ByteLength()
{
    return Length();
}

extern TESSaveLoadGame* g_TESSaveLoadGame;

struct Flt
{
    operator unsigned int() const;
};

struct DialogueResponse_View6 : FUN_0083d420_shell // src: XBOX_RETAIL_PDB 0x825ed978 (old: FUN_0083d490_shell)
{
    void DialogueResponse_SaveGame_2();
};

// Writes two length-prefixed byte blocks from this and this+0x10, then the 4-byte values at offsets 8 and 0xc, to the save game stream.
// @fnv 0x0083d490
// src: XBOX_RETAIL_PDB 0x825ed978
// pdb: DialogueResponse::SaveGame | DialogueResponse.obj | debug, object-file gap fill, medium
// pdb locals: cvoiceLength, ctextLength
void DialogueResponse_View6::DialogueResponse_SaveGame_2()
{
    unsigned char c1 = BSStringT_ByteLength();
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&c1, 1);
    if (c1)
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((void*)(unsigned int)((Flt*)this)->operator unsigned int(), c1);
    unsigned char c2 = ((FUN_0083d420_shell*)((char*)this + 0x10))->BSStringT_ByteLength();
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD(&c2, 1);
    if (c2)
        g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((void*)(unsigned int)((Flt*)((char*)this + 0x10))->operator unsigned int(), c2);
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((char*)this + 8, 4);
    g_TESSaveLoadGame->TESSaveLoadGame_SaveGameDataOLD((char*)this + 0xc, 4);
}

struct BSStringT_View68 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_0083d1e0_SubA)
{
    int unk00;
    int unk04;

    BSStringT_View68();
    ~BSStringT_View68();
};

struct BSStringT_View69 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_0083d1e0_SubB)
{
    int unk00;
    int unk04;

    BSStringT_View69();
};

struct DialogueResponse_View2 // src: XBOX_DEBUG_PDB 0x82b65b58 (old: FUN_0083d1e0)
{
    BSStringT_View68 m_00;
    int unk08;
    int unk0C;
    BSStringT_View69 m_10;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;

    DialogueResponse_View2();
};

// Initializes the object's fields unk08, unk0C, unk18, unk1C, unk20 and unk28 to zero.
// @fnv 0x0083d1e0
// src: XBOX_DEBUG_PDB 0x82b65b58
// pdb: DialogueResponse::DialogueResponse | DialogueResponse.obj | debug, call graph, high
DialogueResponse_View2::DialogueResponse_View2()
{
    unk18 = 0;
    unk1C = 0;
    unk08 = 0;
    unk0C = 0;
    unk20 = 0;
    unk28 = 0;
}

struct BSStringT_View70 // src: XBOX_DEBUG_PDB 0x824a7008 (old: FUN_0083d280_Obj)
{
    int unk00;
    int unk04;

    ~BSStringT_View70();
};

struct BSStringT_View5 // src: XBOX_DEBUG_PDB 0x824a5118 (old: FUN_0083d280_Sub)
{
    int unk00;
    int unk04;

    BSStringT_View5();
    ~BSStringT_View5();
    void Assign(unsigned int apString);
    BSStringT_View70 Get();
};

struct FUN_0083d280_Src
{
    unsigned int Make(unsigned int aValue);
    unsigned int Count();
    unsigned int Name();
    unsigned int Value();
    unsigned int Index();
    unsigned int Pick();
    unsigned char Flag();
    unsigned int Lookup();
    unsigned int Merge(int a1, int a2, unsigned int a3, int a4, void* apOut);
};

unsigned int __cdecl FUN_0083d280_Helper(int aValue);

struct DialogueResponse_View3 // src: XBOX_RETAIL_PDB 0x825ede18 (old: FUN_0083d280_cls)
{
    BSStringT_View5 m_sub00;
    int m_08;
    int m_0c;
    BSStringT_View5 m_sub10;
    int m_18;
    int m_1c;
    int m_20;
    unsigned char m_24;
    int m_28;

    void Set(const BSStringT_View70& aValue);
    DialogueResponse_View3(int a1, int a2, int a3, int a4, FUN_0083d280_Src* apSrc);
};

// @fnv 0x0083d280
// src: XBOX_RETAIL_PDB 0x825ede18
// pdb: DialogueResponse::DialogueResponse | DialogueResponse.obj | debug, object-file gap fill, medium
// pdb params: apQuest, apTopic, apInfo, apSpeaker, apResponse
// pdb locals: sResponseText
DialogueResponse_View3::DialogueResponse_View3(int aiArg1, int aiArg2, int aiArg3, int aiArg4, FUN_0083d280_Src* apSrc)
{
    if (apSrc != 0)
    {
        BSStringT_View5 tmp;
        tmp.Assign(apSrc->Make(0));
        Set(tmp.Get());
        m_08 = apSrc->Count();
        m_0c = apSrc->Name();
        apSrc->Merge(aiArg4, aiArg1, FUN_0083d280_Helper(aiArg3), aiArg3, &m_sub10);
        m_18 = apSrc->Value();
        m_1c = apSrc->Index();
        m_20 = apSrc->Pick();
        m_24 = apSrc->Flag();
        m_28 = apSrc->Lookup();
    }
    else
    {
        m_18 = 0;
        m_1c = 0;
        m_08 = 0;
        m_0c = 0;
        m_20 = 0;
        m_24 = 1;
        m_28 = 0;
    }
}

namespace fnv_0083d550 {
struct TESSaveLoadGame_View28 // src: XBOX_RETAIL_PDB 0x82605c98 (old: FUN_008579e0_shell)
{
    void TESSaveLoadGame_LoadGameDataOLD(void*, unsigned int);
};
extern TESSaveLoadGame_View28* g_TESSaveLoadGame;
void ourMemset(void*, int, unsigned int);

struct Record
{
    ::BSStringT<char> first;
    unsigned int flags, value;
    ::BSStringT<char> second;
    void DialogueResponse_LoadGame();
};
// Reads two ::BSStringT<char> fields, flags, and value from g_TESSaveLoadGame via FUN_008579e0, setting empty strings when lengths are zero.
// @fnv 0x0083d550
// src: XBOX_PDB 0x0083d550
// pdb: DialogueResponse::LoadGame | DialogueResponse.obj | debug, call graph, high
// pdb locals: cvoiceLength, ctextLength, ptext, pvoice
void Record::DialogueResponse_LoadGame()
{
    unsigned char firstLength, secondLength;
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&firstLength, 1);
    if (firstLength)
    {
        char firstBuffer[260];
        ourMemset(firstBuffer, 0, 260);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(firstBuffer, firstLength);
        first.Set(firstBuffer, 0);
    }
    else
        first.Set("", 0);
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&secondLength, 1);
    if (secondLength)
    {
        char secondBuffer[260];
        ourMemset(secondBuffer, 0, 260);
        g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(secondBuffer, secondLength);
        second.Set(secondBuffer, 0);
    }
    else
        second.Set("", 0);
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&flags, 4);
    g_TESSaveLoadGame->TESSaveLoadGame_LoadGameDataOLD(&value, 4);
}
}  // namespace fnv_0083d550
