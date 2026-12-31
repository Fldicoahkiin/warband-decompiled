// FUN_00748c00  Windows 0x748c00

int __thiscall FUN_00748c00(int param_1,byte param_2)

{
  FUN_00748740();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x14);
  }
  return param_1;
}

