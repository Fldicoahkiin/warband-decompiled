// hkString::toLower(char)  Windows 0x6500e0

char FUN_006500e0(char param_1)

{
  if ((byte)(param_1 + 0xbfU) < 0x1a) {
    param_1 = param_1 + ' ';
  }
  return param_1;
}

