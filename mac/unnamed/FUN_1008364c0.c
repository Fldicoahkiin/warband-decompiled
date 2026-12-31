// FUN_1008364c0  macOS 0x1008364c0

void FUN_1008364c0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc3740;
  *(undefined2 *)(param_1 + 4) = 3;
  *(undefined2 *)(param_1 + 10) = 0x14;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x3f800000;
  return;
}

