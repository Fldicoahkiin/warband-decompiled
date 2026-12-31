// FUN_00670760  Windows 0x670760

int __thiscall FUN_00670760(int param_1,byte param_2)

{
  FUN_00670570();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x26);
  }
  return param_1;
}

