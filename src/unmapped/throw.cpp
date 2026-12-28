
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern void* npos_010173f0_2;
struct ConstructStringException_Class
{
    ConstructStringException_Class* CallAndReturnSelf(int);
    void _Tidy_0044a730(char, int);
    int AssignSubstring(int, int, void*);
    ConstructStringException_Class* ConstructStringException(int);
};
// @fnv 0x0044a500
// src: GUESS 0x0044a500 (confidence: medium)
ConstructStringException_Class* ConstructStringException_Class::ConstructStringException(int a)
{
    CallAndReturnSelf(a);
    _Tidy_0044a730(0, 0);
    AssignSubstring(a, 0, npos_010173f0_2);
    return this;
}

class ConstructExceptionBase_Class_00ec78e0
{
  public:
    ConstructExceptionBase_Class_00ec78e0();
    virtual ~ConstructExceptionBase_Class_00ec78e0();
    int unk04[2];
};

class CIdvFilename_View
{
  public:
    CIdvFilename_View(void* pArg);
    int unk00;
};

class ConstructExceptionWithMember_Class : public ConstructExceptionBase_Class_00ec78e0
{
  public:
    CIdvFilename_View m_kMember;

    ConstructExceptionWithMember_Class(void* pArg);
    virtual ~ConstructExceptionWithMember_Class();
};

// Initializes the m_kMember field with the provided pArg pointer.
// @fnv 0x0044a310
// src: GUESS 0x0044a310 (confidence: medium)
ConstructExceptionWithMember_Class::ConstructExceptionWithMember_Class(void* pArg) : m_kMember(pArg)
{}
