// hkpHingeLimitsData::hkpHingeLimitsData()  macOS 0x10083ca00

void FUN_10083ca00(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc4e70;
  *(undefined2 *)(param_1 + 4) = 4;
  *(undefined2 *)(param_1 + 0x12) = 0xe;
  *(undefined1 *)((long)param_1 + 0x92) = 1;
  *(undefined2 *)(param_1 + 0x16) = 0xc;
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
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  *(undefined1 *)((long)param_1 + 0x93) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 1;
  param_1[0x13] = 0x40490fdbc0490fdb;
  param_1[0x14] = 0x3f8000003f800000;
  return;
}

