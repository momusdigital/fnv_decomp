
// src/speedtree/billboardleaf_ob1_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// Xbox 360 source path: d:/_fallout3/platforms/common/code/speedtree/billboardleaf.cpp

struct CVec3_View2 // src: XBOX_DEBUG_PDB 0x8306bc68 (old: FUN_00b28440_Class)
{
    float m_v[3];
    CVec3_View2& Scale(float s);
    const float& operator[](int i) const;
};

inline const float& CVec3_View2::operator[](int i) const
{
    return m_v[i];
}

struct CBillboardLeaf_View3 // src: XBOX_DEBUG_PDB 0x8309e9c0 (old: FUN_00b404c0_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned char unk18;

    void CBillboardLeaf_SetColor(const CVec3_View2* cColor, bool bApplyDimming);
};

// @fnv 0x00b404c0
// src: COMMUNITY 0x00b404c0
// pdb: CBillboardLeaf::SetColor | BillboardLeaf.obj | debug, upstream name already matches, high
// pdb params: cColor, bApplyDimming
// pdb locals: cScaledColor, i
void CBillboardLeaf_View3::CBillboardLeaf_SetColor(const CVec3_View2* cColor, bool bApplyDimming)
{
    CVec3_View2 v = *cColor;
    int i;
    if (bApplyDimming)
    {
        v.Scale((float)((double)unk18 / 255.0));
    }
    for (i = 0; i < 3; ++i)
    {
        if (v.m_v[i] > 1.0)
        {
            v.m_v[i] = 1.0f;
        }
        if (v.m_v[i] < 0.0)
        {
            v.m_v[i] = 0.0f;
        }
    }
    unk14 = (int)(v[0] * 255.0) + ((int)(v[1] * 255.0) << 8) + ((int)(v[2] * 255.0) << 16) + 0xFF000000;
}

struct V3
{
    float x;
    float y;
    float z;
};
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
    void std_basic_string__Tidy(unsigned char b, unsigned n);
};
struct std_runtime_error_View // src: XBOX_RETAIL_PDB 0x8282c8f8 (old: FUN_00b096a0)
{
    int aiBase[9];
    std_runtime_error_View(const CIdvFilename& s);
    virtual ~std_runtime_error_View();
};
struct IdvFileError_View2 : std_runtime_error_View // src: EXE 0x010a51e0 (old: FUN_00b09480)
{
    IdvFileError_View2(const CIdvFilename& msg, unsigned char bErrno) : std_runtime_error_View(bErrno ? CIdvFilename("e") : msg)
    {
        int dq[40];
        dq[0] = 0;
    }
    virtual ~IdvFileError_View2();
};
struct ByteVec
{
    int i0;
    int i4;
    int i8;
    char* pFirst;
    char* pLast;
};
struct Parser
{
    unsigned uiPos;
    ByteVec kData;
    int GetNextElement();
    float CTreeFileAccess_ParseFloat();
    int AdvanceBlockAllocationCursor();
    unsigned char GetNextChar();
    V3 GetVector3();
};
inline void DeadEnd()
{
    int aiD[14];
}
inline void DeadTop()
{
    int aiD[63];
    aiD[5] = 0;
}
struct LeafQ
{
    int i0;
    V3 kA;
    unsigned char b10;
    int i14;
    unsigned char b18;
    V3 kB;
    int ai28[6];
    unsigned char b40;
    float f44;
    int i48;
    LeafQ();
    void SetA(const V3& v)
    {
        int aiE[8];
        kA = v;
    }
};
// @fnv 0x00b405c0
// src: XBOX_PDB 0x00b405c0
// pdb: CBillboardLeaf::Parse | BillboardLeaf.obj | retail, string-set bridge, high
// pdb params: cFile
// pdb locals: nToken, pLeaf
LeafQ* CBillboardLeaf_Parse(Parser* cFile)
{
    LeafQ* pLeaf = new LeafQ;
    int iToken = cFile->GetNextElement();
    do
    {
        switch (iToken)
        {
        case 0x1b5e:
            pLeaf->i14 = cFile->AdvanceBlockAllocationCursor();
            break;
        case 0x1b5f:
            pLeaf->b10 = cFile->GetNextChar();
            break;
        case 0x1b60:
            pLeaf->b18 = cFile->GetNextChar();
            break;
        case 0x1b62:
            pLeaf->kB = cFile->GetVector3();
            break;
        case 0x1b63:
            pLeaf->b40 = cFile->GetNextChar();
            break;
        case 0x1b64:
            pLeaf->f44 = cFile->GetNextChar() / 255.0;
            break;
        case 0x1b65:
            pLeaf->i48 = cFile->GetNextElement();
            break;
        case 0x1b67:
            pLeaf->SetA(cFile->GetVector3());
            break;
        case 0x1b68:
            cFile->CTreeFileAccess_ParseFloat();
            break;
        default:
            throw IdvFileError_View2("malformed billboard leaf", false);
        }
        iToken = cFile->GetNextElement();
    } while (iToken != 0x1b5d);
    DeadEnd();
    return pLeaf;
}
