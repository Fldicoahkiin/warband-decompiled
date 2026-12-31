// hkpSimulation::hkpSimulation(hkpWorld*)  macOS 0x1007c7a40

void FUN_1007c7a40(undefined8 *param_1,undefined8 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db8100;
  param_1[2] = param_2;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 5) = 0xbf800000;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x38d1b717;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  return;
}

