// FUN_006a1f40  Windows 0x6a1f40

int __thiscall FUN_006a1f40(int param_1,byte param_2)

{
  FUN_006b42a0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x31);
  }
  return param_1;
}

