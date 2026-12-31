// FUN_0077b0a0  Windows 0x77b0a0

undefined4 * __thiscall FUN_0077b0a0(undefined4 *param_1,byte param_2)

{
  param_1[2] = hkpBroadPhaseListener::vftable;
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x28);
  }
  return param_1;
}

