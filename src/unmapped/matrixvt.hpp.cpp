

struct S_00658260_D
{
    int unk00;
    int unk04;
};
struct S_00658260_E
{
    int unk00;
    int unk04;
};
struct S_00658260_F
{
    int unk00;
};
struct S_00658260_H
{
    int unk00;
};
struct S_00658260_G
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct FR2MatrixVTC_View2 // src: XBOX_DEBUG_PDB 0x8250cb20 (old: S_00658260_A)
{
    FR2MatrixVTC_View2(int a, int b);
    FR2MatrixVTC_View2(const FR2MatrixVTC_View2& o);
    ~FR2MatrixVTC_View2();
    void Attach(void* p);
    int unk00;
    int unk04;
};

struct std__Vector_const_iterator // src: XBOX_DEBUG_PDB 0x8286ec48 (confidence: medium) (old: S_00658260_B)
{
    void Begin(S_00658260_D* d, int v);
    bool Next(S_00658260_F* f);
    float* Value();
    int unk00;
    int unk04;
};

struct S_00658260_C
{
    void Begin(S_00658260_E* e, int v);
    float* Slot();
    int unk00;
    int unk04;
};

struct FR2MatrixVTC_View3 // src: XBOX_RETAIL_PDB 0x8245b030 (old: S_00658260_Owner)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int m18;
    int m1c;

    void InitB(std__Vector_const_iterator* b);
    S_00658260_F* GetF(S_00658260_F* f);

    FR2MatrixVTC_View2 FR2MatrixVTC_OperatorMultiply(float d);
};

// Iterates x over GetF(&info), writes each value times scale into it.Slot(), and returns a copy of a built from m18 and m1c.
// @fnv 0x00658260
// src: XBOX_RETAIL_PDB 0x8245b030
// pdb: FR2MatrixVTC<float>::operator* | BSFaceGenManager.obj | retail, object-file run extension, high
// pdb params: d
// pdb locals: dptr, newMat, nd
FR2MatrixVTC_View2 FR2MatrixVTC_View3::FR2MatrixVTC_OperatorMultiply(float d)
{
    S_00658260_F info;
    S_00658260_H obj;
    S_00658260_E arr;
    S_00658260_D ent;
    std__Vector_const_iterator x;
    FR2MatrixVTC_View2 a(m18, m1c);
    S_00658260_G aa;
    S_00658260_C it;
    for (InitB(&x), a.Attach(&it); x.Next(GetF(&info)); x.Begin(&ent, 0), it.Begin(&arr, 0))
    {
        *it.Slot() = (float)(*x.Value() * d);
    }
    return a;
}

struct Cursor
{
    void* unk00;
    void* unk04;
};

struct Iterator
{
    void* unk00;
    void* unk04;
    void CopyPairTo(Cursor* pos, int flags);
    bool IsNotIdentical(void* handle);
    float* ForwardCall_0064dbd0();
};

class Mgr
{
  public:
    void SetIteratorDataAndOwner(Iterator* iter);
    void* CallWithSelf(Cursor* key);
    Mgr* ScaleAll(float scale);
};

// Iterates over the manager's entries and multiplies each entry's float value by scale, returning this.
// @fnv 0x00658650
// pdb: FR2MatrixVTC<float>::operator/= | FanControls.obj | debug, call graph, medium
// pdb params: v
Mgr* Mgr::ScaleAll(float scale)
{
    Iterator iter;
    Cursor key;
    Cursor currentPos;
    for (this->SetIteratorDataAndOwner(&iter); iter.IsNotIdentical(this->CallWithSelf(&key)); iter.CopyPairTo(&currentPos, 0))
    {
        *iter.ForwardCall_0064dbd0() *= scale;
    }
    return this;
}

struct A87A0Element
{
    void* m_pMatrix;
    unsigned int m_uiPosition;

    float& Ref();
};

class FR2MatrixVTC // src: XBOX_DEBUG_PDB 0x8250cb20 (old: A87A0Matrix)
{
  public:
    FR2MatrixVTC(unsigned int uiRows, unsigned int uiCols);
    FR2MatrixVTC(const FR2MatrixVTC& kOther);
    ~FR2MatrixVTC();

    A87A0Element At(unsigned int uiRow, unsigned int uiCol);

    FR2MatrixVTC FR2MatrixVTC_float_transpose();

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned int m_uiRows;
    unsigned int m_uiCols;
};

// Builds a matrix with rows and columns swapped and copies each element from At(i, j) into At(j, i).
// @fnv 0x006587a0
// src: XBOX_DEBUG_PDB 0x006587a0
// pdb: FR2MatrixVTC<float>::transpose | BSFaceGenManager.obj | debug, call graph (shared callers), high
// pdb locals: jj, ii, tMat
FR2MatrixVTC FR2MatrixVTC::FR2MatrixVTC_float_transpose()
{
    FR2MatrixVTC kResult(m_uiCols, m_uiRows);
    for (unsigned int i = 0; i < m_uiRows; i++)
    {
        for (unsigned int j = 0; j < m_uiCols; j++)
            kResult.At(j, i).Ref() = At(i, j).Ref();
    }
    return kResult;
}
