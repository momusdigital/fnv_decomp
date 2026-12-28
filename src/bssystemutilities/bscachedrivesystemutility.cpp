// bssystemutilities/bscachedrivesystemutility.cpp: BSCacheDriveSystemUtility (3 functions)

#include "BSCacheDriveSystemUtility.h"
#include "../../include/MemoryManager.h"

// @fnv 0x00af3940
// src: XBOX_DEBUG_PDB 0x00af3940
// pdb: BSCacheDriveSystemUtility::Destroy | BSCacheDriveSystemUtility.obj | debug, upstream name already matches, high
void BSCacheDriveSystemUtility::Destroy()
{}

struct BSCacheDriveSystemUtility_View : public BSCacheDriveSystemUtility
{
    void BSCacheDriveSystemUtility_DoInitialize();
};

struct BSCacheDriveSystemUtility_VTableHelper
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

// @fnv 0x00af3920
// src: XBOX_DEBUG_PDB 0x00af3920
// pdb: BSCacheDriveSystemUtility::Initialize | BSCacheDriveSystemUtility.obj | debug, object-file gap fill, medium
void BSCacheDriveSystemUtility_View::BSCacheDriveSystemUtility_DoInitialize()
{
    reinterpret_cast<BSCacheDriveSystemUtility_VTableHelper*>(this)->v2();
}

extern MemoryManager g_memoryManager;
struct Host03950
{
    void BSCacheDriveSystemUtility_Destruct();
    void* ReleaseIfFlagged(unsigned int);
};
// Calls BSCacheDriveSystemUtility::~BSCacheDriveSystemUtility, deallocates this via g_memoryManager when flags has bit 1 set, and returns this.
// @fnv 0x00af3950
// pdb: BSCacheDriveSystemUtility::`scalar deleting destructor' | BSCacheDriveSystemUtility.obj | debug, object-file run extension, low
void* Host03950::ReleaseIfFlagged(unsigned int flags)
{
    BSCacheDriveSystemUtility_Destruct();
    if (flags & 1)
        g_memoryManager.Deallocate(this);
    return this;
}
