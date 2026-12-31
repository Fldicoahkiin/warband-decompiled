// FUN_007b0f50  Windows 0x7b0f50

undefined4 * __thiscall FUN_007b0f50(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = param_4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *param_1 = hkpBinaryAction::vftable;
  param_1[6] = param_2;
  param_1[7] = param_3;
  if ((param_3 != 0) || (param_2 != 0)) {
    FUN_007b0e70();
  }
  return param_1;
}

