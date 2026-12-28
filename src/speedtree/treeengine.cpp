#include "../../include/CTreeEngine.h"

// src/speedtree/treeengine.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/treeengine.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct CTreeEngine_GetSize_Class
{
    void CTreeEngine_GetSize(float* a, float* b);
};

// Reads two floats at offsets 0x4c and 0x50 from this and writes them to the two output pointers.
// @fnv 0x00b2bcf0
// src: COMMUNITY 0x00b2bcf0
void CTreeEngine_GetSize_Class::CTreeEngine_GetSize(float* a, float* b)
{
    *a = *(float*)((char*)this + 0x4c);
    *b = *(float*)((char*)this + 0x50);
}


// @fnv 0x00b2bd20
// src: COMMUNITY 0x00b2bd20
void CTreeEngine::SetSize(float afValue, float fVariance)
{
    *(float*)((char*)this + 0x4c) = afValue;
    *(float*)((char*)this + 0x50) = fVariance;
}

struct SetNearAndFarRange_Class
{
    void SetNearAndFarRange(float a, float b);
};

// @fnv 0x00b2bdc0
// src: GUESS 0x00b2bdc0 (confidence: medium)
void SetNearAndFarRange_Class::SetNearAndFarRange(float afValue44, float afValue40)
{
    *(float*)(this + 0x44) = afValue44;
    *(float*)(this + 0x40) = afValue40;
}

void __cdecl operator delete(void*);
struct DestroyIfFlagged_Class
{
    void __thiscall DestroyEmptyObject();
    void* __thiscall DestroyIfFlagged(unsigned int flags);
};
// Calls DestroyEmptyObject, then deletes this when flags has bit 0 set, and returns this.
// @fnv 0x00b2ae60
// pdb: CTreeEngine::`scalar deleting destructor' | TreeEngine.obj | retail, vtable slot, high
void* __thiscall DestroyIfFlagged_Class::DestroyIfFlagged(unsigned int flags)
{
    char stack[0x58];
    DestroyEmptyObject();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct RandomNumberGenerator
{
    void Reseed(long);
    float GenerateRandomFloat(float, float);
};
extern float kFloat_1e06;
extern float kFloat_2_010162c0_2;
struct SetSeed_Class
{
    void CTreeEngine_SetSeed(unsigned int nSeed);
};
// @fnv 0x00b2c0c0
// src: XBOX_RETAIL_PDB 0x00b2c0c0
// pdb: CTreeEngine::SetSeed | TreeEngine.obj | retail, call graph (shared callers), high
// pdb params: nSeed
// pdb locals: c_nMaxSeed
void SetSeed_Class::CTreeEngine_SetSeed(unsigned int nSeed)
{
    if (nSeed == 0)
    {
        const int c_nMaxSeed = 1000000;
        ((RandomNumberGenerator*)((char*)this + 0x20))->Reseed(-1);
        *(unsigned int*)((char*)this + 0x48) = (unsigned int)(long)(((RandomNumberGenerator*)((char*)this + 0x20))
                                                                        ->GenerateRandomFloat(2.0f, kFloat_1e06));
    }
    else if (nSeed == 1)
    {
    }
    else
        *(unsigned int*)((char*)this + 0x48) = nSeed;
}

struct ElementIterator
{
    int __thiscall GetNextElement();
};
struct ParseFlareSeed_Class : CTreeEngine
{
    void __thiscall CTreeEngine_ParseFlareSeed(ElementIterator* cFile);
};
// @fnv 0x00b2daf0
// src: XBOX_RETAIL_PDB 0x00b2daf0
// pdb: CTreeEngine::ParseFlareSeed | TreeEngine.obj | retail, upstream name already matches, high
// pdb params: cFile
void __thiscall ParseFlareSeed_Class::CTreeEngine_ParseFlareSeed(ElementIterator* cFile)
{
    *(int*)((char*)this + 0x54) = cFile->GetNextElement();
}

namespace std {
template <class C> struct char_traits
{
};

template <class C> struct allocator
{
};

template <class C, class T, class A> class basic_string
{
  public:
    void _Tidy(bool, unsigned int) throw();
    basic_string& assign(const basic_string&, unsigned int, unsigned int);
};
}

extern unsigned int npos_010173f0_2;

struct NarrowString : std::basic_string<char, std::char_traits<char>, std::allocator<char> >
{
    NarrowString& AssignFromString(const NarrowString& rhs);
};

// @fnv 0x00b2b8d0
// src: XBOX_RETAIL_PDB 0x00b2b8d0
// pdb: CTreeEngine::SetBranchTexture | TreeEngine.obj | retail, call graph, medium
// pdb params: strFilename
NarrowString& NarrowString::AssignFromString(const NarrowString& aString)
{
    unsigned char unused[92];

    _Tidy(false, 0);
    assign(aString, 0, npos_010173f0_2);
    return *this;
}

struct CVec3_View
{
    float CVec3_Distance(int cVec);
};

extern CVec3_View g_fCameraPositionX;
extern double _gModifierZero_01012060;
extern double g_maxLen_01012070;

struct GetNormalizedValue_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    float unk14;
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
    float unk40;
    float unk44;

    float __thiscall GetNormalizedValue();
};

// Computes 1 - (v - unk44)/(unk40 - unk44) from g_fCameraPositionX.Distance, sets 1 or 0 past the two thresholds, stores it in unk14 and returns it.
// @fnv 0x00b2bd40
float __thiscall GetNormalizedValue_Class::GetNormalizedValue()
{
    float local;
    float fUnused;
    float value = g_fCameraPositionX.CVec3_Distance((int)((char*)this + 4));

    unk14 = 1.0f - (value - unk44) / (unk40 - unk44);

    if (unk14 > g_maxLen_01012070)
    {
        unk14 = 1.0f;
    }
    else if (unk14 < _gModifierZero_01012060)
    {
        unk14 = 0.0f;
    }

    return unk14;
}

struct SIdvLeafTexture_String
{
    void __thiscall _Tidy_0044a730(bool a, unsigned int b);
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
};

struct SIdvLeafTexture
{
    bool unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    SIdvLeafTexture_String unk14;
    float unk30;
    float unk34;
    float unk38;
    float unk3C;
    float unk40;
    float unk44;
    float unk48;
    float unk4C;
    float unk50;

    SIdvLeafTexture* __thiscall SIdvLeafTexture_SIdvLeafTexture();
};

extern float kFloat_0p8_01030ff0;
extern float kFloat_0p2_0101df44;
extern float kFloat_0p5_01016248;
extern float kFloat_0p12;
extern float kFloat_10_01017b78;

// Sets unk00 false, fills float triples at unk04, unk30, unk3C, unk48 from globals/constants, sets unk10, and calls _Tidy(false, 0) on unk14.
// @fnv 0x00b3d720
// src: XBOX_RETAIL_PDB 0x00b3d720
// pdb: SIdvLeafTexture::SIdvLeafTexture | TreeEngine.obj | retail, upstream name already matches, high
SIdvLeafTexture* __thiscall SIdvLeafTexture::SIdvLeafTexture_SIdvLeafTexture()
{
    int unused01;
    int unused02;
    int unused03;
    int unused04;
    int unused05;
    int unused06;
    char buffer_;
    char* bufferPointer;
    float* colorPtr2;
    {
        float* color42Pointer;
        float* color33Pointer5;
        float* color24Pointer9;
        SIdvLeafTexture_String* stringlPointer;

        this->unk00 = false;

        colorPtr2 = &this->unk04;
        colorPtr2[0] = kFloat_0p8_01030ff0;
        colorPtr2[1] = kFloat_0p8_01030ff0;
        colorPtr2[2] = kFloat_0p8_01030ff0;

        this->unk10 = kFloat_0p2_0101df44;

        stringlPointer = &this->unk14;
        bufferPointer = &buffer_;
        stringlPointer->_Tidy_0044a730(false, 0);

        color24Pointer9 = &this->unk30;
        color24Pointer9[0] = kFloat_0p5_01016248;
        color24Pointer9[1] = 1.0f;
        color24Pointer9[2] = 0.0f;

        color33Pointer5 = &this->unk3C;
        color33Pointer5[0] = kFloat_0p12;
        color33Pointer5[1] = kFloat_0p12;
        color33Pointer5[2] = 0.0f;

        color42Pointer = &this->unk48;
        color42Pointer[0] = kFloat_10_01017b78;
        color42Pointer[1] = kFloat_10_01017b78;
        color42Pointer[2] = 0.0f;
    }

    return this;
}

extern int CTreeEngine_vtable;
extern const float kFloat_m1_01012054;
extern float kFloat_0p5_01016248;
extern const float kFloat_0p3_01017870;
extern float kFloat_0p05_010181bc;
extern const float kFloat_0p25_0101622c_2_36;

struct ConstructCamera_Class
{
    ConstructCamera_Class();
    ~ConstructCamera_Class();
    void* vfptr;
    int unk04;
    int unk08;
    int unk0c;
};

struct CIdvRandom_GlobalObject
{
    CIdvRandom_GlobalObject();
    ~CIdvRandom_GlobalObject();
};
struct ConstructTreeInfo_Class
{
    ConstructTreeInfo_Class();
    ~ConstructTreeInfo_Class();
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30;
};

struct ConstructEmptyBuffer_Class
{
    ConstructEmptyBuffer_Class();
    ~ConstructEmptyBuffer_Class();
    int unk00, unk04, unk08, unk0c, unk10, unk14;
};

struct ConstructLeafInfo_Class
{
    ConstructLeafInfo_Class();
    ~ConstructLeafInfo_Class();
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c;
    int unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c, unk50, unk54;
};

struct ConstructFloatPairAndVector_Class
{
    ConstructFloatPairAndVector_Class();
    int unk00;
};

struct CTreeEngine_View
{
    ConstructCamera_Class base00;
    float f10;
    float f14;
    float f18;
    float f1c;
    CIdvRandom_GlobalObject go20;
    char b21;
    ConstructTreeInfo_Class s24;
    int i58;
    int i5c;
    ConstructEmptyBuffer_Class s60;
    int i78;
    ConstructEmptyBuffer_Class s7c;
    ConstructLeafInfo_Class s94;
    int iec;
    char bf0;
    float ff4;
    float ff8;
    float ffc;
    float f100;
    float f104;
    int i108;
    ConstructFloatPairAndVector_Class s10c;
    void SetWind(float fStrength);
    CTreeEngine_View(int param);
};

// @fnv 0x00b2ac80
// src: GUESS 0x00b2ac80 (confidence: medium)
// pdb: CTreeEngine::CTreeEngine | TreeEngine.obj | debug, object-file run extension, low
// pdb params: pBranchGeometry
CTreeEngine_View::CTreeEngine_View(int param)
    : base00(), f10((base00.vfptr = &CTreeEngine_vtable, 1.0f)), f14(1.0f), f18(kFloat_m1_01012054), f1c(0.0f), go20(), b21(1),
      s24(), i58(0), i5c(0), s60(), i78(6), s7c(), s94(), iec(0), bf0(0), ff4(kFloat_0p5_01016248), ff8(1.0f),
      ffc(kFloat_0p3_01017870), f100(0.0f), f104(kFloat_0p05_010181bc), i108(1), s10c()
{
    int d01;
    int d02;
    int d03;
    int d04;
    int d05;
    int d06;
    int d07;
    int d08;
    int d09;
    int d10;
    int d11;
    int d12;
    int d13;
    int d14;
    int d15;
    int d16;
    int d17;
    int d18;
    int d19;
    int d20;
    int d21;
    int d22;
    int d23;
    int d24;
    int d25;
    int d26;
    int d27;
    int d28;
    int d29;
    int d30;
    int d31;
    int d32;
    int d33;
    int d34;
    int d35;
    int d36;
    int d37;
    int d38;
    int d39;
    int d40;
    int d41;
    int d42;
    int d43;
    int d44;
    int d45;
    int d46;
    int d47;
    int d48;
    int d49;
    int d50;
    int d51;
    int d52;
    int d53;
    int d54;
    int d55;
    int d56;
    int d57;
    int d58;
    int d59;
    int d60;
    i5c = param;
    SetWind(kFloat_0p25_0101622c_2_36);
}
