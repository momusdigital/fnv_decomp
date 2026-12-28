#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/MobileObject.h"
#include "../../../include/PathingAvoidNode.h"
#include "../../../include/PathingAvoidNodeArray.h"
#include "../../../include/PathingRequestClosePoint.h"
#include "../../../include/PathingRequestCoveredMove.h"
#include "../../../include/PathingRequestHide.h"
#include "../../../include/PathingRequestFlee.h"
#include "../../../include/PathingRequestLOS.h"
#include "../../../include/PathingRequestOptimalLocation.h"
#ifndef PATHINGREQUEST_DECLS_H
#define PATHINGREQUEST_DECLS_H

class Actor;
class BGSLoadFormBuffer;
class TESForm;
class TESObjectREFR;
class TESPackage;
class PlayerCharacter;
class BGSLoadFormBufferView
{
  public:
    virtual unsigned char GetVersion();
    virtual TESForm* GetForm();
    virtual TESObjectREFR* GetReference();
    virtual Actor* GetActor();
};
// pdb: class Calendar, size 0x1c (here 0x1), 7 members
class Calendar
{
  public:
    unsigned int GetDaysPassed();
};
extern PlayerCharacter* g_thePlayer;
class PathingLocationLoadView
{
  public:
    virtual void vfn_0();
    virtual void LoadGame(BGSLoadFormBuffer*);
};
template <class T, unsigned int N> class BSSimpleArray;
extern unsigned char PathingAvoidNodeArray_vtable;
extern unsigned char PathingAvoidNodeArray_vtable_0106d1e4;
// PathingAvoidNodeArray as this unit's constructor (0x006e3850), destructor (0x006e38b0) and deleting destructor
// (0x006e3880) build it: 24 raw bytes whose two vtable pointers the constructor stores by hand after ConstructAvoidNodeArray_Class;
// the shared PathingAvoidNodeArray (a BSSimpleArrayRefCounted with virtuals) would install them itself.
class PathingAvoidNodeArrayStorage
{
  public:
    char data[24];
    PathingAvoidNodeArrayStorage();
    ~PathingAvoidNodeArrayStorage();
    PathingAvoidNodeArrayStorage* Destroy(unsigned int);
    void ConstructAvoidNodeArray_Class();
    void BSSimpleArrayRefCounted_PathingAvoidNode_1024_View();

    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    void SetSize(unsigned int, bool);
    PathingAvoidNode* BSSimpleArray_PathingAvoidNode_1024_GetAt(unsigned int);
};

class PathingAvoidNodeArrayDestructionView
{
  public:
    void Destruct();
};
class PathingAvoidPointerView
{
  public:
    PathingAvoidPointerView& Assign(PathingAvoidNodeArray*);
    PathingAvoidNodeArray* Get();
};

int Warning(const char*, ...);
class PathingRequestCover : public PathingRequest
{
  public:
    char extra[60];
    PathingRequestCover();
};
class PathingRequestCoveredMove_View : public PathingRequest
{
  public:
    char extra[92];
    PathingRequestCoveredMove_View();
};
extern const float kFloat_35_0104ef40;
extern const NiPoint3 pathingrequestZero;
#endif
