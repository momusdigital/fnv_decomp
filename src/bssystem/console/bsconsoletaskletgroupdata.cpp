

#include "../../../include/BSTaskletGroupData.h"

extern int BSTaskletGroupData_vftable; // src: EXE 0x010a48e8 (old: DAT_010a48e8)
struct MMgr
{
    void _DeallocateAlias(void* apMem);
};
extern MMgr g_memoryManager;
// Sets the object's vtable pointer to BSTaskletGroupData_vftable and, if flags has bit 1 set, deallocates the object via g_memoryManager, returning this.
// @fnv 0x00b029c0
void* BSTaskletGroupData::DestroyIfFlagged(unsigned int flags)
{
    *(void**)this = (void*)&BSTaskletGroupData_vftable;
    if (flags & 1)
        g_memoryManager._DeallocateAlias((void*)this);
    return (void*)this;
}
