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

char* __cdecl strrchr_0040ab30(char* string, int character);

#include <malloc.h>
#include <stdio.h>
#include <string.h>

// @fnv 0x0048e340
// src: XBOX_DEBUG_PDB 0x0048e340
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
    char* extension = strrchr_0040ab30(apSkinTextureName, '.');
    if (extension)
    {
        unsigned int prefixLength = extension - apSkinTextureName;
        TaskQueueInterface::CopyStringToBuffer(extension, 0x104 - prefixLength, "_sk.dds");
    }
}

// @fnv 0x0048e270
// src: XBOX_RETAIL_PDB 0x0048e270
// pdb: TESTexture::TESTexture | TESTexture.obj | retail, upstream name already matches, high
TESTexture::TESTexture() : BaseFormComponent(), FullNameComponent()
{
    InitializeComponent();
}

// Reads the chunk data into a stack buffer, strips a leading backslash, and sets the texture's full name (or clears it when the chunk is empty).
// @fnv 0x0048e3d0
// src: XBOX_RETAIL_PDB 0x0048e3d0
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
        extension = strrchr_0040ab30(sourcePath, '.');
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
struct TESTexture_View
{
    virtual void v();
    ::BSStringT<char> m;
    ~TESTexture_View();
};
// @fnv 0x0048e2e0
// src: XBOX_DEBUG_PDB 0x0048e2e0
// pdb: TESTexture::~TESTexture | TESTexture.obj | debug, call graph, medium
TESTexture_View::~TESTexture_View()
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
    char* dot = strrchr_0040ab30(apNormalTextureName, '.');
    if (dot != 0)
    {
        int offset = dot - apNormalTextureName;
        TaskQueueInterface::CopyStringToBuffer(dot, 0x104 - offset, "_n.dds");
    }
}

struct GetDefaultTextureFolder_Class
{
    const char* __thiscall TESTexture_GetDefaultPath_0();
};

// @fnv 0x00487400
// src: GUESS 0x00487400 (confidence: high)
const char* __thiscall GetDefaultTextureFolder_Class::TESTexture_GetDefaultPath_0()
{
    return "Textures";
}

struct FNStub
{
    const char* GetFullName();
};

struct GetAsNormalFile_Class : FNStub
{
    const char* __thiscall TESTexture_GetNormalMap(BSStringT<char>& result);
};

// @fnv 0x0048e580
// src: XBOX_DEBUG_PDB 0x0048e580
// pdb: TESTexture::GetAsNormalFile | TESTexture.obj | debug, object-file gap fill, medium
// pdb params: aOutFilename
const char* __thiscall GetAsNormalFile_Class::TESTexture_GetNormalMap(BSStringT<char>& result)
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
// src: XBOX_PDB 0x005fc1b0
void TESEyes::ResetFormData_005fc1b0()
{
    cFlags = 0;
}

struct ResetFormData_Class_005fdc30
{
    void TESHair_InitializeData();
};

// @fnv 0x005fdc30
// src: XBOX_PDB 0x005fdc30
void ResetFormData_Class_005fdc30::TESHair_InitializeData()
{
    ((char*)this)[0x48] = 0;
}

// @fnv 0x00617e80
// src: XBOX_DEBUG_PDB 0x00617e80
// pdb: TESSkill::InitializeData | TESSkill.obj | debug, object-file gap fill, medium
void TESSkill::InitializeData()
{
    ResetData();
}

struct ResetFormData_Class
{
    void BGSPerk_SetDefault();
};

// Clears the bytes at offsets 0x38, 0x39 and 0x3C of this and sets the bytes at 0x3A and 0x3B to 1.
// @fnv 0x005eac70
// src: COMMUNITY 0x005eac70
void ResetFormData_Class::BGSPerk_SetDefault()
{
    *(unsigned char*)((char*)this + 0x38) = 0;
    *(unsigned char*)((char*)this + 0x39) = 0;
    *(unsigned char*)((char*)this + 0x3A) = 1;
    *(unsigned char*)((char*)this + 0x3B) = 1;
    *(unsigned char*)((char*)this + 0x3C) = 0;
}

struct TESIcon : public TESTexture
{
    void DestroyTexture();
};

// @fnv 0x00402c40
// src: XBOX_DEBUG_PDB 0x00402c40
// pdb: TESIcon::~TESIcon | AlchemyItem.obj | debug, call graph, medium
void TESIcon::DestroyTexture()
{
    TESTexture::~TESTexture();
}

struct GetLeafTexturePath_Class
{
    const char* GetLeafTexturePath();
};

// @fnv 0x00487410
const char* GetLeafTexturePath_Class::GetLeafTexturePath()
{
    return "Data\\Textures\\Trees\\Leaves\\";
}

namespace fnv_Save {
struct FNStub
{
    char const* GetFullName();
};
void __cdecl TESForm_AddChunkArray(unsigned int, void*, unsigned int);
struct Save_Class_0048e370
{
    void TESTexture_Save(unsigned int);
};
// If the model length is non-zero, calls AddChunkArray with the texture ID, the full name, and the model length plus one.
// @fnv 0x0048e370
// src: XBOX_DEBUG_PDB 0x0048e370
// pdb: TESTexture::Save | TESTexture.obj | debug, upstream name already matches, high
// pdb params: aeTextureID
void Save_Class_0048e370::TESTexture_Save(unsigned int aeTextureID)
{
    if (((TESModel*)this)->GetModelLength())
        TESForm_AddChunkArray(aeTextureID, (void*)((FNStub*)this)->GetFullName(), ((TESModel*)this)->GetModelLength() + 1);
}
}  // namespace fnv_Save

namespace fnv_CopyComponent {

struct FNStub
{
    char const* GetFullName(void);
};
struct CopyComponent_Class
{
    void CopyTextureName(BaseFormComponent* apCopyFC);
};
// Casts apCopyFC to TESTexture; if valid, stores its full name into the ::BSStringT<char> at offset 4 of this.
// @fnv 0x0048e4a0
// src: XBOX_RETAIL_PDB 0x0048e4a0
// pdb: TESTexture::CopyComponent | TESTexture.obj | retail, object-file run extension, high
// pdb params: apCopyFC
// pdb locals: pcopy
void CopyComponent_Class::CopyTextureName(BaseFormComponent* apCopyFC)
{
    TESTexture* pcopy = dynamic_cast<TESTexture*>(apCopyFC);
    if (!pcopy)
        return;
    ((::BSStringT<char>*)((char*)this + 4))->Set(((FNStub*)pcopy)->GetFullName(), 0);
}
}  // namespace fnv_CopyComponent

namespace fnv_CompareComponent {
struct FNStub
{
    char* GetFullName();
};
int __cdecl BSstricmp(const char*, const char*);
struct CompareComponent_Class : TESModel
{
    bool TESTexture_CompareComponent(BaseFormComponent* apCompareFC);
};
// @fnv 0x0048e4f0
// src: XBOX_RETAIL_PDB 0x0048e4f0
// pdb: TESTexture::CompareComponent | TESTexture.obj | retail, upstream name already matches, high
// pdb params: apCompareFC
// pdb locals: pcompare
bool CompareComponent_Class::TESTexture_CompareComponent(BaseFormComponent* apCompareFC)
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
}  // namespace fnv_CompareComponent

extern char FNV_RTTI_TESForm[];
extern char RTTI_TESBipedModelForm[];

struct TESObjectREFR_View;

int __cdecl FNV_DynamicCast_00ec43fb(TESObjectREFR_View* owner, int zero, char* name, char* table, int flags);

struct TESModel_sub
{
    int TESModel_GetModel();
};

struct TESObjectREFR_View
{
    int GetFormType_00401170();
    int TESActorBase_GetSex();
    int GetIconPathForSex(int value);
    TESObjectREFR_View* TESObjectREFR_GetOwner();
};

// @fnv 0x00480ef0
// src: XBOX_RETAIL_PDB 0x00480ef0
// pdb: TESBipedModelForm::GetIcon | TESBipedModelForm.obj | retail, upstream name already matches, high
// pdb params: apObj, apRef
// pdb locals: powner, pbipedModel, esex
int __cdecl TESBipedModelForm_GetIcon(TESObjectREFR_View* apObj, int apRef)
{
    TESObjectREFR_View* found = (TESObjectREFR_View*)FNV_DynamicCast_00ec43fb(apObj, 0, FNV_RTTI_TESForm, RTTI_TESBipedModelForm, 0);
    if (found == 0)
    {
        return 0;
    }
    if (apRef == 0)
    {
        return ((TESModel_sub*)((char*)found + 0x8c))->TESModel_GetModel();
    }
    TESObjectREFR_View* ref = ((TESObjectREFR_View*)apRef)->TESObjectREFR_GetOwner();
    int valueX = 0;
    if (ref != 0 && ref->GetFormType_00401170() == 0x2a)
    {
        valueX = ref->TESActorBase_GetSex();
    }
    return found->GetIconPathForSex(valueX);
}
