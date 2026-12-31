// hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x1340650

/* hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleCastBatchingManager::updateBeforeCollisionDetection
          (hkpVehicleCastBatchingManager *this,hkArray *param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      lVar2 = lVar2 + 8;
      hkpVehicleInstance::updateBeforeCollisionDetection();
    } while (lVar2 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  return;
}

