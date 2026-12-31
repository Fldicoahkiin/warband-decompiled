// FUN_010f9db0  Linux 0x10f9db0

void FUN_010f9db0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  lVar2 = *param_1;
  uVar4 = (int)param_1[1] - 1;
  if (-1 < (int)uVar4) {
    lVar3 = 0;
    do {
      lVar1 = lVar3 + 8;
      lVar3 = lVar3 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + (long)(int)uVar4 * 0x10 + lVar2));
    } while (lVar3 != (ulong)uVar4 * -0x10 + -0x10);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,*(int *)((long)param_1 + 0xc) << 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

