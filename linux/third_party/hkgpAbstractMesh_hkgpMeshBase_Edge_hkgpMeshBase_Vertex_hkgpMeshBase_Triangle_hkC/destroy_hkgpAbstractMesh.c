// hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::~hkgpAbstractMesh()  Linux 0x13eaa10

/* hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkContainerHeapAllocator>::~hkgpAbstractMesh() */

void __thiscall
hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
::~hkgpAbstractMesh(hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
                    *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x28);
  *(undefined ***)this = &PTR__hkgpAbstractMesh_019da2d0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      *(long *)(this + 0x28) = *(long *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x1020);
    lVar1 = *(long *)(this + 0x28);
  }
  lVar1 = *(long *)(this + 0x10);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xe08) == 0) {
      *(long *)(this + 0x10) = *(long *)(lVar1 + 0xe10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xe08) + 0xe10) = *(undefined8 *)(lVar1 + 0xe10);
    }
    if (*(long *)(lVar1 + 0xe10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xe10) + 0xe08) = *(undefined8 *)(lVar1 + 0xe08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xe20);
    lVar1 = *(long *)(this + 0x10);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

