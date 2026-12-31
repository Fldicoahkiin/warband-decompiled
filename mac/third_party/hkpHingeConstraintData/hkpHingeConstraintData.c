// hkpHingeConstraintData::hkpHingeConstraintData()  macOS 0x10083ebc0

void FUN_10083ebc0(undefined8 *param_1)

{
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc54e0;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 0x16) = 0x17;
  *(undefined1 *)((long)param_1 + 0xb2) = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x17) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x5f7ffff0;
  *(undefined2 *)(param_1 + 0x18) = 0xc;
  *(undefined2 *)(param_1 + 0x1a) = 5;
  *(undefined1 *)((long)param_1 + 0xd2) = 1;
  *(undefined1 *)((long)param_1 + 0xd3) = 0;
  local_c = 0x3f800000;
  FUN_1007fb910((long)param_1 + 0xd4,&local_c);
  *(undefined1 *)((long)param_1 + 0xd5) = 0;
  param_1[0x1b] = 0x7f7fffee;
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
  *(undefined1 *)((long)param_1 + 0xc2) = 0;
  return;
}

