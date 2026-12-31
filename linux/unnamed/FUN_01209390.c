// FUN_01209390  Linux 0x1209390

void FUN_01209390(long param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (-1 < *(int *)(param_1 + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x70),
               *(int *)(param_1 + 0x7c) << 4);
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x80000000;
  return;
}

