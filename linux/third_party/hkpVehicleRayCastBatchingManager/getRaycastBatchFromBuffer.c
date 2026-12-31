// hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(void*, int, hkpVehicleRayCastBatchingManager::RaycastBatch&, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133f210

/* hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(void*, int,
   hkpVehicleRayCastBatchingManager::RaycastBatch&, hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer
          (hkpVehicleRayCastBatchingManager *this,void *param_1,int param_2,RaycastBatch *param_3,
          hkArray *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_4 + 8);
  if (iVar1 < 1) {
    lVar2 = 0;
    lVar4 = 0;
  }
  else {
    lVar2 = 0;
    iVar3 = 0;
    do {
      lVar4 = lVar2 * 8;
      lVar2 = lVar2 + 1;
      iVar3 = iVar3 + (uint)*(byte *)(*(long *)(*(long *)(*(long *)param_4 + lVar4) + 0x38) + 0x20);
    } while ((int)lVar2 < iVar1);
    lVar2 = (long)(iVar3 * 0x50);
    lVar4 = (long)(iVar3 * 0x70);
  }
  *(void **)param_3 = param_1;
  lVar2 = lVar2 + (long)param_1 + lVar4;
  *(long *)(param_3 + 8) = (long)param_1 + lVar4;
  *(long *)(param_3 + 0x10) = lVar2;
  *(long *)(param_3 + 0x18) = lVar2 + (int)(iVar1 + 0xfU & 0xfffffff0);
  return;
}

