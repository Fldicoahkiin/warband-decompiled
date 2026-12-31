// FUN_00653130  Windows 0x653130

undefined4 * __thiscall FUN_00653130(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar1 * 4,0x18);
  }
  FUN_00655b10();
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x16);
  }
  return param_1;
}

