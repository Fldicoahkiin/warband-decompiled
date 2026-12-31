// hkpWorld::unlock()  macOS 0x1007bfe30

void FUN_1007bfe30(long param_1)

{
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
  FUN_1007f8d60();
  return;
}

