// hkpProjectileGun::hkpProjectileGun(hkpWorld*, hkdWorld*)  Windows 0x7448c0

undefined4 * __thiscall FUN_007448c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00747a50();
  param_1[9] = 0x3e99999a;
  param_1[10] = 0;
  *param_1 = hkpProjectileGun::vftable;
  param_1[8] = 5;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x80000000;
  param_1[0xe] = param_2;
  param_1[0xf] = param_3;
  return param_1;
}

