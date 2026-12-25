
// src/havok/common/base/reflection/hkclassenum_decl_variant_ehsc_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/havok/common/base/reflection/hkclassenum_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassenum.cpp
#include "../../../../../include/hkOArchive.h"
#include "../../../../../include/hkReferencedObject.h"
#include "../../../../../include/hkClass.h"
// The shared headers supply the base types used by the legacy enum declaration.
#define FNV_HAVOK_HKBASE_H
#include "havok/hkClassEnum_decl_hkclassenum.h"
class hkClassEnumItem
{
  public:
    int value;
    const char* name;
};
int __cdecl hkString_strLen(const char*);
// @fnv 0x00db7600
// src: HAVOK_LIB 0x00db7600
// pdb: hkClassEnum::writeSignature | hkClassEnum.obj | retail, upstream name already matches, high
// pdb params: w
// pdb locals: oa
void hkClassEnum::writeSignature(hkStreamWriter* w) const
{
    hkOArchive archive(w, false);
    const char* name = m_name;
    archive.WriteRaw(name, hkString_strLen(name));
    int count = m_items.m_iElementCount;
    for (int i = 0; i < count; ++i)
    {
        const hkClassEnumItem& item = m_items.m_data[i];
        const char* itemName = item.name;
        archive.WriteRaw(itemName, hkString_strLen(itemName));
        archive.WriteInt(item.value);
    }
    archive.WriteInt(count);
}
