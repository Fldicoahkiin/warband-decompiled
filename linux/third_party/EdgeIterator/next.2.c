// hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::EdgeIterator::next()  Linux 0x13c62d0

/* hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex,
   hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::EdgeIterator::next() */

void __thiscall
hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>
::EdgeIterator::next(EdgeIterator *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  
  plVar6 = *(long **)this;
LAB_013c62da:
  if (plVar6 == (long *)0x0) {
    return;
  }
  uVar5 = *(uint *)(this + 8);
  while( true ) {
    uVar5 = 9 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
    *(uint *)(this + 8) = uVar5;
    if (uVar5 == 0) break;
    lVar3 = plVar6[(long)(int)uVar5 + 2];
    lVar4 = plVar6[(ulong)(9 >> (char)uVar5 * '\x02' & 3) + 2];
    iVar1 = *(int *)(lVar3 + 0x20);
    iVar2 = *(int *)(lVar4 + 0x20);
    if (iVar1 < iVar2) {
      return;
    }
    if (iVar1 <= iVar2) {
      if (*(int *)(lVar3 + 0x24) < *(int *)(lVar4 + 0x24)) goto LAB_013c6399;
      if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar4 + 0x24)) {
        if ((*(int *)(lVar3 + 0x28) < *(int *)(lVar4 + 0x28)) ||
           (*(int *)(lVar3 + 0x28) <= *(int *)(lVar4 + 0x28))) goto LAB_013c6399;
      }
    }
    if ((plVar6[(long)(int)uVar5 + 5] & 0xfffffffffffffffcU) == 0) goto code_r0x013c6394;
  }
  goto LAB_013c62f4;
code_r0x013c6394:
  if (iVar1 <= iVar2) {
LAB_013c6399:
    if (*(int *)(lVar3 + 0x24) < *(int *)(lVar4 + 0x24)) {
      return;
    }
    if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar4 + 0x24)) {
      if (*(int *)(lVar3 + 0x28) < *(int *)(lVar4 + 0x28)) {
        return;
      }
      if (*(int *)(lVar3 + 0x28) <= *(int *)(lVar4 + 0x28)) {
        return;
      }
    }
  }
  if ((plVar6[(long)(int)uVar5 + 5] & 0xfffffffffffffffcU) == 0) {
    return;
  }
LAB_013c62f4:
  plVar6 = (long *)*plVar6;
  *(undefined4 *)(this + 8) = 0;
  *(long **)this = plVar6;
  if (plVar6 == (long *)0x0) {
    return;
  }
  lVar3 = plVar6[3];
  lVar4 = plVar6[2];
  if (*(int *)(lVar4 + 0x20) < *(int *)(lVar3 + 0x20)) {
    return;
  }
  if (*(int *)(lVar4 + 0x20) <= *(int *)(lVar3 + 0x20)) {
    if (*(int *)(lVar4 + 0x24) < *(int *)(lVar3 + 0x24)) {
      return;
    }
    if (*(int *)(lVar4 + 0x24) <= *(int *)(lVar3 + 0x24)) {
      if (*(int *)(lVar4 + 0x28) < *(int *)(lVar3 + 0x28)) {
        return;
      }
      if (*(int *)(lVar4 + 0x28) <= *(int *)(lVar3 + 0x28)) {
        return;
      }
    }
  }
  if ((plVar6[5] & 0xfffffffffffffffcU) == 0) {
    return;
  }
  goto LAB_013c62da;
}

