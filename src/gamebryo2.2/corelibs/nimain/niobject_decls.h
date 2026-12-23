// gamebryo2.2/corelibs/nimain/niobject_decls.h: declares CloningProcess, NiObject, NiObjectCopyInfo, NiAVObject and more
#ifndef FNV_NIOBJECT_LUNA_DEFS_H
#define FNV_NIOBJECT_LUNA_DEFS_H

template <class T> class NiPointer;
class NiRTTI;
class NiStream;
class NiObject;
template <class T> class NiTPointerAllocator;
template <class Alloc, class Key, class Data> class NiTMapBase;
template <> class NiTMapBase<NiTPointerAllocator<unsigned int>, NiObject*, bool>
{
  public:
    void SetAt(NiObject*, bool);
};
class CloningProcess
{
  public:
    void* m_pCloneMap;
    NiTMapBase<NiTPointerAllocator<unsigned int>, NiObject*, bool>* m_pProcessMap;
};
class NiObject
{
  public:
    virtual void ProcessClone(CloningProcess&);
    virtual void LoadBinary(NiStream&);
    virtual bool RegisterStreamables(NiStream&);
    virtual const NiRTTI* GetStreamableRTTI();
    NiObject();
    void NiRefObject_Destructor();
    void CopyMembersStream(unsigned int, void*);
    NiObject* Clone();
    void ResolveObjectPointer(NiPointer<NiObject>&);
    void CopyMemberData(NiObject*, CloningProcess&);
    void LockFreeMap_TESObjectREFR_NiPointer_QueuedReference_LockFreeMapInterface_RemoveAt_00528ce0(NiObject*);
};
extern "C" void NiObjectCopyInfoCtorAlias();
extern "C" void NiTMapSetAtAlias();
extern "C" void NiStreamGetGroupFromIDAlias();
extern "C" void NiStreamCtorAlias();
extern "C" void NiStreamInsertObjectAlias();
extern "C" void NiStreamSaveAlias();
extern "C" void NiStreamLoadAlias();
extern "C" void NiStreamDtorAlias();
extern "C" void NiFreeAlias();
extern "C" void SecurityCookieAlias();
class NiObjectCopyInfo
{
  public:
    NiObjectCopyInfo(unsigned int);
};
class NiAVObject : public NiObject
{
  public:
    virtual void ProcessClone(CloningProcess&);
    virtual void LoadBinary(NiStream&);
    void bhkRefObject_SethkObject(NiObject*);
};
class bhkRefObject : public NiObject
{
  public:
    bhkRefObject* Initialize();
    void Destroy();
    void UpdateReference(bool);
    void* GetReferencedData();
    void* GetReferencedDataSafe();
};
class bhkSerializable : public bhkRefObject
{
  public:
    void Destroy();
};
class hkLimitedHingeConstraintCinfo
{
  public:
    hkLimitedHingeConstraintCinfo* Initialize();
    void UpdateNodeState(void*);
};
class NiPlane
{
  public:
    bool operator==(const NiPlane&) const;
};
#include "../../../../include/NiMatrix3.h"
class NiVBSet
{
  public:
    void Create(unsigned int, void*);
};
class MemoryManager
{
  public:
    void Deallocate(void*);
};
extern MemoryManager g_memoryManager;
extern unsigned int MemoryManager_s_Instance; // src: XBOX_RETAIL_PDB 0x83090f50 (old: DAT_011c16bc)
extern unsigned int DAT_0126fd98;
extern unsigned char DAT_00f31ee0, DAT_00f31f10, DAT_00f306c8;
extern unsigned char bhkSerializable_vftable, bhkRefObject_vftable, hkLimitedHingeConstraintCinfo_vftable, bhkRefObject_ms_RTTI; // src: EXE 0x0102023c (old: DAT_0102023c)
extern unsigned char DAT_011f426c, DAT_011f4270, DAT_011f4274, NiMatrix3_IDENTITY; // src: XBOX_RETAIL_PDB 0x83043a80 (old: DAT_011a9448)
extern "C" void Call_a5d3a0();

extern "C" void OperatorNotEquals();
extern "C" void Call_4d9ae0();

#endif
