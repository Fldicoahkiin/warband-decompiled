// hkpVehicleCastBatchingManager::getStandardFilterSize(hkpWorld const*)  Linux 0x1340690

/* hkpVehicleCastBatchingManager::getStandardFilterSize(hkpWorld const*) */

undefined8 hkpVehicleCastBatchingManager::getStandardFilterSize(hkpWorld *param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0x110;
  if (*(int *)(*(long *)(param_1 + 0xc0) + 0x38) != 2) {
    uVar1 = 0;
  }
  return uVar1;
}

