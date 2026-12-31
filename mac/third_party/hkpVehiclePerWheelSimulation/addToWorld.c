// hkpVehiclePerWheelSimulation::addToWorld(hkpWorld*)  macOS 0x10002f360

void FUN_10002f360(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x20) = param_2;
  FUN_1007bfb10(param_2,param_1 + 0x10);
  return;
}

