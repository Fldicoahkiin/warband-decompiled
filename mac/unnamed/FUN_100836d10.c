// FUN_100836d10  macOS 0x100836d10

void FUN_100836d10(long param_1,byte param_2)

{
  *(char *)(param_1 + 99) = (char)(1 << (param_2 & 0x1f));
  return;
}

