// FUN_011653c0  Linux 0x11653c0

void FUN_011653c0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,
               (*(uint *)((long)param_1 + 0xc) & 0x3fffffff) * 6);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

