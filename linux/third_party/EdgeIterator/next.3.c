// hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>::EdgeIterator::next()  Linux 0x13ee2e0

/* hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkContainerHeapAllocator>::EdgeIterator::next() */

void __thiscall
hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
::EdgeIterator::next(EdgeIterator *this)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  
  plVar6 = *(long **)this;
LAB_013ee2e9:
  if (plVar6 == (long *)0x0) {
    return;
  }
  uVar5 = *(uint *)(this + 8);
  while( true ) {
    uVar5 = 9 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
    *(uint *)(this + 8) = uVar5;
    if (uVar5 == 0) break;
    lVar3 = plVar6[(ulong)(9 >> (char)uVar5 * '\x02' & 3) + 2];
    lVar4 = plVar6[(long)(int)uVar5 + 2];
    fVar1 = *(float *)(lVar3 + 0x20);
    fVar2 = *(float *)(lVar4 + 0x20);
    if (fVar2 < fVar1) {
      return;
    }
    if (fVar2 <= fVar1) {
      if (*(float *)(lVar4 + 0x24) < *(float *)(lVar3 + 0x24)) goto LAB_013ee3f2;
      if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
        if ((*(float *)(lVar4 + 0x28) < *(float *)(lVar3 + 0x28)) ||
           (*(float *)(lVar4 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013ee3f2;
      }
    }
    if ((plVar6[(long)(int)uVar5 + 5] & 0xfffffffffffffffcU) == 0) goto code_r0x013ee3ed;
  }
  goto LAB_013ee30b;
code_r0x013ee3ed:
  if (fVar2 <= fVar1) {
LAB_013ee3f2:
    if (*(float *)(lVar4 + 0x24) < *(float *)(lVar3 + 0x24)) {
      return;
    }
    if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
      if (*(float *)(lVar4 + 0x28) < *(float *)(lVar3 + 0x28)) {
        return;
      }
      if (*(float *)(lVar4 + 0x28) <= *(float *)(lVar3 + 0x28)) {
        return;
      }
    }
  }
  if ((plVar6[(long)(int)uVar5 + 5] & 0xfffffffffffffffcU) == 0) {
    return;
  }
LAB_013ee30b:
  plVar6 = (long *)*plVar6;
  *(undefined4 *)(this + 8) = 0;
  *(long **)this = plVar6;
  if (plVar6 == (long *)0x0) {
    return;
  }
  lVar3 = plVar6[3];
  lVar4 = plVar6[2];
  if (*(float *)(lVar4 + 0x20) < *(float *)(lVar3 + 0x20)) {
    return;
  }
  if (*(float *)(lVar4 + 0x20) <= *(float *)(lVar3 + 0x20)) {
    if (*(float *)(lVar4 + 0x24) < *(float *)(lVar3 + 0x24)) {
      return;
    }
    if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
      if (*(float *)(lVar4 + 0x28) < *(float *)(lVar3 + 0x28)) {
        return;
      }
      if (*(float *)(lVar4 + 0x28) <= *(float *)(lVar3 + 0x28)) {
        return;
      }
    }
  }
  if ((plVar6[5] & 0xfffffffffffffffcU) == 0) {
    return;
  }
  goto LAB_013ee2e9;
}

