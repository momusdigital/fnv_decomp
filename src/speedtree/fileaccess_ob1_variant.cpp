#include "../../include/CVec3.h"

// src/speedtree/fileaccess_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/fileaccess.cpp
struct FUN_00b3ede0_shell
{
    void* p;
    void* next;
    void* prev;
    unsigned int used;
    unsigned int size;
    void* AdvanceBlockAllocationCursor();
};
unsigned int __cdecl FUN_00ec7c56(void);
struct FUN_00b3ef80_shell
{
    int m_iValueAt00;
    void* m_pObjectAt04;
    float CTreeFileAccess_ParseFloat();
    CVec3 GetVector3();
};
struct FUN_00b3ed20_range
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int m_uBase;
    unsigned int m_uEnd;
};
unsigned int __cdecl FUN_00ec7c56(void);
struct CTreeFileAccess_View5 // src: XBOX_DEBUG_PDB 0x8309d0d8 (old: FUN_00b3ed20_cls)
{
    unsigned int m_nCursor;
    FUN_00b3ed20_range m_range;
    float CTreeFileAccess_ParseFloat();
};
// Stand-in for the element array the object points at.
struct S_00b3ed80_Array
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* m_pData;       // +0x0c  first element
    void* m_pRecordEnd;  // +0x10  one past the last element
};
struct S_00b3ed80
{
    unsigned int m_nOffset;     // +0x00  byte offset of the next element
    S_00b3ed80_Array m_ppData;  // +0x04
    void* GetNextElement();
};
// Constructor of an object whose base class constructor lives in another unit.
struct CIdvCamera_View4 // src: XBOX_DEBUG_PDB 0x8309dda8 (old: FUN_00b40150_base)
{
    virtual void vBaseSlot();
    CIdvCamera_View4();
};
struct CBillboardLeaf_View2 : public CIdvCamera_View4 // src: EXE 0x010a58fc (old: FUN_00b40150_cls)
{
    int m_unk04;
    int m_unk08;
    int m_unk0c;
    unsigned char m_unk10;
    int m_i14;
    unsigned char m_unk18;
    CVec3 m_vec1;
    CVec3 m_vec2;
    CVec3 m_vec3;
    unsigned char m_unk40;
    float m_f44;
    int m_i48;

    CBillboardLeaf_View2();
};

struct Alloc_00b3ee40
{
    Alloc_00b3ee40()
    {}
};
extern unsigned int DAT_010173f0;
struct std_basic_string_View9 // src: XBOX_RETAIL_PDB 0x82337210 (old: Str_00b3ee40)
{
    int f00;
    union
    {
        char buf[16];
        char* ptr;
    } bx;
    unsigned int mysize;
    unsigned int myres;
    std_basic_string_View9()
    {
        int k;
        Alloc_00b3ee40 c;
        Alloc_00b3ee40* pal = &c;
        int j, o, e, t, f7;
        std_basic_string__Tidy(false, 0);
    }
    std_basic_string_View9(const std_basic_string_View9& rhs)
    {
        int k0, k1, k2, k3, k4, k5, k6, k7, k8, k9, k10, k11, k12, k13, k14, k15, k16;
        std_basic_string__Tidy(false, 0);
        AssignSubstring(rhs, 0, DAT_010173f0);
    }
    ~std_basic_string_View9()
    {
        std_basic_string__Tidy(true, 0);
    }
    void std_basic_string__Tidy(bool, unsigned int);
    std_basic_string_View9& AssignSubstring(const std_basic_string_View9&, unsigned int, unsigned int);
    std_basic_string_View9& AppendChars(unsigned int, char);
    std_basic_string_View9& operator+=(char ch)
    {
        int k;
        char c;
        return AppendChars(1, ch);
    }
};
struct Buf_00b3ee40
{
    int f00;
    int f04;
    int f08;
    char* first;
    char* last;
    unsigned int size() const
    {
        return last - first;
    }
    char& at(unsigned int i)
    {
        if (i >= size())
            FUN_00ec7c56();
        return first[i];
    }
};
// SpeedTree string input: cursor +0, byte buffer +4; GetNextElement binds to the 32-bit read at 0x00b3ed80.
struct SpeedTreeFileInput
{
    unsigned int pos;
    Buf_00b3ee40 buf;
    int GetNextElement();
    std_basic_string_View9 CTreeFileAccess_ParseString();
};
// @fnv 0x00b3ee40
// src: COMMUNITY 0x00b3ee40
// pdb: CTreeFileAccess::ParseString | FileAccess.obj | retail, upstream name already matches, high
// pdb locals: nLength, strReturn, i
std_basic_string_View9 SpeedTreeFileInput::CTreeFileAccess_ParseString()
{
    std_basic_string_View9 s;
    int count4 = GetNextElement();
    for (int i3 = 0; i3 < count4; i3++)
    {
        s += buf.at(pos++);
    }
    return s;
}
