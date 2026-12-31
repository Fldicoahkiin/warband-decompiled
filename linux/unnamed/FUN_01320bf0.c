// FUN_01320bf0  Linux 0x1320bf0

void FUN_01320bf0(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR__hkpFirstPersonGun_019d0390;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 2));
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  return;
}

