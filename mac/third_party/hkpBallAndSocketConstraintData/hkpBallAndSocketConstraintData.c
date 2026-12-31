// hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData()  macOS 0x100836c20

void FUN_100836c20(undefined8 *param_1)

{
  undefined4 local_c;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_100dc3ea0;
  *(undefined2 *)(param_1 + 4) = 3;
  *(undefined2 *)(param_1 + 10) = 0x17;
  *(undefined1 *)((long)param_1 + 0x52) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0xb) = 0x7f7fffee;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x5f7ffff0;
  *(undefined2 *)(param_1 + 0xc) = 5;
  *(undefined1 *)((long)param_1 + 0x62) = 1;
  *(undefined1 *)((long)param_1 + 99) = 0;
  local_c = 0x3f800000;
  FUN_1007fb910((long)param_1 + 100,&local_c);
  *(undefined1 *)((long)param_1 + 0x65) = 0;
  param_1[0xd] = 0x7f7fffee;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}

