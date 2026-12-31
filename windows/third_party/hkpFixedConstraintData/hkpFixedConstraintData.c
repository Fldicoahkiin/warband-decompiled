// hkpFixedConstraintData::hkpFixedConstraintData()  Windows 0x6ac930

undefined2 * __fastcall FUN_006ac930(undefined2 *param_1)

{
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  *param_1 = 2;
  param_1[0x48] = 0x13;
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x71) = 1;
  *(undefined1 *)(param_1 + 0x72) = 1;
  param_1[0x70] = 0x11;
  *(undefined1 *)(param_1 + 0x77) = 1;
  param_1[0x76] = 0xf;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)(param_1 + 0x81) = 1;
  param_1[0x80] = 0x10;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 0x8b) = 1;
  param_1[0x8a] = 0x10;
  *(undefined1 *)(param_1 + 0x95) = 0;
  param_1[0x94] = 5;
  FUN_00758990(&local_4);
  *(undefined4 *)(param_1 + 0x96) = 0x7f7fffee;
  return param_1;
}

