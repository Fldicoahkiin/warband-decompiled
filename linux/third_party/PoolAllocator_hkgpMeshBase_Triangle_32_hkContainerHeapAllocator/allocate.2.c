// hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>::allocate()  Linux 0x13f09f0

/* hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32,
   hkContainerHeapAllocator>::allocate() */

undefined8 * __thiscall
hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocate
          (PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  lVar1 = *(long *)this;
  if ((lVar1 == 0) || (puVar2 = *(undefined8 **)(lVar1 + 0x1000), puVar2 == (undefined8 *)0x0)) {
    lVar1 = allocateNewPool(this);
    if (lVar1 == 0) {
      puVar2 = (undefined8 *)0x0;
      goto LAB_013f0a1d;
    }
    puVar2 = *(undefined8 **)(lVar1 + 0x1000);
  }
  *(undefined8 *)(lVar1 + 0x1000) = *puVar2;
  puVar2[0xe] = lVar1;
  *(int *)(lVar1 + 0x1018) = *(int *)(lVar1 + 0x1018) + 1;
LAB_013f0a1d:
  puVar3 = puVar2;
  for (lVar1 = 0xe; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
  }
  return puVar2;
}

