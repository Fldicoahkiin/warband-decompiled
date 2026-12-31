// FUN_00652e90  Windows 0x652e90

int __thiscall FUN_00652e90(int param_1,byte param_2)

{
  FUN_00652e70();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x1b);
  }
  return param_1;
}

