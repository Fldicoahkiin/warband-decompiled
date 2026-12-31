// FUN_1007b5b20  macOS 0x1007b5b20

void FUN_1007b5b20(undefined8 *param_1)

{
  FUN_1007b4d70();
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x80000000;
  *param_1 = &PTR_FUN_100db8410;
  param_1[0x22] = 0;
  param_1[0x23] = 0x8000000000000000;
  return;
}

