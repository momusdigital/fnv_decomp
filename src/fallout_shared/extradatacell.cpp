// fallout_shared/extradatacell.cpp: ExtraNorthRotation, ExtraCell3D, ExtraHavok, ExtraCellImpactSwap and more (28 functions)

#include "../../include/ExtraCell3D.h"
#include "../../include/ExtraCellAcousticSpace.h"
#include "../../include/ExtraNorthRotation.h"
#include "../../include/ExtraCellImpactSwap.h"
#include "../../include/ExtraCellImageSpace.h"
#include "../../include/ExtraHavok.h"

// Constructs an ExtraNorthRotation, setting its vtable and initializing its float value to 0.0f.
// @fnv 0x0040f680
// src: XBOX_DEBUG_PDB 0x0040f680
// pdb: ExtraNorthRotation::ExtraNorthRotation | ExtraDataCell.obj | debug, upstream name already matches, high
ExtraNorthRotation::ExtraNorthRotation() : BSExtraData(0x43)
{
    fNorthRot = 0.0f;
}

struct BE
{
    void* pVftable;
    BE(unsigned char);
};

struct ExtraRegionList : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraRegionList(void* aField);
};

extern void* ExtraRegionList_vtable;

// Sets the vftable pointer to ExtraRegionList_vtable and stores aField in pField.
// @fnv 0x0040ef00
// src: XBOX_DEBUG_PDB 0x0040ef00
// pdb: ExtraRegionList::ExtraRegionList | ExtraDataCell.obj | debug, call graph, medium
// pdb params: apList
ExtraRegionList::ExtraRegionList(void* aField) : BE(4)
{
    *reinterpret_cast<void**>(this) = &ExtraRegionList_vtable;
    pField = aField;
}

// @fnv 0x0040efd0
// src: XBOX_DEBUG_PDB 0x0040efd0
// pdb: ExtraCellAcousticSpace::ExtraCellAcousticSpace | ExtraDataCell.obj | debug, upstream name already matches, high
// pdb params: apSpace
ExtraCellAcousticSpace::ExtraCellAcousticSpace(BGSAcousticSpace* apSpace) : BSExtraData(0x81)
{
    pSpace = apSpace;
}

extern void* ExtraCellClimate_vtable;

struct ExtraCellClimate : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraCellClimate(void* aField);
};

// @fnv 0x0040f070
// src: XBOX_DEBUG_PDB 0x0040f070
// pdb: ExtraCellClimate::ExtraCellClimate | ExtraDataCell.obj | debug, call graph, medium
// pdb params: apClimate
ExtraCellClimate::ExtraCellClimate(void* aField) : BE(8)
{
    pVftable = &ExtraCellClimate_vtable;
    pField = aField;
}

struct ScalarDeletingDestructor_Class : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ScalarDeletingDestructor_Class(void* aField);
    void* ScalarDeletingDestructor(unsigned int flags);
    void ExtraCellCanopyShadowMask_Destruct();
};

extern void* _Deallocate(void*);

// Calls ExtraCellCanopyShadowMask_Destruct, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0040f4d0
// src: EXE 0x0040f4d0
// pdb: ExtraCellCanopyShadowMask::`scalar deleting destructor' | ExtraDataCell.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraCellCanopyShadowMask_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern void* ExtraSeenData_vtable;

struct ExtraSeenData_View : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraSeenData_View();
};

// Initialises the object with base value 5, sets its vftable pointer to ExtraSeenData_vtable and clears pField.
// @fnv 0x0040f590
// src: XBOX_DEBUG_PDB 0x0040f590
// pdb: ExtraSeenData::ExtraSeenData | ExtraDataCell.obj | debug, call graph, medium
ExtraSeenData_View::ExtraSeenData_View() : BE(5)
{
    pVftable = &ExtraSeenData_vtable;
    pField = 0;
}

// Calls ExtraHavok_Destruct, then deallocates this if bit 0 of flags is set, and returns this.
// @fnv 0x0040ee40
// src: EXE 0x0040ee40
// pdb: ExtraHavok::`scalar deleting destructor' | ExtraDataCell.obj | retail, vtable slot, high
void* ExtraHavok::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraHavok_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BGSMusicType;

extern int ExtraCellMusicType_vtable;
struct ExtraCellMusicType : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraCellMusicType(BGSMusicType* aMusic);
};
// @fnv 0x0040ef30
// src: XBOX_DEBUG_PDB 0x0040ef30
// pdb: ExtraCellMusicType::ExtraCellMusicType | ExtraDataCell.obj | debug, call graph, medium
// pdb params: apType
ExtraCellMusicType::ExtraCellMusicType(BGSMusicType* aMusic) : BE(7)
{
    pVftable = &ExtraCellMusicType_vtable;
    pField = aMusic;
}

// @fnv 0x0040f1e0
// src: EXE 0x0040f1e0
// pdb: ExtraCellImpactSwap::`scalar deleting destructor' | ExtraDataCell.obj | retail, vtable slot, high
void* ExtraCellImpactSwap::ScalarDeletingDestructor(unsigned int flags)
{
    ExtraCellImpactSwap_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

extern int ExtraCellWaterType_vtable;
struct ExtraCellWaterType : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraCellWaterType();
};
// @fnv 0x0040f370
// src: XBOX_DEBUG_PDB 0x0040f370
// pdb: ExtraCellWaterType::ExtraCellWaterType | ExtraDataCell.obj | debug, call graph, medium
ExtraCellWaterType::ExtraCellWaterType() : BE(3)
{
    pVftable = (void*)&ExtraCellWaterType_vtable;
    pField = 0;
}

extern int ExtraProcessMiddleLow_vtable;
struct ExtraProcessMiddleLow : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraProcessMiddleLow();
};
// @fnv 0x0040f410
// src: XBOX_DEBUG_PDB 0x0040f410
// pdb: ExtraProcessMiddleLow::ExtraProcessMiddleLow | ExtraDataCell.obj | debug, call graph, high
ExtraProcessMiddleLow::ExtraProcessMiddleLow() : BE(9)
{
    BE::pVftable = (void*)&ExtraProcessMiddleLow_vtable;
    pField = 0;
}

// Initializes the image-space extra data and stores its image-space pointer.
// @fnv 0x0040f110
// src: XBOX_DEBUG_PDB 0x0040f110
// pdb: ExtraCellImageSpace::ExtraCellImageSpace | ExtraDataCell.obj | debug, upstream name already matches, high
// pdb params: apImageSpace
ExtraCellImageSpace::ExtraCellImageSpace(void* apImageSpace) : BSExtraData(0x59)
{
    pImageSpace = apImageSpace;
}

struct ExtraCellImpactSwap_Class : BE
{
    void* pad1;
    void* pad2;
    void* pField;
    ExtraCellImpactSwap_Class();
};

extern void* ExtraCellImpactSwap_vtable;

// @fnv 0x0040f1b0
// src: XBOX_DEBUG_PDB 0x0040f1b0
// pdb: ExtraCellImpactSwap::ExtraCellImpactSwap | ExtraDataCell.obj | debug, call graph, medium
ExtraCellImpactSwap_Class::ExtraCellImpactSwap_Class() : BE(0x8c)
{
    *(void**)this = &ExtraCellImpactSwap_vtable;
    pField = 0;
}

// Drop the held cell node before the member and base destructors run.
// @fnv 0x0040ed30
// src: XBOX_RETAIL_PDB 0x0040ed30
// pdb: ExtraCell3D::~ExtraCell3D | ExtraDataCell.obj | retail, upstream name already matches, high
ExtraCell3D::~ExtraCell3D()
{
    spCellNode = static_cast<NiCell3DNode*>(0);
}

// Constructs the Havok extra data with its world pointer and an empty Mopp reference.
// @fnv 0x0040eda0
// src: XBOX_RETAIL_PDB 0x0040eda0
// pdb: ExtraHavok::ExtraHavok | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apWorld
ExtraHavok::ExtraHavok(bhkWorld* apWorld) : BSExtraData(1), first(0), spCellMopp(0)
{
    first.Reset_Class_0066b0d0(apWorld);
    spCellMopp.Reset_Class_0066b0d0(0);
}

// @fnv 0x0040ee70
// src: XBOX_RETAIL_PDB 0x0040ee70
// pdb: ExtraHavok::~ExtraHavok | ExtraDataCell.obj | retail, upstream name already matches, high
ExtraHavok::~ExtraHavok()
{
    spCellMopp.Reset_Class_0066b0d0(0);
    first.Reset_Class_0066b0d0(0);
}

class B0F210Data
{
  public:
    ~B0F210Data();
};

class B0F210ExtraData
{
  public:
    virtual ~B0F210ExtraData();

    unsigned char m_ucType;
    void* m_pkNext;
};

class ExtraCellImpactSwap_View : public B0F210ExtraData
{
  public:
    virtual ~ExtraCellImpactSwap_View();

    B0F210Data* m_pUserData;
};

// @fnv 0x0040f210
// src: GUESS 0x0040f210 (confidence: medium)
// pdb: ExtraCellImpactSwap::~ExtraCellImpactSwap | ExtraDataCell.obj | debug, object-file run extension, low
ExtraCellImpactSwap_View::~ExtraCellImpactSwap_View()
{
    delete m_pUserData;
}

struct ExtraCellWaterType_node
{
    void* m_ppVirtualMethodTable;
    void* unk04;
    void* unk08;
    int m_0c;
};

extern int RTTI_ExtraCellWaterType;
extern int RTTI_BSExtraData;
void* FNV_DynamicCast_00ec43fb(void* a, int b, void* c, void* d, int e);

struct Compare_Class
{
    void* m_ppVirtualMethodTable;
    void* unk04;
    void* unk08;
    int m_0c;

    bool IsDifferentFrom(void* a1);
    bool ExtraCellWaterType_Compare(void* apCompare);
};

// Looks up a node via FNV_DynamicCast_00ec43fb and returns true if it is null, IsDifferentFrom succeeds, or the node's m_0c differs from this object's m_0c.
// @fnv 0x0040f3a0
// src: XBOX_RETAIL_PDB 0x0040f3a0
// pdb: ExtraCellWaterType::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool Compare_Class::ExtraCellWaterType_Compare(void* apCompare)
{
    ExtraCellWaterType_node* p = (ExtraCellWaterType_node*)FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellWaterType, 0);
    if (p == 0)
    {
        return true;
    }
    if (IsDifferentFrom(apCompare))
    {
        return true;
    }
    if (p->m_0c != m_0c)
    {
        return true;
    }
    return false;
}

struct BSExtraData_base
{
    virtual ~BSExtraData_base();
    unsigned int unk04;
    unsigned int unk08;
};

struct ExtraCellCanopyShadowMask_sub
{
    unsigned int unk00;
    unsigned int unk04;
    void Init(unsigned char flags);
    ~ExtraCellCanopyShadowMask_sub();
};

struct ExtraCellCanopyShadowMask_View : BSExtraData_base
{
    unsigned int unk0c;
    ExtraCellCanopyShadowMask_sub m_10;
    unsigned int unk18;

    virtual ~ExtraCellCanopyShadowMask_View();
};

// Clears unk0c and unk18 and reinitialises m_10 with flags 0.
// @fnv 0x0040f500
// src: XBOX_DEBUG_PDB 0x0040f500
// pdb: ExtraCellCanopyShadowMask::~ExtraCellCanopyShadowMask | ExtraDataCell.obj | debug, object-file gap fill, medium
ExtraCellCanopyShadowMask_View::~ExtraCellCanopyShadowMask_View()
{
    unk0c = 0;
    m_10.Init(0);
    unk18 = 0;
}

struct Field_40f
{
    virtual ~Field_40f();
};

struct Base_40f
{
    virtual void v00();
    ~Base_40f();
};

// pdb: class ExtraSeenData, size 0x10, bases: BSExtraData, 1 members
struct ExtraSeenData : Base_40f // src: EXE 0x01014294 (vtable; old: ExtraSeenData::~ExtraSeenData)
{
    void* pad1;
    void* pad2;
    Field_40f* pSeenData; // src: XBOX_RETAIL_PDB +0xc (old: m_pField)
    virtual void v00();
    ~ExtraSeenData();
};

// Destructor that deletes the owned m_pField object.
// @fnv 0x0040f5f0
// src: XBOX_DEBUG_PDB 0x0040f5f0
// pdb: ExtraSeenData::~ExtraSeenData | ExtraDataCell.obj | debug, object-file gap fill, medium
ExtraSeenData::~ExtraSeenData()
{
    delete pSeenData;
}

class ExtraData40F
{
  public:
    ExtraData40F(unsigned char ucType);
    virtual ~ExtraData40F();

    unsigned char m_ucType;
    ExtraData40F* m_pkNext;
};

class Handle40F
{
  public:
    Handle40F(int iValue);
    ~Handle40F();
    void Reset(void* pvObject);

    void* m_pvObject;
    int unk04;
};

class ExtraCellCanopyShadowMask : public ExtraData40F
{
  public:
    ExtraCellCanopyShadowMask(int aeState, void* apTex);
    virtual ~ExtraCellCanopyShadowMask();

    int m_iValue;
    Handle40F m_kHandle;
    int m_iArrayLength;
};

// Initializes an ExtraData40F of type 0xa, storing iValue, resetting m_kHandle to pvObject, and zeroing the trailing field.
// @fnv 0x0040f440
// src: XBOX_RETAIL_PDB 0x0040f440
// pdb: ExtraCellCanopyShadowMask::ExtraCellCanopyShadowMask | ExtraDataCell.obj | retail, call graph, high
// pdb params: aeState, apTex
ExtraCellCanopyShadowMask::ExtraCellCanopyShadowMask(int aeState, void* apTex) : ExtraData40F(0xa), m_kHandle(0)
{
    m_iValue = aeState;
    m_kHandle.Reset(apTex);
    m_iArrayLength = 0;
}

struct BSExtraData_View
{
    virtual ~BSExtraData_View();
};
// @fnv 0x0040f5c0
// src: EXE 0x0040f5c0
// pdb: ExtraSeenData::`scalar deleting destructor' | ExtraDataCell.obj | retail, vtable slot, high
BSExtraData_View::~BSExtraData_View()
{}

extern int RTTI_ExtraCellMusicType;

struct ExtraMusicTypeShell : BSExtraData
{
    BGSMusicType* pType;
    bool ExtraCellMusicType_Compare(BSExtraData* apCompare);
};

// Returns true if the cast fails, IsDifferentFrom(extra) is true, or the two pType pointers differ; otherwise false.
// @fnv 0x0040ef60
// src: XBOX_RETAIL_PDB 0x0040ef60
// pdb: ExtraCellMusicType::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraMusicTypeShell::ExtraCellMusicType_Compare(BSExtraData* apCompare)
{
    ExtraMusicTypeShell* pOther =
        static_cast<ExtraMusicTypeShell*>(FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellMusicType, 0));
    if (!pOther)
        return true;
    if (reinterpret_cast<Compare_Class*>(this)->IsDifferentFrom(apCompare))
        return true;
    if (pOther->pType != pType)
        return true;
    return false;
}

extern int RTTI_ExtraCellAcousticSpace;
// Compares this ExtraCellAcousticSpace against apCompare, returning true if the cast target is null, the base differs, or the acoustic space pointer differs.
// @fnv 0x0040f000
// src: XBOX_RETAIL_PDB 0x0040f000
// pdb: ExtraCellAcousticSpace::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraCellAcousticSpace::Compare(BSExtraData* apCompare)
{
    ExtraCellAcousticSpace* pComp =
        static_cast<ExtraCellAcousticSpace*>(FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellAcousticSpace, 0));
    if (!pComp)
        return true;
    if (BSExtraData::Compare(apCompare))
        return true;
    if (pComp->pSpace != pSpace)
        return true;
    return false;
}

extern int RTTI_ExtraCellClimate;
struct Compare_Class_0040f0a0 : BSExtraData
{
    void* pField;
    bool IsDifferentFrom(BSExtraData*);
    bool ExtraCellClimate_Compare(BSExtraData* apCompare);
};
// Returns true if the cast fails, IsDifferentFrom(extra) returns true, or the pField pointers differ; otherwise false.
// @fnv 0x0040f0a0
// src: XBOX_RETAIL_PDB 0x0040f0a0
// pdb: ExtraCellClimate::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool Compare_Class_0040f0a0::ExtraCellClimate_Compare(BSExtraData* apCompare)
{
    Compare_Class_0040f0a0* cast = (Compare_Class_0040f0a0*)FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellClimate, 0);
    if (!cast)
        return true;
    if (IsDifferentFrom(apCompare))
        return true;
    if (cast->pField != pField)
        return true;
    return false;
}

extern int RTTI_ExtraCellImpactSwap;

struct CellImpactSwapValue
{
    bool ImpactSwap_Compare(CellImpactSwapValue*);
};

struct CellImpactCompare : BSExtraData
{
    CellImpactSwapValue* m_pCellImpactSwapValue;

    bool ExtraCellImpactSwap_Compare(BSExtraData* apCompare);
};

// Returns true if the cast fails, IsDifferentFrom(apCompare) is true, or the payload comparison returns true.
// @fnv 0x0040f2d0
// src: XBOX_RETAIL_PDB 0x0040f2d0
// pdb: ExtraCellImpactSwap::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool CellImpactCompare::ExtraCellImpactSwap_Compare(BSExtraData* apCompare)
{
    CellImpactCompare* pComp;

    pComp = static_cast<CellImpactCompare*>(FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellImpactSwap, 0));

    if (!pComp)
        return true;

    if (reinterpret_cast<Compare_Class*>(this)->IsDifferentFrom(apCompare))
        return true;

    if (pComp->m_pCellImpactSwapValue && this->m_pCellImpactSwapValue)
    {
        if (pComp->m_pCellImpactSwapValue->ImpactSwap_Compare(this->m_pCellImpactSwapValue))
            return true;
    }
    else if (pComp->m_pCellImpactSwapValue || this->m_pCellImpactSwapValue)
    {
        return true;
    }

    return false;
}

extern int RTTI_ExtraCellImageSpace;

// Returns true if the cast fails, Compare(extra) returns true, or the image-space pointers differ; otherwise false.
// @fnv 0x0040f140
// src: XBOX_RETAIL_PDB 0x0040f140
// pdb: ExtraCellImageSpace::Compare | ExtraDataCell.obj | retail, upstream name already matches, high
// pdb params: apCompare
// pdb locals: pComp
bool ExtraCellImageSpace::Compare(BSExtraData* apCompare)
{
    ExtraCellImageSpace* cast =
        static_cast<ExtraCellImageSpace*>(FNV_DynamicCast_00ec43fb(apCompare, 0, &RTTI_BSExtraData, &RTTI_ExtraCellImageSpace, 0));
    if (!cast)
        return true;
    if (IsDifferentFrom(apCompare))
        return true;
    if (cast->pImageSpace != pImageSpace)
        return true;
    return false;
}
