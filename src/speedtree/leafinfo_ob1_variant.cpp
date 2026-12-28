// src/speedtree/leafinfo_ob1_variant.cpp - flag-variant unit created 2026-10-31 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/speedtree/leafinfo.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.


// src/speedtree/leafinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/leafinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/NiPoint3.h"
class Sub14_cls
{
  public:
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;

    void AssignSubstring(const Sub14_cls* src, int zero, int value);
};
class Scratch_cls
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
};
extern int npos_010173f0_2;
class CopyConstructLeafInfo_Class
{
  public:
    CopyConstructLeafInfo_Class(const CopyConstructLeafInfo_Class& src);

    unsigned char m_b00;
    NiPoint3 m_p04;
    float m_f10;
    Sub14_cls m_s14;
    NiPoint3 m_p30;
    NiPoint3 m_p3c;
    NiPoint3 m_p48;
};
struct CIdvRandom_Random
{
    CIdvRandom_Random();
    ~CIdvRandom_Random();
    float GetUniform(float lo, float fMax);
};
static const float kFloat_10000_01022958 = 10000.0f;
struct Init_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int m_uiItemCount;  // 40
    int m_rows;         // 44
    int m_iElementCount;         // 48
    float** m_tables;   // 4C
    float* m_verts;     // 50
    float* m_iSlotIds;  // 54
    void Init(int size);
};

#include <string>
#include <vector>
extern const float kFloat_0p8_01030ff0, kFloat_0p2_0101df44, kFloat_0p5_01016248, kFloat_0p12, kFloat_10_01017b78;
struct LeafPoint
{
    float x, y, z;
    LeafPoint()
    {}
    LeafPoint(float value) : x(value), y(value), z(value)
    {}
    LeafPoint(float xx, float yy);
    LeafPoint(float xx, float yy, float zz);
};
extern int g_kParseErrorThrowInfo;

struct SIdvLeafInfo_Str : std::string
{
    SIdvLeafInfo_Str()
    {}
    SIdvLeafInfo_Str(const SIdvLeafInfo_Str& s) : std::string(s)
    {}
};

extern "C" int* __cdecl _errno();
extern "C" char* __cdecl strerror(int);

struct SIdvLeafInfo_ErrBase
{
    void** vtable;
    int unk04;
    int unk08;
    std::string m_str;

    SIdvLeafInfo_ErrBase(const std::string& str);
};

inline const std::string* ErrorMessage(const std::string& s)
{
    const std::string* p = &s;
    return p;
}
inline std::string SystemError(int code)
{
    return code ? std::string(strerror(*_errno())) : std::string("");
}
struct SIdvLeafInfo_Err : SIdvLeafInfo_ErrBase
{
    SIdvLeafInfo_Err(const std::string& msg, bool code = false)
        : SIdvLeafInfo_ErrBase(msg + " [" + (code ? std::string(strerror(*_errno())) : std::string("")) + "]")
    {}
    SIdvLeafInfo_Err(const std::string& msg, int code)
        : SIdvLeafInfo_ErrBase(std::string(ErrorMessage(msg)->begin(), msg.end()) + " [" +
                            (code ? std::string(strerror(*_errno())) : std::string()) + "]")
    {}
    SIdvLeafInfo_Err(const SIdvLeafInfo_Err&);
    ~SIdvLeafInfo_Err();
};

struct CIdvFilename_Name : SIdvLeafInfo_Str
{
    CIdvFilename_Name()
    {}
    CIdvFilename_Name(SIdvLeafInfo_Str s) : SIdvLeafInfo_Str(s)
    {}
    CIdvFilename_Name NoPath();
};

struct CTreeFileAccess_Src
{
    int GetNextElement();
    int ReadToken()
    {
        return GetNextElement();
    }
    float CTreeFileAccess_ParseFloat();
    char ParseBool();
    LeafPoint GetVector3();
    SIdvLeafInfo_Str CTreeFileAccess_ParseString();
};

struct SIdvLeafInfo_Leaf
{
    char m_iWordAt00;
    LeafPoint m_iWordAt04;
    float m_10;
    CIdvFilename_Name m_14;
    LeafPoint m_30;
    LeafPoint m_3c;
    LeafPoint m_48;

    SIdvLeafInfo_Leaf()
        : m_iWordAt00(false), m_iWordAt04(kFloat_0p8_01030ff0), m_10(kFloat_0p2_0101df44), m_30(kFloat_0p5_01016248, 1.0f, 0.0f),
          m_3c(kFloat_0p12, kFloat_0p12, 0.0f), m_48(kFloat_10_01017b78, kFloat_10_01017b78, 0.0f)
    {}
};

template <>
__forceinline std::vector<SIdvLeafInfo_Leaf>::iterator std::vector<SIdvLeafInfo_Leaf>::erase(const_iterator first_arg,
                                                                                       const_iterator last_arg)
{
    _Destroy(stdext::unchecked_copy(last_arg._Myptr, _Mylast, first_arg._Myptr), _Mylast);
    _Mylast -= last_arg._Myptr - first_arg._Myptr;
    return _Make_iter(first_arg);
}
struct SIdvLeafInfo
{
    char m_iWordAt00;
    float m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    std::vector<SIdvLeafInfo_Leaf> m_10;
    float m_28;
    float m_2c;
    float m_30;
    int m_34;

    void SIdvLeafInfo_Parse(CTreeFileAccess_Src* cFile);
};

// @fnv 0x00b3d1b0
// src: XBOX_RETAIL_PDB 0x00b3d1b0
// pdb: SIdvLeafInfo::Parse | LeafInfo.obj | retail, upstream name already matches, high
// pdb params: cFile
// pdb locals: nToken, nCount, i, sLeaf
void SIdvLeafInfo::SIdvLeafInfo_Parse(CTreeFileAccess_Src* cFile)
{
    int aTag = cFile->ReadToken();
    int count;
    int i;
    do
    {
        switch (aTag)
        {
        case 3000:
            m_2c = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3001:
            m_34 = cFile->GetNextElement();
            break;
        case 3002:
            m_30 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3003:
            cFile->ParseBool();
            break;
        case 3004:
            cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3009:
            m_iWordAt00 = cFile->ParseBool();
            break;
        case 3010:
            m_iWordAt04 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3005:
            cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3006:
            cFile->ParseBool();
            break;
        case 3007:
            m_28 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3008:
            m_iThirdValue = cFile->GetNextElement();
            break;
        case 1009: {
            aTag = cFile->ReadToken();
            count = cFile->GetNextElement();
            m_10.clear();
            m_10.resize(count);
            for (i = 0; i < count; ++i)
            {
                SIdvLeafInfo_Leaf leaf;
                aTag = cFile->ReadToken();
                aTag = cFile->ReadToken();
                do
                {
                    switch (aTag)
                    {
                    case 4000:
                        leaf.m_iWordAt00 = cFile->ParseBool();
                        break;
                    case 4001:
                        leaf.m_iWordAt04 = cFile->GetVector3();
                        break;
                    case 4002:
                        leaf.m_10 = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    case 4003:
                        leaf.m_14 = cFile->CTreeFileAccess_ParseString();
                        leaf.m_14 = leaf.m_14.NoPath();
                        break;
                    case 4004:
                        leaf.m_30 = cFile->GetVector3();
                        break;
                    case 4005:
                        leaf.m_3c = cFile->GetVector3();
                        break;
                    case 4006:
                        leaf.m_48 = cFile->GetVector3();
                        break;
                    case 4007:
                        cFile->CTreeFileAccess_ParseFloat();
                        break;
                    default:
                        throw SIdvLeafInfo_Err("malformed single leaf information", false);
                    }
                    aTag = cFile->ReadToken();
                } while (aTag != 1008);
                m_10[i] = leaf;
            }
            aTag = cFile->ReadToken();
            break;
        }
        default:
            throw SIdvLeafInfo_Err("malformed general leaf information", (int)0);
        }
        aTag = cFile->ReadToken();
    } while (aTag != 1005);
}
