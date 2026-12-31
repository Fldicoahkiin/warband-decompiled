// FUN_01156f90  Linux 0x1156f90

void FUN_01156f90(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    lVar3 = (long)param_2;
    lVar4 = param_1 + lVar3 * 0x48;
    lVar1 = lVar4 + 0x28;
    puVar6 = (undefined8 *)(lVar4 + 8);
    puVar5 = (undefined8 *)(lVar4 + 0x18);
    lVar4 = lVar1;
    do {
      *(undefined4 *)(lVar4 + 8) = 0;
      lVar7 = (lVar3 * -0x48 - param_1) + lVar4;
      iVar2 = *(int *)(lVar7 + -0x1c + lVar1);
      if (-1 < iVar2) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar7 + -0x28 + lVar1),
                   iVar2 << 2);
      }
      *(undefined8 *)(lVar7 + -0x28 + lVar1) = 0;
      *(undefined4 *)(lVar7 + -0x1c + lVar1) = 0x80000000;
      *(undefined4 *)(lVar4 + -8) = 0;
      if (-1 < *(int *)((long)puVar5 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar5,*(int *)((long)puVar5 + 0xc) << 2);
      }
      *puVar5 = 0;
      *(undefined4 *)((long)puVar5 + 0xc) = 0x80000000;
      *(undefined4 *)(lVar4 + -0x18) = 0;
      if (-1 < *(int *)((long)puVar6 + 0xc)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*puVar6,*(int *)((long)puVar6 + 0xc) << 2);
      }
      param_2 = param_2 + -1;
      *puVar6 = 0;
      lVar4 = lVar4 + -0x48;
      *(undefined4 *)((long)puVar6 + 0xc) = 0x80000000;
      puVar5 = puVar5 + -9;
      puVar6 = puVar6 + -9;
    } while (param_2 != -1);
  }
  return;
}

