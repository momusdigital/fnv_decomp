#pragma once

#include "hkpWorldObject.h"
#include "hkaAnimation.h"

class hkpPhantomOverlapListener;
struct OverlapCollidable;
struct OverlapResult;

// pdb: class hkpPhantom, size 0xa4, bases: hkpWorldObject, 2 members
class hkpPhantom : public hkpWorldObject
{
public:
    virtual ~hkpPhantom() throw();
    virtual const hkClass* getClassType() const;
    virtual void calcContentStatistics(hkStatisticsCollector* collector, const hkClass* cls) const;
    virtual int getType() const;
    virtual void vf06();
    virtual void add(OverlapCollidable* collidable);
    virtual OverlapResult overlaps(OverlapCollidable* collidable);
    virtual void remove(OverlapCollidable* collidable);
    virtual void vf10();
    virtual void vf11();
    virtual void SetMapName();
    virtual void FreeListenerArrays() throw();

    void vfunc04();
    void vfunc08();
    void vfunc0C();
    void* vfunc10();
    void vf0C();
    void firePhantomAdded();
    void hkpPhantom_addPhantomOverlapListener(hkpPhantomOverlapListener* el);
    void hkpPhantom_removePhantomOverlapListener(hkpPhantomOverlapListener* listener) throw();

    void addPhantomOverlapListener(hkpPhantomOverlapListener* el);
    void removePhantomOverlapListener(hkpPhantomOverlapListener* listener) throw();
    void firePhantomRemoved();

    hkArray<void*> m_overlapListeners; // src: XBOX_RETAIL_PDB +0x8c (old: m_kPhantomOverlapListeners)
    hkArray<void*> m_phantomListeners; // src: XBOX_RETAIL_PDB +0x98 (old: m_kPhantomListeners)
};
