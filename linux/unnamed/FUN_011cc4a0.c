// FUN_011cc4a0  Linux 0x11cc4a0

void FUN_011cc4a0(long param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (-1 < (int)*(uint *)(param_1 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x10),
               (*(uint *)(param_1 + 0x1c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x80000000;
  return;
}

