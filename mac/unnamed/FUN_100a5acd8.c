// FUN_100a5acd8  macOS 0x100a5acd8

void FUN_100a5acd8(undefined8 *param_1)

{
  param_1[2] = param_1 + 4;
  param_1[3] = 0x80;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[0x14] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *param_1 = &PTR_FUN_100dd46f8;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1d] = 0xffffffff;
  *(undefined8 *)((long)param_1 + 0x10c) = 0xffffffff00000000;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  param_1[0x20] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0x8000000080;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  return;
}

