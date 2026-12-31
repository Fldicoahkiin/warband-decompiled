// FUN_0068fb90  Windows 0x68fb90

undefined4 * __thiscall FUN_0068fb90(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = param_1[5];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[3],(uVar1 & 0x3fffffff) * 2,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x20);
  }
  return param_1;
}

