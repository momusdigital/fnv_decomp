#pragma once

#include "hkDataClassImpl.h"
#include "hkBool.h"

class hkDataWorldDict;
struct hkDataMemberInfo;
struct hkRefObjDC82;
struct hkHandleDC82;
template <class T> class hkRefPtrDC82;

// pdb: class hkDataClassDict, size 0x40, bases: hkDataClassImpl, 7 members
class hkDataClassDict : public hkDataClassImpl
{
public:
    hkDataClassDict(hkDataWorldDict* world, const char* name, int version) throw();

    virtual ~hkDataClassDict();
    virtual const hkDataWorld* getWorld() const;
    virtual const char* getName() const;
    virtual int getVersion() const;
    virtual hkDataClassImpl* getParent() const;
    virtual hkBool isSuperClass(const hkDataClassImpl* k) const;
    virtual int getNumDeclaredMembers() const;
    virtual void getDeclaredMemberInfo(int i, hkDataClassMemberInfo& info) const;
    virtual int getDeclaredMemberIndexByName(const char* nameIn) const;
    virtual int getNumMembers() const;
    virtual void getMemberInfo(int memberIndex, hkDataClassMemberInfo& info) const;
    virtual int getMemberIndexByName(const char* nameIn) const;

    hkDataMemberInfo* FindEntry(const char* name);
    void setParent(hkDataClassDict* p);
    void removeMember(const char* name) throw();
    void addMember(const char* name, int type,
                     const hkRefPtrDC82<hkRefObjDC82>& typeName, int count) throw();
    __declspec(noalias) void addMember(const char* name, int type,
                                       const struct hkHandleDC82& typeName, int count);

    // The vptr and reference counts at +0x00 through +0x0b belong to the base.
    union
    {
        int unk0c;
        hkDataWorldDict* m_pOwningWorld;
    };
    union
    {
        int unk10;
        const char* m_name;
    };
    union
    {
        int unk14;
        int m_version;
    };
    hkDataClassDict* m_parent; // src: XBOX_RETAIL_PDB +0x18 (old: parent)
    int m_enums; // src: XBOX_RETAIL_PDB +0x1c (old: unk1c)
    int unk20;
    int unk24;
    union
    {
        hkDataMemberInfo* members;
        int unk28;
    };
    union
    {
        int count;
        int unk2c;
    };
    int unk30;
    int m_hiddenMemberInfo; // src: XBOX_RETAIL_PDB +0x34 (old: unk34)
    int unk38;
    int unk3c;
};
