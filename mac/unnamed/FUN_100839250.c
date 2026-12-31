// FUN_100839250  macOS 0x100839250

void FUN_100839250(long param_1,byte param_2)

{
  *(char *)(param_1 + 0x193) = (char)(1 << (param_2 & 0x1f));
  return;
}

