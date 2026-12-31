// FUN_0067b420  Windows 0x67b420

undefined4 * __thiscall
FUN_0067b420(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpMoppModifier::vftable;
  param_1[2] = hkpRemoveTerminalsMoppModifier::vftable;
  *param_1 = hkpRemoveTerminalsMoppModifier::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  param_1[6] = param_4;
  FUN_006f6370(param_2,param_3,param_1 + 2);
  param_1[6] = 0;
  return param_1;
}

