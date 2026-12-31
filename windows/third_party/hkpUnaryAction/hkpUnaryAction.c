// hkpUnaryAction::hkpUnaryAction(hkpEntity*, unsigned long)  Windows 0x7b10b0

undefined4 * __thiscall FUN_007b10b0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *param_1 = hkpUnaryAction::vftable;
  param_1[6] = param_2;
  if (param_2 != 0) {
    FUN_00644790();
  }
  return param_1;
}

