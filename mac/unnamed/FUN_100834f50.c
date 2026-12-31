// FUN_100834f50  macOS 0x100834f50

void FUN_100834f50(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc2ff0;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 0x16) = 7;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f80000000000000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  return;
}

