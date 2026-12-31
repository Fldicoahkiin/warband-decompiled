// hkpHingeConstraintData::hkpHingeConstraintData()  Windows 0x6b88b0

undefined2 * __fastcall FUN_006b88b0(undefined2 *param_1)

{
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  *param_1 = 2;
  param_1[0x48] = 0xc;
  param_1[0x4a] = 5;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  FUN_00758990(&local_4);
  *(undefined4 *)(param_1 + 0x4c) = 0x7f7fffee;
  return param_1;
}

