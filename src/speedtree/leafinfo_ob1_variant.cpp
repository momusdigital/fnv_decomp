// src/speedtree/leafinfo_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/leafinfo.cpp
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
extern int DAT_010173f0;
class FUN_00b2e680_cls
{
  public:
    FUN_00b2e680_cls(const FUN_00b2e680_cls& src);

    unsigned char m_b00;
    NiPoint3 m_p04;
    float m_f10;
    Sub14_cls m_s14;
    NiPoint3 m_p30;
    NiPoint3 m_p3c;
    NiPoint3 m_p48;
};
struct CIdvRandom_View3 // src: XBOX_RETAIL_PDB 0x82845380 (old: S_00b3cf40_Random)
{
    CIdvRandom_View3();
    ~CIdvRandom_View3();
    float CIdvRandom_GetUniform(float lo, float fMax);
};
static const float DAT_01022958 = 10000.0f;
struct SIdvLeafInfo_View4 // src: XBOX_RETAIL_PDB 0x82841d68 (old: S_00b3cf40)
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
extern const float DAT_01030ff0, DAT_0101df44, DAT_01016248, DAT_010a587c, DAT_01017b78;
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
extern int DAT_01170384;

struct std_basic_string_View32 : std::string // src: XBOX_RETAIL_PDB 0x82337688 (old: S00b3d1b0_Str)
{
    std_basic_string_View32()
    {}
    std_basic_string_View32(const std_basic_string_View32& s) : std::string(s)
    {}
};

extern "C" int* __cdecl _errno();
extern "C" char* __cdecl strerror(int);

struct S00b3d1b0_ErrBase
{
    void** vtable;
    int unk04;
    int unk08;
    std::string m_str;

    S00b3d1b0_ErrBase(const std::string& str);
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
struct IdvFileError_View7 : S00b3d1b0_ErrBase // src: XBOX_RETAIL_PDB 0x82829a78 (old: S00b3d1b0_Err)
{
    IdvFileError_View7(const std::string& msg, bool code = false)
        : S00b3d1b0_ErrBase(msg + " [" + (code ? std::string(strerror(*_errno())) : std::string("")) + "]")
    {}
    IdvFileError_View7(const std::string& msg, int code)
        : S00b3d1b0_ErrBase(std::string(ErrorMessage(msg)->begin(), msg.end()) + " [" +
                            (code ? std::string(strerror(*_errno())) : std::string()) + "]")
    {}
    IdvFileError_View7(const IdvFileError_View7&);
    ~IdvFileError_View7();
};

struct CIdvFilename_View4 : std_basic_string_View32 // src: XBOX_RETAIL_PDB 0x828288e8 (old: S00b3d1b0_Name)
{
    CIdvFilename_View4()
    {}
    CIdvFilename_View4(std_basic_string_View32 s) : std_basic_string_View32(s)
    {}
    CIdvFilename_View4 CIdvFilename_NoPath();
};

struct S00b3d1b0_Src
{
    int GetNextElement();
    int ReadToken()
    {
        return GetNextElement();
    }
    float CTreeFileAccess_ParseFloat();
    char CTreeFileAccess_ParseBool();
    LeafPoint GetVector3();
    std_basic_string_View32 CTreeFileAccess_ParseString();
};

struct SIdvLeafTexture_View // src: XBOX_RETAIL_PDB 0x8283fa00 (old: S00b3d1b0_Leaf)
{
    char m_iWordAt00;
    LeafPoint m_iWordAt04;
    float m_10;
    CIdvFilename_View4 m_14;
    LeafPoint m_30;
    LeafPoint m_3c;
    LeafPoint m_48;

    SIdvLeafTexture_View()
        : m_iWordAt00(false), m_iWordAt04(DAT_01030ff0), m_10(DAT_0101df44), m_30(DAT_01016248, 1.0f, 0.0f),
          m_3c(DAT_010a587c, DAT_010a587c, 0.0f), m_48(DAT_01017b78, DAT_01017b78, 0.0f)
    {}
};

template <>
__forceinline std::vector<SIdvLeafTexture_View>::iterator std::vector<SIdvLeafTexture_View>::erase(const_iterator first_arg,
                                                                                       const_iterator last_arg)
{
    _Destroy(stdext::unchecked_copy(last_arg._Myptr, _Mylast, first_arg._Myptr), _Mylast);
    _Mylast -= last_arg._Myptr - first_arg._Myptr;
    return _Make_iter(first_arg);
}
struct SIdvLeafInfo_View3 // src: XBOX_RETAIL_PDB 0x828423d0 (old: S00b3d1b0_Obj)
{
    char m_iWordAt00;
    float m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    std::vector<SIdvLeafTexture_View> m_10;
    float m_28;
    float m_2c;
    float m_30;
    int m_34;

    void SIdvLeafInfo_Parse(S00b3d1b0_Src* cFile);
};

// @fnv 0x00b3d1b0
// src: XBOX_PDB 0x00b3d1b0
// pdb: SIdvLeafInfo::Parse | LeafInfo.obj | retail, upstream name already matches, high
// pdb params: cFile
// pdb locals: nToken, nCount, i, sLeaf
void SIdvLeafInfo_View3::SIdvLeafInfo_Parse(S00b3d1b0_Src* cFile)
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
            cFile->CTreeFileAccess_ParseBool();
            break;
        case 3004:
            cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3009:
            m_iWordAt00 = cFile->CTreeFileAccess_ParseBool();
            break;
        case 3010:
            m_iWordAt04 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3005:
            cFile->CTreeFileAccess_ParseFloat();
            break;
        case 3006:
            cFile->CTreeFileAccess_ParseBool();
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
                SIdvLeafTexture_View leaf;
                aTag = cFile->ReadToken();
                aTag = cFile->ReadToken();
                do
                {
                    switch (aTag)
                    {
                    case 4000:
                        leaf.m_iWordAt00 = cFile->CTreeFileAccess_ParseBool();
                        break;
                    case 4001:
                        leaf.m_iWordAt04 = cFile->GetVector3();
                        break;
                    case 4002:
                        leaf.m_10 = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    case 4003:
                        leaf.m_14 = cFile->CTreeFileAccess_ParseString();
                        leaf.m_14 = leaf.m_14.CIdvFilename_NoPath();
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
                        throw IdvFileError_View7("malformed single leaf information", false);
                    }
                    aTag = cFile->ReadToken();
                } while (aTag != 1008);
                m_10[i] = leaf;
            }
            aTag = cFile->ReadToken();
            break;
        }
        default:
            throw IdvFileError_View7("malformed general leaf information", (int)0);
        }
        aTag = cFile->ReadToken();
    } while (aTag != 1005);
}
