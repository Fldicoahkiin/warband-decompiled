// FUN_1007dfb20  macOS 0x1007dfb20

void FUN_1007dfb20(undefined8 *param_1)

{
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0xffffffff;
  *param_1 = &PTR_thunk_FUN_1007b5cc0_100db66b0;
  param_1[2] = &PTR_FUN_100db6740;
  param_1[3] = &PTR_FUN_100db6768;
  param_1[4] = &PTR_FUN_100db67a0;
  param_1[5] = &PTR_FUN_100db67c8;
  param_1[0xc] = &PTR_FUN_100db67f0;
  return;
}

