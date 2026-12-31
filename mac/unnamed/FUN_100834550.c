// FUN_100834550  macOS 0x100834550

void FUN_100834550(long param_1,byte param_2)

{
  *(char *)(param_1 + 0xc3) = (char)(1 << (param_2 & 0x1f));
  return;
}

