#pragma once

#include "hkBool.h"
#include "hkVariant.h"

class hkClassEnum;
class hkClassMember;
class hkCustomAttributes;

typedef int hkInt32;
typedef unsigned int hkUint32;

template <class T>
struct hkSimpleArray
{
    T* m_data;
    int m_iElementCount;
};

// pdb: class hkClass, size 0x30, 12 members
class hkClass
{
public:
    enum SignatureFlags
    {
        SIGNATURE_LOCAL = 1
    };

    enum FlagValues
    {
        FLAGS_NONE = 0,
        FLAGS_NOT_SERIALIZABLE = 1
    };

    int GetNumDeclaredMembers() const;
    const hkClassMember& GetDeclaredMember(int i) const;
    void touch() const;
    hkBool GetLastNodeFlag() const;
    hkBool hkClass_isSuperClass(const hkClass& k) const;
    const char* getName() const;
    unsigned int CalculateDatabaseSignature(int iFlags) const throw();
    const hkClassMember& __thiscall getMember(int memberIndex) const;
    const char* hkClass_getName() const;
    const hkClass* CellMopp_GetParent() const;
    int hkClass_getDescribedVersion() const;
    int hkClass_getNumDeclaredMembers() const;
    const hkVariant* hkClass_getAttribute(const char* id) const;
    const hkClassMember& hkClass_getDeclaredMember(int i) const;

    char* m_name;
    hkClass* m_parent;
    hkInt32 m_objectSize; // src: XBOX_RETAIL_PDB +0x8 (old: m_iObjectSize)
    hkInt32 m_numImplementedInterfaces; // src: XBOX_RETAIL_PDB +0xc (old: m_iNumImplementedInterfaces)
    hkSimpleArray<hkClassEnum> m_declaredEnums; // src: XBOX_RETAIL_PDB +0x10 (old: m_kDeclaredEnums)
    hkSimpleArray<hkClassMember> m_declaredMembers; // src: XBOX_RETAIL_PDB +0x18 (old: m_kDeclaredMembers)
    void* m_defaults; // src: XBOX_RETAIL_PDB +0x20 (old: m_pDefaultObject)
    hkCustomAttributes* m_attributes; // src: XBOX_RETAIL_PDB +0x24 (old: m_pCustomAttributes)
    hkUint32 m_flags;
    hkInt32 m_describedVersion; // src: XBOX_RETAIL_PDB +0x2c (old: m_iDescribedVersion)
};
