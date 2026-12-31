// FUN_006b74b0  Windows 0x6b74b0

void __thiscall FUN_006b74b0(int param_1,byte param_2)

{
  *(char *)(param_1 + 0xd6) = '\x01' << (param_2 & 0x1f);
  return;
}

