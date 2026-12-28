// gamebryo2.2/corelibs/nimain/nialphaaccumulator.cpp: NiAlphaAccumulator (17 functions)

#include "../../../../include/NiAccumulator.h"
#include "../../../../include/NiAlphaAccumulator.h"
#include "../../../../include/NiBackToFrontAccumulator.h"

extern "C" unsigned int kVtbl_NiBackToFrontAccumulator;

// Initializes the shared accumulator layout using the original constructor's register ABI.
NiAccumulator* __fastcall InitializeAccumulator(NiAccumulator*) throw();

// @fnv 0x00aa0f00
__declspec(noinline) NiBackToFrontAccumulator* __fastcall InitializeBackToFrontAccumulator(NiBackToFrontAccumulator* self)
{
    InitializeAccumulator(self);
    *(volatile unsigned int*)self = (unsigned int)&kVtbl_NiBackToFrontAccumulator;
    volatile NiBackToFrontAccumulator* fields = self;
    fields->m_kItems.m_kItemCount.m_uiCount = 0;
    fields->m_kItems.m_pkHead = 0;
    fields->m_kItems.m_pkTail = 0;
    fields->m_kItemsToSortAndRender = 0;
    fields->m_iNumItems = 0;
    fields->m_iMaxItems = 0;
    fields->m_ppkItems = 0;
    fields->m_pfDepths = 0;
    return self;
}

extern float kInvalidTransformValue_01096b8c;
extern int EmptyFS;
extern int g_kDefaultTranslate;
extern int g_fInvalidTranslateY;
extern int g_fInvalidTranslateZ;
extern int g_kDefaultRotate;
extern int g_fInvalidRotateX;
extern int g_fInvalidRotateY;
extern int g_fInvalidRotateZ;

struct DummyObj
{
    int f00, f04, f08;
    int f0c, f10, f14, f18;
    float f1c;
    int f20, f24, f28;
    int f2c, f30, f34, f38;
    float f3c;
    int f40;
};

// @fnv 0x00a433b0
DummyObj* __fastcall InitFromGlobals(DummyObj* pThis)
{
    pThis->f00 = g_kDefaultTranslate;
    pThis->f04 = g_fInvalidTranslateY;
    pThis->f08 = g_fInvalidTranslateZ;
    pThis->f0c = g_kDefaultRotate;
    pThis->f10 = g_fInvalidRotateX;
    pThis->f14 = g_fInvalidRotateY;
    pThis->f18 = g_fInvalidRotateZ;
    pThis->f1c = kInvalidTransformValue_01096b8c;
    pThis->f20 = g_kDefaultTranslate;
    pThis->f24 = g_fInvalidTranslateY;
    pThis->f28 = g_fInvalidTranslateZ;
    pThis->f2c = g_kDefaultRotate;
    pThis->f30 = g_fInvalidRotateX;
    pThis->f34 = g_fInvalidRotateY;
    pThis->f38 = g_fInvalidRotateZ;
    pThis->f3c = kInvalidTransformValue_01096b8c;
    pThis->f40 = EmptyFS;
    return pThis;
}

struct BSTreadTransfInterpolator
{
    unsigned int BSTreadTransfInterpolator_GetKeyContent(unsigned short usChannel);
};
// @fnv 0x00a43350
// src: XBOX_DEBUG_PDB 0x00a43350
// pdb: BSTreadTransfInterpolator::GetKeyContent | BSTreadTransfInterpolator.obj | debug, upstream name already matches, high
// pdb params: usChannel
unsigned int BSTreadTransfInterpolator::BSTreadTransfInterpolator_GetKeyContent(unsigned short usChannel)
{
    return usChannel ? 6 : 0;
}

struct ConstructRtti_GlobalObjectO2
{
    char c;
};
extern ConstructRtti_GlobalObjectO2 BSTreadTransfInterpolator_ms_RTTI; // src: XBOX_RETAIL_PDB 0x011f3ed8 (old: g_011f3ed8)
// Returns the address of the global object g_011f3ed8.
// @fnv 0x00a43360
// src: COMMUNITY 0x00a43360
ConstructRtti_GlobalObjectO2* __cdecl BSTreadTransfInterpolator_GetRTTI()
{
    return &BSTreadTransfInterpolator_ms_RTTI;
}

struct BSTreadTransfInterpolator_fs
{
    char* pszString;
};
struct BSTreadTransfInterpolator_stream
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void RegisterFixedString(BSTreadTransfInterpolator_fs* kString);
};
struct BSTreadTransfInterpolator_data
{
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual bool RegisterStreamables(BSTreadTransfInterpolator_stream& kStream);
};
struct BSTreadTransfInterpolator_link
{
    char pad[0x40];
    BSTreadTransfInterpolator_fs kName;
};
struct BSPackedAdditionalGeometryData_base
{
    bool BSPackedAdditionalGeometryData_RegisterStreamables(BSTreadTransfInterpolator_stream* arStream);
};
struct BSTreadTransfInterpolator_View : BSPackedAdditionalGeometryData_base
{
    char pad[0xc - 1];
    BSTreadTransfInterpolator_link* Links;
    unsigned int m_uiLinkCount;
    char pad2[0x20 - 0x14];
    BSTreadTransfInterpolator_data* m_pData;
    bool BSTreadTransfInterpolator_RegisterStreamables(BSTreadTransfInterpolator_stream* arStream);
};
// Calls the base register, then registers each link's name string and the data object's streamables with the stream; returns the base result.
// @fnv 0x00a43450
// src: XBOX_RETAIL_PDB 0x00a43450
// pdb: BSTreadTransfInterpolator::RegisterStreamables | BSTreadTransfInterpolator.obj | retail, upstream name already matches, high
// pdb params: arStream
// pdb locals: bret, ui
bool BSTreadTransfInterpolator_View::BSTreadTransfInterpolator_RegisterStreamables(BSTreadTransfInterpolator_stream* arStream)
{
    bool bret = BSPackedAdditionalGeometryData_RegisterStreamables(arStream);
    if (bret)
    {
        for (unsigned int ui = 0; ui < m_uiLinkCount; ui++)
            arStream->RegisterFixedString(&Links[ui].kName);
        BSTreadTransfInterpolator_data* pkLerp = m_pData;
        if (pkLerp)
            pkLerp->RegisterStreamables(*arStream);
    }
    return bret;
}

// The base equality thunk returns a byte, which the alpha override normalizes.
char __stdcall NiBackToFrontAccumulator_IsEqual(NiObject*);
// @fnv 0x00a9b510
// src: XBOX_RETAIL_PDB 0x00a9b510
// pdb: NiAlphaAccumulator::IsEqual | NiAlphaAccumulator.obj | retail, upstream name already matches, high
// pdb params: pkObject
bool NiAlphaAccumulator::IsEqual(NiObject* pkObject) const
{
    bool b = NiBackToFrontAccumulator_IsEqual(pkObject) != 0;
    return b;
}

extern const char* const BSShaderAccumulator_ms_RTTI_base;
// @fnv 0x00a9b530
const NiRTTI* NiAlphaAccumulator::GetRTTI() const
{
    return (const NiRTTI*)&BSShaderAccumulator_ms_RTTI_base;
}

void* __cdecl Object_DispatchCommandFour(unsigned int);

struct CreateDerivedA43370_Base0
{
    virtual void v0();
    int unk04;
    int unk08;
    CreateDerivedA43370_Base0() throw();
};

struct CreateDerivedA43370_Base1 : CreateDerivedA43370_Base0
{
    int unk0c;
    int unk10;
    float unk14;
    float unk18;
    int unk1c;
    CreateDerivedA43370_Base1() throw() : unk0c(0), unk10(0), unk14(0.0f), unk18(0.0f), unk1c(0)
    {}
};

struct CreateDerivedA43370_Ptr
{
    void* p;
    CreateDerivedA43370_Ptr() throw() : p(0)
    {}
};

struct BSTreadTransfInterpolator_Derived : CreateDerivedA43370_Base1
{
    CreateDerivedA43370_Ptr unk20;
    BSTreadTransfInterpolator_Derived() throw()
    {}
    static void* __cdecl operator new(unsigned int s) throw()
    {
        return Object_DispatchCommandFour(s);
    }
};

// Allocates and default-constructs a BSTreadTransfInterpolator_Derived object via its operator new and returns the pointer.
// @fnv 0x00a43370
BSTreadTransfInterpolator_Derived* __cdecl CreateDerivedA43370()
{
    return new BSTreadTransfInterpolator_Derived();
}

extern int ms_pRenderer_011f4748;

struct NiTPointerListBase_AddTail_Class
{
    void* __thiscall NiTPointerListBase_AddTail(void* arg);
};

struct NiAlphaAccumulator_Prop
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    union
    {
        unsigned char unk18;
        unsigned short unk18w;
    };
};

struct NiAlphaAccumulator_View
{
    virtual void vfn_000();
    virtual void vfn_004();
    virtual void vfn_008();
    virtual void vfn_00C();
    virtual void vfn_010();
    virtual void vfn_014();
    virtual void vfn_018();
    virtual void vfn_01C();
    virtual void vfn_020();
    virtual void vfn_024();
    virtual void vfn_028();
    virtual void vfn_02C();
    virtual void vfn_030();
    virtual void vfn_034();
    virtual void vfn_038();
    virtual void vfn_03C();
    virtual void vfn_040();
    virtual void vfn_044();
    virtual void vfn_048();
    virtual void vfn_04C();
    virtual void vfn_050();
    virtual void vfn_054();
    virtual void vfn_058();
    virtual void vfn_05C();
    virtual void vfn_060();
    virtual void vfn_064();
    virtual void vfn_068();
    virtual void vfn_06C();
    virtual void vfn_070();
    virtual void vfn_074();
    virtual void vfn_078();
    virtual void vfn_07C();
    virtual void vfn_080();
    virtual void vfn_084();
    virtual void vfn_088();
    virtual void vfn_08C();
    virtual void vfn_090();
    virtual void vfn_094();
    virtual void vfn_098();
    virtual void vfn_09C();
    virtual void vfn_0A0();
    virtual void vfn_0A4();
    virtual void vfn_0A8();
    virtual void vfn_0AC();
    virtual void vfn_0B0();
    virtual void vfn_0B4();
    virtual void vfn_0B8();
    virtual void vfn_0BC();
    virtual void vfn_0C0();
    virtual void vfn_0C4();
    virtual void vfn_0C8();
    virtual void vfn_0CC();
    virtual void vfn_0D0();
    virtual void vfn_0D4();
    virtual void vfn_0D8();
    virtual void vfn_0DC(int arg);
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
    unsigned int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    NiAlphaAccumulator_Prop* m9c;
};

// @fnv 0x00a9b850
// src: XBOX_RETAIL_PDB 0x00a9b850
// pdb: NiAlphaAccumulator::RegisterObject | NiAlphaAccumulator.obj | retail, upstream name already matches, high
// pdb params: apGeometry
// pdb locals: pkState, pkRenderer, pkAlpha
bool NiAlphaAccumulator::RegisterObject(NiGeometry* apGeometry)
{
    NiAlphaAccumulator_View*& pObject = reinterpret_cast<NiAlphaAccumulator_View*&>(apGeometry);
    NiAlphaAccumulator_Prop* p = pObject->m9c;
    int g = ms_pRenderer_011f4748;
    if ((p->unk18 & 1) && (!m_bObserveNoSortHint || !((unsigned char)(p->unk18w >> 13) & 1)) &&
        ((unsigned char)~(pObject->unk30 >> 6) & 1))
    {
        reinterpret_cast<NiTPointerListBase_AddTail_Class*>(&m_kItems)->NiTPointerListBase_AddTail(&pObject);
        return true;
    }
    pObject->vfn_0DC(g);
    return true;
}

void NiKeyBasedInterpolator_LinkObject();
// @fnv 0x00a43330
// src: XBOX_RETAIL_PDB 0x00a43330
void j_j_j_nullsub_3()
{
    NiKeyBasedInterpolator_LinkObject();
}

struct C8CCC0Base
{
    bool IsEqual(const C8CCC0Base&) const;
};
struct IsEqual_Class : C8CCC0Base
{
    bool IsEqual(const IsEqual_Class&);
};
// @fnv 0x00a43340
bool IsEqual_Class::IsEqual(const IsEqual_Class& apObject)
{
    return C8CCC0Base::IsEqual(apObject);
}

void __cdecl NiKeyBasedInterpolator_LoadBinary();
// @fnv 0x00a9b4f0
// src: XBOX_DEBUG_PDB 0x00a9b4f0
// pdb: NiAlphaAccumulator::LoadBinary | NiAlphaAccumulator.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiAlphaAccumulator_LoadBinary()
{
    NiKeyBasedInterpolator_LoadBinary();
}

void __cdecl BSPackedAdditionalGeometryData_RegisterStreamables();
// @fnv 0x00a9b500
// src: XBOX_DEBUG_PDB 0x00a9b500
// pdb: NiAlphaAccumulator::RegisterStreamables | NiAlphaAccumulator.obj | debug, upstream name already matches, high
// pdb params: kStream
void __cdecl NiAlphaAccumulator_RegisterStreamables()
{
    BSPackedAdditionalGeometryData_RegisterStreamables();
}

struct NiAlphaAccumulator_Pt
{
    float x, y, z;
};
struct NiAlphaAccumulator_Bound
{
    NiAlphaAccumulator_Pt m_kCenter;
    float m_fBoundRadius;
};
extern NiAlphaAccumulator_Bound g_defaultBound;
void __cdecl NiFree_00aa10f0(void* p);
void* __cdecl NiMalloc_00aa1070(unsigned int n);

inline float Sort_Dot(const NiAlphaAccumulator_Pt& a, const NiAlphaAccumulator_Pt& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline float Sort_Closest(const float& r, const NiAlphaAccumulator_Pt& c, const NiAlphaAccumulator_Pt& d)
{
    return Sort_Dot(c, d) - r;
}

struct NiAlphaAccumulator_Mat
{
    float m_afEntries[3][3];
    void GetCol(unsigned int c, NiAlphaAccumulator_Pt& p) const
    {
        p.x = m_afEntries[0][c];
        p.y = m_afEntries[1][c];
        p.z = m_afEntries[2][c];
    }
};

struct NiAlphaAccumulator_Cam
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
    NiAlphaAccumulator_Mat m_kRotate;
    NiAlphaAccumulator_Pt GetWorldTranslation() const
    {
        NiAlphaAccumulator_Pt d;
        m_kRotate.GetCol(0, d);
        return d;
    }
};

struct NiAlphaAccumulator_Geom
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    NiAlphaAccumulator_Bound* volatile m_pkBound;
    int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c, unk40;
    int unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60;
    int unk64, unk68, unk6c, unk70, unk74, unk78, unk7c, unk80;
    int unk84, unk88, unk8c;
    float m_fFogDepth;
    const NiAlphaAccumulator_Bound& GetBoundingVolume() const
    {
        const NiAlphaAccumulator_Bound* p = m_pkBound;
        return p ? *p : g_defaultBound;
    }
};

class ItemListNode
{
  public:
    ItemListNode* m_pkNext;
    ItemListNode* m_pkPrev;
    NiGeometry* m_element;
};

static inline NiGeometry* const& GetNext(ItemListNode*& pos)
{
    NiGeometry* const& e = pos->m_element;
    pos = pos->m_pkNext;
    return e;
}

// @fnv 0x00a9b570
// src: XBOX_RETAIL_PDB 0x00a9b570
// pdb: NiAlphaAccumulator::Sort | NiAlphaAccumulator.obj | retail, upstream name already matches, high
// pdb locals: pkPos, kViewDir, i
void NiAlphaAccumulator::Sort()
{
    if (!m_kItemsToSortAndRender)
        m_kItemsToSortAndRender = &m_kItems;
    m_iNumItems = m_kItemsToSortAndRender->m_kItemCount.m_uiCount;
    if (m_iNumItems == 0)
        return;
    if (m_iNumItems > m_iMaxItems)
    {
        NiFree_00aa10f0(m_ppkItems);
        m_iMaxItems = m_iNumItems;
        m_ppkItems = (NiGeometry**)NiMalloc_00aa1070(m_iMaxItems * sizeof(NiGeometry*));
        NiFree_00aa10f0(m_pfDepths);
        m_pfDepths = (float*)NiMalloc_00aa1070(m_iMaxItems * sizeof(float));
    }
    ItemListNode* kPos = m_kItemsToSortAndRender->m_pkHead;
    NiAlphaAccumulator_Pt kViewDir = reinterpret_cast<const NiAlphaAccumulator_Cam*>(m_pkCamera)->GetWorldTranslation();
    int i;
    if (m_bInterfaceSort)
    {
        for (i = 0; i < m_iNumItems; i++)
        {
            m_ppkItems[i] = GetNext(kPos);
            m_pfDepths[i] = reinterpret_cast<NiAlphaAccumulator_Geom*>(m_ppkItems[i])->m_fFogDepth;
        }
    }
    else if (m_bSortByClosestPoint)
    {
        for (i = 0; i < m_iNumItems; i++)
        {
            m_ppkItems[i] = GetNext(kPos);
            NiAlphaAccumulator_Geom* g = reinterpret_cast<NiAlphaAccumulator_Geom*>(m_ppkItems[i]);
            m_pfDepths[i] =
                Sort_Closest(g->GetBoundingVolume().m_fBoundRadius, g->GetBoundingVolume().m_kCenter, kViewDir);
        }
    }
    else
    {
        for (i = 0; i < m_iNumItems; i++)
        {
            m_ppkItems[i] = GetNext(kPos);
            m_pfDepths[i] = Sort_Dot(reinterpret_cast<NiAlphaAccumulator_Geom*>(m_ppkItems[i])->GetBoundingVolume().m_kCenter, kViewDir);
        }
    }
    QuickSort(0, m_iNumItems - 1);
}

// @fnv 0x00a9b540
// src: EXE 0x00a9b540
NiAlphaAccumulator::~NiAlphaAccumulator()
{}

class NiRenderer;
namespace fnv_RegisterObjectArray {
extern NiRenderer* ms_pRenderer_011f4748;

struct NiAlphaAccumulator_NodeAllocator
{
    ItemListNode* NiGeometry_AddProperty();
};

class NiAlphaAccumulator_NiAlphaProperty
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned short m_uiObjectFlags;
    bool GetAlphaBlending() const
    {
        return (m_uiObjectFlags & 1) != 0;
    }
    bool GetNoSorter() const
    {
        return ((m_uiObjectFlags >> 13) & 1) != 0;
    }
};

class NiAlphaAccumulator_NiGeometry
{
  public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void RenderImmediate(NiRenderer* pkRenderer);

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
    unsigned int m_uiObjectFlags;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    NiAlphaAccumulator_NiAlphaProperty* m_pkAlpha;

    bool GetSortObject() const
    {
        return !((m_uiObjectFlags >> 6) & 1);
    }
    const NiAlphaAccumulator_NiAlphaProperty* GetAlpha() const
    {
        return m_pkAlpha;
    }
};

class NiAlphaAccumulator_NiVisibleArray
{
  public:
    NiAlphaAccumulator_NiGeometry** m_ppSavableObjects;
    unsigned int m_uiNextBlockSize;
    unsigned int GetCount() const
    {
        return m_uiNextBlockSize;
    }
    NiAlphaAccumulator_NiGeometry& GetAt(unsigned int i) const
    {
        return *m_ppSavableObjects[i];
    }
};

static inline void AddTail(NiAlphaAccumulator* self, NiAlphaAccumulator_NiGeometry* pkObject)
{
    ItemListNode* pkNode = ((NiAlphaAccumulator_NodeAllocator*)&self->m_kItems.m_kItemCount)->NiGeometry_AddProperty();
    pkNode->m_element = reinterpret_cast<NiGeometry*>(pkObject);
    pkNode->m_pkNext = 0;
    pkNode->m_pkPrev = self->m_kItems.m_pkTail;
    ItemListNode* pkTail = self->m_kItems.m_pkTail;
    if (pkTail)
        pkTail->m_pkNext = pkNode;
    else
        self->m_kItems.m_pkHead = pkNode;
    self->m_kItems.m_kItemCount.m_uiCount++;
    self->m_kItems.m_pkTail = pkNode;
}

}  // namespace fnv_RegisterObjectArray

// @fnv 0x00a9b790
// src: XBOX_RETAIL_PDB 0x00a9b790
// pdb: NiAlphaAccumulator::RegisterObjectArray | NiAlphaAccumulator.obj | retail, upstream name already matches, high
// pdb params: kArray
// pdb locals: pkRenderer, uiQuantity, i, pkState, kObject, pkAlpha
void NiAlphaAccumulator::RegisterObjectArray(NiVisibleArray* array)
{
    using namespace fnv_RegisterObjectArray;
    NiAlphaAccumulator_NiVisibleArray& kArray = reinterpret_cast<NiAlphaAccumulator_NiVisibleArray&>(*array);
    ::NiRenderer* pkRenderer = fnv_RegisterObjectArray::ms_pRenderer_011f4748;
    const unsigned int uiQuantity = kArray.GetCount();
    for (unsigned int i = 0; i < uiQuantity; i++)
    {
        NiAlphaAccumulator_NiGeometry& kObject = kArray.GetAt(i);
        const NiAlphaAccumulator_NiAlphaProperty* pkAlpha = kObject.GetAlpha();
        if (pkAlpha->GetAlphaBlending() && !(m_bObserveNoSortHint && pkAlpha->GetNoSorter()) &&
            kObject.GetSortObject())
        {
            AddTail(this, &kObject);
        }
        else
        {
            kObject.RenderImmediate(pkRenderer);
        }
    }
}

extern unsigned int kVtbl_NiAlphaAccumulator;

// Allocates a NiAlphaAccumulator clone, initializes it, copies skip flags, and returns the new object.
// @fnv 0x00a9b730
// pdb: NiAlphaAccumulator::CreateClone | NiAlphaAccumulator.obj | retail, object-file run extension, low
// pdb params: kCloning
// pdb locals: pkObject
NiObject* NiAlphaAccumulator::MakeClone(CloningProcess& cloning)
{
    NiAlphaAccumulator* clone = (NiAlphaAccumulator*)Object_DispatchCommandFour(sizeof(NiAlphaAccumulator));
    if (clone)
    {
        InitializeBackToFrontAccumulator(clone);
        *(unsigned int*)clone = (unsigned int)&kVtbl_NiAlphaAccumulator;
        clone->m_bObserveNoSortHint = true;
        clone->m_bSortByClosestPoint = false;
        clone->m_bInterfaceSort = false;
    }
    else
    {
        clone = 0;
    }
    CopyMemberData(clone, cloning);
    clone->m_bObserveNoSortHint = m_bObserveNoSortHint;
    clone->m_bSortByClosestPoint = m_bSortByClosestPoint;
    return (NiObject*)clone;
}
