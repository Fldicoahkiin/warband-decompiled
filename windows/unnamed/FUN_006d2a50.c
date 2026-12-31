// FUN_006d2a50  Windows 0x6d2a50

int __thiscall FUN_006d2a50(int param_1,byte param_2)

{
  FUN_006d28d0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xd);
  }
  return param_1;
}

