// hkpRotationalConstraintData::hkpRotationalConstraintData()  macOS 0x100834de0

void FUN_100834de0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc2ee0;
  *(undefined2 *)(param_1 + 4) = 4;
  *(undefined2 *)(param_1 + 0x12) = 0xd;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f80000000000000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f800000;
  *(undefined4 *)((long)param_1 + 0x92) = 0x3020100;
  return;
}

