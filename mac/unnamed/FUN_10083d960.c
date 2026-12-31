// FUN_10083d960  macOS 0x10083d960

void FUN_10083d960(long param_1,byte param_2)

{
  *(char *)(param_1 + 0x213) = (char)(1 << (param_2 & 0x1f));
  return;
}

