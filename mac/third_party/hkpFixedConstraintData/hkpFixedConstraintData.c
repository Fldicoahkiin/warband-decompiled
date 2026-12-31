// hkpFixedConstraintData::hkpFixedConstraintData()  macOS 0x1008343c0

void FUN_1008343c0(undefined8 *param_1)

{
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc2a70;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 0x16) = 0x17;
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x17) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x5f7ffff0;
  *(undefined2 *)(param_1 + 0x18) = 5;
  *(undefined1 *)((long)param_1 + 0xc2) = 1;
  *(undefined1 *)((long)param_1 + 0xc3) = 0;
  local_c = 0x3f800000;
  FUN_1007fb910((long)param_1 + 0xc4,&local_c);
  *(undefined1 *)((long)param_1 + 0xc5) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0x18;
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
  *(undefined1 *)((long)param_1 + 0xb2) = 1;
  *(undefined1 *)((long)param_1 + 0xc2) = 0;
  return;
}

