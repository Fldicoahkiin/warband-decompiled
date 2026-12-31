// FUN_01323300  Linux 0x1323300

void FUN_01323300(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpFirstPersonGun_019d0390;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 2));
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *param_1 = &PTR__hkpProjectileGun_019d1930;
  return;
}

