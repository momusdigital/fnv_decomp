// Distinct original implementations share reconstructed identifiers.
// Keep each matched body under its own address-qualified name.
#define Cross Cross_fnv_00b12810


// src/speedtree/branch_ob1_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/speedtree/branch.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/speedtree/branch.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/branch.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"

extern int g_iFrondBranchLevel;
struct ComputeHighLevelVertexWeight_Class
{
    float CIdvBranch_ComputeHighLevelVertexWeight(int id, float a, float b);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct D3DXShader_CFragmentRegisterAllocator
{
    char m_00[0xc];
    char* m_0c;
    char* m_10;
    char* GetElement(unsigned int a);
};
struct DotProduct_Class
{
    float a;
    float b;
    float c;
    float Dot(const NiPoint3& point);
};
double __cdecl SquareRoot(double);
extern double __cdecl ArcCosine(double value);
struct This : DotProduct_Class
{
    float CVec3_AngleBetween(const NiPoint3& cVec);
};
struct State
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
    float threshold;
    float upper;
    int count;
};
extern State* g_pBranchTreeSettings;
struct CIdvRandom_GlobalObject
{
    float GetUniform(float, float);
};
extern CIdvRandom_GlobalObject g_kBranchRandom;
struct Link
{
    Link* next;
    float value;
};
struct Owner
{
    bool CIdvBranch_IsBlossom(Link* pParent, float fPercentOfParent);
};
struct B4230Point3
{
    float x;
    float y;
    float z;

    float FastSqrt() const;
};
// LerpTowardZero - blends the first argument towards zero by the second one
// (value - value * factor).  The double literal 0.0 is what makes MSVC 2008
// build the x87 register-to-register multiply instead of the memory-operand one.
struct LerpTowardZero_Class
{
    float LerpTowardZero(float value, float factor);
};
struct b14_sub
{
    float x, y, z;
    float CVec3_Distance(b14_sub* cVec);
};
struct b14_elem
{
    char unk00[0xc];
    b14_sub sub;
    float unk18;
    char unk1c[0x2c];
};
struct b14_ctx
{
    char unk00[0x20];
    b14_elem* unk20;
    int unk24;
    char unk28[8];
    float unk30;
    void CIdvBranch_ComputeVolume();
};
struct FindSegment_Class;
struct SegmentEntry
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
    float f40;
    int unk44;
};
struct OutPair
{
    int idx;
    float t;
};
struct FindSegment_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    SegmentEntry* m_20;
    int m_24;
    void FindSegment(OutPair* out, float v);
};
float __cdecl AccumulateParentChainBlend(Link* link);
// The class that owns ProjectOntoLine (in the game it derives from the vector
// class, so `this` points at the three floats a, b and c).
struct MyThis
{
    float a, b, c;
    NiPoint3* ProjectOntoLine(NiPoint3* out, NiPoint3* a, NiPoint3* b, NiPoint3* c);
};
extern unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct NiPoint3x
{
    float x, y, z;
};
struct IsPointClearOfEntries_Entry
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
    float m_ucLowNibble;
    float m_ucHighNibble;
    int unk50;
};
struct IsPointClearOfEntries_Entries
{
    int unk00;
    int unk04;
    int unk08;
    IsPointClearOfEntries_Entry* m_pRayStart;
    IsPointClearOfEntries_Entry* m_kRayEnd;
};
struct IsPointClearOfEntries_Class
{
    int unk00;
    NiPoint3x m_pos;
};
struct IsPointClearOfEntries_List
{
    int unk00;
    int unk04;
    int unk08;
    IsPointClearOfEntries_Class** m_pRayStart;
    IsPointClearOfEntries_Class** m_kRayEnd;
};
struct IsPointClearOfEntries_State
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    IsPointClearOfEntries_Entries m_entries;
    int unk24;
    float m_threshold;
};
struct IsPointClearOfEntries_Class_00b14280
{
    bool IsPointClearOfEntries(const NiPoint3x& pt, unsigned int index, IsPointClearOfEntries_List* list);
};


inline NiPoint3::NiPoint3(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}

// @fnv 0x00b12810
// pdb: CVec3::operator* | FrondEngine.obj | debug, call graph, medium
// pdb params: cVec
NiPoint3 NiPoint3::Cross(const NiPoint3& pt) const
{
    return NiPoint3(y * pt.z - z * pt.y, z * pt.x - x * pt.z, x * pt.y - y * pt.x);
}

extern float NI_TWO_PI_011f8c14;
extern const double kDouble_57p2958;
extern int __cdecl GetRandomNumber_00ecadb8();
extern const double g_C273D0RandMax_01029790;
// src: GUESS 0x00b14e90 (confidence: high)
inline float __cdecl Branch_GetRandomFloatInRange(float lower, float upper)
{
    float fraction = GetRandomNumber_00ecadb8() / g_C273D0RandMax_01029790;
    float range = upper - lower;
    return fraction * range + lower;
}

inline float radians(float degrees)
{
    return degrees / kDouble_57p2958;
}

struct CreationValues
{
    float angle;
    float spread;
    float forward;
    float vertical;
    float magnitude;
    float sideways;
};

struct CreationValuesVector;
struct IteratorProxy
{
    CreationValuesVector* container;
};
struct OutputIterator
{
    IteratorProxy* owner;
    CreationValues* position;
    OutputIterator(CreationValues* ptr, CreationValuesVector* object);
    int operator-(const OutputIterator& other) const
    {
        if (!owner || owner != other.owner)
            InvalidParameterNoInfoS_00ec7c56();
        return position - other.position;
    }
    OutputIterator& operator+=(int offset);
    OutputIterator operator+(int offset) const
    {
        OutputIterator copy = *this;
        copy += offset;
        return copy;
    }
};
struct CreationValuesVector
{
    IteratorProxy* owner;
    int unk04;
    int allocator;
    CreationValues* first;
    CreationValues* last;
    CreationValues* limit;
    unsigned size() const
    {
        return last - first;
    }
    unsigned capacity() const
    {
        return first ? limit - first : 0;
    }
    static void construct(CreationValues* dest, const CreationValues& value, int* alloc)
    {
        *dest = value;
    }
    static void fill(CreationValues* dest, unsigned count, const CreationValues& value, int* alloc)
    {
        CreationValues* finish = dest + count;
        for (; dest != finish; ++dest)
            construct(dest, value, alloc);
    }
    void insert_many(OutputIterator, unsigned, const CreationValues&);
    OutputIterator begin()
    {
        return OutputIterator(first, this);
    }
    OutputIterator end()
    {
        return OutputIterator(last, this);
    }
    OutputIterator insert(OutputIterator where, const CreationValues& value)
    {
        int offset = size() == 0 ? 0 : where - begin();
        insert_many(where, 1, value);
        return begin() + offset;
    }
// src: GUESS 0x00b15280 (confidence: low)
    void push_back(CreationValues* values)
    {
        unsigned used = size();
        if (used < capacity())
        {
            fill(last, 1, *values, &allocator);
            ++last;
        }
        else
        {
            insert(end(), *values);
        }
    }
};
inline OutputIterator::OutputIterator(CreationValues* ptr, CreationValuesVector* object) : owner(0), position(ptr)
{
    if (!object || ptr < object->first || ptr > object->last)
        InvalidParameterNoInfoS_00ec7c56();
    owner = object->owner;
}

inline OutputIterator& OutputIterator::operator+=(int offset)
{
    IteratorProxy* proxy = owner;
    CreationValuesVector* container = proxy ? proxy->container : 0;
    if (!container)
        InvalidParameterNoInfoS_00ec7c56();
    CreationValues* candidate = position + offset;
    CreationValues* lower = container->first;
    CreationValues* upper = container->last;
    if (candidate < lower || candidate > upper)
        InvalidParameterNoInfoS_00ec7c56();
    position = candidate;
    return *this;
}

struct CreationSettings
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
    int count;
    float interval;
    float spread;
    float deviation;
    float forward;
    float tilt;
    float sideways;
    float vertical;
    float verticalRange;
    float verticalDeviation;
};

struct ParticleEmitter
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
    CreationValuesVector channel;
    void CIdvBranch_ComputeFlareEntries(CreationSettings* sInfo);
};

// @fnv 0x00b14ca0
// src: XBOX_RETAIL_PDB 0x00b14ca0
// pdb: CIdvBranch::ComputeFlareEntries | Branch.obj | retail, upstream name already matches, high
// pdb params: sInfo
// pdb locals: fInitialAngle, fBalanceAngle, i, sFlare
void ParticleEmitter::CIdvBranch_ComputeFlareEntries(CreationSettings* sInfo)
{
    if (sInfo->count != 0)
    {
        float initial = Branch_GetRandomFloatInRange(0.0f, NI_TWO_PI_011f8c14);
        float perStep = NI_TWO_PI_011f8c14 / (float)sInfo->count;
        for (int i = 0; i < sInfo->count; ++i)
        {
            CreationValues values = {0.0f, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f};
            values.angle = (float)i * Branch_GetRandomFloatInRange(sInfo->interval * perStep, perStep) + initial;
            if (values.angle > NI_TWO_PI_011f8c14)
                values.angle -= NI_TWO_PI_011f8c14;
            values.forward = sInfo->forward;
            values.magnitude = sInfo->verticalDeviation;
            values.spread =
                radians(Branch_GetRandomFloatInRange(sInfo->spread - sInfo->deviation, sInfo->spread + sInfo->deviation));
            values.vertical = Branch_GetRandomFloatInRange(sInfo->vertical - sInfo->verticalRange,
                                           sInfo->vertical + sInfo->verticalRange);
            values.sideways = Branch_GetRandomFloatInRange(sInfo->tilt - sInfo->sideways, sInfo->tilt + sInfo->sideways);
            channel.push_back(&values);
        }
    }
}

// Stand-in for the game class whose member function lives at 0x00b151a0.
//
// The original is an UNOPTIMISED (/Od) member function with an /EHsc frame:
//
//   push ebp / mov ebp,esp
//   push -1 / push __ehhandler$ / mov eax,fs:[0] / push eax
//   sub esp,0x28
//   mov eax,[__security_cookie] / xor eax,ebp / push eax
//   lea eax,[ebp-0xc] / mov fs:[0],eax
//   mov dword ptr [ebp-0x34],ecx      <- the `this` home
//   mov dword ptr [ebp-4],0           <- EH state: the cleanup action is armed
//   mov ecx,dword ptr [ebp-0x34]
//   call <member>                     <- the only call into the class
//   mov dword ptr [ebp-4],-1          <- EH state: the cleanup action is disarmed
//   mov eax,dword ptr [ebp-0x34]
//   mov ecx,dword ptr [eax]           <- this->m_p00
//   mov dword ptr [ebp-0x30],ecx      <- a named local copy of that pointer
//   mov edx,dword ptr [ebp-0x30]
//   push edx / call operator delete
//
// The cleanup action belongs to a 32-byte local whose destructor is defined in
// the class body and is EMPTY.  With the front end's class-body expansion
// (/Ob1 or /Ob2 - plain /Od turns the inliner off completely) that destructor
// is expanded in place and produces NO code at all, so only the two EH state
// stores survive; the local's frame slot (32 bytes) still reserves the space
// that makes the frame 0x28 bytes long.
//
// The frame layout under /Od is: named locals (declaration order) first, then
// the implicit `this` home at the bottom of the frame, so the pointer local has
// to live in an inner block to end up directly above `this` at [ebp-0x30].
void __cdecl operator delete(void* p);

struct FNV_scratch_t
{
    ~FNV_scratch_t()
    {}
    int a00, a04, a08, a0c, a10, a14, a18, a1c;
};

struct ReleaseArrayAndBuffer_Class
{
    void* m_p00;
    void ReleaseVectorStorage();
    void ReleaseArrayAndBuffer();
};

// @fnv 0x00b151a0
// src: GUESS 0x00b151a0 (confidence: medium)
// pdb: D3DXShader::CAssembler::NonNull | cassembler.obj | retail, object-file run extension, low
// pdb note: debug build links it to D3DXShader::CFragmentRegisterAllocator::GetElements
// pdb params: pNode
void ReleaseArrayAndBuffer_Class::ReleaseArrayAndBuffer()
{
    {
        FNV_scratch_t tmp;
        this->ReleaseVectorStorage();
    }
    {
        void* q = this->m_p00;
        ::operator delete(q);
    }
}

extern double __cdecl Sine(double);
extern double __cdecl Cosine(double);
extern double __cdecl ArcCosine(double);
extern const double kDouble_57p2958;
extern double __cdecl Power_00ec9ac0(double, double);
extern double __cdecl fabs(double);
extern float NI_TWO_PI_011f8c14, kFloat_m180, kFloat_0p85, kFloat_0p0111111;
inline float BranchPower(float a, float b)
{
    return (float)(double)(float)Power_00ec9ac0(a, b);
}
inline float BranchAbsolute(float a)
{
    return ((float)fabs((double)a));
}
inline float BranchFalloff(float p)
{
    return 1.0f - kFloat_0p0111111 * p;
}
inline float BranchInterpolate(float a, float b, float t)
{
    return a + (b - a) * t;
}
inline float BranchDegrees(float a)
{
    return a * kDouble_57p2958;
}
struct CRotTransform;
struct BranchPoint
{
    float x, y, z;
    BranchPoint()
    {}
    BranchPoint(float a, float b, float c) : x(a), y(b), z(c)
    {}
// src: COMMUNITY 0x00b12790
    void CVec3_Normalize()
    {
        float magnitude = x * x + y * y + z * z;
        float inverse = 1.0f / (float)SquareRoot(magnitude);
        x *= inverse;
        y *= inverse;
        z *= inverse;
    }
    float Dot(const BranchPoint& p)
    {
        return x * p.x + y * p.y + z * p.z;
    }
// src: COMMUNITY 0x00b12720
    float CVec3_AngleBetween(const BranchPoint& cVec)
    {
        float dot = Dot(cVec);
        if (dot < -1.0)
            dot = -1.0f;
        if (dot > 1.0)
            dot = 1.0f;
        return (float)ArcCosine(dot);
    }
    BranchPoint Cross_fnv(const BranchPoint& p)
    {
        return BranchPoint(p.y * z - p.z * y, p.z * x - p.x * z, p.x * y - p.y * x);
    }
    BranchPoint operator*(float f) const
    {
        float qqtISP = f * x;
        float qIpA = f * y;
        float qXMUYT = f * z;
        return BranchPoint(qqtISP, qIpA, qXMUYT);
    }
    BranchPoint operator-(const BranchPoint& p) const
    {
        float a = x - p.x;
        float b = y - p.y;
        float c = z - p.z;
        return BranchPoint(a, b, c);
    }
    __forceinline BranchPoint operator+(const BranchPoint& p) const
    {
        float qqtISP = p.x + x;
        float qIpA = p.y + y;
        float qXMUYT = p.z + z;
        return BranchPoint(qqtISP, qIpA, qXMUYT);
    }
};
// pdb: class CRotTransform, size 0x24, 1 members
struct CRotTransform // src: XBOX_RETAIL_PDB 0x00b12c00 (first retail link of 4 high-tier links to its methods; old: BranchMatrix)
{
    float m_afData, m01, m02, m10, m11, m12, m20, m21, m22; // src: XBOX_RETAIL_PDB +0x0 (old: m00)
    CRotTransform()
    {
        m_afData = 1.0f;
        m01 = 0.0f;
        m02 = 0.0f;
        m10 = 0.0f;
        m11 = 1.0f;
        m12 = 0.0f;
        m20 = 0.0f;
        m21 = 0.0f;
        m22 = 1.0f;
    }
    CRotTransform(float a, float b, float c, float d, float e, float f, float g, float h, float i)
        : m_afData(a), m01(b), m02(c), m10(d), m11(e), m12(f), m20(g), m21(h), m22(i)
    {}
    BranchPoint TransformVector(const BranchPoint& cVec3) const
    {
        return BranchPoint(cVec3.z * m02 + (cVec3.y * m01 + cVec3.x * m_afData), cVec3.z * m12 + (cVec3.y * m11 + cVec3.x * m10),
                           cVec3.z * m22 + (cVec3.y * m21 + cVec3.x * m20));
    }
    inline void RotateAxis(float, BranchPoint);
    inline void RotateYZ(float, float);
    inline void RotateAxisFromIdentity(float, BranchPoint);
    inline CRotTransform Multiply(const CRotTransform&);
};
struct BranchCurve
{
    float CIdvBezierSpline_Evaluate(float);
    float Sample(float);
};
struct BranchCurvePtr
{
    BranchCurve* ptr;
    BranchCurve* operator->() const
    {
        return ptr;
    }
};
struct BranchConfig
{
    int sides, segments;
    float lower, upper, children, width, height;
    bool fixedWidth, fixedHeight, animate;
    char unk1f;
    float twist, exponent;
    int unk28, unk2c, unk30, unk34, unk38, unk3c, unk40, unk44, unk48, unk4c;
    BranchCurvePtr orientation, bend, material, variation, length, thickness, radius, base, noise;
};
struct BranchMesh
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    float diameter, start;
    unsigned short unk20, vertices, unk24, groups;
    unsigned short GetVertices() const
    {
        return vertices;
    }
    void SetVertices(unsigned short n)
    {
        vertices = n;
    }
    void SetDiameter(float f)
    {
        diameter = f;
    }
    void SetStart(float f)
    {
        start = f;
    }
    void CIndexedGeometry_AddStrip(int, unsigned short*, unsigned short);
};
struct ConstructVectorsAndMatrix_Class
{
    BranchPoint direction, position;
    float radius;
    CRotTransform matrix;
    float distance, weight;
    ConstructVectorsAndMatrix_Class()
    {
        direction.x = direction.y = direction.z = 0.0f;
        BranchPoint* point = &position;
        point->x = point->y = point->z = 0.0f;
    }
};
struct BranchRandom
{
    float GetUniform(float, float);
    void Reseed(unsigned int);
};
extern BranchRandom g_kBranchRandom_011f8c05;
extern BranchPoint g_kBranchReferenceAxis;
struct BranchTransform
{
    float x, y, z;
    BranchPoint TransformByMatrix(const CRotTransform& cTransform)
    {
        return BranchPoint(cTransform.m20 * z + (cTransform.m10 * y + cTransform.m_afData * x), cTransform.m21 * z + (cTransform.m11 * y + cTransform.m01 * x),
                           cTransform.m22 * z + (cTransform.m12 * y + cTransform.m02 * x));
    }
};
extern BranchTransform g_kBranchForwardAxis;
struct BranchManager
{
    bool GetByteAtOffset4C();
    int CFrondEngine_GetLevel();
    void CFrondEngine_AddGuideVertex();
    void AppendGuideVertex(BranchPoint, CRotTransform, float, unsigned int);
    void CFrondEngine_EndGuide(float);
};
extern BranchManager* g_pFrondEngine;
extern unsigned int g_uiNextWindGroup;
extern bool g_bFrondLevelOverride, g_bBuildLastLevelBranches;
extern BranchConfig** g_ppBranchLevelFirst;
extern BranchConfig** g_ppBranchLevelLast;
struct BranchConfigList
{
    int unk00, unk04, unk08;
    BranchConfig** begin;
    BranchConfig** end;
    BranchConfig** capacity;
    BranchConfig*& GetElement(unsigned int index)
    {
        if (index >= (unsigned int)(end - begin))
            InvalidParameterNoInfoS_00ec7c56();
        return begin[index];
    }
};
extern BranchConfigList g_kBranchLevelSettingsVector;
extern float NI_TWO_PI_011f8c14, kFloat_m180, kFloat_0p85, kFloat_0p0111111;
extern const double kDouble_57p2958, kDouble_90;
extern double __cdecl Power_00ec9ac0(double, double);
extern double __cdecl fabs(double);
extern float NI_TWO_PI_011f8c14, kFloat_m180, kFloat_0p85, kFloat_0p0111111;
struct CIdvBranch;
struct BranchChild
{
    int idx;
    float t;
    CIdvBranch* object;
};
struct BranchChildren;
struct BranchIterator
{
    int proxy;
    BranchChild* position;
    BranchIterator(BranchChild* p, BranchChildren* v);
    BranchIterator operator+(int offset) const
    {
        BranchIterator copy = *this;
        copy.position += offset;
        return copy;
    }
    int operator-(const BranchIterator& other) const
    {
        if (!proxy || proxy != other.proxy)
            InvalidParameterNoInfoS_00ec7c56();
        return position - other.position;
    }
};
struct BranchTag
{
};
BranchChild* __cdecl Object_FillElementRange(BranchChild*, unsigned int, const BranchChild&, int*, BranchTag, bool);
struct BranchChildren
{
    int unk00, unk04, unk08;
    BranchChild* begin;
    BranchChild* end;
    BranchChild* capacity;
    unsigned int size() const
    {
        return end - begin;
    }
    unsigned int allocated() const
    {
        return begin ? capacity - begin : 0;
    }
    BranchIterator Begin()
    {
        return BranchIterator(begin, this);
    }
    BranchIterator End()
    {
        return BranchIterator(end, this);
    }
    void InsertFilledElements(BranchIterator, unsigned int, const BranchChild&);
// src: GUESS 0x00b1fab0 (confidence: low)
    BranchIterator InsertFrondPoint(BranchIterator where, const BranchChild& value)
    {
        int offset = size() == 0 ? 0 : where - Begin();
        InsertFilledElements(where, 1, value);
        return Begin() + offset;
    }
// src: GUESS 0x00b1e4c0 (confidence: medium)
    void AppendElementWithGrowth(const BranchChild& value)
    {
        int qPad[32];
        if (size() < allocated())
        {
            BranchChild* oldEnd = end;
            BranchTag tag;
            Object_FillElementRange(oldEnd, 1, value, &unk08, tag, false);
            end = oldEnd + 1;
        }
        else
            InsertFrondPoint(End(), value);
    }
};
inline BranchIterator::BranchIterator(BranchChild* p, BranchChildren* v) : proxy(0), position(p)
{
    if (!v || v->begin > p || p > v->end)
        InvalidParameterNoInfoS_00ec7c56();
    proxy = v->unk00;
}
struct BranchLeaves
{
    void std_vector_clear();
};
extern BranchLeaves g_kPlacedLeafVector;
// src: COMMUNITY 0x00b13000
inline BranchPoint* __cdecl VecInterpolate(BranchPoint* out, const BranchPoint* a, const BranchPoint* b, float t)
{
    float dx = b->x - a->x, dy = b->y - a->y, dz = b->z - a->z;
    float sx = dx * t, sy = dy * t, sz = dz * t;
    float rx = a->x + sx, ry = a->y + sy, rz = a->z + sz;
    out->x = rx;
    out->y = ry;
    out->z = rz;
    return out;
}
// pdb: class CIdvBranch, size 0x40 (here 0x50), 10 members
struct CIdvBranch // src: XBOX_DEBUG_PDB 0x00b10dc0 (first debug link of 2 high-tier links to its methods; old: CIdvBranch)
{
    int unk00;
    float time;
    BranchChildren childList;
    ConstructVectorsAndMatrix_Class* entries;
    int entryCount;
    unsigned short type, unk2a;
    unsigned int firstVertex;
    float unk30;
    int unk34, unk38, unk3c, unk40, unk44, unk48, unk4c;
    CIdvBranch(CIdvBranch*);
    ~CIdvBranch();
    void CIdvBranch_BuildBlossomVectors();
    void CIdvBranch_ComputeFlareEntries(BranchConfig*);
    float ComputeHighLevelVertexWeight(int, float, float);
    float LerpTowardZero(float, float);
    void BuildCrossSection(ConstructVectorsAndMatrix_Class*, float, float, unsigned short, BranchMesh*, const BranchPoint&, float, unsigned int,
                      float, int);
    void CIdvBranch_ComputeBranchNormals(BranchMesh*, unsigned short);
    void FindSegment(BranchChild*, float);
    void CIdvBranch_ComputeBud(CIdvBranch*, float, int, BranchPoint*, float, const CRotTransform*, ConstructVectorsAndMatrix_Class*, void*, float,
                      unsigned int);
    void CIdvBranch_ComputeVolume();
    void CIdvBranch_Compute(unsigned int, float, int, const BranchPoint&, float, float, const CRotTransform&,
                      const BranchPoint&, BranchMesh*, void*, float, unsigned int, float);
};
inline CRotTransform CRotTransform::Multiply(const CRotTransform& a)
{
    CRotTransform result;
    result.m_afData = m_afData * a.m_afData + m01 * a.m10 + m02 * a.m20;
    result.m01 = m_afData * a.m01 + m01 * a.m11 + m02 * a.m21;
    result.m02 = m_afData * a.m02 + m01 * a.m12 + m02 * a.m22;
    result.m10 = m10 * a.m_afData + m11 * a.m10 + m12 * a.m20;
    result.m11 = m10 * a.m01 + m11 * a.m11 + m12 * a.m21;
    result.m12 = m10 * a.m02 + m11 * a.m12 + m12 * a.m22;
    result.m20 = m20 * a.m_afData + m21 * a.m10 + m22 * a.m20;
    result.m21 = m20 * a.m01 + m21 * a.m11 + m22 * a.m21;
    result.m22 = m20 * a.m02 + m21 * a.m12 + m22 * a.m22;
    return result;
}
// src: XBOX_RETAIL_PDB 0x00b12ec0
inline void CRotTransform::RotateAxisFromIdentity(float fAngle, BranchPoint cAxis)
{
    float sine = (float)Sine((float)(fAngle / kDouble_57p2958));
    float cosine = (float)Cosine((float)(fAngle / kDouble_57p2958));
    float complement = 1.0f - cosine;
    float x = cAxis.x, y = cAxis.y, z = cAxis.z;
    m_afData = complement * x * x + cosine;
    m01 = complement * x * y + sine * z;
    m02 = complement * x * z - sine * y;
    m10 = complement * x * y - sine * z;
    m11 = complement * y * y + cosine;
    m12 = complement * y * z + sine * x;
    m20 = complement * x * z + sine * y;
    m21 = complement * y * z - sine * x;
    m22 = complement * z * z + cosine;
}
// src: XBOX_RETAIL_PDB 0x00b12d50
inline void CRotTransform::RotateAxis(float fAngle, BranchPoint cAxis)
{
    CRotTransform rotation;
    float sine = (float)Sine((float)(fAngle / kDouble_57p2958));
    float cosine = (float)Cosine((float)(fAngle / kDouble_57p2958));
    float complement = 1.0f - cosine;
    float x = cAxis.x, y = cAxis.y, z = cAxis.z;
    rotation.m_afData = complement * x * x + cosine;
    rotation.m01 = complement * x * y + sine * z;
    rotation.m02 = complement * x * z - sine * y;
    rotation.m10 = complement * x * y - sine * z;
    rotation.m11 = complement * y * y + cosine;
    rotation.m12 = complement * y * z + sine * x;
    rotation.m20 = complement * x * z + sine * y;
    rotation.m21 = complement * y * z - sine * x;
    rotation.m22 = complement * z * z + cosine;
    *this = rotation.Multiply(*this);
}
// src: XBOX_RETAIL_PDB 0x00b12c00
inline void CRotTransform::RotateYZ(float fYangle, float fZangle)
{
    CRotTransform rotation;
    float c1 = (float)Cosine((float)(fYangle / kDouble_57p2958));
    float s1 = (float)Sine((float)(fYangle / kDouble_57p2958));
    float c2 = (float)Cosine((float)(fZangle / kDouble_57p2958));
    float s2 = (float)Sine((float)(fZangle / kDouble_57p2958));
    rotation.m_afData = c1 * c2;
    rotation.m01 = c1 * s2;
    rotation.m02 = -s1;
    rotation.m10 = -s2;
    rotation.m11 = c2;
    rotation.m12 = 0.0f;
    rotation.m20 = s1 * c2;
    rotation.m21 = s1 * s2;
    rotation.m22 = c1;
    *this = rotation.Multiply(*this);
}
// @fnv 0x00b11050
// src: XBOX_RETAIL_PDB 0x00b11050
// pdb: CIdvBranch::Compute | Branch.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: nSeed, fSize, nLevel, cBasePos, fPercentOfParent, fCombinedPercentOfParent, cBaseTransform, cZAxis, pBranchGeometry, vLeaves, fWindWeight, nWindGroup, fParentRadius
// pdb locals: cTile, bFrond, fFlexibility, sInfo, fLength, fSegmentLength, fGravity, fTileOffset, fAzimuth, fStartAngle, fRadius, fFirstRadius, pFirstVertex, cAdjustmentAxis, bChildrenAreBuds, fFacingFactor, cTransformAdjustment, fGravityAngle, fCrossSectionWeight, fRunningLength, nNumChildBranches, fGravityProfile, fAzimuthDisturbance, pLastVertex ...
void CIdvBranch::CIdvBranch_Compute(unsigned int nSeed, float fSize, int nLevel, const BranchPoint& cBasePos, float fPercentOfParent,
                                float fCombinedPercentOfParent, const CRotTransform& cBaseTransform, const BranchPoint& cZAxis,
                                BranchMesh* pBranchGeometry, void* vLeaves, float fWindWeight, unsigned int nWindGroup, float fParentRadius)
{
    bool animation = g_pFrondEngine->GetByteAtOffset4C() && nLevel >= g_pFrondEngine->CFrondEngine_GetLevel();
    if (nLevel == g_iFrondBranchLevel)
        nWindGroup = g_uiNextWindGroup++;
    if (nLevel == 0)
        CIdvBranch_BuildBlossomVectors();
    float thickness;
    BranchConfig* material = g_kBranchLevelSettingsVector.GetElement(nLevel);
    if (!animation)
        firstVertex = pBranchGeometry->GetVertices();
    time = fPercentOfParent;
    if (!animation)
        CIdvBranch_ComputeFlareEntries(material);
    float angle = material->length->CIdvBezierSpline_Evaluate(fPercentOfParent) * fSize;
    float radius = angle / material->segments;
    float base = g_kBranchRandom_011f8c05.GetUniform(kFloat_m180, 180.0f);
    float config = material->base->CIdvBezierSpline_Evaluate(fPercentOfParent);
    float managed = material->bend->CIdvBezierSpline_Evaluate(fPercentOfParent);
    float length = material->thickness->CIdvBezierSpline_Evaluate(fPercentOfParent) * fSize;
    thickness = material->material->CIdvBezierSpline_Evaluate(fPercentOfParent);
    type = (unsigned short)material->sides;
    float step = material->animate ? base + 0.5 + fPercentOfParent : 0.0;
    BranchPoint shape(material->fixedWidth ? material->width : material->width * length * NI_TWO_PI_011f8c14,
                      material->fixedHeight ? material->height : angle / fSize * material->height,
                      (childList.size() + nSeed) % 2 == 0 ? material->twist : -material->twist);
    float bend = material->radius->CIdvBezierSpline_Evaluate(0.0f) * length;
    if (fParentRadius > 0.0 && bend > fParentRadius * kFloat_0p85)
    {
        bend = fParentRadius * kFloat_0p85;
        length = bend;
    }
    entryCount = material->segments + 1;
    if (entryCount >= 2)
    {
        entries = new ConstructVectorsAndMatrix_Class[entryCount];
        if (!animation)
        {
            unsigned short index = (entryCount - 1) * (material->sides * 2 + 4);
            unsigned short* indices = new unsigned short[index];
            unsigned short column = pBranchGeometry->GetVertices();
            int vertex = 0;
            int numIndices = 0;
            for (int row = 0; row < entryCount - 1; row++)
            {
                int first = numIndices;
                for (int side = 0; side < material->sides + 1; side++)
                {
                    indices[vertex] = column + (numIndices + (material->sides + 1));
                    vertex++;
                    indices[vertex] = column + numIndices;
                    vertex++;
                    numIndices++;
                }
                indices[vertex] = column + (first + (material->sides + 1));
                vertex++;
                indices[vertex] = column + (first + (material->sides + 1));
                vertex++;
            }
            pBranchGeometry->CIndexedGeometry_AddStrip(0, indices, index);
            pBranchGeometry->groups++;
        }
        ConstructVectorsAndMatrix_Class* qhxpxJd = entries;
        qhxpxJd->position = cBasePos;
        float qSVM = material->orientation->Sample(0.0f);
        float qrEZrs = material->orientation->Sample(0.0f);
        qhxpxJd->matrix = cBaseTransform;
        BranchPoint qsSDDgz = cBaseTransform.TransformVector(cZAxis);
        qhxpxJd->matrix.RotateAxis(base, qsSDDgz);
        qhxpxJd->matrix.RotateYZ(config + qrEZrs, qSVM);
        qhxpxJd->direction = g_kBranchForwardAxis.TransformByMatrix(qhxpxJd->matrix);
        qhxpxJd->radius = material->radius->CIdvBezierSpline_Evaluate(0.0f) * length;
        float qfTOqo = material->variation->CIdvBezierSpline_Evaluate(0.0f) * thickness;
        float qbGYp = BranchDegrees(qhxpxJd->direction.CVec3_AngleBetween(g_kBranchReferenceAxis));
        float qSuoDt = BranchFalloff((float)(double)(float)fabs((float)(kDouble_90 - qbGYp)));
        BranchPoint qkbsJ = qhxpxJd->direction.Cross_fnv(g_kBranchReferenceAxis);
        qkbsJ.CVec3_Normalize();
        float qdqWL = (material->noise->CIdvBezierSpline_Evaluate(0.0f) - 0.5) * 2.0 * -1.0;
        CRotTransform qnuVZg;
        qnuVZg.RotateAxisFromIdentity(qdqWL * managed * qbGYp * qSuoDt, qkbsJ);
        qhxpxJd->matrix = qhxpxJd->matrix.Multiply(qnuVZg);
        qhxpxJd->direction = g_kBranchForwardAxis.TransformByMatrix(qhxpxJd->matrix);
        if (pBranchGeometry && nLevel == 0)
        {
            pBranchGeometry->SetDiameter(qhxpxJd->radius * 2.0f);
            pBranchGeometry->SetStart(material->lower * angle);
        }
        float qHXYKT = fWindWeight;
        if (nLevel <= g_iFrondBranchLevel)
        {
            qhxpxJd->weight = ComputeHighLevelVertexWeight(nLevel, 0.0f, qfTOqo);
            qHXYKT = qhxpxJd->weight;
        }
        else if (g_bFrondLevelOverride)
        {
            qhxpxJd->weight = LerpTowardZero(fWindWeight, qfTOqo);
            qHXYKT = qhxpxJd->weight;
        }
        if (!animation)
        {
            float factor = 0.0f;
            if (nLevel != 0)
                factor = fCombinedPercentOfParent;
            BuildCrossSection(qhxpxJd, 0.0f, factor, type, pBranchGeometry, shape, qHXYKT, nWindGroup, step, nLevel);
        }
        else
        {
            g_pFrondEngine->CFrondEngine_AddGuideVertex();
            g_pFrondEngine->AppendGuideVertex(qhxpxJd->position, qhxpxJd->matrix, qHXYKT, nWindGroup);
        }
        float qvyWyw = 0.0f;
        entries->distance = 0.0f;
        ConstructVectorsAndMatrix_Class* qpqRa = qhxpxJd;
        for (int segment = 1; segment < entryCount; segment++)
        {
            ConstructVectorsAndMatrix_Class* qGfbX = &entries[segment];
            float qAhbO = (float)segment / (entryCount - 1);
            float qZAdkzg = BranchPower(qAhbO, material->exponent);
            radius = qZAdkzg * angle - qvyWyw;
            qGfbX->radius = material->radius->CIdvBezierSpline_Evaluate(qZAdkzg) * length;
            float qrKBG = material->variation->CIdvBezierSpline_Evaluate(qZAdkzg) * thickness;
            qGfbX->matrix = qpqRa->matrix;
            qGfbX->direction = g_kBranchForwardAxis.TransformByMatrix(qGfbX->matrix);
            float qbXcw = BranchDegrees(qGfbX->direction.CVec3_AngleBetween(g_kBranchReferenceAxis));
            float qRqUtp = BranchFalloff((float)(double)(float)fabs((float)(kDouble_90 - qbXcw)));
            BranchPoint qArxcFu = qGfbX->direction.Cross_fnv(g_kBranchReferenceAxis);
            qArxcFu.CVec3_Normalize();
            float qsTDDg = (material->noise->CIdvBezierSpline_Evaluate(qZAdkzg) - 0.5) * 2.0 * -1.0;
            qnuVZg.RotateAxisFromIdentity(qsTDDg * managed * qbXcw * qRqUtp, qArxcFu);
            qGfbX->matrix = qGfbX->matrix.Multiply(qnuVZg);
            float qBCzzXA = material->orientation->Sample(qZAdkzg);
            float qxQHW = material->orientation->Sample(qZAdkzg);
            qGfbX->matrix.RotateYZ(qxQHW, qBCzzXA);
            qGfbX->direction = g_kBranchForwardAxis.TransformByMatrix(qGfbX->matrix);
            qGfbX->position = qpqRa ? qpqRa->position + qpqRa->direction * radius : cBasePos;
            float qrzAir = fWindWeight;
            if (nLevel <= g_iFrondBranchLevel)
            {
                qGfbX->weight = ComputeHighLevelVertexWeight(nLevel, qZAdkzg, qrKBG);
                qrzAir = qGfbX->weight;
            }
            else if (g_bFrondLevelOverride)
            {
                qGfbX->weight = LerpTowardZero(fWindWeight, qrKBG);
                qrzAir = qGfbX->weight;
            }
            if (!animation)
            {
                float currentFactor = 0.0f;
                if (nLevel == 0)
                {
                    float position = qZAdkzg;
                    if (material->lower > position)
                        currentFactor = 1.0f;
                    else
                        currentFactor = material->lower * -1.0 / (1.0 - material->lower);
                }
                else
                    currentFactor = fCombinedPercentOfParent;
                BuildCrossSection(qGfbX, qZAdkzg, currentFactor, type, pBranchGeometry, shape, qrzAir, nWindGroup, step, nLevel);
            }
            else
                g_pFrondEngine->AppendGuideVertex(qGfbX->position, qGfbX->matrix, qrzAir, nWindGroup);
            qpqRa = qGfbX;
            qvyWyw += radius;
            entries[segment].distance = qvyWyw;
        }
        if (animation)
            g_pFrondEngine->CFrondEngine_EndGuide(bend);
        else
        {
            pBranchGeometry->SetVertices((unsigned short)firstVertex);
            CIdvBranch_ComputeBranchNormals(pBranchGeometry, type);
        }
        int qpTd = (int)(material->children / fSize * angle);
        nLevel++;
        bool qzzQr = nLevel >= (int)(g_ppBranchLevelLast - g_ppBranchLevelFirst) - 1;
        if (!qzzQr || g_bBuildLastLevelBranches)
        {
            for (int child = 0; child < qpTd; child++)
            {
                BranchChild qHVMR;
                qHVMR.idx = 0;
                qHVMR.t = 0.0f;
                qHVMR.object = 0;
                if (!qzzQr)
                {
                    nSeed += 3;
                    g_kBranchRandom_011f8c05.Reseed(nSeed);
                }
                float qDdzMIp = 0.0f;
                if (!qzzQr && child == 0)
                {
                    qDdzMIp = g_kBranchRandom_011f8c05.GetUniform(BranchInterpolate(material->lower, material->upper, 0.85f),
                                                        BranchInterpolate(material->lower, material->upper, 0.95f));
                }
                else
                    qDdzMIp = g_kBranchRandom_011f8c05.GetUniform(material->lower, material->upper);
                FindSegment(&qHVMR, qDdzMIp * angle);
                float qQMZREG = fWindWeight;
                if (nLevel - 1 == g_iFrondBranchLevel || g_bFrondLevelOverride)
                {
                    qQMZREG = BranchInterpolate(entries[qHVMR.idx].weight, entries[qHVMR.idx + 1].weight, qHVMR.t);
                }
                if (!qzzQr)
                {
                    g_kBranchRandom_011f8c05.Reseed(nSeed);
                    g_kBranchRandom_011f8c05.GetUniform(0.0f, 100.0f);
                }
                BranchPoint qJDuOZ;
                VecInterpolate(&qJDuOZ, &entries[qHVMR.idx].position, &entries[qHVMR.idx + 1].position, qHVMR.t);
                float qxWmVch = 1.0f;
                if (material->upper != material->lower)
                    qxWmVch = (qDdzMIp - material->lower) / (material->upper - material->lower);
                if (qzzQr)
                {
                    CIdvBranch_ComputeBud(this, fSize, nLevel, &qJDuOZ, qxWmVch, &entries[qHVMR.idx].matrix, &entries[qHVMR.idx],
                                 vLeaves, qQMZREG, nWindGroup);
                }
                else
                {
                    float qZWI = BranchInterpolate(entries[qHVMR.idx].radius, entries[qHVMR.idx + 1].radius, qHVMR.t);
                    qHVMR.object = new CIdvBranch(this);
                    float qpia = fCombinedPercentOfParent + (1.0f - fCombinedPercentOfParent) * qxWmVch;
                    if (nLevel <= 1)
                        qpia *= qpia;
                    qHVMR.object->CIdvBranch_Compute(nSeed, fSize, nLevel, qJDuOZ, qxWmVch, qpia, entries[qHVMR.idx].matrix,
                                               entries[qHVMR.idx].direction, pBranchGeometry, vLeaves, qQMZREG, nWindGroup, qZWI);
                    if (!g_pFrondEngine->GetByteAtOffset4C() || nLevel < g_pFrondEngine->CFrondEngine_GetLevel())
                        childList.AppendElementWithGrowth(qHVMR);
                    else
                    {
                        delete qHVMR.object;
                        qHVMR.object = 0;
                    }
                }
            }
        }
        if (qzzQr)
            g_kPlacedLeafVector.std_vector_clear();
        CIdvBranch_ComputeVolume();
    }
}

struct CIdvBranch_Elem
{
    unsigned char m_flag;
};

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);

struct CIdvBranch_Vec
{
    int unk00;
    int unk04;
    int unk08;
    char* m_pRayStart;
    char* m_kRayEnd;

    unsigned int Size() const
    {
        return (m_kRayEnd - m_pRayStart) / 0x54;
    }
    CIdvBranch_Elem& At(unsigned int i)
    {
        if (i >= Size())
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
        return *(CIdvBranch_Elem*)(m_pRayStart + i * 0x54);
    }
};

struct CIdvBranch_Holder
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    CIdvBranch_Vec m_vec;
};

struct IndexSet;
struct IndexAllocator
{
};
struct ScalarIteratorTag
{
};
struct RangeIteratorTag
{
};
inline ScalarIteratorTag pointer_category(unsigned*&, unsigned*&)
{
    ScalarIteratorTag category;
    return category;
}
struct InputIteratorTag
{
};
struct ForwardIteratorTag : InputIteratorTag
{
};
struct BidirectionalIteratorTag : ForwardIteratorTag
{
};
struct RandomIteratorTag : BidirectionalIteratorTag
{
};
inline RandomIteratorTag iterator_category(unsigned* const&)
{
    RandomIteratorTag category;
    return category;
}
inline void fill_loop(unsigned* first, unsigned count, const unsigned& value, RangeIteratorTag)
{
    for (; 0 < count; --count, ++first)
        *first = value;
}
inline void fill_dispatch(unsigned* first, unsigned count, const unsigned& value, RandomIteratorTag, RangeIteratorTag)
{
    fill_loop(first, count, value, RangeIteratorTag());
}
inline void unchecked_fill(unsigned* first, unsigned count, const unsigned& value)
{
    fill_dispatch(first, count, value, iterator_category(first), RangeIteratorTag());
}
inline void scalar_uninitialized_fill(unsigned* first, unsigned count, const unsigned& value, IndexAllocator&,
                                      ScalarIteratorTag, RangeIteratorTag)
{
    unchecked_fill(first, count, value);
}
inline void unchecked_uninitialized_fill(unsigned* first, unsigned count, const unsigned& value, IndexAllocator& alloc)
{
    scalar_uninitialized_fill(first, count, value, alloc, pointer_category(first, first), RangeIteratorTag());
}
struct IndexProxy
{
    IndexSet* container;
    IndexSet* get_container() const
    {
        return container;
    }
};
struct IndexIteratorBase
{
    IndexProxy* owner;
    IndexIteratorBase() : owner(0)
    {}
    void set_container(IndexSet* object);
    IndexSet* get_container() const
    {
        return owner ? owner->get_container() : 0;
    }
    bool has_container() const
    {
        return owner != 0;
    }
    bool same_container(const IndexIteratorBase& other) const
    {
        return owner == other.owner;
    }
};
struct ConstIndexIterator : IndexIteratorBase
{
    unsigned* position;
    ConstIndexIterator(unsigned* ptr, IndexSet* object);
    int operator-(const ConstIndexIterator& other) const
    {
        {
            if (!(owner != 0 && same_container(other)))
            {
                {
                    InvalidParameterNoInfoS_00ec7c56();
                }
            }
        }
        return position - other.position;
    }
    ConstIndexIterator& operator+=(int offset);
};
struct IndexIterator : ConstIndexIterator
{
    IndexIterator(unsigned* ptr, IndexSet* object) : ConstIndexIterator(ptr, object)
    {}
    IndexIterator& operator+=(int offset)
    {
        (*(ConstIndexIterator*)this) += offset;
        return *this;
    }
    IndexIterator operator+(int offset) const
    {
        IndexIterator copy = *this;
        return copy += offset;
    }
};
struct IndexValues
{
    IndexProxy* owner;
    int unk04;
    IndexAllocator allocator;
};
struct IndexSet : IndexValues
{
    unsigned* first;
    unsigned* last;
    unsigned* limit;
    unsigned size() const
    {
        return last - first;
    }
    unsigned capacity() const
    {
        return first == 0 ? 0 : limit - first;
    }
    unsigned* fill(unsigned* dest, unsigned count, const unsigned& value)
    {
        unsigned* finish = dest + count;
        unchecked_uninitialized_fill(dest, count, value, allocator);
        return finish;
    }
    void insert_many(ConstIndexIterator, unsigned, const unsigned&);
    IndexIterator begin()
    {
        return IndexIterator(first, this);
    }
    IndexIterator end()
    {
        return IndexIterator(last, this);
    }
    IndexIterator erase(ConstIndexIterator, ConstIndexIterator);
    IndexIterator insert(ConstIndexIterator where, const unsigned& value)
    {
        unsigned offset = size() == 0 ? 0 : where - begin();
        insert_many(where, 1, value);
        return begin() + offset;
    }
// src: COMMUNITY 0x00b32350
    void std_vector_clear()
    {
        erase(begin(), end());
    }
// src: GUESS 0x00b15390 (confidence: low)
    void push_back(const unsigned& value)
    {
        if (size() < capacity())
        {
            last = fill(last, 1, value);
        }
        else
        {
            insert(end(), value);
        }
    }
};
inline void IndexIteratorBase::set_container(IndexSet* object)
{
    owner = object->owner;
}
inline ConstIndexIterator::ConstIndexIterator(unsigned* ptr, IndexSet* object)
{
    {
        if (!(object != 0 && object->first <= ptr && ptr <= object->last))
        {
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
    }
    set_container(object);
    position = ptr;
}
inline ConstIndexIterator& ConstIndexIterator::operator+=(int offset)
{
    {
        if (!(has_container()))
        {
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
    }
    {
        if (!(position + offset <= get_container()->last && position + offset >= get_container()->first))
        {
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
    }
    position += offset;
    return *this;
}
extern IndexSet g_kBlossomIndexVectorA;
extern IndexSet g_kBlossomIndexVectorB;

struct CIdvBranch_View
{
    void CIdvBranch_BuildBlossomVectors();
};

// @fnv 0x00b13a40
// src: XBOX_RETAIL_PDB 0x00b13a40
// pdb: CIdvBranch::BuildBlossomVectors | Branch.obj | retail, upstream name already matches, high
// pdb locals: i
void CIdvBranch_View::CIdvBranch_BuildBlossomVectors()
{
    g_kBlossomIndexVectorA.std_vector_clear();
    g_kBlossomIndexVectorB.std_vector_clear();
    for (unsigned int i = 0; i < ((CIdvBranch_Holder*)g_pBranchTreeSettings)->m_vec.Size(); i++)
    {
        if (((CIdvBranch_Holder*)g_pBranchTreeSettings)->m_vec.At(i).m_flag)
        {
            g_kBlossomIndexVectorA.push_back(i * 2);
            g_kBlossomIndexVectorA.push_back(i * 2 + 1);
        }
        else
        {
            g_kBlossomIndexVectorB.push_back(i * 2);
            g_kBlossomIndexVectorB.push_back(i * 2 + 1);
        }
    }
}

namespace fnv_MakeLeaf {
// MakeLeaf v1 - worker20 full transcription (from worker2 v1 head + tail blocks 5-8)
struct Vec54
{
    int m_00;
    int m_04;
    int m_08;
    char* m_0c;
    char* m_10;
    inline unsigned size()
    {
        return (m_10 - m_0c) / 0x54;
    }
    inline bool empty()
    {
        return size() == 0;
    }
    inline void* at(unsigned index)
    {
        if (index >= size())
            InvalidParameterNoInfoS_00ec7c56();
        return m_0c + index * 0x54;
    }
};
struct Obj80
{
    void push_back(void* p);
};
extern Obj80 g_kPlacedLeafVector;
struct Elem54
{
    int m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char m_40;
    char m_41;
    short m_42;
    int m_44;
    float m_48;
    float m_4c;
    int m_50;
};
struct ResObj
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    NiPoint3 m_1c;
    NiPoint3 m_28;
    NiPoint3 m_34;
    char m_40;
    char m_41;
    short m_42;
    int m_44;
    int m_48;
    inline void setId(int id)
    {
        m_40 = (char)id;
    }
    inline void setA(const NiPoint3& pT)
    {
        m_1c = pT;
    }
    inline void setB(const NiPoint3& pT)
    {
        m_28 = pT;
    }
    inline void setC(const NiPoint3& pT)
    {
        m_34 = pT;
    }
    void CBillboardLeaf_SetColor(NiPoint3* cColor, int bApplyDimming);
};
struct ConstructBillboardLeaf_Class : ResObj
{
    ConstructBillboardLeaf_Class(int a, int b, int c);
};
struct ResHolder
{
    ResObj* ptr;
    ~ResHolder();
};
struct MathPoint : NiPoint3
{
    inline float FastSqrt()
    {
        float sum = z * z + y * y + x * x;
        union Bits
        {
            float f;
            int i;
        } approx;
        approx.i = 0x1fc00000 + (((Bits*)&sum)->i >> 1);
        return approx.f;
    }
// src: COMMUNITY 0x00b12790
    inline void CVec3_Normalize()
    {
        float sum = x * x + y * y + z * z;
        float scale = 1.0f / (float)SquareRoot(sum);
        x *= scale;
        y *= scale;
        z *= scale;
    }
    MathPoint Compute(const MathPoint& p);
    MathPoint ScaleSwizzled(float f);
    MathPoint AddVector(const MathPoint& p);
};
struct CrossObj
{
    float x, y, z;
    inline void Cross_fnv(NiPoint3* out, NiPoint3* p)
    {
        float a = y * p->z - z * p->y;
        float b = z * p->x - x * p->z;
        float c = x * p->y - y * p->x;
        out->x = a;
        out->y = b;
        out->z = c;
    }
};
struct G4Obj
{
    float GetUniform(float a, float fMax, float c, int d);
};
extern float kFloat_100000;
extern float kFloat_1e06;
extern float kFloat_10000_01022958;
extern double kDouble_0p0001;
float __cdecl AccumulateParentChainBlend(int a);
struct Host : Owner
{
    inline bool IsPointClearOfEntries(int a, int b, void* c);
    void CIdvBranch_MakeLeaf(int cPos, float fPercent, Link* pParent, MathPoint* cNormal, MathPoint* cParentDir, float fWindWeight, int nWindGroup, void* vLeaves);
};
struct IndexList
{
    int* begin;
    int* end;
    inline unsigned size() const
    {
        return end - begin;
    }
    inline bool empty() const
    {
        return size() == 0;
    }
    inline int at(unsigned index)
    {
        if (index >= size())
            InvalidParameterNoInfoS_00ec7c56();
        return begin[index];
    }
};
extern int* g_piLeafIdFirstA;
extern int* g_piLeafIdLastA;
extern int* g_piLeafIdFirstB;
extern int* g_piLeafIdLastB;
inline unsigned sizeA()
{
    return g_piLeafIdLastA - g_piLeafIdFirstA;
}
inline unsigned sizeB()
{
    return g_piLeafIdLastB - g_piLeafIdFirstB;
}
inline bool emptyA()
{
    return sizeA() == 0;
}
inline bool emptyB()
{
    return sizeB() == 0;
}
inline int atB(unsigned i)
{
    if (i >= sizeB())
        InvalidParameterNoInfoS_00ec7c56();
    return i[g_piLeafIdFirstB];
}
struct IntVecG
{
    int unk00;
    int* _Myfirst;
    int* _Mylast;
    int* _Myend;
    inline unsigned size() const
    {
        return _Mylast - _Myfirst;
    }
    inline int& operator[](unsigned _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS_00ec7c56();
        return *(_Myfirst + _Pos);
    }
};
extern IntVecG g_kLeafIdVectorA;
extern IntVecG g_kLeafIdVectorB;

struct LocalPoint : NiPoint3
{
    inline LocalPoint(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
};
inline MathPoint interpolate(MathPoint* a, MathPoint* b, float f)
{
    return b->AddVector(a->Compute(*b).ScaleSwizzled(f));
}
struct Settings
{
    bool enabled;
    float factor;
    int unk08;
    int mode;
    Vec54 elements;
    int unk24;
    float unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int count;
};
struct ObjectRef
{
    ResObj* ptr;
    inline ResObj* operator->()
    {
        return ptr;
    }
};
struct ReferenceListNode
{
    int unk00, unk04, unk08;
    ObjectRef* begin;
    ObjectRef* end;
    inline unsigned size()
    {
        return end - begin;
    }
    inline ObjectRef& at(unsigned i)
    {
        if (i >= size())
            InvalidParameterNoInfoS_00ec7c56();
        return begin[i];
    }
};
inline bool Host::IsPointClearOfEntries(int a, int b, void* c)
{
    bool allowed = true;
    if (!((Vec54*)&g_pBranchTreeSettings->unk10)->empty())
    {
        Elem54* e = (Elem54*)((Vec54*)&g_pBranchTreeSettings->unk10)->at(b);
        float radius = e->m_48 > e->m_4c ? e->m_48 : e->m_4c;
        radius *= ((Settings*)g_pBranchTreeSettings)->unk28;
        for (unsigned i = 0; i < ((ReferenceListNode*)c)->size() && allowed; ++i)
        {
            NiPoint3* pos = (NiPoint3*)&((ReferenceListNode*)c)->at(i)->m_04;
            if (((NiPoint3*)a)->x < pos->x + radius && ((NiPoint3*)a)->x > pos->x - radius &&
                ((NiPoint3*)a)->y < pos->y + radius && ((NiPoint3*)a)->y > pos->y - radius &&
                ((NiPoint3*)a)->z < pos->z + radius && ((NiPoint3*)a)->z > pos->z - radius)
                allowed = false;
        }
    }
    else
        allowed = false;
    return allowed;
}
// @fnv 0x00b13c10
// src: XBOX_DEBUG_PDB 0x00b13c10
// pdb: CIdvBranch::MakeLeaf | Branch.obj | debug, call graph, high
// pdb params: cPos, fPercent, pParent, cNormal, cParentDir, fWindWeight, nWindGroup, vLeaves
// pdb locals: bValid, bIsBlossom, nTextureIndex, nIndex, fRandom, cTangent, sTexture, cAdjustedNormal, fDimPercent, cColor, cBinormal, fColorScale, pLeaf, fOffset
void Host::CIdvBranch_MakeLeaf(int cPos, float fPercent, Link* pParent, MathPoint* cNormal, MathPoint* cParentDir, float fWindWeight, int nWindGroup, void* vLeaves)
{
    if (!((Vec54*)&g_pBranchTreeSettings->unk10)->empty())
    {
        int id = 0;
        bool flag20 = emptyA() ? false : CIdvBranch_IsBlossom(pParent, fPercent);
        if (flag20)
        {
            unsigned idx = 0;
            if (sizeA() > 1)
            {
                idx = (int)((unsigned int)g_kBranchRandom.GetUniform(0.0f, kFloat_100000) % sizeA());
            }
            id = g_kLeafIdVectorA[idx];
        }
        else
        {
            unsigned idx = 0;
            if (sizeB() > 1)
            {
                float fr = g_kBranchRandom.GetUniform(0.0f, kFloat_1e06);
                idx = (int)((unsigned int)fr % sizeB());
                id = g_kLeafIdVectorB[idx];
            }
            else
            {
                if (emptyB())
                    return;
                else
                {
                    id = g_kLeafIdVectorB[0];
                }
            }
        }
        bool ok = true;
        switch (g_pBranchTreeSettings->unk0c)
        {
        default:
            break;
            break;
        case 1:
            ok = IsPointClearOfEntries(cPos, id / 2, &g_kPlacedLeafVector);
            break;
        case 2:
            ok = IsPointClearOfEntries(cPos, id / 2, vLeaves);
            break;
        }
    switchDone:
        if (ok)
        {
            float scale7 = 1.0f;
            float vZ = fPercent;
            if (((Settings*)g_pBranchTreeSettings)->enabled != 0)
            {
                vZ = AccumulateParentChainBlend((int)pParent);
                vZ = vZ + (1.0f - vZ) * fPercent;
                vZ = vZ * vZ * vZ;
                scale7 = (float)(1.0 - ((Settings*)g_pBranchTreeSettings)->factor) * (1.0f - vZ) + vZ;
            }
            ResObj* res = new ConstructBillboardLeaf_Class(cPos, (unsigned short)(int)(scale7 * 255.0),
                                           (int)((G4Obj*)&g_kBranchRandom)->GetUniform(0.0f, kFloat_10000_01022958, fWindWeight, nWindGroup) %
                                               ((Settings*)g_pBranchTreeSettings)->count);
            ((Obj80*)vLeaves)->push_back(&res);
            if (g_pBranchTreeSettings->unk0c == 1)
            {
                g_kPlacedLeafVector.push_back(&res);
            }
            Elem54* elem4 = (Elem54*)((Vec54*)&g_pBranchTreeSettings->unk10)->at(id / 2);
            res->setId(id);
            NiPoint3 pT;
            pT.z = 0.0f;
            pT.y = 0.0f;
            pT.x = 0.0f;
            if (cNormal->FastSqrt() < kDouble_0p0001)
            {
                pT = *cParentDir;
            }
            else
            {
                pT = interpolate(cNormal, cParentDir, elem4->m_10);
            }
            ((MathPoint*)&pT)->CVec3_Normalize();
            res->setA(pT);
            NiPoint3 varCX = pT;
            res->setB(varCX);
            NiPoint3 cross2;
            ((CrossObj*)&varCX)->Cross_fnv(&cross2, &pT);
            ((MathPoint*)&cross2)->CVec3_Normalize();
            res->setC(cross2);
            float w = g_kBranchRandom.GetUniform(-elem4->m_10, elem4->m_10);
            LocalPoint fp(elem4->m_04 + w, elem4->m_08 + w, elem4->m_0c + w);
            res->CBillboardLeaf_SetColor(&fp, 1);
        }
    }
}
}  // namespace fnv_MakeLeaf

void* __cdecl _memmove_00ec44d0(void*, const void*, unsigned int);

struct RingSettings
{
    int unk00, unk04;
    float strength;
};
extern float NI_TWO_PI_011f8c14;
extern float NI_HALF_PI_011f8c30;
double __cdecl Cosine(double);
double __cdecl SquareRoot(double);
double __cdecl fabs_00ec6cde(double);
double __cdecl Power_00ec9ac0(double, double);
extern float NI_PI_010a5494;
double __cdecl Sine(double);
inline double ringCos(float a)
{
    return (float)Cosine(a);
}
inline double ringSin(float a)
{
    return (float)Sine(a);
}

struct RingPoint
{
    float x, y, z;
    RingPoint()
    {
        x = y = z = 0.0f;
    }
    RingPoint(float px, float py, float pz) : x(px), y(py), z(pz)
    {}
    operator const float*() const
    {
        return &x;
    }
    float& operator[](int index)
    {
        return (&x)[index];
    }
// src: COMMUNITY 0x00b12790
    void CVec3_Normalize()
    {
        float fLengthSq = x * x + y * y + z * z;
        float fInvLength = 1.0f / (float)SquareRoot(fLengthSq);
        x *= fInvLength;
        y *= fInvLength;
        z *= fInvLength;
    }
    RingPoint Cross_fnv(const RingPoint& rhs)
    {
        float fX = y * rhs.z - z * rhs.y;
        float fY = z * rhs.x - x * rhs.z;
        float fZ = x * rhs.y - y * rhs.x;
        return RingPoint(fX, fY, fZ);
    }
};
struct PlainPoint
{
    float x, y, z;
};
struct RingUV
{
    float u, v;
};
struct RingColor
{
    float r, g, b, a;
};
struct RingGeometry
{
    RingPoint origin;
    RingPoint center;
    float radius;
    int unk1c, unk20, unk24;
    RingPoint axisU, axisV;
};
struct RingModifier
{
    float fAngleDifference, fImpulseRadiusSquared, fAngleFalloff, fDuration, fTimeFalloff, fWaterLevelItem;
// src: GUESS 0x00b14980 (confidence: low)
    float ComputeFlareDistance(float afAngle, float afTime)
    {
        float fResult = 0.0f;
        float m_kCenter = fAngleDifference;
        float fTimeSinceScaleStart = (float)fabs_00ec6cde(afAngle - m_kCenter);
        if (NI_PI_010a5494 < fTimeSinceScaleStart)
        {
            if (m_kCenter > afAngle)
                afAngle += NI_TWO_PI_011f8c14;
            else
                m_kCenter += NI_TWO_PI_011f8c14;
        }
        fTimeSinceScaleStart = (float)fabs_00ec6cde(afAngle - m_kCenter);
        if (fImpulseRadiusSquared > fTimeSinceScaleStart)
        {
            float fRemaining = fDuration - afTime;
            if (fRemaining > 0.0)
            {
                float fAngleWeight = 1.0f - fTimeSinceScaleStart / fImpulseRadiusSquared;
                float fAngleExponent = fAngleFalloff;
                fAngleWeight = (float)Power_00ec9ac0(fAngleWeight, fAngleExponent);
                float fTimeWeight = fRemaining / fDuration;
                float fTimeExponent = fTimeFalloff;
                fTimeWeight = (float)Power_00ec9ac0(fTimeWeight, fTimeExponent);
                fResult = fWaterLevelItem * fAngleWeight * fTimeWeight;
            }
        }
        return fResult;
    }
};
struct RingModifiers
{
    int unk00, unk04, unk08;
    RingModifier* first;
    RingModifier* last;
    RingModifier* capacity;
    unsigned int size() const
    {
        return last - first;
    }
    RingModifier& operator[](unsigned int index)
    {
        if (index >= (unsigned int)(last - first))
            InvalidParameterNoInfoS_00ec7c56();
        return first[index];
    }
};
struct RingBuilder
{
    int unk00, unk04;
    bool enabled;
    unsigned char unk09;
    unsigned short unk0a;
    int unk0c, unk10, unk14, unk18, unk1c;
    unsigned short unk20;
    unsigned short count;
    void CIndexedGeometry_AddVertexTexCoord0(const RingUV* pTexCoord, int sIndex);
    void AddVertexTangent(const RingPoint* point);
    void AddVertexBinormal(const float* point);
    void AddVertexCoord(const PlainPoint* point);
    void AddVertexColor(const RingColor* color);
    void AppendInvertedValueAndDispatchIndex(float value, bool flag);
    bool isEnabled() const
    {
        return enabled;
    }
};
struct RingOwner
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    int unk1c, unk20, unk24, unk28, unk2c, unk30, unk34;
    RingModifiers modifiers;
    void BuildCrossSection(RingGeometry* geometry, float amount, float fade, int segments, RingBuilder* builder,
                      RingPoint* uvScale, float value, bool flag, float uvOffset, int linear);
};

// @fnv 0x00b14450
// src: GUESS 0x00b14450 (confidence: medium)
// pdb: CIdvBranch::BuildCrossSection | Branch.obj | debug, object-file run extension, low
// pdb params: pVertex, fBranchProgress, fCombinedBranchProgress, nSegments, pBranchGeometry, cTile, fWindWeight, nWindGroup, fTileOffset, nLevel
// pdb locals: fProgress, fProgressInc, afColor, fcolorVal, i, cTangent, afTexCoords, fFlareAdditions, afOriginalPos, fFlareAdjust, fAngle, cNormal, fCosine, fSine, j, afPos, cNewNormal
void RingOwner::BuildCrossSection(RingGeometry* geometry, float amount, float fade, int segments, RingBuilder* builder,
                             RingPoint* uvScale, float value, bool flag, float uvOffset, int linear)
{
    float fProgress = 0.0f;
    float aIncrement = 1.0f / segments;
    float intensity5;
    if (g_pBranchTreeSettings)
    {
        intensity5 = (1.0f - fade) * amount + fade;
        if (!linear)
            intensity5 *= intensity5;
        intensity5 = intensity5 * reinterpret_cast<RingSettings*>(g_pBranchTreeSettings)->strength +
                     (1.0f - reinterpret_cast<RingSettings*>(g_pBranchTreeSettings)->strength);
    }
    else
    {
        intensity5 = 1.0f;
    }
    RingColor color;
    color.b = intensity5;
    color.g = color.b;
    color.r = color.g;
    color.a = 1.0f;
    for (int i = 0; i <= segments; ++i)
    {
        float angle5 = NI_TWO_PI_011f8c14 * fProgress;
        RingUV uv_;
        uv_.u = fProgress * uvScale->x;
        uv_.u += uvScale->z * amount;
        uv_.v = (amount + uvOffset) * uvScale->y;
        builder->CIndexedGeometry_AddVertexTexCoord0(&uv_, -1);
        float cosine6 = ringCos(angle5);
        float fSin = ringSin(angle5);
        RingPoint direction3;
        direction3[0] = cosine6 * geometry->axisU.x + fSin * geometry->axisV.x;
        direction3[1] = cosine6 * geometry->axisU.y + fSin * geometry->axisV.y;
        direction3[2] = cosine6 * geometry->axisU.z + fSin * geometry->axisV.z;
        cosine6 = ringCos(angle5 + NI_HALF_PI_011f8c30);
        fSin = ringSin(angle5 + NI_HALF_PI_011f8c30);
        RingPoint tangentTmp;
        tangentTmp[0] = cosine6 * geometry->axisU.x + fSin * geometry->axisV.x;
        tangentTmp[1] = cosine6 * geometry->axisU.y + fSin * geometry->axisV.y;
        tangentTmp[2] = cosine6 * geometry->axisU.z + fSin * geometry->axisV.z;
        builder->AddVertexTangent(&tangentTmp);
        builder->AddVertexBinormal(tangentTmp.Cross_fnv(direction3));
        float fScale = 1.0f;
        float displacement = 0.0f;
        for (unsigned int uiModifier = 0; uiModifier < modifiers.size(); ++uiModifier)
        {
            displacement += modifiers[uiModifier].ComputeFlareDistance(angle5, amount);
        }
        fScale += displacement;
        PlainPoint kPosition;
        kPosition.x = direction3[0] * geometry->radius + geometry->center.x;
        kPosition.y = direction3[1] * geometry->radius + geometry->center.y;
        kPosition.z = direction3[2] * geometry->radius + geometry->center.z;
        if (fScale != 1.0)
        {
            PlainPoint delta4;
            delta4.x = direction3[0] * geometry->radius * fScale + geometry->center.x;
            delta4.y = direction3[1] * geometry->radius * fScale + geometry->center.y;
            delta4.z = direction3[2] * geometry->radius * fScale + geometry->center.z;
            RingPoint kIntersectionOffset(delta4.x - kPosition.x, delta4.y - kPosition.y, delta4.z - kPosition.z);
            kIntersectionOffset.CVec3_Normalize();
            direction3 = kIntersectionOffset;
            _memmove_00ec44d0(&kPosition, &delta4, sizeof(kPosition));
        }
        builder->AddVertexCoord(&kPosition);
        builder->AddVertexColor(&color);
        if (builder->isEnabled())
            builder->AppendInvertedValueAndDispatchIndex(value, flag);
        ++builder->count;
        fProgress += aIncrement;
    }
}

struct ElemB25210
{
    int unk00;
    int unk04;
};
struct AuxB25210
{
    int unk00;
};
struct NonscalarTagB25210
{
};
inline NonscalarTagB25210 PtrCatB25210(ElemB25210*&, ElemB25210*&)
{
    NonscalarTagB25210 kCat;
    return kCat;
}
template <class T> inline void DestroyB25210(T* pkPtr)
{
    pkPtr->~T();
}
inline void DestroyRangeB25210(ElemB25210* pkCurrentObject, ElemB25210* pkLast, NonscalarTagB25210)
{
    for (; pkCurrentObject != pkLast; ++pkCurrentObject)
        DestroyB25210(pkCurrentObject);
}
inline void DestroyRangeB25210(ElemB25210* pkCurrentObject, ElemB25210* pkLast)
{
    DestroyRangeB25210(pkCurrentObject, pkLast, PtrCatB25210(pkCurrentObject, pkCurrentObject));
}
struct AuxBaseB25210
{
    ~AuxBaseB25210()
    {
        delete m_pkAux;
    }
    AuxB25210* m_pkAux;
};
class VectorValB25210 : public AuxBaseB25210
{
  public:
    void Destroy(ElemB25210* pkCurrentObject, ElemB25210* pkLast)
    {
        DestroyRangeB25210(pkCurrentObject, pkLast);
    }
    void Deallocate(ElemB25210* pkPtr, unsigned int)
    {
        delete pkPtr;
    }
    void Tidy()
    {
        if (m_pkFirst != 0)
        {
            Destroy(m_pkFirst, m_pkLast);
            Deallocate(m_pkFirst, m_pkEnd - m_pkFirst);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    int unk04;
    int unk08;
    ElemB25210* m_pkFirst;
    ElemB25210* m_pkLast;
    ElemB25210* m_pkEnd;
};
class DestroyValueVector_Class : public VectorValB25210
{
  public:
    ~DestroyValueVector_Class();
};

// @fnv 0x00b15210
// src: GUESS 0x00b15210 (confidence: medium)
DestroyValueVector_Class::~DestroyValueVector_Class()
{
    Tidy();
}

struct push_back_ElQ_00acda90
{
    int m[6];
};
struct push_back_AlQ_00acda90
{
};
struct push_back_CatQ_00acda90
{
};
struct push_back_TagQ_00acda90
{
};
struct push_back_ElQ_00acda90;
inline push_back_CatQ_00acda90 push_back_00acda90_2(push_back_ElQ_00acda90*&, push_back_ElQ_00acda90*&)
{
    push_back_CatQ_00acda90 c;
    return c;
}
void __cdecl CopyStructArray(push_back_ElQ_00acda90* _First, unsigned int _Count, const push_back_ElQ_00acda90& _Val, push_back_AlQ_00acda90& _Al,
                             push_back_CatQ_00acda90, push_back_TagQ_00acda90);
inline void push_back_00acda90_3(push_back_ElQ_00acda90* _First, unsigned int _Count, const push_back_ElQ_00acda90& _Val, push_back_AlQ_00acda90& _Al)
{
    CopyStructArray(_First, _Count, _Val, _Al, push_back_00acda90_2(_First, _First), push_back_TagQ_00acda90());
}
struct std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ;
struct push_back_CItQ_00acda90
{
    void* _Myaux;
    push_back_ElQ_00acda90* _Myptr;
    push_back_CItQ_00acda90()
    {}
    push_back_CItQ_00acda90(push_back_ElQ_00acda90* _Ptr, const std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ* _Pvector);
};
struct push_back_ItQ_00acda90 : push_back_CItQ_00acda90
{
    push_back_ItQ_00acda90()
    {}
    push_back_ItQ_00acda90(push_back_ElQ_00acda90* _Ptr, const std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ* _Pvector) : push_back_CItQ_00acda90(_Ptr, _Pvector)
    {}
};
struct std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ
{
    void* _Myownedaux;
    int m04;
    push_back_AlQ_00acda90 _Alval;
    char p09[3];
    push_back_ElQ_00acda90* _Myfirst;
    push_back_ElQ_00acda90* _Mylast;
    push_back_ElQ_00acda90* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    push_back_ItQ_00acda90 end()
    {
        return push_back_ItQ_00acda90(_Mylast, this);
    }
    push_back_ElQ_00acda90* _Ufill(push_back_ElQ_00acda90* _Ptr, unsigned int _Count, const push_back_ElQ_00acda90& _Val)
    {
        push_back_00acda90_3(_Ptr, _Count, _Val, _Alval);
        return _Ptr + _Count;
    }
    push_back_ItQ_00acda90 InsertOneElement(push_back_CItQ_00acda90 _Where, const push_back_ElQ_00acda90& _Val);
    void push_back(const push_back_ElQ_00acda90& _Val);
};
inline push_back_CItQ_00acda90::push_back_CItQ_00acda90(push_back_ElQ_00acda90* _Ptr, const std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ* _Pvector) : _Myaux(0)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        InvalidParameterNoInfoS_00ec7c56();
    _Myaux = _Pvector->_Myownedaux;
    _Myptr = _Ptr;
}
inline void push_back_00acda90()
{
    int d0;
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
    int d7;
    int d8;
    int d9;
    int d10;
}
// @fnv 0x00b15280
// src: XBOX_RETAIL_PDB 0x00b15280
// pdb: std::vector<SIdvBranchFlare,std::allocator<SIdvBranchFlare> >::push_back | Branch.obj | retail, call graph, medium
// pdb params: _Val
// pdb locals: _Idx
void std_vector_SIdvBranchFlare_std_allocator_SIdvBranchFlare_VecQ::push_back(const push_back_ElQ_00acda90& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
    {
        InsertOneElement(end(), _Val);
        push_back_00acda90();
    }
}

inline void AppendCharacter()
{
    int a[8];
}
inline void AppendCharacter_00acad60()
{
    int a[11];
}
struct AppendCharacter_AlQ
{
};
struct AppendCharacter_CatQ
{
};
struct AppendCharacter_TagQ
{
};
inline AppendCharacter_CatQ AppendCharacter_00acad60_2(int*&, int*&)
{
    AppendCharacter_CatQ c;
    return c;
}
void __cdecl FillUninitializedInts(int* _First, unsigned int _Count, const int& _Val);
inline void AppendCharacter_00acad60_3(int* _First, unsigned int _Count, const int& _Val, AppendCharacter_AlQ& _Al, AppendCharacter_CatQ, AppendCharacter_TagQ)
{
    AppendCharacter();
    FillUninitializedInts(_First, _Count, _Val);
}
inline void AppendCharacter_00acad60_4(int* _First, unsigned int _Count, const int& _Val, AppendCharacter_AlQ& _Al)
{
    AppendCharacter_00acad60_3(_First, _Count, _Val, _Al, AppendCharacter_00acad60_2(_First, _First), AppendCharacter_TagQ());
}
struct AppendCharacter_VecQ;
struct AppendCharacter_CItQ
{
    void* _Myaux;
    int* _Myptr;
    AppendCharacter_CItQ()
    {}
    AppendCharacter_CItQ(int* _Ptr, const AppendCharacter_VecQ* _Pvector);
};
struct AppendCharacter_ItQ : AppendCharacter_CItQ
{
    AppendCharacter_ItQ()
    {}
    AppendCharacter_ItQ(int* _Ptr, const AppendCharacter_VecQ* _Pvector) : AppendCharacter_CItQ(_Ptr, _Pvector)
    {}
};
struct AppendCharacter_VecQ
{
    void* _Myownedaux;
    int m04;
    AppendCharacter_AlQ _Alval;
    char p09[3];
    int* _Myfirst;
    int* _Mylast;
    int* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    AppendCharacter_ItQ end()
    {
        return AppendCharacter_ItQ(_Mylast, this);
    }
    int* _Ufill(int* _Ptr, unsigned int _Count, const int& _Val)
    {
        AppendCharacter_00acad60_4(_Ptr, _Count, _Val, _Alval);
        return _Ptr + _Count;
    }
    AppendCharacter_ItQ InsertOneInt(AppendCharacter_CItQ _Where, const int& _Val);
    void push_back(const int& _Val);
};
inline AppendCharacter_CItQ::AppendCharacter_CItQ(int* _Ptr, const AppendCharacter_VecQ* _Pvector) : _Myaux(0)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        InvalidParameterNoInfoS_00ec7c56();
    _Myaux = _Pvector->_Myownedaux;
    _Myptr = _Ptr;
}
// @fnv 0x00b15390
// src: GUESS 0x00b15390 (confidence: low)
// pdb: std::vector<int,std::allocator<int> >::push_back | Branch.obj | retail, call graph, low
// pdb note: debug build links it to std::vector<CBillboardLeaf *,std::allocator<CBillboardLeaf *> >::push_back
// pdb params: _Val
// pdb locals: _Idx
void AppendCharacter_VecQ::push_back(const int& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
    {
        InsertOneInt(end(), _Val);
        AppendCharacter_00acad60();
    }
}

namespace fnv_std_vector_clear {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, unsigned int _DstSize, const void* _Src, unsigned int _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
class std_vector_clear_Vector : public vectorS<int>
{
  public:
    void std_vector_clear();
};

// @fnv 0x00b32350
// src: COMMUNITY 0x00b32350
// pdb: std::vector<unsigned char,std::allocator<unsigned char> >::push_back | IndexedGeometry.obj | debug, object-file run extension, low
// pdb params: _Val
// pdb locals: _Idx
void std_vector_clear_Vector::std_vector_clear()
{
    erase(begin(), end());
}
}  // namespace fnv_std_vector_clear

void* __cdecl FormHeap_Allocate(unsigned int size);
struct B13970Tmp
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    void _Tidy_0044a730(int a, int b);
    ~B13970Tmp()
    {
        _Tidy_0044a730(1, 0);
    }
};
struct CIdvBezierSpline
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
    CIdvBezierSpline(const B13970Tmp& strInput);
    static void* operator new(unsigned int size)
    {
        return FormHeap_Allocate(size);
    }
    static void* operator new(unsigned int size, void* p)
    {
        return p;
    }
    static void operator delete(void* p)
    {}
};
static __forceinline void Dead5()
{
    int aiD[5];
}
struct B13970Self
{
    B13970Tmp CTreeFileAccess_ParseString();
    CIdvBezierSpline* CTreeFileAccess_ParseBranchParameter();
};
// @fnv 0x00b13970
// src: XBOX_RETAIL_PDB 0x00b13970
// pdb: CTreeFileAccess::ParseBranchParameter | Branch.obj | retail, upstream name already matches, high
CIdvBezierSpline* B13970Self::CTreeFileAccess_ParseBranchParameter()
{
    CIdvBezierSpline* p = new CIdvBezierSpline(CTreeFileAccess_ParseString());
    Dead5();
    return p;
}

inline float difference(float a, float b)
{
    return a - b;
}
extern "C" double __cdecl pow(double, double);
extern float NI_PI_010a5494;
extern float NI_TWO_PI_011f8c14;
struct ParticleFalloff
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float ComputeFlareDistance(float a, float b);
};
// @fnv 0x00b14980
// src: GUESS 0x00b14980 (confidence: medium)
// pdb: SIdvBranchFlare::Distance | Branch.obj | debug, object-file run extension, low
// pdb params: fInputAngle, fInputProgress
// pdb locals: fTestAngle, fAngleDifference, fDistance, fProgressDifference, fVerticalContribution, fRadialContribution
float ParticleFalloff::ComputeFlareDistance(float a, float b)
{
    float result2 = 0.0f;
    float loTmp;
    float x = (float)(double)(float)fabs((double)(float)(a - (loTmp = unk00)));
    if (x > NI_PI_010a5494)
    {
        if (a < loTmp)
        {
            a = a + NI_TWO_PI_011f8c14;
        }
        else
        {
            loTmp = loTmp + NI_TWO_PI_011f8c14;
        }
    }
    x = (float)(double)(float)fabs((double)(float)difference(a, loTmp));
    if (x < unk04)
    {
        float d8 = unk0c - b;
        if (d8 > 0.0)
        {
            float p2 = 1.0f - x / unk04;
            float e8 = unk08;
            p2 = (float)(double)(float)pow((double)p2, (double)e8);
            float q = d8 / unk0c;
            float e9 = unk10;
            q = (float)(double)(float)pow((double)q, (double)e9);
            result2 = unk14 * p2 * q;
        }
    }
    return result2;
}

struct Pt3X
{
    float x, y, z;
    Pt3X()
    {}
    __forceinline Pt3X(float fx, float fy, float afDepth)
    {
        x = fx;
        y = fy;
        z = afDepth;
    }
    __forceinline Pt3X operator-(const Pt3X& p) const
    {
        return Pt3X(x - p.x, y - p.y, z - p.z);
    }
// src: COMMUNITY 0x00b12790
    void CVec3_Normalize()
    {
        float fScaleMultiplier = x * x + y * y + z * z;
        if (fScaleMultiplier > 0.0f)
        {
            float fRecip = 1.0f / fScaleMultiplier;
            x *= fRecip;
            y *= fRecip;
            z *= fRecip;
        }
    }
    Pt3X Cross_fnv(const Pt3X& p) const
    {
        return Pt3X(y * p.z - z * p.y, z * p.x - x * p.z, x * p.y - y * p.x);
    }
};
struct StripDataX
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    short unk20;
    unsigned short m_22;
    Pt3X* CIndexedGeometry_GetVertexCoord(int nVertexIndex);
    void CIndexedGeometry_AddVertexNormal(const Pt3X& pNormal);
};

// @fnv 0x00b14ed0
// src: XBOX_RETAIL_PDB 0x00b14ed0
// pdb: CIdvBranch::ComputeBranchNormals | Branch.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pBranchGeometry, usSegments
// pdb locals: i, nBase, j, cHoriz, nHorizPrev, nVertNext, cVert, pHorizNext, nHorizNext, pHorizPrev, pVertPrev, nVertPrev, cNormal, pVertNext
void CIdvBranch::CIdvBranch_ComputeBranchNormals(BranchMesh* pBranchGeometry, unsigned short usSegments)
{
    for (int i = 0; i < entryCount; i++)
    {
        int rowStart2 = (usSegments + 1) * i;
        for (int j3 = 0; j3 <= usSegments; j3++)
        {
            int left4;
            if (j3 == 0)
                left4 = rowStart2 + usSegments - 1;
            else
                left4 = rowStart2 + j3 - 1;
            int right;
            if (j3 == usSegments)
                right = rowStart2 + 1;
            else
                right = rowStart2 + j3 + 1;
            left4 += firstVertex;
            right += firstVertex;
            Pt3X* a5 = ((StripDataX*)pBranchGeometry)->CIndexedGeometry_GetVertexCoord(left4);
            Pt3X* b_ = ((StripDataX*)pBranchGeometry)->CIndexedGeometry_GetVertexCoord(right);
            Pt3X dx = *b_ - *a5;
            dx.CVec3_Normalize();
            int up3;
            if (i == 0)
                up3 = rowStart2 + j3;
            else
                up3 = (i - 1) * (usSegments + 1) + j3;
            int down2;
            if (i == entryCount - 1)
                down2 = rowStart2 + j3;
            else
                down2 = (i + 1) * (usSegments + 1) + j3;
            up3 += firstVertex;
            down2 += firstVertex;
            Pt3X* c5 = ((StripDataX*)pBranchGeometry)->CIndexedGeometry_GetVertexCoord(up3);
            Pt3X* d2 = ((StripDataX*)pBranchGeometry)->CIndexedGeometry_GetVertexCoord(down2);
            Pt3X dy3 = *d2 - *c5;
            dy3.CVec3_Normalize();
            Pt3X n3 = dx.Cross_fnv(dy3);
            ((StripDataX*)pBranchGeometry)->CIndexedGeometry_AddVertexNormal(n3);
            ((StripDataX*)pBranchGeometry)->m_22++;
        }
    }
}
