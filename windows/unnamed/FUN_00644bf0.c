// FUN_00644bf0  Windows 0x644bf0

int FUN_00644bf0(int param_1)

{
  if (param_1 < 0x11) {
    return param_1 + 8;
  }
  return (param_1 + 0xfU & 0xfffffff0) + 0x10;
}

