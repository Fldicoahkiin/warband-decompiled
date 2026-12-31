// FUN_01165600  Linux 0x1165600

void FUN_01165600(undefined8 *param_1)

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

