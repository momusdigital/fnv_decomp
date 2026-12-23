

extern void* DAT_010173f0;
struct std_basic_string // src: XBOX_RETAIL_PDB 0x82337688 (old: FUN_0044a500_s)
{
    std_basic_string* CallAndReturnSelf(int);
    void std_basic_string__Tidy(char, int);
    int AssignSubstring(int, int, void*);
    std_basic_string* std_basic_string_Constructor_2(int);
};
// @fnv 0x0044a500
// src: XBOX_RETAIL_PDB 0x82337688
std_basic_string* std_basic_string::std_basic_string_Constructor_2(int a)
{
    CallAndReturnSelf(a);
    std_basic_string__Tidy(0, 0);
    AssignSubstring(a, 0, DAT_010173f0);
    return this;
}

class FUN_00ec78e0
{
  public:
    FUN_00ec78e0();
    virtual ~FUN_00ec78e0();
    int unk04[2];
};

class CIdvFilename_View // src: XBOX_RETAIL_PDB 0x828288e8 (old: FUN_0044a500)
{
  public:
    CIdvFilename_View(void* pArg);
    int unk00;
};

class std_logic_error_View2 : public FUN_00ec78e0 // src: EXE 0x010173e8 (old: FUN_0044a310)
{
  public:
    CIdvFilename_View m_kMember;

    std_logic_error_View2(void* pArg);
    virtual ~std_logic_error_View2();
};

// Initializes the m_kMember field with the provided pArg pointer.
// @fnv 0x0044a310
// src: XBOX_RETAIL_PDB 0x82846ee0
std_logic_error_View2::std_logic_error_View2(void* pArg) : m_kMember(pArg)
{}
