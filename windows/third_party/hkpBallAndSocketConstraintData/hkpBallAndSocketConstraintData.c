// hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData()  Windows 0x6b8ff0

undefined4 * __fastcall FUN_006b8ff0(undefined4 *param_1)

{
  undefined4 local_4;
  
  local_4 = 0x3f800000;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpBallAndSocketConstraintData::vftable;
  *(undefined2 *)(param_1 + 4) = 3;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined2 *)(param_1 + 0x10) = 5;
  FUN_00758990(&local_4);
  param_1[0x11] = 0x7f7fffee;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return param_1;
}

