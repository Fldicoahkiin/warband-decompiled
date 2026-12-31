// FUN_013450e0  Linux 0x13450e0

void FUN_013450e0(long *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  lVar2 = *param_1;
  uVar3 = (int)param_1[1] - 1;
  if (-1 < (int)uVar3) {
    lVar4 = 0;
    do {
      lVar1 = lVar4 + 0x10;
      lVar4 = lVar4 + -0x18;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + lVar2 + (long)(int)uVar3 * 0x18));
    } while (lVar4 != (ulong)uVar3 * -0x18 + -0x18);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,*(int *)((long)param_1 + 0xc) * 0x18);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

