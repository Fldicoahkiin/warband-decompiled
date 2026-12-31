// hkpVehicleRayCastBatchingManager::getBufferSize(int, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133f1c0

/* hkpVehicleRayCastBatchingManager::getBufferSize(int, hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

int __thiscall
hkpVehicleRayCastBatchingManager::getBufferSize
          (hkpVehicleRayCastBatchingManager *this,int param_1,hkArray *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      iVar3 = iVar3 + (uint)*(byte *)(*(long *)(*(long *)(*(long *)param_2 + lVar1) + 0x38) + 0x20);
    } while ((int)lVar4 < iVar2);
    iVar3 = iVar3 * 0xc0;
  }
  return (iVar2 + 0xfU & 0xfffffff0) + iVar3 + param_1 * 0x10;
}

