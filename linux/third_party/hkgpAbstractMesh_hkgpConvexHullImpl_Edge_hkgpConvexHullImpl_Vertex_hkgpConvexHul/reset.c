// hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::reset()  Linux 0x13c49e0

/* hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex,
   hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::reset() */

void __thiscall
hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
::reset(hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
        *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      *(long *)(this + 0x10) = *(long *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xa20);
    lVar1 = *(long *)(this + 0x10);
  }
  lVar1 = *(long *)(this + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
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
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}

