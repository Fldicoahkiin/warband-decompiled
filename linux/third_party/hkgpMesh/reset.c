// hkgpMesh::reset()  Linux 0x13d8830

/* hkgpMesh::reset() */

void __thiscall hkgpMesh::reset(hkgpMesh *this)

{
  long lVar1;
  undefined8 *puVar2;
  
  invalidateConvexHull(this);
  lVar1 = *(long *)(this + 0x10);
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
  puVar2 = *(undefined8 **)(this + 0x48);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  if (-1 < *(int *)((long)puVar2 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*puVar2,*(int *)((long)puVar2 + 0xc) << 6);
  }
  *puVar2 = 0;
  *(undefined4 *)((long)puVar2 + 0xc) = 0x80000000;
  puVar2[2] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0;
  this[0x88] = (hkgpMesh)0x0;
  this[0x89] = (hkgpMesh)0x0;
  return;
}

