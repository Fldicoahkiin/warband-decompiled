// FUN_01320c70  Linux 0x1320c70

void FUN_01320c70(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpFirstPersonGun_019d0390;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 2));
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *param_1 = &PTR__hkpGravityGun_019d1370;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 3;
  }
  return;
}

