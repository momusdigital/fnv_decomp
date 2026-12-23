#pragma once

class NavMesh;
class NavObject;
class NiPoint3;
class RefObject;
class Ret559;
template <class T> class NiPointer;

// pdb: class NavMeshPtr, size 0x4, bases: NiPointer<NavMesh>, 0 members
struct NavMeshPtr
{
public:
    NavMesh* m_pObject;

    NavMeshPtr();
    NavMeshPtr(NavObject* object);
    NavMeshPtr(RefObject* ptr);
    NavMeshPtr(const NavMeshPtr& ptr);
    ~NavMeshPtr();

    NavMeshPtr& operator=(const NavMeshPtr& other);
    NavMeshPtr& operator=(const NiPointer<NavMesh>& other);
    bool operator==(const NavMeshPtr& other);
    bool operator!=(const NavMeshPtr& other);
    NavMesh* operator->();
    NavMesh* operator->() const;
    operator NavMesh*();
    operator NavMesh*() const;
    operator unsigned int();
    operator unsigned int() const;
    NavMesh* GetPtr();
    NavMesh* GetPtr() const;

    NavMeshPtr& NiPointer_OperatorAssign(const NavMeshPtr& other);
    void __thiscall NavMeshPtr_Destructor();
    void* __thiscall NavMeshPtr_ScalarDeletingDestructor(unsigned int flags);
    NavMesh* AnimatingText_GetFullText();
    NavMesh* Modelloader_GetReferencedThis();
    Ret559* Modelloader_GetReferencedThis(unsigned int, NiPoint3*, float*, float, float);
    void* GetTextElementPointer512(int index);
};
