// hkpPointToPathConstraintData::hkpPointToPathConstraintData()  macOS 0x10083a630

void FUN_10083a630(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc4b40;
  *(undefined2 *)(param_1 + 4) = 1;
  param_1[6] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 1;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f80000000000000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f80000000000000;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0x17) = 0x3f800000;
  *(undefined4 *)((long)param_1 + 0xbc) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  FUN_10083e9a0(param_1 + 4,param_1);
  return;
}

