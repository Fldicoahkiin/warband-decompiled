// FUN_00736730  Windows 0x736730

int __thiscall FUN_00736730(int param_1,byte param_2)

{
  FUN_00747cc0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

