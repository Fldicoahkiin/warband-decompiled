// hkpWorld::lock()  macOS 0x1007bfe10

void FUN_1007bfe10(long param_1)

{
  FUN_1007f8d10();
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
  return;
}

