// FUN_013231a0  Linux 0x13231a0

void FUN_013231a0(undefined8 *param_1)

{
  *param_1 = &PTR__hkpAction_019c8970;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 5));
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  *param_1 = &PTR__hkpMouseSpringAction_019d1670;
  return;
}

