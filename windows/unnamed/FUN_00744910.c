// FUN_00744910  Windows 0x744910

undefined4 * __thiscall FUN_00744910(undefined4 *param_1,undefined4 param_2)

{
  FUN_00747a80(param_2);
  *param_1 = hkpProjectileGun::vftable;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x80000000;
  return param_1;
}

