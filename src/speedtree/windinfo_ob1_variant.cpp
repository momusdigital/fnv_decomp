
// src/speedtree/windinfo_ob1_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/speedtree/windinfo.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/speedtree/windinfo.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/windinfo.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct SIdvWindInfo_Vec
{
    float x;
    float y;
    float z;
};

struct CTreeFileAccess_Reader
{
    int GetNextElement();
    SIdvWindInfo_Vec* GetVector3(SIdvWindInfo_Vec* out);
    float CTreeFileAccess_ParseFloat();
    void ParseBool();
};

struct SIdvWindInfo_Str
{
    SIdvWindInfo_Str(const char* s);
    void _Tidy_0044a730(int a, int b);
    ~SIdvWindInfo_Str()
    {
        _Tidy_0044a730(1, 0);
    }
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
};

struct SIdvWindInfo_Exc
{
    SIdvWindInfo_Exc(SIdvWindInfo_Str& s, int n);
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
};

extern int g_kParseErrorThrowInfo;
void __stdcall __CxxThrowException_00ec7894(void* obj, void* info);

struct SIdvWindInfo_Big
{
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
    int f7c;
    int f80;
    int f84;
    int f88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int fa0;
    int fa4;
    int fa8;
    int fac;
    int fb0;
    int fb4;
    int fb8;
    int fbc;
    int fc0;
    int fc4;
    int fc8;
    int fcc;
    int fd0;
    int fd4;
    int fd8;
    int fdc;
    int fe0;
    int fe4;
    int fe8;
    int fec;
    int ff0;
    int ff4;
    int ff8;
    int ffc;
    int f100;
};

inline void Parse_Prep()
{
    SIdvWindInfo_Big big;
    big.f38 = 0;
}

struct SIdvWindInfo
{
    SIdvWindInfo_Vec pos;
    SIdvWindInfo_Vec rot;
    float scale;
    void SIdvWindInfo_Parse(CTreeFileAccess_Reader* cFile);
};

// @fnv 0x00b408b0
// src: XBOX_RETAIL_PDB 0x00b408b0
// pdb: SIdvWindInfo::Parse | WindInfo.obj | retail, string-set bridge, high
// pdb params: cFile
// pdb locals: nToken
void SIdvWindInfo::SIdvWindInfo_Parse(CTreeFileAccess_Reader* cFile)
{
    SIdvWindInfo_Vec spare;
    SIdvWindInfo_Vec a;
    SIdvWindInfo_Vec b;
    SIdvWindInfo_Vec d;
    SIdvWindInfo_Vec c;
    SIdvWindInfo_Vec e;
    Parse_Prep();
    int tok = cFile->GetNextElement();
    do
    {
        switch (tok)
        {
        case 5000:
            cFile->GetVector3(&a);
            break;
        case 5001:
            cFile->GetVector3(&b);
            break;
        case 5002:
            rot = *cFile->GetVector3(&c);
            break;
        case 5003:
            cFile->GetVector3(&d);
            break;
        case 5004:
            pos = *cFile->GetVector3(&e);
            break;
        case 5005:
            scale = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 5006:
            cFile->ParseBool();
            break;
        default: {
            SIdvWindInfo_Str msg("malformed general wind information");
            SIdvWindInfo_Exc ex(msg, 0);
            __CxxThrowException_00ec7894(&ex, &g_kParseErrorThrowInfo);
            break;
        }
        }
        tok = cFile->GetNextElement();
    } while (tok != 1012);
}
