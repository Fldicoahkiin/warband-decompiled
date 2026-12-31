// FUN_01165400  Linux 0x1165400

void FUN_01165400(undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)uVar1) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,(uVar1 & 0x3fffffff) + uVar1 * 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

