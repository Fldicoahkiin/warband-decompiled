// FUN_006b80f0  Windows 0x6b80f0

void __thiscall FUN_006b80f0(int param_1,byte param_2)

{
  *(char *)(param_1 + 0xa6) = '\x01' << (param_2 & 0x1f);
  return;
}

