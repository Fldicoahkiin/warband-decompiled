// FUN_100a303e6  macOS 0x100a303e6

void FUN_100a303e6(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c4690;
  if ((long *)param_1[0x16] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x16] + 8))();
    param_1[0x16] = 0;
  }
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

