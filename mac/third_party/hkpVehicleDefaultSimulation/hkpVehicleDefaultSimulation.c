// hkpVehicleDefaultSimulation::hkpVehicleDefaultSimulation()  macOS 0x10002b190

void FUN_10002b190(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100c16e40;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0xc) = 0;
  param_1[0xb] = 0;
  return;
}

