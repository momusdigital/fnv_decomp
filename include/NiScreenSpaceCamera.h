#pragma once

#include "NiCamera.h"

// pdb: class NiScreenSpaceCamera, size 0x160 (here 0x134), bases: NiCamera, 2 members
class NiScreenSpaceCamera : public NiCamera
{
  public:
    template <class T> class Array
    {
      public:
        Array(unsigned short maxSize, unsigned short growBy);
        virtual ~Array() throw();

        union
        {
            T* m_pBase;
            void* m_pData;
        };
        unsigned short m_usMaxSize;
        union
        {
            unsigned short m_usSize;
            unsigned short m_usElementCount;
        };
        unsigned short m_usESize;
        unsigned short m_usGrowBy;
    };

    template <class T> class PrimitiveArray : public Array<T>
    {
      public:
        PrimitiveArray(unsigned short maxSize, unsigned short growBy);
        virtual ~PrimitiveArray() throw();

        void RemoveAll() throw();
        void AssignElement(unsigned int index, unsigned int* element) throw();
        void SetAt_00a90980(unsigned int index, unsigned int* element) throw();
    };

    NiScreenSpaceCamera();
    virtual ~NiScreenSpaceCamera();

    void __thiscall NiScreenSpaceCamera_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
    NiScreenSpaceCamera* __thiscall NiScreenSpaceCamera_Construct();

    PrimitiveArray<void*> m_kObjectPointers;
    PrimitiveArray<float> m_kFloatValues;

    PrimitiveArray<void*>& GetObjectPointers() { return m_kObjectPointers; }
    PrimitiveArray<float>& GetFloatValues() { return m_kFloatValues; }
    __declspec(property(get=GetObjectPointers)) PrimitiveArray<void*> m_arr1;
    __declspec(property(get=GetFloatValues)) PrimitiveArray<float> m_arr2;
};
