// FUN_0129c4f0  Linux 0x129c4f0

void FUN_0129c4f0(undefined8 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[0x12],*(int *)((long)param_1 + 0x9c) << 3)
    ;
  }
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 3)
    ;
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < *(int *)((long)param_1 + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[0xe],*(int *)((long)param_1 + 0x7c) << 2);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[0xc],
               (*(uint *)((long)param_1 + 0x6c) & 0x3fffffff) * 2);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[10],*(int *)((long)param_1 + 0x5c) << 2);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  iVar3 = *(int *)(param_1 + 9) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(param_1[8] + 0xc + (long)iVar3 * 0x60);
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar2 + -3),*piVar2 << 2);
      }
      iVar3 = iVar3 + -1;
      piVar2[-3] = 0;
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      piVar2 = piVar2 + -0x18;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,param_1[8],*(int *)((long)param_1 + 0x4c) * 0x60);
  }
  uVar1 = *(uint *)((long)param_1 + 0xc);
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)uVar1) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,(uVar1 & 0x3fffffff) + uVar1 * 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

