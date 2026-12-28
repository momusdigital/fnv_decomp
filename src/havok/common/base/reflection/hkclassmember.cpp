
// src/havok/common/base/reflection/hkclassmember.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassmember.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

#include "../../../../../include/hkClass.h"
#include "../../../../../include/hkClassMember.h"
#include "../../../../../include/hkCustomAttributes.h"


// @fnv 0x00d86960
// src: HAVOK_LIB 0x00d86960
const hkVariant* hkClassMember::getAttribute(const char* name) const throw()
{
    if (m_attributes)
        return m_attributes->getAttribute(name);
    return 0;
}

extern char g_akClassMemberTypeProperties;

// @fnv 0x00d868a0
// src: XBOX_PDB 0x00d868a0
char* __cdecl hkClassMember_getClassMemberTypeProperties(int index)
{
    return &g_akClassMemberTypeProperties + index * 12;
}

int __cdecl getSizeInBytes();

// Stores v into p as a char, short or int depending on the size returned by getSizeInBytes.
// @fnv 0x00d86bc0
// src: XBOX_RETAIL_PDB 0x00d86bc0
// pdb: hkClassMember::setEnumValue | hkClassMember.obj | retail, upstream name already matches, high
// pdb params: memberAddress, value
void __stdcall hkClassMember_setEnumValue(int memberAddress, int value)
{
    switch (getSizeInBytes())
    {
    case 1:
        *(char*)memberAddress = (char)value;
        break;
    case 2:
        *(short*)memberAddress = (short)value;
        break;
    case 4:
        *(int*)memberAddress = value;
        break;
    default:
        break;
    }
}

// @fnv 0x00d868b0
// src: HAVOK_LIB 0x00d868b0
static bool isSimpleType(hkClassMember::Type aeType)
{
    return aeType >= 0 && (aeType < hkClassMember::TYPE_POINTER || aeType == hkClassMember::TYPE_VARIANT ||
                           aeType == hkClassMember::TYPE_ULONG || aeType == hkClassMember::TYPE_CSTRING ||
                           aeType == hkClassMember::TYPE_HALF || aeType == hkClassMember::TYPE_STRINGPTR);
}

void dummy(hkClassMember::Type x)
{
    isSimpleType(x);
}

// @fnv 0x00d86910
__declspec(noinline) const hkClass* hkClassMember::GetClass() const
{
    return this->m_class;
}

// @fnv 0x00d86920
// src: XBOX_PDB 0x00d86920
const hkClass* hkClassMember::getClass() const throw()
{
    return m_class;
}

// Missing zero-argument methods use ECX-only helpers, matching the original member-call convention.
// @fnv 0x00d86930
hkClassEnum* __fastcall GetMemberEnum(const hkClassMember* member)
{
    return member->m_enum;
}

struct S__Target_Class
{
    int S__Target();
};

// The shared header lacks the setter; this call type supplies its original ECX this argument.
typedef void (__thiscall* MemberValueSetter)(hkClassMember*, int, int);

// @fnv 0x00dc1bf0
// src: GUESS 0x00dc1bf0 (confidence: medium)
// pdb: Copier::fillNativeEnumMember | hkDataObjectUtil.obj | retail, object-file run extension, low
// pdb params: address, member, value, klass
// pdb locals: assertBuf, ostr
unsigned int __stdcall SetEnumMemberValue(int aiArg, int pMember, int pSource, int aiUnused)
{
    hkClassMember* member = (hkClassMember*)pMember;
    unsigned int type = member->m_type;

    switch (type)
    {
    case 0x18:
        if (member->m_enum != 0)
        {
            int result = ((S__Target_Class*)pSource)->S__Target();
            ((MemberValueSetter)&hkClassMember_setEnumValue)(member, aiArg, result);
        }
        return 0;
    case 0x1f:
        if (member->m_enum != 0)
        {
            ((MemberValueSetter)&hkClassMember_setEnumValue)(member, aiArg, ((S__Target_Class*)pSource)->S__Target());
        }
        return 0;
    }
    return 1;
}

struct NativeTypePropertyD86A
{
    int m_type;
    const char* m_name;
    short m_iElementCount;
    short m_usFlags;
};

int __fastcall GetNumMembers(const hkClass* klass);

// Returns the memory alignment of this class member, derived from its type, struct member alignments, or explicit ALIGN_8/ALIGN_16 flags.
// @fnv 0x00d86a90
// src: XBOX_RETAIL_PDB 0x00d86a90
// pdb: hkClassMember::getAlignment | hkClassMember.obj | retail, call graph, medium
int __fastcall GetMemberAlignment(const hkClassMember* member)
{
    int type = member->m_type;
    if (type == hkClassMember::TYPE_ENUM || type == hkClassMember::TYPE_FLAGS)
        type = member->m_subtype;

    int align;
    if (type == hkClassMember::TYPE_STRUCT)
    {
        int structAlign = 1;
        for (int i = 0; i < GetNumMembers(member->m_class); i++)
        {
            if (GetMemberAlignment(&member->m_class->getMember(i)) > structAlign)
                structAlign = GetMemberAlignment(&member->m_class->getMember(i));
        }
        align = structAlign;
    }
    else
    {
        align = ((const NativeTypePropertyD86A*)&g_akClassMemberTypeProperties)[type].m_usFlags;
    }

    if (member->m_flags & (hkClassMember::ALIGN_8 | hkClassMember::ALIGN_16))
    {
        int required = (bool)((member->m_flags >> 8) & 1) ? 16 : 8;
        if (required > align)
            align = required;
    }
    return align;
}

struct TypeDescription
{
    const char* name;
    const char* displayName;
    int size;
};
extern TypeDescription g_aClassMemberTypeTable[];
extern const char kTypeNameWithArgumentFormat[];
struct TypeNameOutput
{
    void AssignString(const char*);
};
extern void __cdecl hkStringBuf_printf(TypeNameOutput*, const char*, const char*, const char*);
// Writes the selected type name to output, calling printf with that name and detail when detail is non-null.
// @fnv 0x00d868e0
// src: XBOX_DEBUG_PDB 0x00d868e0
// pdb: getSimpleTypeName | hkClassMember.obj | debug, upstream name already matches, high
// pdb params: type, nelem, ret
static __declspec(noinline) void getSimpleTypeName(TypeNameOutput* output, const char* nelem, int ret)
{
    if (!nelem)
        output->AssignString(g_aClassMemberTypeTable[ret].name);
    else
        hkStringBuf_printf(output, kTypeNameWithArgumentFormat, g_aClassMemberTypeTable[ret].name, nelem);
}
void formatTypeName(TypeNameOutput* output, const char* detail, int type)
{
    getSimpleTypeName(output, detail, type);
}

// @fnv 0x00d86940
// src: XBOX_PDB 0x00d86940
__declspec(noinline) int hkClassMember::getCstyleArraySize() const throw()
{
    return m_cArraySize;
}

struct TypeProps_d869
{
    int m_type;
    const char* m_name;
    short m_iElementCount;
    short m_usFlags;
};

int __fastcall GetObjectSize(const hkClass* klass);

static inline const TypeProps_d869* typeProps_d869()
{
    return (const TypeProps_d869*)&g_akClassMemberTypeProperties;
}

// For handled types, multiplies the selected type-property value or referenced class alignment by the member count; otherwise returns -1.
// @fnv 0x00d86980
// src: XBOX_RETAIL_PDB 0x00d86980
// pdb: hkClassMember::getSizeInBytes | hkClassMember.obj | retail, call graph (shared callers), medium
int __fastcall GetMemberSize(const hkClassMember* member)
{
    int size = -1;
    switch (member->m_type)
    {
    case hkClassMember::TYPE_BOOL:
    case hkClassMember::TYPE_CHAR:
    case hkClassMember::TYPE_INT8:
    case hkClassMember::TYPE_UINT8:
    case hkClassMember::TYPE_INT16:
    case hkClassMember::TYPE_UINT16:
    case hkClassMember::TYPE_INT32:
    case hkClassMember::TYPE_UINT32:
    case hkClassMember::TYPE_INT64:
    case hkClassMember::TYPE_UINT64:
    case hkClassMember::TYPE_REAL:
    case hkClassMember::TYPE_VECTOR4:
    case hkClassMember::TYPE_QUATERNION:
    case hkClassMember::TYPE_MATRIX3:
    case hkClassMember::TYPE_ROTATION:
    case hkClassMember::TYPE_QSTRANSFORM:
    case hkClassMember::TYPE_MATRIX4:
    case hkClassMember::TYPE_TRANSFORM:
    case hkClassMember::TYPE_POINTER:
    case hkClassMember::TYPE_FUNCTIONPOINTER:
    case hkClassMember::TYPE_ARRAY:
    case hkClassMember::TYPE_SIMPLEARRAY:
    case hkClassMember::TYPE_HOMOGENEOUSARRAY:
    case hkClassMember::TYPE_VARIANT:
    case hkClassMember::TYPE_CSTRING:
    case hkClassMember::TYPE_ULONG:
    case hkClassMember::TYPE_HALF:
    case hkClassMember::TYPE_STRINGPTR: {
        int nelem = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
        size = nelem * typeProps_d869()[member->m_type].m_iElementCount;
    }
    break;
    case hkClassMember::TYPE_ENUM:
    case hkClassMember::TYPE_FLAGS: {
        int nelem = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
        size = nelem * typeProps_d869()[member->m_subtype].m_iElementCount;
    }
    break;
    case hkClassMember::TYPE_STRUCT: {
        int nelem = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
        size = nelem * GetObjectSize(member->GetClass());
    }
    break;
    case hkClassMember::TYPE_ZERO:
    case hkClassMember::TYPE_INPLACEARRAY:
        break;
    }
    return size;
}
