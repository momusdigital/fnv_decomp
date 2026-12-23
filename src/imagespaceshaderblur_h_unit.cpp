// imagespaceshaderblur_h_unit.cpp: Derived, FNVObjectToDispose (12 functions)

#include "imagespaceshaderblur.h"

extern int DAT_010b1640;
extern int DAT_010b1620;
void __cdecl ImageSpaceShader_Destructor();
void __cdecl _delete(void* p, int size);

struct ImageSpaceShaderBrightPassBlur3_View // src: XBOX_DEBUG_PDB 0x831b3500 (confidence: medium) (old: FUN_00b8e420_shell)
{
    int m_vft;
    int m_06c;
    ImageSpaceShaderBrightPassBlur3_View* ScalarDeletingDestructor(int);
};

// Sets two vtable pointers, calls ImageSpaceShader_Destructor, and if f has bit 1 set, deletes this with size 0xd0.
// @fnv 0x00b8e420
// src: XBOX_DEBUG_PDB 0x831b3500 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur3::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
ImageSpaceShaderBrightPassBlur3_View* ImageSpaceShaderBrightPassBlur3_View::ScalarDeletingDestructor(int aiFlags)
{
    m_vft = (int)&DAT_010b1640;
    *(int*)((char*)this + 0x6c) = (int)&DAT_010b1620;
    ImageSpaceShader_Destructor();
    if (aiFlags & 1)
        _delete(this, 0xd0);
    return this;
}

extern int DAT_010b17f8;
extern int DAT_010b17d8;
extern void __cdecl NiMemObject_OperatorDelete(void* object, unsigned int size);

struct ImageSpaceShaderBrightPassBlur5 // src: XBOX_DEBUG_PDB 0x831b3858 (old: FUN_00b8e5c0_class)
{
    void ImageSpaceShader_Destructor();
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00b8e5c0
// src: XBOX_DEBUG_PDB 0x831b3858
// pdb: ImageSpaceShaderBrightPassBlur5::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
void* ImageSpaceShaderBrightPassBlur5::ScalarDeletingDestructor(unsigned int flags)
{
    *reinterpret_cast<int**>(this) = &DAT_010b17f8;
    *reinterpret_cast<int**>(reinterpret_cast<char*>(this) + 0x6c) = &DAT_010b17d8;
    ImageSpaceShader_Destructor();
    if (flags & 1)
    {
        NiMemObject_OperatorDelete(this, 0xd0);
    }
    return this;
}

extern char DAT_010b1c90;
extern char DAT_010b1c70;
void __cdecl ImageSpaceShader_Destructor();
void __cdecl NiMemObject_OperatorDelete(void* object, unsigned int size);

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
    FNVObjectToDispose* ImageSpaceShaderBrightPassBlur11_ScalarDeletingDestructor(unsigned char flags);
};

// @fnv 0x00b8eaa0
// src: XBOX_DEBUG_PDB 0x831b4260 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur11::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
FNVObjectToDispose* FNVObjectToDispose::ImageSpaceShaderBrightPassBlur11_ScalarDeletingDestructor(unsigned char flags)
{
    m_primaryVtable = &DAT_010b1c90;
    m_secondaryVtable = &DAT_010b1c70;
    ImageSpaceShader_Destructor();
    if (flags & 1)
        NiMemObject_OperatorDelete(this, 208);
    return this;
}

extern int DAT_010b1e20;
extern int DAT_010b1dfc;
extern void __cdecl ImageSpaceShader_Destructor();
extern void __cdecl NiMemObject_OperatorDelete(void* object, unsigned int size);

struct ImageSpaceShaderBrightPassBlur13_View // src: XBOX_DEBUG_PDB 0x831b45b8 (confidence: medium) (old: FUN_00b8ec40_cls)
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

    ImageSpaceShaderBrightPassBlur13_View* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x00b8ec40
// src: XBOX_DEBUG_PDB 0x831b45b8 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur13::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
ImageSpaceShaderBrightPassBlur13_View* ImageSpaceShaderBrightPassBlur13_View::ScalarDeletingDestructor(unsigned int flags)
{
    m_primaryVtable = (void*)&DAT_010b1e20;
    m_secondaryVtable = (void*)&DAT_010b1dfc;
    ImageSpaceShader_Destructor();
    if (flags & 1)
    {
        NiMemObject_OperatorDelete(this, 0xd0);
    }
    return this;
}


struct S_00b8e450_B2
{
    virtual void ImageSpaceShaderBrightPassBlur3_ScalarDeletingDestructor();
};

struct ImageSpaceShaderBrightPassBlur3_View2 : BSShader, S_00b8e450_B2 // src: XBOX_DEBUG_PDB 0x831b3500 (confidence: medium) (old: S_00b8e450)
{
    ImageSpaceShaderBrightPassBlur3_View2();
// @fnv 0x00b8e450
    virtual void ImageSpaceShaderBrightPassBlur3_ScalarDeletingDestructor();
};

ImageSpaceShaderBrightPassBlur3_View2::ImageSpaceShaderBrightPassBlur3_View2()
{}


struct ThunkBaseSecondary
{
    virtual void* ImageSpaceShaderBrightPassBlur5_ScalarDeletingDestructor(unsigned int flags);
};

struct ImageSpaceShaderBrightPassBlur5_View2 : BSShader, ThunkBaseSecondary // src: XBOX_DEBUG_PDB 0x831b3858 (old: FUN_00b8e5c0_host)
{
// @fnv 0x00b8e5f0
    void* ImageSpaceShaderBrightPassBlur5_ScalarDeletingDestructor(unsigned int flags);
};

static ImageSpaceShaderBrightPassBlur5_View2 s_thunkInst;

extern int DAT_010b1960;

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

struct ImageSpaceShaderBrightPassBlur7_View : BlurShaderBase // src: XBOX_DEBUG_PDB 0x831b3bb0 (confidence: medium) (old: FUN_00b8e760)
{
    virtual ~ImageSpaceShaderBrightPassBlur7_View();
    static void operator delete(void* object, unsigned int size);
};

// Destructor that sets effectVft to the address of DAT_010b1960.
// @fnv 0x00b8e760
// src: XBOX_DEBUG_PDB 0x831b3bb0 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur7::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
ImageSpaceShaderBrightPassBlur7_View::~ImageSpaceShaderBrightPassBlur7_View()
{
    effectVft = &DAT_010b1960;
}

// ImageSpaceShaderBrightPassBlur7_ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x6c ; jmp <impl>)
struct A2_00b8e790
{
    A2_00b8e790();
    virtual void ImageSpaceShaderBrightPassBlur7_ScalarDeletingDestructor();
};
struct ImageSpaceShaderBrightPassBlur7_View2 : BSShader, A2_00b8e790 // src: XBOX_DEBUG_PDB 0x831b3bb0 (confidence: medium) (old: Own_00b8e790)
{
    ImageSpaceShaderBrightPassBlur7_View2();
    virtual void key_fn();
// @fnv 0x00b8e790
    void ImageSpaceShaderBrightPassBlur7_ScalarDeletingDestructor();
};
ImageSpaceShaderBrightPassBlur7_View2::ImageSpaceShaderBrightPassBlur7_View2()
{}
void ImageSpaceShaderBrightPassBlur7_View2::key_fn()
{}
ImageSpaceShaderBrightPassBlur7_View2* make_00b8e790()
{
    static ImageSpaceShaderBrightPassBlur7_View2 o;
    return &o;
}

extern int DAT_010b1ae8;

struct ImageSpaceShaderBrightPassBlur9_View : BlurShaderBase // src: XBOX_DEBUG_PDB 0x831b3f08 (confidence: medium) (old: FUN_00b8e900)
{
    virtual ~ImageSpaceShaderBrightPassBlur9_View();
    static void operator delete(void* object, unsigned int size);
};

// Destructor that sets effectVft to the address of DAT_010b1ae8.
// @fnv 0x00b8e900
// src: XBOX_DEBUG_PDB 0x831b3f08 (confidence: medium)
// pdb: ImageSpaceShaderBrightPassBlur9::`scalar deleting destructor' | ImageSpaceManager.obj | debug, object-file run extension, low
ImageSpaceShaderBrightPassBlur9_View::~ImageSpaceShaderBrightPassBlur9_View()
{
    effectVft = &DAT_010b1ae8;
}

// Adjustor thunk for ImageSpaceShaderBrightPassBlur9_ScalarDeletingDestructor: "sub ecx, 0x6c; jmp FUN_00b8e900".
// Derived overrides a virtual inherited from a secondary base; the thunk moves this back by the BSShader primary base size (0x6c).

struct SecondaryBase
{
    virtual void ImageSpaceShaderBrightPassBlur9_ScalarDeletingDestructor();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8e930
    virtual void ImageSpaceShaderBrightPassBlur9_ScalarDeletingDestructor();
};

Derived::Derived()
{}

namespace fnv_00b8ead0 {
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
    virtual void ImageSpaceShaderBrightPassBlur11_ScalarDeletingDestructor();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8ead0
    virtual void ImageSpaceShaderBrightPassBlur11_ScalarDeletingDestructor();
};

Derived::Derived()
{}
}  // namespace fnv_00b8ead0

namespace fnv_00b8ec70 {
// Adjustor thunk for ImageSpaceShaderBrightPassBlur13_ScalarDeletingDestructor: "sub ecx, 0x6c; jmp FUN_00b8ec40".
//
// MSVC "this adjusting thunk": the derived class inherits a virtual function
// from a secondary base, so the thunk converts the secondary base sub-object
// pointer back to the derived object pointer (sub ecx, 0x6c) and tail jumps
// to the final overrider.  The subtracted offset is the size of the primary
// BSShader base (0x6c).

struct SecondaryBase
{
    virtual void ImageSpaceShaderBrightPassBlur13_ScalarDeletingDestructor();
};

struct Derived : BSShader, SecondaryBase
{
    Derived();
// @fnv 0x00b8ec70
    virtual void ImageSpaceShaderBrightPassBlur13_ScalarDeletingDestructor();
};

Derived::Derived()
{}
}  // namespace fnv_00b8ec70
