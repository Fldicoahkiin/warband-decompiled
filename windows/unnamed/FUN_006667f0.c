// FUN_006667f0  Windows 0x6667f0

int __thiscall FUN_006667f0(int param_1,byte param_2)

{
  FUN_00680f10();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

