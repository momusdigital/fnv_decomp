
// src/speedtree/windinfo_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/windinfo.cpp

struct S00b408b0_Vec
{
    float x;
    float y;
    float z;
};

struct S00b408b0_Reader
{
    int GetNextElement();
    S00b408b0_Vec* GetVector3(S00b408b0_Vec* out);
    float CTreeFileAccess_ParseFloat();
    void CTreeFileAccess_ParseBool();
};

struct std_basic_string_View19 // src: XBOX_RETAIL_PDB 0x82337210 (old: S00b408b0_Str)
{
    std_basic_string_View19(const char* s);
    void std_basic_string__Tidy(int a, int b);
    ~std_basic_string_View19()
    {
        std_basic_string__Tidy(1, 0);
    }
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
};

struct IdvFileError_View8 // src: XBOX_RETAIL_PDB 0x82829a78 (old: S00b408b0_Exc)
{
    IdvFileError_View8(std_basic_string_View19& s, int n);
    int m00;
    int m04;
    int m08;
    int m0c;
    int m10;
    int m14;
    int m18;
};

extern int DAT_01170384;
void __stdcall FUN_00ec7894(void* obj, void* info);

struct S00b408b0_Big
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

inline void S00b408b0_Prep()
{
    S00b408b0_Big big;
    big.f38 = 0;
}

struct SIdvWindInfo_View // src: XBOX_RETAIL_PDB 0x828462a0 (old: S00b408b0_Obj)
{
    S00b408b0_Vec pos;
    S00b408b0_Vec rot;
    float scale;
    void SIdvWindInfo_Parse(S00b408b0_Reader* cFile);
};

// @fnv 0x00b408b0
// src: COMMUNITY 0x00b408b0
// pdb: SIdvWindInfo::Parse | WindInfo.obj | retail, string-set bridge, high
// pdb params: cFile
// pdb locals: nToken
void SIdvWindInfo_View::SIdvWindInfo_Parse(S00b408b0_Reader* cFile)
{
    S00b408b0_Vec spare;
    S00b408b0_Vec a;
    S00b408b0_Vec b;
    S00b408b0_Vec d;
    S00b408b0_Vec c;
    S00b408b0_Vec e;
    S00b408b0_Prep();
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
            cFile->CTreeFileAccess_ParseBool();
            break;
        default: {
            std_basic_string_View19 msg("malformed general wind information");
            IdvFileError_View8 ex(msg, 0);
            FUN_00ec7894(&ex, &DAT_01170384);
            break;
        }
        }
        tok = cFile->GetNextElement();
    } while (tok != 1012);
}
