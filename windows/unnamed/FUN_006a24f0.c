// FUN_006a24f0  Windows 0x6a24f0

int __thiscall FUN_006a24f0(int param_1,byte param_2)

{
  FUN_006b75d0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2c);
  }
  return param_1;
}

