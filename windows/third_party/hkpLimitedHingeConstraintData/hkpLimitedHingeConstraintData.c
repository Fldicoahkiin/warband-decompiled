// hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData()  Windows 0x6b7a10

undefined2 * __fastcall FUN_006b7a10(undefined2 *param_1)

{
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  *param_1 = 2;
  param_1[0x48] = 0x12;
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x53) = 1;
  *(undefined1 *)(param_1 + 0x54) = 1;
  param_1[0x52] = 0x11;
  param_1[0x58] = 0xe;
  *(undefined1 *)(param_1 + 0x59) = 1;
  param_1[0x60] = 0xc;
  param_1[0x62] = 5;
  *(undefined1 *)(param_1 + 99) = 0;
  FUN_00758990(&local_4);
  *(undefined4 *)(param_1 + 100) = 0x7f7fffee;
  return param_1;
}

