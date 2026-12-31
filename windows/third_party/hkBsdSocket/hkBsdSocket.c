// hkBsdSocket::hkBsdSocket(int)  Windows 0x657fa0

undefined4 * __thiscall FUN_00657fa0(undefined4 *param_1,int param_2)

{
  FUN_00653280();
  *param_1 = hkBsdSocket::vftable;
  param_1[8] = param_2;
  if (param_2 == -1) {
    FUN_00657ce0();
  }
  return param_1;
}

