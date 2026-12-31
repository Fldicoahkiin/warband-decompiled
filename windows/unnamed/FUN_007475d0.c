// FUN_007475d0  Windows 0x7475d0

undefined4 * __thiscall FUN_007475d0(undefined4 *param_1,int param_2)

{
  FUN_00747a80(param_2);
  *param_1 = hkpGravityGun::vftable;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 2) = 3;
  }
  return param_1;
}

