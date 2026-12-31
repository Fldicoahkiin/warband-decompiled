// FUN_1008c9680  macOS 0x1008c9680

void FUN_1008c9680(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100dcabe0;
  param_1[2] = &PTR_FUN_100dcac50;
  param_1[3] = &PTR_FUN_100dcac78;
  param_1[4] = &PTR_FUN_100dcacb0;
  param_1[5] = &PTR_FUN_100dcacd8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 1;
  }
  return;
}

