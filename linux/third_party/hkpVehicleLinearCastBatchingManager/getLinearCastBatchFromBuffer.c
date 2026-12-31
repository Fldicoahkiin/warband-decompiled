// hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(void*, int, hkpVehicleLinearCastBatchingManager::LinearCastBatch&, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133bde0

/* hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(void*, int,
   hkpVehicleLinearCastBatchingManager::LinearCastBatch&, hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer
          (hkpVehicleLinearCastBatchingManager *this,void *param_1,int param_2,
          LinearCastBatch *param_3,hkArray *param_4)

{
  long lVar1;
  int local_20;
  int local_1c [3];
  
  getTotalNumCommands(this,param_4,&local_20,local_1c);
  *(void **)param_3 = param_1;
  lVar1 = (long)param_1 + (long)(local_1c[0] * 0x70);
  *(long *)(param_3 + 8) = lVar1;
  lVar1 = local_20 * 0x50 + lVar1;
  *(long *)(param_3 + 0x10) = lVar1;
  *(long *)(param_3 + 0x18) = lVar1 + (local_20 << 6);
  return;
}

