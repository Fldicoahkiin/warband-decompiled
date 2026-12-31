// hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>::allocate(hkgpMeshBase::Triangle const&)  Linux 0x13f08f0

/* hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32,
   hkContainerHeapAllocator>::allocate(hkgpMeshBase::Triangle const&) */

undefined8 * __thiscall
hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocate
          (PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *this,Triangle *param_1
          )

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)this;
  if ((lVar2 == 0) || (puVar3 = *(undefined8 **)(lVar2 + 0x1000), puVar3 == (undefined8 *)0x0)) {
    lVar2 = allocateNewPool(this);
    if (lVar2 == 0) {
      puVar3 = (undefined8 *)0x0;
      goto LAB_013f0921;
    }
    puVar3 = *(undefined8 **)(lVar2 + 0x1000);
  }
  *(undefined8 *)(lVar2 + 0x1000) = *puVar3;
  puVar3[0xe] = lVar2;
  *(int *)(lVar2 + 0x1018) = *(int *)(lVar2 + 0x1018) + 1;
LAB_013f0921:
  puVar3[2] = *(undefined8 *)(param_1 + 0x10);
  puVar3[3] = *(undefined8 *)(param_1 + 0x18);
  puVar3[4] = *(undefined8 *)(param_1 + 0x20);
  puVar3[5] = *(undefined8 *)(param_1 + 0x28);
  puVar3[6] = *(undefined8 *)(param_1 + 0x30);
  puVar3[7] = *(undefined8 *)(param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  puVar3[8] = *(undefined8 *)(param_1 + 0x40);
  puVar3[9] = uVar1;
  *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((long)puVar3 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(puVar3 + 0xb) = *(undefined4 *)(param_1 + 0x58);
  puVar3[0xc] = *(undefined8 *)(param_1 + 0x60);
  puVar3[0xd] = *(undefined8 *)(param_1 + 0x68);
  return puVar3;
}

