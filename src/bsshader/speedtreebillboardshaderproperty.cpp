
// src/bsshader/speedtreebillboardshaderproperty.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/bsshader/speedtreebillboardshaderproperty.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

extern int _NiTFixedStringMap_V_NiPointer_VNiGPUProgramDesc_NiGPUProgramCache_vtable;
void __fastcall DestroyShaderPPLightingProperty_Class(void*);
void __cdecl operator delete(void*, unsigned int);

struct DeleteGPUProgramDescMap_Class
{
    void* m_p;
    DeleteGPUProgramDescMap_Class(int flags);
};

// @fnv 0x00ba8690
// src: GUESS 0x00ba8690 (confidence: medium)
// pdb: SpeedTreeBillboardShaderProperty::~SpeedTreeBillboardShaderProperty | SpeedTreeBillboardShaderProperty.obj | debug, object-file run extension, low
DeleteGPUProgramDescMap_Class::DeleteGPUProgramDescMap_Class(int flags)
{
    m_p = (void*)&_NiTFixedStringMap_V_NiPointer_VNiGPUProgramDesc_NiGPUProgramCache_vtable;
    DestroyShaderPPLightingProperty_Class(this);
    if (flags & 1)
        operator delete((void*)this, 0x104);
}

struct SpeedTreeBillboardShaderProperty_Base
{
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    SpeedTreeBillboardShaderProperty_Base();
    virtual ~SpeedTreeBillboardShaderProperty_Base();
};

struct BSShaderPPLightingProperty : SpeedTreeBillboardShaderProperty_Base
{
    int unk58;
    BSShaderPPLightingProperty();
    virtual ~BSShaderPPLightingProperty();
};

// Initializes the object: sets unk58 to 1 and unk1C to 0xb.
// @fnv 0x00ba8630
// src: XBOX_RETAIL_PDB 0x00ba8630
// pdb: SpeedTreeBillboardShaderProperty::SpeedTreeBillboardShaderProperty | SpeedTreeBillboardShaderProperty.obj | retail, call graph, medium
BSShaderPPLightingProperty::BSShaderPPLightingProperty() : unk58(1)
{
    unk1C = 0xb;
}

extern int SpeedTreeBillboardShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0120043c (old: DAT_0120043c/g_0120043c)

// @fnv 0x00ba8680
// src: COMMUNITY 0x00ba8680
int* __cdecl SpeedTreeBillboardShaderProperty_GetRTTI()
{
    return &SpeedTreeBillboardShaderProperty_ms_RTTI;
}

void __stdcall BSShaderPPLightingProperty_IsEqual(void* pkObject);

// @fnv 0x00ba8670
// src: XBOX_RETAIL_PDB 0x00ba8670
// pdb: SpeedTreeBillboardShaderProperty::IsEqual | SpeedTreeBillboardShaderProperty.obj | retail, upstream name already matches, high
// pdb params: pkObject
bool __stdcall SpeedTreeBillboardShaderProperty_IsEqual(void* pkObject)
{
    BSShaderPPLightingProperty_IsEqual(pkObject);
    return false;
}

struct ACS00bac
{
    void* m_p;
};

struct A5A040Cls
{
    void UpdateProperties();
};

struct BA86C0Owner
{
    int unk00;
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
    int unk30;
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
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int* unkAC;

    int SpeedTreeBillboardShaderProperty_ClarifyShader(A5A040Cls* apGeometry, int abForceShader, int abAllow30Shaders);
};

// Calls UpdateProperties when pArg+0x9c is null and clears unk58 when *unkAC is zero, then returns 0.
// @fnv 0x00ba86c0
// src: XBOX_RETAIL_PDB 0x00ba86c0
// pdb: SpeedTreeBillboardShaderProperty::ClarifyShader | SpeedTreeBillboardShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apGeometry, abForceShader, abAllow30Shaders
// pdb locals: ppropstate
int BA86C0Owner::SpeedTreeBillboardShaderProperty_ClarifyShader(A5A040Cls* apGeometry, int abForceShader, int abAllow30Shaders)
{
    if ((char*)apGeometry + 0x9c == 0)
        apGeometry->UpdateProperties();
    if (*unkAC == 0)
        unk58 = 0;
    return 0;
}

extern int _NiTFixedStringMap_V_NiPointer_VNiGPUProgramDesc_NiGPUProgramCache_vtable;
void* __cdecl Object_DispatchCommandFour(unsigned int size);
void __cdecl operator delete(void*, unsigned int);

struct SpawnedBase
{
    virtual ~SpawnedBase();
    SpawnedBase();
};

struct SpawnedObject : SpawnedBase
{
    static void operator delete(void* memory, unsigned int size);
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
    int unk30;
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
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    static void* operator new(unsigned int size) throw()
    {
        return Object_DispatchCommandFour(size);
    }
    SpawnedObject()
    {
        unk58 = 1;
        unk1C = 0xb;
    }
};

struct SpawnerHost
{
    void Lighting30ShaderProperty_CopyMembers(SpawnedObject* obj, int flags);
    int* SpeedTreeBillboardShaderProperty_CreateClone(int kCloning);
};

// Allocates a SpawnedObject, passes it with a1 to Lighting30ShaderProperty_CopyMembers, and returns the object as an int pointer.
// @fnv 0x00ba86f0
// src: XBOX_RETAIL_PDB 0x00ba86f0
// pdb: SpeedTreeBillboardShaderProperty::CreateClone | SpeedTreeBillboardShaderProperty.obj | retail, object-file gap fill, high
// pdb params: kCloning
// pdb locals: pkObject
int* SpawnerHost::SpeedTreeBillboardShaderProperty_CreateClone(int kCloning)
{
    SpawnedObject* p = new SpawnedObject();
    this->Lighting30ShaderProperty_CopyMembers(p, kCloning);
    return (int*)p;
}

extern int SpeedTreeBillboardShaderProperty_ms_RTTI; // src: XBOX_RETAIL_PDB 0x0120043c (old: DAT_0120043c/g_0120043c)
void __stdcall BSShaderPPLightingProperty_GetViewerStrings(void* p);
void* __cdecl NiViewerStrings_NiGetViewerString_Title(int v);

struct ObjHdr
{
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    void NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize(int v);
    void SetAt_0096ae90(unsigned int count, void** out);
};

// @fnv 0x00ba8780
// src: XBOX_RETAIL_PDB 0x00ba8780
// pdb: SpeedTreeBillboardShaderProperty::GetViewerStrings | SpeedTreeBillboardShaderProperty.obj | retail, upstream name already matches, high
// pdb params: apStrings
void __stdcall SpeedTreeBillboardShaderProperty_GetViewerStrings(ObjHdr* apStrings)
{
    ObjHdr* pObj = apStrings;
    BSShaderPPLightingProperty_GetViewerStrings(pObj);
    void* pValue = NiViewerStrings_NiGetViewerString_Title(SpeedTreeBillboardShaderProperty_ms_RTTI);
    unsigned int count = pObj->unkA;
    if (count >= pObj->unk8)
    {
        pObj->NiTArray_TESObjectREFR_NiTMallocInterface_TESObjectREFR_SetSize((int)(pObj->unkE + count));
    }
    pObj->SetAt_0096ae90(count, &pValue);
}

struct ReadFromStream_Stream;
struct ReadFromStream_Class
{
    void ReadFromStream(ReadFromStream_Stream*);
};
struct _BSShaderPPLightingProperty_SaveBinary_Class
{
    void _BSShaderPPLightingProperty_SaveBinary(ReadFromStream_Stream*);
};
// @fnv 0x00ba8660
// src: COMMUNITY 0x00ba8660
void _BSShaderPPLightingProperty_SaveBinary_Class::_BSShaderPPLightingProperty_SaveBinary(ReadFromStream_Stream* p)
{
    ((ReadFromStream_Class*)this)->ReadFromStream(p);
}
