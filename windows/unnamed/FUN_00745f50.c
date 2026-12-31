// FUN_00745f50  Windows 0x745f50

undefined4 * __thiscall FUN_00745f50(undefined4 *param_1,int param_2)

{
  FUN_00748610(param_2);
  *param_1 = hkpMountedBallGun::vftable;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 2) = 4;
  }
  return param_1;
}

