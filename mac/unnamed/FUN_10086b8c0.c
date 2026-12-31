// FUN_10086b8c0  macOS 0x10086b8c0

undefined8 FUN_10086b8c0(long param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    *param_2 = 7;
    param_2[4] = *(undefined4 *)(param_1 + 0x28);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x20);
    param_2[5] = 4;
  }
  else {
    *param_2 = 9;
    param_2[4] = *(undefined4 *)(param_1 + 0x38);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x30);
    param_2[5] = 8;
  }
  param_2[1] = 1;
  return 0;
}

