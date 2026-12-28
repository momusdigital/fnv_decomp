#pragma once

#include "NiTriShape.h"
#include "NiScreenElementsData.h"

class ScreenSink;

// pdb: class NiScreenElements, size 0xf0 (here 0xc4), bases: NiTriShape, 0 members
class NiScreenElements : public NiTriShape
{
  public:
    NiScreenElements(NiScreenElementsData* data);
    virtual ~NiScreenElements();

    virtual const NiRTTI* GetRTTI() const;
    virtual void LoadBinary(NiStream& stream);
    virtual void LinkObject(NiStream& stream);
    virtual bool RegisterStreamables(NiStream& stream);
    virtual void SaveBinary(NiStream& stream);
    virtual bool IsEqual(NiObject* object) const;
    virtual void GetViewerStrings(NiViewerStringsArray* strings);


    void AssignFixedString(NiFixedString* name);
    void Update(const void* data);
    void SetName(const void* name);
    NiScreenElementsData* GetData();
    void* DestroyIfRequested(bool requested);

    void UpdateProperties();
    void NiAVObject_Update(NiUpdateData* data);
    void NiScreenElements_Draw(ScreenSink* pkRenderer);
    void __fastcall DestroyEmptyDerivedObject();
    NiScreenElements* __thiscall ScalarDeletingDestructor(unsigned int flags);

};
