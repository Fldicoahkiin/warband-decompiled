// hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxyCinfo const&)  Windows 0x73e8d0

undefined4 * __thiscall FUN_0073e8d0(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpEntityListener::vftable;
  param_1[3] = hkpPhantomListener::vftable;
  *param_1 = hkpCharacterProxy::vftable;
  param_1[2] = hkpCharacterProxy::vftable;
  param_1[3] = hkpCharacterProxy::vftable;
  param_1[0xc] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x80000000;
  param_1[0x22] = 0x80000000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x25] = 0x80000000;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x28] = 0x80000000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  FUN_0073d310(param_2);
  return param_1;
}

