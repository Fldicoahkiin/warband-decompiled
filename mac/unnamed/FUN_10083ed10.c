// FUN_10083ed10  macOS 0x10083ed10

void FUN_10083ed10(long param_1,byte param_2)

{
  *(char *)(param_1 + 0xd3) = (char)(1 << (param_2 & 0x1f));
  return;
}

