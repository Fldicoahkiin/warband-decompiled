// hkpStiffSpringConstraintData::hkpStiffSpringConstraintData()  macOS 0x100839d50

void FUN_100839d50(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc47b0;
  *(undefined2 *)(param_1 + 4) = 3;
  *(undefined2 *)(param_1 + 10) = 0x17;
  *(undefined4 *)((long)param_1 + 0x54) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0xb) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x5f7ffff0;
  *(undefined2 *)(param_1 + 0xc) = 6;
  param_1[0xf] = 0xbf800000bf800000;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined1 *)((long)param_1 + 0x52) = 1;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0;
  return;
}

