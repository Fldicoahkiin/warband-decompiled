// FUN_00755b70  Windows 0x755b70

undefined4 * __thiscall FUN_00755b70(undefined4 *param_1,byte param_2)

{
  FUN_00756290();
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x16);
  }
  return param_1;
}

