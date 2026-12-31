// FUN_006b8f50  Windows 0x6b8f50

void __thiscall FUN_006b8f50(int param_1,byte param_2)

{
  *(char *)(param_1 + 0x42) = '\x01' << (param_2 & 0x1f);
  return;
}

