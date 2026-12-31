// hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>::allocate(hkgpMeshBase::Vertex const&)  Linux 0x13f0b80

/* hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32,
   hkContainerHeapAllocator>::allocate(hkgpMeshBase::Vertex const&) */

undefined8 * __thiscall
hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocate
          (PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *this,Vertex *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)this;
  if ((lVar2 == 0) || (puVar3 = *(undefined8 **)(lVar2 + 0xe00), puVar3 == (undefined8 *)0x0)) {
    lVar2 = allocateNewPool(this);
    if (lVar2 == 0) {
      puVar3 = (undefined8 *)0x0;
      goto LAB_013f0bad;
    }
    puVar3 = *(undefined8 **)(lVar2 + 0xe00);
  }
  *(undefined8 *)(lVar2 + 0xe00) = *puVar3;
  puVar3[0xc] = lVar2;
  *(int *)(lVar2 + 0xe18) = *(int *)(lVar2 + 0xe18) + 1;
LAB_013f0bad:
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  puVar3[2] = *(undefined8 *)(param_1 + 0x10);
  puVar3[3] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  puVar3[4] = *(undefined8 *)(param_1 + 0x20);
  puVar3[5] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  puVar3[6] = *(undefined8 *)(param_1 + 0x30);
  puVar3[7] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  puVar3[8] = *(undefined8 *)(param_1 + 0x40);
  puVar3[9] = uVar1;
  *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((long)puVar3 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return puVar3;
}

