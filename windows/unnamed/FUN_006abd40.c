// FUN_006abd40  Windows 0x6abd40

void __thiscall FUN_006abd40(int param_1,byte param_2)

{
  *(char *)(param_1 + 0x13a) = '\x01' << (param_2 & 0x1f);
  return;
}

