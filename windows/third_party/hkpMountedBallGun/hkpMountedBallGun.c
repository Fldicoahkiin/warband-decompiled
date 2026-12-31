// hkpMountedBallGun::hkpMountedBallGun(int)  Windows 0x745f80

undefined4 * __thiscall FUN_00745f80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00748690(param_2);
  *param_1 = hkpMountedBallGun::vftable;
  *(undefined1 *)(param_1 + 2) = 4;
  param_1[3] = "MountedBallGun";
  param_1[0x18] = 0;
  param_1[0x19] = 0x42c80000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1;
}

