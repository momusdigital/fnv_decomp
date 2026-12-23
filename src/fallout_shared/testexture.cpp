#include "../../include/BSStringT.h"
// fallout_shared/testexture.cpp: TESTexture, TESEyes, TESSkill (21 functions)

#include "layout_support.h"
#include "../../include/TESEyes.h"
#include "../../include/TESModel.h"
#include "../../include/TESSkill.h"

// pdb: class TaskQueueInterface, size 0x10 (here 0x1), 4 members
class TaskQueueInterface
{
public:
    static void CopyStringToBuffer(char* destination, unsigned int size, const char* source);
};

char* __cdecl crt_strrchr(char* string, int character);

#include <malloc.h>
#include <stdio.h>
#include <string.h>

// @fnv 0x0048e340
// pdb: TESTexture::InitializeDataComponent | TESTexture.obj | debug, object-file gap fill, medium
void TESTexture::InitializeComponent()
{
    if (FullNameComponent.String())
        FullNameComponent.Set(0, 0);
}

// @fnv 0x0048e6c0
// src: XBOX_RETAIL_PDB 0x0048e6c0
// pdb: TESTexture::GetAsSkinFile | TESTexture.obj | retail, string-set bridge, high
// pdb params: apTextureName, apSkinTextureName
// pdb locals: pextension, ilength
void TESTexture::GetAsSkinFile(const char* apTextureName, char* apSkinTextureName)
{
    TaskQueueInterface::CopyStringToBuffer(apSkinTextureName, 0x104, apTextureName);
    char* extension = crt_strrchr(apSkinTextureName, '.');
    if (extension)
    {
        unsigned int prefixLength = extension - apSkinTextureName;
        TaskQueueInterface::CopyStringToBuffer(extension, 0x104 - prefixLength, "_sk.dds");
    }
}

// @fnv 0x0048e270
// pdb: TESTexture::TESTexture | TESTexture.obj | retail, upstream name already matches, high
TESTexture::TESTexture() : BaseFormComponent(), FullNameComponent()
{
    InitializeComponent();
}

// Reads the chunk data into a stack buffer, strips a leading backslash, and sets the texture's full name (or clears it when the chunk is empty).
// @fnv 0x0048e3d0
// pdb: TESTexture::LoadTextureChunk | TESTexture.obj | retail, call graph, high
// pdb params: apTexture, apFile
// pdb locals: pmessage, i
void TESTexture::ReadTextureData(TESTexture* apTexture, TESFile* apFile)
{
    if (!apFile || !apTexture)
        return;
    if (apFile->GetChunkSize())
    {
        char* buffer = static_cast<char*>(_alloca(apFile->GetChunkSize()));
        apFile->GetChunkData(buffer, 0);
        if (strlen(buffer) && buffer[0] == '\\')
        {
            unsigned int index = 0;
            for (; index < strlen(buffer); ++index)
                buffer[index] = buffer[index + 1];
        }
        reinterpret_cast<TESFullName*>(apTexture)->SetFullName(static_cast<const char*>(buffer));
    }
    else
    {
        reinterpret_cast<TESFullName*>(apTexture)->SetFullName(static_cast<const char*>(0));
    }
}

// Builds the normal-map path by replacing the extension of path with "_n.dds", stores it in result and returns the string.
// @fnv 0x0048e5b0
// src: XBOX_RETAIL_PDB 0x0048e5b0
// pdb: TESTexture::GetAsNormalFile | TESTexture.obj | retail, string-set bridge, high
// pdb params: aOutFilename
const char* TESTexture::GetAsNormalFile(BSStringT<char>& aOutFilename, const char* apTextureName)
{
    char* extension = 0;
    {
        char normalPath[260];
        char sourcePath[260];
        if (!apTextureName)
            return 0;
        TaskQueueInterface::CopyStringToBuffer(sourcePath, 260, apTextureName);
        extension = crt_strrchr(sourcePath, '.');
        if (!extension)
            return 0;
        *extension = 0;
        sprintf_s(normalPath, 260, "%s_n.dds", sourcePath);
        aOutFilename.Set(normalPath, 0);
        return aOutFilename.String();
    }
}


struct TFH
{
    void InitializeComponent();
};
struct TESTexture_View5 // src: EXE 0x0101d7c4 (old: FUN_0048e2e0)
{
    virtual void v();
    ::BSStringT<char> m;
    ~TESTexture_View5();
};
// @fnv 0x0048e2e0
// src: XBOX_DEBUG_PDB 0x825a5c48
// pdb: TESTexture::~TESTexture | TESTexture.obj | debug, call graph, medium
TESTexture_View5::~TESTexture_View5()
{
    ((TFH*)this)->InitializeComponent();
}

// @fnv 0x0048e3b0
bool __cdecl IsChunkTypeIcon(int aChunk)
{
    if (aChunk == 0x4e4f4349)
        return true;
    return false;
}

// @fnv 0x0048e660
// src: XBOX_RETAIL_PDB 0x0048e660
// pdb: TESTexture::GetAsNormalFile | TESTexture.obj | retail, string-set bridge, high
// pdb params: aOutFilename
void __cdecl TESTexture_GetAsNormalFile(const char* apTextureName, char* apNormalTextureName)
{
    TaskQueueInterface::CopyStringToBuffer(apNormalTextureName, 0x104, apTextureName);
    char* dot = crt_strrchr(apNormalTextureName, '.');
    if (dot != 0)
    {
        int offset = dot - apNormalTextureName;
        TaskQueueInterface::CopyStringToBuffer(dot, 0x104 - offset, "_n.dds");
    }
}

struct FUN_00487400_shell
{
    const char* __thiscall TESTexture_GetDefaultPath_0();
};

// @fnv 0x00487400
// src: COMMUNITY 0x00487400
const char* __thiscall FUN_00487400_shell::TESTexture_GetDefaultPath_0()
{
    return "Textures";
}

struct FNStub
{
    const char* GetFullName();
};

struct TESTexture_View10 : FNStub // src: XBOX_DEBUG_PDB 0x825a5fe0 (confidence: medium) (old: FUN_0048e580_shell)
{
    const char* __thiscall TESTexture_GetNormalMap(BSStringT<char>& result);
};

// @fnv 0x0048e580
// src: COMMUNITY 0x0048e580
// pdb: TESTexture::GetAsNormalFile | TESTexture.obj | debug, object-file gap fill, medium
// pdb params: aOutFilename
const char* __thiscall TESTexture_View10::TESTexture_GetNormalMap(BSStringT<char>& result)
{
    return TESTexture::GetAsNormalFile(result, this->GetFullName());
}

struct TESTexture_shell
{
    const char* TESTexture_GetDefaultPath();
};
// @fnv 0x0048e720
// src: COMMUNITY 0x0048e720
const char* TESTexture_shell::TESTexture_GetDefaultPath()
{
    return "Textures\\";
}

// @fnv 0x005fc1b0
// src: XBOX_RETAIL_PDB 0x828428f0 (was XBOX_PDB)
void TESEyes::TESEyes_InitializeData()
{
    cFlags = 0;
}

struct TESHair_View2 // src: XBOX_RETAIL_PDB 0x82410388 (old: FUN_005fdc30_shell)
{
    void TESHair_InitializeData();
};

// @fnv 0x005fdc30
// src: XBOX_PDB 0x005fdc30
void TESHair_View2::TESHair_InitializeData()
{
    ((char*)this)[0x48] = 0;
}

// @fnv 0x00617e80
// src: XBOX_DEBUG_PDB 0x827fb4e8 (was XBOX_PDB)
// pdb: TESSkill::InitializeData | TESSkill.obj | debug, object-file gap fill, medium
void TESSkill::TESSkill_InitializeData()
{
    ResetData();
}

struct BGSPerk_View2 // src: XBOX_DEBUG_PDB 0x827b6be0 (old: FUN_005eac70_shell)
{
    void BGSPerk_SetDefault();
};

// Clears the bytes at offsets 0x38, 0x39 and 0x3C of this and sets the bytes at 0x3A and 0x3B to 1.
// @fnv 0x005eac70
// src: COMMUNITY 0x005eac70
void BGSPerk_View2::BGSPerk_SetDefault()
{
    *(unsigned char*)((char*)this + 0x38) = 0;
    *(unsigned char*)((char*)this + 0x39) = 0;
    *(unsigned char*)((char*)this + 0x3A) = 1;
    *(unsigned char*)((char*)this + 0x3B) = 1;
    *(unsigned char*)((char*)this + 0x3C) = 0;
}

struct TESIcon_View2 : public TESTexture // src: XBOX_DEBUG_PDB 0x824a43d8 (old: FUN_00402c40_shell)
{
    void DestroyTexture();
};

// @fnv 0x00402c40
// pdb: TESIcon::~TESIcon | AlchemyItem.obj | debug, call graph, medium
void TESIcon_View2::DestroyTexture()
{
    TESTexture::~TESTexture();
}

struct FUN_00487410_shell
{
    const char* GetLeafTexturePath();
};

// @fnv 0x00487410
const char* FUN_00487410_shell::GetLeafTexturePath()
{
    return "Data\\Textures\\Trees\\Leaves\\";
}

namespace fnv_0048e370 {
struct FNStub
{
    char const* GetFullName();
};
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
struct TESTexture_View7 // src: XBOX_DEBUG_PDB 0x825a5ce0 (old: FUN_0048e370_shell)
{
    void TESTexture_Save(unsigned int);
};
// If the model length is non-zero, calls FUN_004856f0 with the texture ID, the full name, and the model length plus one.
// @fnv 0x0048e370
// src: XBOX_PDB 0x0048e370
// pdb: TESTexture::Save | TESTexture.obj | debug, upstream name already matches, high
// pdb params: aeTextureID
void TESTexture_View7::TESTexture_Save(unsigned int aeTextureID)
{
    if (((TESModel*)this)->GetModelLength())
        TESForm_AddChunkArray(aeTextureID, (void*)((FNStub*)this)->GetFullName(), ((TESModel*)this)->GetModelLength() + 1);
}
}  // namespace fnv_0048e370

namespace fnv_0048e4a0 {

struct FNStub
{
    char const* GetFullName(void);
};
struct TESTexture_View8 // src: XBOX_RETAIL_PDB 0x822d5580 (old: FUN_0048e4a0_shell)
{
    void CopyComponent(BaseFormComponent* apCopyFC);
};
// Casts apCopyFC to TESTexture; if valid, stores its full name into the ::BSStringT<char> at offset 4 of this.
// @fnv 0x0048e4a0
// src: XBOX_RETAIL_PDB 0x822d5580
// pdb: TESTexture::CopyComponent | TESTexture.obj | retail, object-file run extension, high
// pdb params: apCopyFC
// pdb locals: pcopy
void TESTexture_View8::CopyComponent(BaseFormComponent* apCopyFC)
{
    TESTexture* pcopy = dynamic_cast<TESTexture*>(apCopyFC);
    if (!pcopy)
        return;
    ((::BSStringT<char>*)((char*)this + 4))->Set(((FNStub*)pcopy)->GetFullName(), 0);
}
}  // namespace fnv_0048e4a0

namespace fnv_0048e4f0 {
struct FNStub
{
    char* GetFullName();
};
int __cdecl BSstricmp(const char*, const char*);
struct TESTexture_View9 : TESModel // src: XBOX_RETAIL_PDB 0x822d5228 (old: FUN_0048e4f0_shell)
{
    bool TESTexture_CompareComponent(BaseFormComponent* apCompareFC);
};
// @fnv 0x0048e4f0
// src: COMMUNITY 0x0048e4f0
// pdb: TESTexture::CompareComponent | TESTexture.obj | retail, upstream name already matches, high
// pdb params: apCompareFC
// pdb locals: pcompare
bool TESTexture_View9::TESTexture_CompareComponent(BaseFormComponent* apCompareFC)
{
    TESTexture* pcompare = dynamic_cast<TESTexture*>(apCompareFC);
    if (!pcompare)
        return true;
    if (GetModelLength() || ((TESModel*)pcompare)->GetModelLength())
    {
        if (GetModelLength() != ((TESModel*)pcompare)->GetModelLength())
            return true;
        else if (BSstricmp(((FNStub*)this)->GetFullName(), ((FNStub*)pcompare)->GetFullName()))
            return true;
    }
    return false;
}
}  // namespace fnv_0048e4f0

extern char DAT_01183028[];
extern char DAT_01183978[];

struct FUN_00480ef0_obj;

int __cdecl FUN_00ec43fb(FUN_00480ef0_obj* owner, int zero, char* name, char* table, int flags);

struct TESModel_View8 // src: XBOX_RETAIL_PDB 0x822d0070 (old: FUN_00480ef0_sub)
{
    int TESModel_GetModel();
};

struct FUN_00480ef0_obj
{
    int TESForm_GetFormType();
    int TESActorBase_GetSex();
    int FUN_00481230(int value);
    FUN_00480ef0_obj* TESObjectREFR_GetOwner();
};

// @fnv 0x00480ef0
// src: XBOX_PDB 0x00480ef0
// pdb: TESBipedModelForm::GetIcon | TESBipedModelForm.obj | retail, upstream name already matches, high
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
int __cdecl TESBipedModelForm_GetIcon(FUN_00480ef0_obj* apObj, int apRef)
{
    FUN_00480ef0_obj* found = (FUN_00480ef0_obj*)FUN_00ec43fb(apObj, 0, DAT_01183028, DAT_01183978, 0);
    if (found == 0)
    {
        return 0;
    }
    if (apRef == 0)
    {
        return ((TESModel_View8*)((char*)found + 0x8c))->TESModel_GetModel();
    }
    FUN_00480ef0_obj* ref = ((FUN_00480ef0_obj*)apRef)->TESObjectREFR_GetOwner();
    int valueX = 0;
    if (ref != 0 && ref->TESForm_GetFormType() == 0x2a)
    {
        valueX = ref->TESActorBase_GetSex();
    }
    return found->FUN_00481230(valueX);
}
