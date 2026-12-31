// hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxyCinfo const&)  macOS 0x10081f1d0

void FUN_10081f1d0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10081f2b0_100dc02b0;
  param_1[2] = &PTR_FUN_100dc0308;
  param_1[3] = &PTR_FUN_100dc0350;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  param_1[0x10] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x8000000000000000;
  FUN_10081ee30();
  return;
}

