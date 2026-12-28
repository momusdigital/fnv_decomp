
// src/speedtree/billboardleaf_ob1_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/speedtree/billboardleaf.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/speedtree/billboardleaf.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/billboardleaf.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct Scale_Class
{
    float m_v[3];
    Scale_Class& Scale(float s);
    const float& operator[](int i) const;
};

inline const float& Scale_Class::operator[](int i) const
{
    return m_v[i];
}

struct CBillboardLeaf
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned char unk18;

    void CBillboardLeaf_SetColor(const Scale_Class* cColor, bool bApplyDimming);
};

// @fnv 0x00b404c0
// src: XBOX_DEBUG_PDB 0x00b404c0
// pdb: CBillboardLeaf::SetColor | BillboardLeaf.obj | debug, upstream name already matches, high
// pdb params: cColor, bApplyDimming
// pdb locals: cScaledColor, i
void CBillboardLeaf::CBillboardLeaf_SetColor(const Scale_Class* cColor, bool bApplyDimming)
{
    Scale_Class v = *cColor;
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
struct CIdvFilename
{
    int iAl;
    char acBuf[16];
    int iSize;
    int iRes;
    CIdvFilename(const char* s);
    CIdvFilename(const CIdvFilename& r);
    ~CIdvFilename()
    {
        _Tidy_0044a730(true, 0);
    }
    void _Tidy_0044a730(unsigned char b, unsigned n);
};
struct ConstructRuntimeError_Class
{
    int aiBase[9];
    ConstructRuntimeError_Class(const CIdvFilename& s);
    virtual ~ConstructRuntimeError_Class();
};
struct IdvFileError_View : ConstructRuntimeError_Class
{
    IdvFileError_View(const CIdvFilename& msg, unsigned char bErrno) : ConstructRuntimeError_Class(bErrno ? CIdvFilename("e") : msg)
    {
        int dq[40];
        dq[0] = 0;
    }
    virtual ~IdvFileError_View();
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
// src: XBOX_RETAIL_PDB 0x00b405c0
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
            throw IdvFileError_View("malformed billboard leaf", false);
        }
        iToken = cFile->GetNextElement();
    } while (iToken != 0x1b5d);
    DeadEnd();
    return pLeaf;
}
