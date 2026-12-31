// FUN_1007ef8f0  macOS 0x1007ef8f0

void FUN_1007ef8f0(undefined8 *param_1)

{
  *param_1 = &PTR_thunk_FUN_1007b9da0_100db6fe0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0x80000000;
  FUN_100816c00(param_1 + 10);
  *(undefined4 *)(param_1 + 0xd) = 0xfffffff0;
  return;
}

