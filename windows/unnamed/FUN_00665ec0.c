// FUN_00665ec0  Windows 0x665ec0

int __thiscall FUN_00665ec0(int param_1,byte param_2)

{
  FUN_0066eee0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

