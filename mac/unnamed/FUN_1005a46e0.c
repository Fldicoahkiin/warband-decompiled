// FUN_1005a46e0  macOS 0x1005a46e0

void FUN_1005a46e0(long param_1)

{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  FUN_100864b40();
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
  return;
}

