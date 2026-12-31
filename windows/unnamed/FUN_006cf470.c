// FUN_006cf470  Windows 0x6cf470

int __thiscall FUN_006cf470(int param_1,byte param_2)

{
  FUN_006cf410();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2c);
  }
  return param_1;
}

