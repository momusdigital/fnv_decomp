// bsshader/imagespaceshaderhdr_h_unit.cpp: Derived, StandIn, Candidate, Target and more (26 functions)

#include "imagespaceshaderhdr.h"

extern int g_kHDRBlendInShaderSecondVtable;
extern int g_kHDRBlendInShaderVtable;
struct DeleteHDRBlendInShader_Class
{
    void SpawnedSecondary();
};
void __cdecl _delete(void*, unsigned int);
struct DeleteHDRBlendInShader_Class_00b90150
{
    void* DeleteHDRBlendInShader(unsigned int);
};
// @fnv 0x00b90150
// src: GUESS 0x00b90150 (confidence: medium)
// pdb: ImageSpaceShaderHDRBlendInShader::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DeleteHDRBlendInShader_Class_00b90150::DeleteHDRBlendInShader(unsigned int auiFlags)
{
    *(void**)this = (void*)&g_kHDRBlendInShaderVtable;
    *(void**)((char*)this + 0x6c) = (void*)&g_kHDRBlendInShaderSecondVtable;
    ((DeleteHDRBlendInShader_Class*)this)->SpawnedSecondary();
    if (auiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int vftable_ImageSpaceShaderHDRBlendInShaderCinematicAlphamask;
extern int kImageSpaceShaderMemberVtable;
struct SpawnedSecondary_Helper
{
    void SpawnedSecondary();
};
void __cdecl _delete(void*, unsigned int);
struct DestroyImageSpaceShader_Class
{
    void* DestroyImageSpaceShader(unsigned int);
};
// @fnv 0x00b904e0
// pdb: ImageSpaceShaderHDRBlendInShaderCinematicAlphamask::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DestroyImageSpaceShader_Class::DestroyImageSpaceShader(unsigned int auiFlags)
{
    *(void**)this = (void*)&vftable_ImageSpaceShaderHDRBlendInShaderCinematicAlphamask;
    *(void**)((char*)this + 0x6c) = (void*)&kImageSpaceShaderMemberVtable;
    ((SpawnedSecondary_Helper*)this)->SpawnedSecondary();
    if (auiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int vftable_ImageSpaceShaderHDRBrightPassFilter;
extern int vftable_ImageSpaceShaderHDRBrightPassFilter_010b3c58;
void __cdecl _delete(void*, unsigned int);
struct Caller
{
    void SpawnedSecondary();
};
struct StandIn
{
    void* DeleteHDRBrightPassFilterShader(unsigned int);
};
// @fnv 0x00b907f0
// src: GUESS 0x00b907f0 (confidence: medium)
// pdb: ImageSpaceShaderHDRBrightPassFilter::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* StandIn::DeleteHDRBrightPassFilterShader(unsigned int auiFlags)
{
    *(void**)this = (void*)&vftable_ImageSpaceShaderHDRBrightPassFilter_010b3c58;
    *(void**)((char*)this + 0x6c) = (void*)&vftable_ImageSpaceShaderHDRBrightPassFilter;
    ((Caller*)this)->SpawnedSecondary();
    if (auiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int vftable_ImageSpaceShaderHDRLightAdapt;
extern int kHDRLightAdaptMemberVtable;
void _delete(void*, unsigned int);
struct SpawnedSecondary_Class
{
    void SpawnedSecondary();
};
struct DestroyImageSpaceShaderHDRLightAdapt_Class
{
    void* DestroyImageSpaceShaderHDRLightAdapt(unsigned int);
};
// Sets the vtable and a field, calls SpawnedSecondary, and if flags bit 0 is set frees this with size 0xd0; returns this.
// @fnv 0x00b90e30
// pdb: ImageSpaceShaderHDRLightAdapt::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DestroyImageSpaceShaderHDRLightAdapt_Class::DestroyImageSpaceShaderHDRLightAdapt(unsigned int flags)
{
    *(void**)this = (void*)&vftable_ImageSpaceShaderHDRLightAdapt;
    *(void**)((char*)this + 0x6c) = (void*)&kHDRLightAdaptMemberVtable;
    ((SpawnedSecondary_Class*)this)->SpawnedSecondary();
    if (flags & 1)
        _delete(this, 0xd0);
    return this;
}

extern void* vftable_ImageSpaceShaderHDRDownSample16;
extern void* kHDRDownSample16MemberVtable;
void __cdecl _delete(void*, unsigned int);
struct DestroyImageSpaceShaderHDRDownSample16_Class
{
    void SpawnedSecondary();
    void* DestroyImageSpaceShaderHDRDownSample16(unsigned int);
};
// @fnv 0x00b90980
// pdb: ImageSpaceShaderHDRDownSample16::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DestroyImageSpaceShaderHDRDownSample16_Class::DestroyImageSpaceShaderHDRDownSample16(unsigned int auiFlags)
{
    *(void**)this = &vftable_ImageSpaceShaderHDRDownSample16;
    *(void**)((char*)this + 0x6c) = &kHDRDownSample16MemberVtable;
    SpawnedSecondary();
    if (auiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int vftable_ImageSpaceShaderHDRDownSample16LightAdapt;
extern int kHDRDownSampleAdaptMemberVtable;
void __cdecl _delete(void*, unsigned int);
struct Unk914
{
    void SpawnedSecondary();
    void* DeleteHDRDownSample16LightAdaptShader(unsigned int);
};
// Sets the vtable and a member pointer, calls SpawnedSecondary, and if flags bit 0 is set deletes this with size 0xd0, returning this.
// @fnv 0x00b914a0
// src: GUESS 0x00b914a0 (confidence: medium)
// pdb: ImageSpaceShaderHDRDownSample16LightAdapt::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* Unk914::DeleteHDRDownSample16LightAdaptShader(unsigned int flags)
{
    *(void**)this = &vftable_ImageSpaceShaderHDRDownSample16LightAdapt;
    *(void**)((char*)this + 0x6c) = &kHDRDownSampleAdaptMemberVtable;
    this->SpawnedSecondary();
    if (flags & 1)
        _delete(this, 0xd0);
    return this;
}

void __cdecl SpawnedSecondary(void);
extern int vftable_ImageSpaceShaderHDRDownSample9;
extern int vftable_ImageSpaceShaderHDRDownSample9_2;

struct DestroyImageSpaceShaderHDRDownSample9_Class
{
    void* DestroyImageSpaceShaderHDRDownSample9(unsigned int flags);
};

// @fnv 0x00b90b10
// pdb: ImageSpaceShaderHDRDownSample9::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DestroyImageSpaceShaderHDRDownSample9_Class::DestroyImageSpaceShaderHDRDownSample9(unsigned int flags)
{
    *(int*)this = (int)&vftable_ImageSpaceShaderHDRDownSample9;
    *(int*)((char*)this + 0x6c) = (int)&vftable_ImageSpaceShaderHDRDownSample9_2;
    SpawnedSecondary();
    if (flags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int ImageSpaceShaderHDRVariantTwo_vtable_010b37a8;
extern int ImageSpaceShaderHDRVariantTwo_vtable;
struct Candidate : ImageSpaceShaderHDRVariantFour
{
    void* DeleteHDRBlendInCinematicShader(unsigned int flags);
};
// Sets two vtable pointers, calls SpawnedSecondary, and if flags bit 0 is set frees this with size 0xd0; returns this.
// @fnv 0x00b902f0
// src: GUESS 0x00b902f0 (confidence: medium)
// pdb: ImageSpaceShaderHDRBlendInShaderCinematic::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* Candidate::DeleteHDRBlendInCinematicShader(unsigned int flags)
{
    *reinterpret_cast<void**>(this) = &ImageSpaceShaderHDRVariantTwo_vtable_010b37a8;
    *reinterpret_cast<void**>(static_cast<ImageSpaceShaderHDRSecondary*>(this)) = &ImageSpaceShaderHDRVariantTwo_vtable;
    reinterpret_cast<DeleteHDRBlendInShader_Class*>(this)->SpawnedSecondary();
    if (flags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int ImageSpaceShaderHDRVariantFour_vtable_010b3af0;
extern int ImageSpaceShaderHDRVariantFour_vtable;
void __cdecl _delete_00aa1460(void*, unsigned int);
struct Target
{
    void* table;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    void* secondary;
    void SpawnedSecondary();
    Target* DeleteHDRBlurShader(unsigned int flags);
};
// @fnv 0x00b90670
// src: GUESS 0x00b90670 (confidence: medium)
// pdb: ImageSpaceShaderHDRBlur::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
Target* Target::DeleteHDRBlurShader(unsigned int flags)
{
    table = &ImageSpaceShaderHDRVariantFour_vtable_010b3af0;
    secondary = &ImageSpaceShaderHDRVariantFour_vtable;
    SpawnedSecondary();
    if (flags & 1)
        _delete_00aa1460(this, 0xd0);
    return this;
}

extern int HDRBaseImageSpaceShaderVariant3_vtable_010b47a0;
extern int HDRBaseImageSpaceShaderVariant3_vtable;

struct DeleteHDRDownSample4LumClampShader_Class
{
    void* table;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4C;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5C;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    void* secondary;

    void SpawnedSecondary();
    DeleteHDRDownSample4LumClampShader_Class* DeleteHDRDownSample4LumClampShader(unsigned int flags);
};

// @fnv 0x00b91300
// src: GUESS 0x00b91300 (confidence: medium)
// pdb: ImageSpaceShaderHDRDownSample4LumClamp::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DeleteHDRDownSample4LumClampShader_Class* DeleteHDRDownSample4LumClampShader_Class::DeleteHDRDownSample4LumClampShader(unsigned int flags)
{
    table = reinterpret_cast<void*>(&HDRBaseImageSpaceShaderVariant3_vtable_010b47a0);
    secondary = reinterpret_cast<void*>(&HDRBaseImageSpaceShaderVariant3_vtable);
    SpawnedSecondary();
    if (flags & 1)
    {
        _delete_00aa1460(this, 0xd0);
    }
    return this;
}

// Primary base sized 0x6C (vptr + stand-in ints) so the secondary base
// lands at offset 0x6C in ThkDerived.
struct ThkPrim
{
    virtual void* DeleteHDRBlendInShaderThunk(unsigned int flags);
    int p04, p08, p0C, p10, p14, p18, p1C;
    int p20, p24, p28, p2C, p30, p34, p38;
    int p3C, p40, p44, p48, p4C, p50, p54;
    int p58, p5C, p60, p64, p68;
};

struct ThkSec
{
    virtual void* DeleteHDRBlendInShaderThunk(unsigned int flags);
};

// Override in both vftables; declared only, never defined, so the generated
// [thunk] is the unique defined symbol containing DeleteHDRBlendInShaderThunk.
struct ThkDerived : ThkPrim, ThkSec
{
// @fnv 0x00b90180
// src: GUESS 0x00b90180 (confidence: medium)
    virtual void* DeleteHDRBlendInShaderThunk(unsigned int flags);
};

// Forces vftable emission -> VC9 emits the 0x6C adjustor thunk
// "sub ecx,0x6C; jmp <override>".
static ThkDerived g_thunk;

// sub ecx,0x6c; jmp target == MSVC adjustor thunk for a second base's virtual.
// PrimaryBase = vptr (4) + 26 named ints (104) = 0x6c.
struct PrimaryBase
{
    virtual void DeleteHDRBlendInCinematicShaderThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRBlendInCinematicShaderThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b90320
// src: GUESS 0x00b90320 (confidence: medium)
    virtual void DeleteHDRBlendInCinematicShaderThunk();
};

Derived::Derived()
{}

namespace fnv_DeleteHDRCinematicAlphamaskShaderThunk {
// Adjustor thunk: sub ecx,0x6c ; jmp <base implementation>
struct PrimaryBase
{
    virtual void* DeleteHDRCinematicAlphamaskShaderThunk(unsigned int);
    char unk04[0x68];
};

struct SecondaryBase
{
    virtual void* DeleteHDRCinematicAlphamaskShaderThunk(unsigned int);
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b90510
// src: GUESS 0x00b90510 (confidence: low)
    virtual void* DeleteHDRCinematicAlphamaskShaderThunk(unsigned int);
};

Derived::Derived()
{}

Derived g_derived;
}  // namespace fnv_DeleteHDRCinematicAlphamaskShaderThunk

namespace fnv_DeleteHDRBrightPassFilterShaderThunk {
// Adjustor thunk: sub ecx,0x6c; jmp <base implementation>
// The derived class overrides a virtual that both of its bases declare, so the
// secondary base's vtable holds a thunk that moves `this` back by the size of
// the primary base (vptr 4 + 26 int fields 104 = 0x6c) before jumping.
struct PrimaryBase
{
    virtual void DeleteHDRBrightPassFilterShaderThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRBrightPassFilterShaderThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b90820
// src: GUESS 0x00b90820 (confidence: medium)
    virtual void DeleteHDRBrightPassFilterShaderThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRBrightPassFilterShaderThunk

namespace fnv_DeleteHDRDownSample16ShaderThunk {
// sub ecx,0x6c; jmp target  ==  MSVC adjustor thunk for a virtual overridden through the second base.
struct PrimaryBase
{
    virtual void DeleteHDRDownSample16ShaderThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRDownSample16ShaderThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b909b0
// src: GUESS 0x00b909b0 (confidence: low)
    virtual void DeleteHDRDownSample16ShaderThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRDownSample16ShaderThunk

namespace fnv_DeleteHDRDownSample9ShaderThunk {
struct Base1
{
    virtual void DeleteHDRDownSample9ShaderThunk();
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
};
struct Base2
{
    virtual void DeleteHDRDownSample9ShaderThunk();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x00b90b40
// src: GUESS 0x00b90b40 (confidence: low)
    virtual void DeleteHDRDownSample9ShaderThunk();
};
Derived::Derived()
{}
}  // namespace fnv_DeleteHDRDownSample9ShaderThunk

#include "../../include/NiMemObject.h"
struct DestroyHDRDownSample4Shader_BaseA : NiMemObject
{
    virtual ~DestroyHDRDownSample4Shader_BaseA();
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
};
struct DestroyHDRDownSample4Shader_BaseB
{
    virtual void unk00();
};
struct DestroyHDRDownSample4Shader_Base : DestroyHDRDownSample4Shader_BaseA, DestroyHDRDownSample4Shader_BaseB
{
    ~DestroyHDRDownSample4Shader_Base();
};
struct DestroyHDRDownSample4Shader_Class : DestroyHDRDownSample4Shader_Base
{
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    virtual ~DestroyHDRDownSample4Shader_Class();
};

// @fnv 0x00b90ca0
// src: GUESS 0x00b90ca0 (confidence: medium)
// pdb: ImageSpaceShaderHDRDownSample4::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DestroyHDRDownSample4Shader_Class::~DestroyHDRDownSample4Shader_Class()
{}

// Adjustor thunk: this-adjusting thunk that converts a secondary-base pointer
// back into the most-derived pointer before tail-jumping to the implementation.
struct ThunkPrimaryBase
{
    virtual void DeleteHDRDownSample4ShaderThunk();
    int m_i00;
    int m_i01;
    int m_i02;
    int m_i03;
    int m_i04;
    int m_i05;
    int m_i06;
    int m_i07;
    int m_i08;
    int m_i09;
    int m_i10;
    int m_i11;
    int m_i12;
    int m_i13;
    int m_i14;
    int m_i15;
    int m_i16;
    int m_i17;
    int m_i18;
    int m_i19;
    int m_i20;
    int m_i21;
    int m_i22;
    int m_i23;
    int m_i24;
    int m_i25;
};

struct ThunkSecondaryBase
{
    virtual void DeleteHDRDownSample4ShaderThunk();
};

struct ThunkDerived : ThunkPrimaryBase, ThunkSecondaryBase
{
    ThunkDerived();
// @fnv 0x00b90cd0
// src: GUESS 0x00b90cd0 (confidence: low)
    virtual void DeleteHDRDownSample4ShaderThunk();
};

ThunkDerived::ThunkDerived()
{}

namespace fnv_DeleteHDRLightAdaptShaderThunk {
// MSVC adjustor thunk: the primary base occupies 0x6c bytes; both bases declare the virtual,
// the derived class defines only its constructor, so the compiler emits the this-adjusting thunk.
struct PrimaryBase
{
    virtual void DeleteHDRLightAdaptShaderThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRLightAdaptShaderThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b90e60
// src: GUESS 0x00b90e60 (confidence: low)
    virtual void DeleteHDRLightAdaptShaderThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRLightAdaptShaderThunk

struct DestroyHDRLumClampShader_BaseA : NiMemObject
{
    virtual ~DestroyHDRLumClampShader_BaseA();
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
};
struct DestroyHDRLumClampShader_BaseB
{
    virtual void unk00();
};
struct DestroyHDRLumClampShader_Base : DestroyHDRLumClampShader_BaseA, DestroyHDRLumClampShader_BaseB
{
    ~DestroyHDRLumClampShader_Base();
};
struct DestroyHDRLumClampShader_Class : DestroyHDRLumClampShader_Base
{
    int unk70;
    int unk74;
    int unk78;
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    virtual ~DestroyHDRLumClampShader_Class();
};

// @fnv 0x00b90fc0
// src: GUESS 0x00b90fc0 (confidence: medium)
// pdb: ImageSpaceShaderHDRLumClamp::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DestroyHDRLumClampShader_Class::~DestroyHDRLumClampShader_Class()
{}

namespace fnv_DeleteHDRLumClampShaderThunk {
// sub ecx,0x6c; jmp target == MSVC adjustor thunk for a second base virtual.
// PrimaryBase = vptr (4) + 26 named ints (104) = 0x6c.
struct PrimaryBase
{
    virtual void DeleteHDRLumClampShaderThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRLumClampShaderThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b90ff0
// src: GUESS 0x00b90ff0 (confidence: low)
    virtual void DeleteHDRLumClampShaderThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRLumClampShaderThunk

extern "C" void __cdecl operator_delete_sized(void* pvMem, unsigned int uiSize);

class B91160Primary
{
  public:
    B91160Primary();
    virtual ~B91160Primary();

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
};

class B91160Secondary
{
  public:
    virtual void vfn00();
};

class DestroyHDRDownSample4LightAdaptShader_Class : public B91160Primary, public B91160Secondary
{
    // The constructor body is empty.
// @fnv 0x00b91160
// src: GUESS 0x00b91160 (confidence: medium)
// pdb: ImageSpaceShaderHDRDownSample4LightAdapt::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
  public:
    DestroyHDRDownSample4LightAdaptShader_Class()
    {}
    virtual ~DestroyHDRDownSample4LightAdaptShader_Class()
    {}

    static void* operator new(unsigned int, void* p)
    {
        return p;
    }
    static void operator delete(void*, void*)
    {}
    static void operator delete(void* pvMem, unsigned int uiSize)
    {
        operator_delete_sized(pvMem, uiSize);
    }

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
};

void* B91160Construct(void* pvMem)
{
    return new (pvMem) DestroyHDRDownSample4LightAdaptShader_Class;
}

namespace fnv_DeleteHDRDownSample4LightAdaptThunk {
// sub ecx,0x6c; jmp target == MSVC adjustor thunk (multiple inheritance, primary base sizeof 0x6c).
struct PrimaryBase
{
    virtual void DeleteHDRDownSample4LightAdaptThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRDownSample4LightAdaptThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b91190
// src: GUESS 0x00b91190 (confidence: medium)
    virtual void DeleteHDRDownSample4LightAdaptThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRDownSample4LightAdaptThunk

namespace fnv_DeleteHDRDownSample4LumClampThunk {
// Adjustor thunk for DeleteHDRDownSample4LumClampThunk: sub ecx,0x6c; jmp DeleteHDRDownSample4LumClampShader.
// Primary base = vptr + 26 ints (4 + 26*4 = 0x6c); both bases declare the
// claimed virtual, the derived class redeclares it and defines only its ctor.
struct PrimaryBase
{
    virtual void DeleteHDRDownSample4LumClampThunk();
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
};

struct SecondaryBase
{
    virtual void DeleteHDRDownSample4LumClampThunk();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x00b91330
// src: GUESS 0x00b91330 (confidence: medium)
    virtual void DeleteHDRDownSample4LumClampThunk();
};

Derived::Derived()
{}
}  // namespace fnv_DeleteHDRDownSample4LumClampThunk

namespace fnv_DeleteHDRDownSample16LightAdaptThunk {
struct Base1
{
    virtual void DeleteHDRDownSample16LightAdaptThunk();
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
};
struct Base2
{
    virtual void DeleteHDRDownSample16LightAdaptThunk();
};
struct Derived : Base1, Base2
{
    Derived();
// @fnv 0x00b914d0
// src: GUESS 0x00b914d0 (confidence: medium)
    virtual void DeleteHDRDownSample16LightAdaptThunk();
};
Derived::Derived()
{}
}  // namespace fnv_DeleteHDRDownSample16LightAdaptThunk

struct B906A0Primary : ThkPrim
{
    virtual void* DeleteHDRBlurShaderThunk_00b906a0(unsigned int flags);
};

struct B906A0Secondary
{
    virtual void* DeleteHDRBlurShaderThunk_00b906a0(unsigned int flags);
};

struct B906A0Derived : B906A0Primary, B906A0Secondary
{
    B906A0Derived();
// @fnv 0x00b906a0
// src: GUESS 0x00b906a0 (confidence: medium)
    virtual void* DeleteHDRBlurShaderThunk_00b906a0(unsigned int flags);
};

B906A0Derived::B906A0Derived()
{}

static B906A0Derived DeleteHDRBlurShaderThunk;
