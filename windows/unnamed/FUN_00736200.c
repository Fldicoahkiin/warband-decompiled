// FUN_00736200  Windows 0x736200

int __thiscall FUN_00736200(int param_1,byte param_2)

{
  FUN_007b10f0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2a);
  }
  return param_1;
}

