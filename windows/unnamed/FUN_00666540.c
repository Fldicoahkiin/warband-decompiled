// FUN_00666540  Windows 0x666540

int __thiscall FUN_00666540(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x60),(uVar1 & 0x3fffffff) * 2,0x18);
  }
  FUN_006782e0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

