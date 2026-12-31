// FUN_0067b0b0  Windows 0x67b0b0

int __thiscall FUN_0067b0b0(int param_1,byte param_2)

{
  FUN_0067afa0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x26);
  }
  return param_1;
}

