
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct BuildScaledValues_D
{
    int unk00;
    int unk04;
};
struct BuildScaledValues_E
{
    int unk00;
    int unk04;
};
struct BuildScaledValues_F
{
    int unk00;
};
struct BuildScaledValues_H
{
    int unk00;
};
struct BuildScaledValues_G
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct BuildScaledValues_A
{
    BuildScaledValues_A(int a, int b);
    BuildScaledValues_A(const BuildScaledValues_A& o);
    ~BuildScaledValues_A();
    void Attach(void* p);
    int unk00;
    int unk04;
};

struct BuildScaledValues_B
{
    void Begin(BuildScaledValues_D* d, int v);
    bool Next(BuildScaledValues_F* f);
    float* Value();
    int unk00;
    int unk04;
};

struct BuildScaledValues_Class
{
    void Begin(BuildScaledValues_E* e, int v);
    float* Slot();
    int unk00;
    int unk04;
};

struct BuildScaledValues_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int m18;
    int m1c;

    void InitB(BuildScaledValues_B* b);
    BuildScaledValues_F* GetF(BuildScaledValues_F* f);

    BuildScaledValues_A BuildScaledValues(float d);
};

// Iterates x over GetF(&info), writes each value times scale into it.Slot(), and returns a copy of a built from m18 and m1c.
// @fnv 0x00658260
// pdb: FR2MatrixVTC<float>::operator* | BSFaceGenManager.obj | retail, object-file run extension, high
// pdb params: d
// pdb locals: dptr, newMat, nd
BuildScaledValues_A BuildScaledValues_Owner::BuildScaledValues(float d)
{
    BuildScaledValues_F info;
    BuildScaledValues_H obj;
    BuildScaledValues_E arr;
    BuildScaledValues_D ent;
    BuildScaledValues_B x;
    BuildScaledValues_A a(m18, m1c);
    BuildScaledValues_G aa;
    BuildScaledValues_Class it;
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
    float* GetValueComponents();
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
        *iter.GetValueComponents() *= scale;
    }
    return this;
}

struct A87A0Element
{
    void* m_pMatrix;
    unsigned int m_uiPosition;

    float& Ref();
};

class A87A0Matrix
{
  public:
    A87A0Matrix(unsigned int uiRows, unsigned int uiCols);
    A87A0Matrix(const A87A0Matrix& kOther);
    ~A87A0Matrix();

    A87A0Element At(unsigned int uiRow, unsigned int uiCol);

    A87A0Matrix FR2MatrixVTC_float_transpose();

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
A87A0Matrix A87A0Matrix::FR2MatrixVTC_float_transpose()
{
    A87A0Matrix kResult(m_uiCols, m_uiRows);
    for (unsigned int i = 0; i < m_uiRows; i++)
    {
        for (unsigned int j = 0; j < m_uiCols; j++)
            kResult.At(j, i).Ref() = At(i, j).Ref();
    }
    return kResult;
}
