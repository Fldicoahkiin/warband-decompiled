// hkThreadMemory::setMemory(hkMemoryAllocator*, int)  macOS 0x100807110

void FUN_100807110(long param_1,long param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    return;
  }
  *(long *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}

