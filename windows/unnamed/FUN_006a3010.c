// FUN_006a3010  Windows 0x6a3010

int __thiscall FUN_006a3010(int param_1,byte param_2)

{
  FUN_006bdb10();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2e);
  }
  return param_1;
}

