#include "../../../../../include/hkMemoryRouter.h"
#include "../../../../../include/hkDefaultBuiltinTypeRegistry.h"
#include "../../../../../include/hkClass.h"
#include "../../../../../include/hkMemoryAllocator.h"
#include "../../../../../include/hkReferencedObject.h"
// src/havok/common/serialize/util/hkbuiltintyperegistry_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Xbox 360 source path: d:/projects/fallout/code/havok/source/common/serialize/util/hkbuiltintyperegistry.cpp
// This RTM unit only uses the declarations below; the unused class skeletons from
// hkbuiltintyperegistry.cpp are supplied by shared headers where needed.
extern int hkSingleton_s_instance_9; // src: XBOX_RETAIL_PDB 0x83100098 (old: DAT_01269b18)
extern int hkSingleton_s_instance_8; // src: XBOX_RETAIL_PDB 0x83100094 (old: DAT_01269b14)
extern int hkSingleton_s_instance_7; // src: XBOX_RETAIL_PDB 0x83100090 (old: DAT_01269b10)
// @fnv 0x00d47860
struct DefaultNameRegistry
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void registerName(const void* name);
};
struct RuntimeTypeInfoRegistry
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void registerType(void* typeInfo);
};
struct NameRegistryTable
{
    void hkVtableClassRegistry_registerList(void** infos, void* classes);
};
extern int DAT_01268b0c;
extern void* DAT_010d5430[];
extern int DAT_010d59b8;
void __cdecl init()
{
    DefaultNameRegistry* reg = (DefaultNameRegistry*)hkSingleton_s_instance_8;
    reg->registerName(&DAT_01268b0c);
    RuntimeTypeInfoRegistry* types = (RuntimeTypeInfoRegistry*)hkSingleton_s_instance_9;
    void** curr = DAT_010d5430;
    while (*curr)
    {
        types->registerType(*curr);
        ++curr;
    }
    ((NameRegistryTable*)hkSingleton_s_instance_7)->hkVtableClassRegistry_registerList(DAT_010d5430, &DAT_010d59b8);
}

extern hkMemoryRouter* _D1A0E0GetMemoryRouter();

// @fnv 0x00d47820
// src: GUESS 0x00d47820 (confidence: medium)
hkDefaultBuiltinTypeRegistry* hkDefaultBuiltinTypeRegistry_AllocateStorage()
{
    if (hkSingleton_s_instance_7 != 0 && hkSingleton_s_instance_8 != 0 && hkSingleton_s_instance_9 != 0)
    {
        hkMemoryRouter* router = _D1A0E0GetMemoryRouter();
        void* memory = reinterpret_cast<hkMemoryAllocator*>(router->m_heap)->blockAlloc(8);
        hkDefaultBuiltinTypeRegistry* registry = static_cast<hkDefaultBuiltinTypeRegistry*>(memory);
        *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(registry) + 4) = 8;
        return registry->Initialize();
    }
    return 0;
}
