// imagespaceshaderblur_h_unit.cpp: Derived, FNVObjectToDispose (12 functions)

#include "imagespaceshaderblur.h"

extern int kBlurShaderPrimaryVtable;
extern int kBlurShaderSecondaryVtable;
void __cdecl SpawnedSecondary();
void __cdecl _delete(void* p, int size);

struct DeleteBlurShaderVariant0_Class
{
    int m_vft;
    int m_06c;
    DeleteBlurShaderVariant0_Class* DeleteBlurShaderVariant0(int);
};

// Sets two vtable pointers, calls SpawnedSecondary, and if f has bit 1 set, deletes this with size 0xd0.
// @fnv 0x00b8e420
// src: GUESS 0x00b8e420 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur3::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DeleteBlurShaderVariant0_Class* DeleteBlurShaderVariant0_Class::DeleteBlurShaderVariant0(int aiFlags)
{
    m_vft = (int)&kBlurShaderPrimaryVtable;
    *(int*)((char*)this + 0x6c) = (int)&kBlurShaderSecondaryVtable;
    SpawnedSecondary();
    if (aiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int ImageSpaceShaderVariant4_vtable_010b17f8;
extern int ImageSpaceShaderVariant4_vtable;
extern void __cdecl _delete_00aa1460(void* object, unsigned int size);

struct DeleteBlurShaderVariant4_Class_00b8e5c0
{
    void SpawnedSecondary();
    void* DeleteBlurShaderVariant4(unsigned int flags);
};

// @fnv 0x00b8e5c0
// src: GUESS 0x00b8e5c0 (confidence: high)
// pdb: ImageSpaceShaderBrightPassBlur5::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* DeleteBlurShaderVariant4_Class_00b8e5c0::DeleteBlurShaderVariant4(unsigned int flags)
{
    *reinterpret_cast<int**>(this) = &ImageSpaceShaderVariant4_vtable_010b17f8;
    *reinterpret_cast<int**>(reinterpret_cast<char*>(this) + 0x6c) = &ImageSpaceShaderVariant4_vtable;
    SpawnedSecondary();
    if (flags & 1)
    {
        _delete_00aa1460(this, 0xd0);
    }
    return this;
}

extern char ImageSpaceShaderVariant1_vtable_010b1c90;
extern char ImageSpaceShaderVariant1_vtable;
void __cdecl SpawnedSecondary();
void __cdecl _delete_00aa1460(void* object, unsigned int size);

struct FNVObjectToDispose
{
    void* m_primaryVtable;
    unsigned int m_unknown04;
    unsigned int m_unknown08;
    unsigned int m_unknown0c;
    unsigned int m_unknown10;
    unsigned int m_unknown14;
    unsigned int m_unknown18;
    unsigned int m_unknown1c;
    unsigned int m_unknown20;
    unsigned int m_unknown24;
    unsigned int m_unknown28;
    unsigned int m_unknown2c;
    unsigned int m_unknown30;
    unsigned int m_unknown34;
    unsigned int m_unknown38;
    unsigned int m_unknown3c;
    unsigned int m_unknown40;
    unsigned int m_unknown44;
    unsigned int m_unknown48;
    unsigned int m_unknown4c;
    unsigned int m_unknown50;
    unsigned int m_unknown54;
    unsigned int m_unknown58;
    unsigned int m_unknown5c;
    unsigned int m_unknown60;
    unsigned int m_unknown64;
    unsigned int m_unknown68;
    void* m_secondaryVtable;
    FNVObjectToDispose* DeleteBlurShaderVariant1(unsigned char flags);
};

// @fnv 0x00b8eaa0
// src: GUESS 0x00b8eaa0 (confidence: high)
// pdb: ImageSpaceShaderBrightPassBlur11::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
FNVObjectToDispose* FNVObjectToDispose::DeleteBlurShaderVariant1(unsigned char flags)
{
    m_primaryVtable = &ImageSpaceShaderVariant1_vtable_010b1c90;
    m_secondaryVtable = &ImageSpaceShaderVariant1_vtable;
    SpawnedSecondary();
    if (flags & 1)
        _delete_00aa1460(this, 208);
    return this;
}

extern int ImageSpaceShaderVariant2_vtable_010b1e20;
extern int ImageSpaceShaderVariant2_vtable;
extern void __cdecl SpawnedSecondary();
extern void __cdecl _delete_00aa1460(void* object, unsigned int size);

struct DeleteBlurShaderVariant2_Class
{
    void* m_primaryVtable;
    unsigned int m_unk04;
    unsigned int m_unk08;
    unsigned int m_unk0c;
    unsigned int m_unk10;
    unsigned int m_unk14;
    unsigned int m_unk18;
    unsigned int m_unk1c;
    unsigned int m_unk20;
    unsigned int m_unk24;
    unsigned int m_unk28;
    unsigned int m_unk2c;
    unsigned int m_unk30;
    unsigned int m_unk34;
    unsigned int m_unk38;
    unsigned int m_unk3c;
    unsigned int m_unk40;
    unsigned int m_unk44;
    unsigned int m_unk48;
    unsigned int m_unk4c;
    unsigned int m_unk50;
    unsigned int m_unk54;
    unsigned int m_unk58;
    unsigned int m_unk5c;
    unsigned int m_unk60;
    unsigned int m_unk64;
    unsigned int m_unk68;
    void* m_secondaryVtable;

    DeleteBlurShaderVariant2_Class* DeleteBlurShaderVariant2(unsigned int flags);
};

// @fnv 0x00b8ec40
// src: GUESS 0x00b8ec40 (confidence: high)
// pdb: ImageSpaceShaderBrightPassBlur13::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DeleteBlurShaderVariant2_Class* DeleteBlurShaderVariant2_Class::DeleteBlurShaderVariant2(unsigned int flags)
{
    m_primaryVtable = (void*)&ImageSpaceShaderVariant2_vtable_010b1e20;
    m_secondaryVtable = (void*)&ImageSpaceShaderVariant2_vtable;
    SpawnedSecondary();
    if (flags & 1)
    {
        _delete_00aa1460(this, 0xd0);
    }
    return this;
}


struct BlurShaderVirtualStub_0_B2
{
    virtual void BlurShaderVirtualStub_0();
};

struct BlurShaderVirtualStub_0_Class : BSShader, BlurShaderVirtualStub_0_B2
{
    BlurShaderVirtualStub_0_Class();
// @fnv 0x00b8e450
// src: GUESS 0x00b8e450 (confidence: low)
    virtual void BlurShaderVirtualStub_0();
};

BlurShaderVirtualStub_0_Class::BlurShaderVirtualStub_0_Class()
{}


struct ThunkBaseSecondary
{
    virtual void* DeleteBlurShaderThunk_4(unsigned int flags);
};

struct DeleteBlurShaderVariant4_Class : BSShader, ThunkBaseSecondary
{
// @fnv 0x00b8e5f0
// src: GUESS 0x00b8e5f0 (confidence: low)
    void* DeleteBlurShaderThunk_4(unsigned int flags);
};

static DeleteBlurShaderVariant4_Class s_thunkInst;

extern int ImageSpaceShaderVariant5_vtable;

struct BlurShaderBase : BSShader
{
    int* effectVft;
    bool bIsActive;
    bool bParamsChanged;
    unsigned short unk72;
    NiTPrimitiveArray<ImageSpaceEffect*> pEffectList;
    NiTPrimitiveArray<ImageSpaceEffectParam*> pEffectParamList;
    NiTPrimitiveArray<ImageSpaceTexture*> pTextures;
    NiTPrimitiveArray<ImageSpaceEffect::ImageSpaceEffectInput*> pEffectInputs;
    NiTPrimitiveArray<int> pEffectOutput;
    int unkC4;
    int unkC8;
    int unkCC;
    virtual ~BlurShaderBase();
};

struct DestroyBlurShaderVariant5_Class : BlurShaderBase
{
    virtual ~DestroyBlurShaderVariant5_Class();
    static void operator delete(void* object, unsigned int size);
};

// Destructor that sets effectVft to the address of ImageSpaceShaderVariant5_vtable.
// @fnv 0x00b8e760
// src: GUESS 0x00b8e760 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur7::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DestroyBlurShaderVariant5_Class::~DestroyBlurShaderVariant5_Class()
{
    effectVft = &ImageSpaceShaderVariant5_vtable;
}

// BlurShaderVirtualStub_5 : MSVC this-adjusting thunk  (sub ecx, 0x6c ; jmp <impl>)
struct BlurShaderVirtualStub_5_A2
{
    BlurShaderVirtualStub_5_A2();
    virtual void BlurShaderVirtualStub_5();
};
struct BlurShaderVirtualStub_5_Own : BSShader, BlurShaderVirtualStub_5_A2
{
    BlurShaderVirtualStub_5_Own();
    virtual void key_fn();
// @fnv 0x00b8e790
// src: GUESS 0x00b8e790 (confidence: low)
    void BlurShaderVirtualStub_5();
};
BlurShaderVirtualStub_5_Own::BlurShaderVirtualStub_5_Own()
{}
void BlurShaderVirtualStub_5_Own::key_fn()
{}
BlurShaderVirtualStub_5_Own* BlurShaderVirtualStub_5_00b8e790()
{
    static BlurShaderVirtualStub_5_Own o;
    return &o;
}

extern int ImageSpaceShaderVariant6_vtable;

struct DestroyBlurShaderVariant6_Class : BlurShaderBase
{
    virtual ~DestroyBlurShaderVariant6_Class();
    static void operator delete(void* object, unsigned int size);
};

// Destructor that sets effectVft to the address of ImageSpaceShaderVariant6_vtable.
// @fnv 0x00b8e900
// src: GUESS 0x00b8e900 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur9::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
DestroyBlurShaderVariant6_Class::~DestroyBlurShaderVariant6_Class()
{
    effectVft = &ImageSpaceShaderVariant6_vtable;
}

// Adjustor thunk for BlurShaderVirtualStub_6: "sub ecx, 0x6c; jmp DestroyBlurShaderVariant6_Class".
// Derived overrides a virtual inherited from a secondary base; the thunk moves this back by the BSShader primary base size (0x6c).

struct SecondaryBase
{
    virtual void BlurShaderVirtualStub_6();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8e930
// src: GUESS 0x00b8e930 (confidence: low)
    virtual void BlurShaderVirtualStub_6();
};

Derived::Derived()
{}

namespace fnv_BlurShaderVirtualStub_1 {
// This-call adjustor thunk (MSVC "this adjusting thunk"):
//     sub ecx, 0x6c
//     jmp  <implementation of the secondary base virtual>
//
// The derived shader class inherits the virtual from a secondary base, so the
// thunk moves `this` back to the primary base sub-object before tail jumping
// to the final overrider.  0x6c is the size of the primary base: the vtable
// pointer and inherited BSShader storage (0x6c).

struct SecondaryBase
{
    virtual void BlurShaderVirtualStub_1();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8ead0
// src: GUESS 0x00b8ead0 (confidence: low)
    virtual void BlurShaderVirtualStub_1();
};

Derived::Derived()
{}
}  // namespace fnv_BlurShaderVirtualStub_1

namespace fnv_BlurShaderVirtualStub_2 {
// Adjustor thunk for BlurShaderVirtualStub_2: "sub ecx, 0x6c; jmp DeleteBlurShaderVariant2".
//
// MSVC "this adjusting thunk": the derived class inherits a virtual function
// from a secondary base, so the thunk converts the secondary base sub-object
// pointer back to the derived object pointer (sub ecx, 0x6c) and tail jumps
// to the final overrider.  The subtracted offset is the size of the primary
// BSShader base (0x6c).

struct SecondaryBase
{
    virtual void BlurShaderVirtualStub_2();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8ec70
// src: GUESS 0x00b8ec70 (confidence: low)
    virtual void BlurShaderVirtualStub_2();
};

Derived::Derived()
{}
}  // namespace fnv_BlurShaderVirtualStub_2
