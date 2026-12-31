// hkpVehicleCastBatchingManager::addVehicle(hkpVehicleInstance*)  Linux 0x1340960

/* hkpVehicleCastBatchingManager::addVehicle(hkpVehicleInstance*) */

void __thiscall
hkpVehicleCastBatchingManager::addVehicle
          (hkpVehicleCastBatchingManager *this,hkpVehicleInstance *param_1)

{
  hkpVehicleManager::addVehicle((hkpVehicleManager *)this,param_1);
  *(ushort *)(this + 0x20) =
       *(short *)(this + 0x20) + (ushort)*(byte *)(*(long *)(param_1 + 0x38) + 0x20);
  return;
}

