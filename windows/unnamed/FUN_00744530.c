// FUN_00744530  Windows 0x744530

undefined4 * __thiscall FUN_00744530(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpCollisionListener::vftable;
  *param_1 = hkpGunProjectile::vftable;
  param_1[2] = hkpGunProjectile::vftable;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  param_1[4] = param_3;
  param_1[6] = param_2;
  FUN_00644790();
  return param_1;
}

