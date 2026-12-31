// FUN_01263390  Linux 0x1263390

void FUN_01263390(undefined8 *param_1)

{
  hkpWorldObject::hkpWorldObject();
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x80000000;
  *param_1 = &PTR__hkpSimpleShapePhantom_019ca410;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x80000000;
  return;
}

