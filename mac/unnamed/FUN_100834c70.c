// FUN_100834c70  macOS 0x100834c70

void FUN_100834c70(long param_1,byte param_2)

{
  *(char *)(param_1 + 0x123) = (char)(1 << (param_2 & 0x1f));
  return;
}

