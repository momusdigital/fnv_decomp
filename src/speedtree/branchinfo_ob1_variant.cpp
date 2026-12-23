
// src/speedtree/branchinfo_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/branchinfo.cpp
struct CIdvBezierSpline_View7 // src: XBOX_RETAIL_PDB 0x828439c0 (old: S_00b3f310_Item)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    CIdvBezierSpline_View7();
};
extern float DAT_01017870;
extern float DAT_01018f5c;
extern float DAT_01017b78;
extern float DAT_01016248;
extern float DAT_0101622c;
extern float DAT_0101e2bc;
struct SIdvBranchInfo_View // src: XBOX_RETAIL_PDB 0x82845b70 (old: FUN_00b3f310)
{
    int unk00;
    int unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    unsigned char unk1c;
    unsigned char unk1d;
    unsigned char unk1e;
    float unk20;
    float unk24;
    int unk28;
    float unk2c;
    float unk30;
    float unk34;
    float unk38;
    float unk3c;
    float unk40;
    float unk44;
    float unk48;
    float unk4c;
    int unk50;
    CIdvBezierSpline_View7* unk54;
    CIdvBezierSpline_View7* unk58;
    int unk5c;
    CIdvBezierSpline_View7* unk60;
    CIdvBezierSpline_View7* unk64;
    CIdvBezierSpline_View7* unk68;
    CIdvBezierSpline_View7* unk6c;
    int unk70;
    SIdvBranchInfo_View();
};

struct CIdvBezierSpline_View8 : CIdvBezierSpline_View7 // src: XBOX_RETAIL_PDB 0x82843a20 (old: S_00b3f310_Item_WithDtor)
{
    ~CIdvBezierSpline_View8();
};

struct FUN_00b3f310_Host : SIdvBranchInfo_View
{
    void DeleteOwnedItems();
};

// @fnv 0x00b3f620
// src: GUESS 0x00b3f620 (confidence: medium)
void FUN_00b3f310_Host::DeleteOwnedItems()
{
    delete (CIdvBezierSpline_View8*)unk58;
    delete (CIdvBezierSpline_View8*)unk5c;
    delete (CIdvBezierSpline_View8*)unk54;
    delete (CIdvBezierSpline_View8*)unk50;
    delete (CIdvBezierSpline_View8*)unk6c;
    delete (CIdvBezierSpline_View8*)unk64;
    delete (CIdvBezierSpline_View8*)unk68;
    delete (CIdvBezierSpline_View8*)unk60;
    delete (CIdvBezierSpline_View8*)unk70;

    unk58 = 0;
    unk5c = 0;
    unk54 = 0;
    unk50 = 0;
    unk6c = 0;
    unk64 = 0;
    unk68 = 0;
    unk60 = 0;
    unk70 = 0;
}

struct CIdvFilename // src: XBOX_RETAIL_PDB 0x828288e8 (old: FUN_0044a4c0)
{
    int iAl;
    char acBuf[16];
    int iSize;
    int iRes;
    CIdvFilename(const char* s);
    CIdvFilename(const CIdvFilename& r);
    ~CIdvFilename()
    {
        std_basic_string__Tidy(true, 0);
    }
    void std_basic_string__Tidy(bool b, unsigned n);
};
struct std_runtime_error_View // src: XBOX_RETAIL_PDB 0x8282c8f8 (old: FUN_00b096a0)
{
    int aiBase[9];
    std_runtime_error_View(const CIdvFilename& s);
    virtual ~std_runtime_error_View();
};
struct IdvFileError_View2 : std_runtime_error_View // src: EXE 0x010a51e0 (old: FUN_00b09480)
{
    IdvFileError_View2(const CIdvFilename& msg, bool bErrno);
    virtual ~IdvFileError_View2();
};
struct ByteVec
{
    int i0;
    int i4;
    int i8;
    char* pFirst;
    char* pLast;
    unsigned char& D3DXShader_CFragmentRegisterAllocator_GetElement(unsigned n);
};
struct Parser
{
    unsigned uiPos;
    ByteVec kData;
    int GetNextElement();
    float CTreeFileAccess_ParseFloat();
    int CTreeFileAccess_ParseBranchParameter();
};
inline void DeadTop()
{
    int aiD[135];
    aiD[94] = 0;
}
struct BranchQ
{
    int iA;
    int iB;
    float afF[5];
    bool bA;
    bool bB;
    char acPad[0x56];
    BranchQ();
    void SIdvBranchInfo_SetDisturbance(int);
    void SIdvBranchInfo_SetGravity(int);
    void SIdvBranchInfo_SetFlexibility(int);
    void SIdvBranchInfo_SetFlexibilityScale(int);
    void SIdvBranchInfo_SetLength(int);
    void SIdvBranchInfo_SetRadius(int);
    void SIdvBranchInfo_SetRadiusScale(int);
    void SIdvBranchInfo_SetStartAngle(int);
    void SIdvBranchInfo_SetAngleProfile(int);
};
// @fnv 0x00b3f8e0
// src: XBOX_RETAIL_PDB 0x00b3f8e0
// pdb: SIdvBranchInfo::Parse | BranchInfo.obj | retail, string-set bridge, high
// pdb params: cFile
// pdb locals: nToken, pInfo
BranchQ* SIdvBranchInfo_Parse(Parser* cFile)
{
    DeadTop();
    BranchQ* pBranch = new BranchQ;
    int iToken = cFile->GetNextElement();
    if (iToken != 0x3f8)
        throw IdvFileError_View2("malformed branch data", false);
    iToken = cFile->GetNextElement();
    do
    {
        switch (iToken)
        {
        case 0x1770:
            pBranch->SIdvBranchInfo_SetDisturbance(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1771:
            pBranch->SIdvBranchInfo_SetGravity(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1772:
            pBranch->SIdvBranchInfo_SetFlexibility(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1773:
            pBranch->SIdvBranchInfo_SetFlexibilityScale(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1781:
            pBranch->SIdvBranchInfo_SetAngleProfile(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1774:
            pBranch->SIdvBranchInfo_SetLength(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1775:
            pBranch->SIdvBranchInfo_SetRadius(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1776:
            pBranch->SIdvBranchInfo_SetRadiusScale(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1777:
            pBranch->SIdvBranchInfo_SetStartAngle(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x1778:
            pBranch->iA = cFile->GetNextElement();
            break;
        case 0x1779:
            pBranch->iB = cFile->GetNextElement();
            break;
        case 0x177a:
            pBranch->afF[0] = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x177b:
            pBranch->afF[1] = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x177c:
            pBranch->afF[2] = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x177d:
            pBranch->afF[3] = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x177e:
            pBranch->afF[4] = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x177f:
            pBranch->bA = cFile->kData.D3DXShader_CFragmentRegisterAllocator_GetElement(cFile->uiPos++) != 0;
            break;
        case 0x1780:
            pBranch->bB = cFile->kData.D3DXShader_CFragmentRegisterAllocator_GetElement(cFile->uiPos++) != 0;
            break;
        default:
            throw IdvFileError_View2("malformed general branch information", false);
        }
        iToken = cFile->GetNextElement();
    } while (iToken != 0x3f9);
    return pBranch;
}
