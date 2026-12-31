// hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::getEdgeIterator() const  Linux 0x13c63d0

/* hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex,
   hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::getEdgeIterator() const */

undefined1  [16] __thiscall
hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
::getEdgeIterator(hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
                  *this)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_28 = *(ulong *)(this + 0x30);
  local_20 = 0;
  if (local_28 != 0) {
    lVar1 = *(long *)(local_28 + 0x18);
    lVar2 = *(long *)(local_28 + 0x10);
    if (*(int *)(lVar1 + 0x20) <= *(int *)(lVar2 + 0x20)) {
      if (*(int *)(lVar2 + 0x20) <= *(int *)(lVar1 + 0x20)) {
        if (*(int *)(lVar2 + 0x24) < *(int *)(lVar1 + 0x24)) goto LAB_013c6412;
        if (*(int *)(lVar2 + 0x24) <= *(int *)(lVar1 + 0x24)) {
          if ((*(int *)(lVar2 + 0x28) < *(int *)(lVar1 + 0x28)) ||
             (*(int *)(lVar2 + 0x28) <= *(int *)(lVar1 + 0x28))) goto LAB_013c6412;
        }
      }
      if ((*(ulong *)(local_28 + 0x28) & 0xfffffffffffffffc) != 0) {
        EdgeIterator::next((EdgeIterator *)&local_28);
        auVar4._8_4_ = local_20;
        auVar4._0_8_ = local_28;
        auVar4._12_4_ = uStack_1c;
        return auVar4;
      }
    }
  }
LAB_013c6412:
  auVar3._8_4_ = 0;
  auVar3._0_8_ = local_28;
  auVar3._12_4_ = uStack_1c;
  return auVar3;
}

