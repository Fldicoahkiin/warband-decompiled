// FUN_013f77c0  Linux 0x13f77c0

void FUN_013f77c0(long *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar7 = 0;
  iVar3 = (int)param_1[1];
  iVar4 = (int)param_2[1];
  while ((iVar10 < iVar4 && (iVar7 < iVar3))) {
    plVar1 = (long *)(*param_2 + (long)iVar10 * 8);
    plVar2 = (long *)(*param_1 + (long)iVar7 * 8);
    uVar6 = *(ulong *)(*plVar1 + 0x40);
    if (*(ulong *)(*plVar2 + 0x40) < uVar6) {
      plVar1 = (long *)*param_3;
      iVar7 = iVar7 + 1;
      if (*(uint *)(plVar1 + 1) == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,8);
      }
      *(long *)(*plVar1 + (long)(int)plVar1[1] * 8) = *plVar2;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
    else if (uVar6 < *(ulong *)(*plVar2 + 0x40)) {
      plVar2 = (long *)*param_3;
      iVar10 = iVar10 + 1;
      if (*(uint *)(plVar2 + 1) == (*(uint *)((long)plVar2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,8);
      }
      *(long *)(*plVar2 + (long)(int)plVar2[1] * 8) = *plVar1;
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
    }
    else {
      plVar1 = (long *)*param_3;
      uVar5 = *(uint *)(plVar1 + 1);
      if (uVar5 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,8);
        uVar5 = *(uint *)(plVar1 + 1);
      }
      iVar7 = iVar7 + 1;
      iVar10 = iVar10 + 1;
      *(long *)(*plVar1 + (long)(int)uVar5 * 8) = *plVar2;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
  }
  if (iVar7 < iVar3) {
    lVar8 = (long)iVar7 * 8;
    do {
      plVar1 = (long *)*param_3;
      uVar5 = *(uint *)(plVar1 + 1);
      puVar9 = (undefined8 *)(*param_1 + lVar8);
      if (uVar5 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,8);
        uVar5 = *(uint *)(plVar1 + 1);
      }
      lVar8 = lVar8 + 8;
      *(undefined8 *)(*plVar1 + (long)(int)uVar5 * 8) = *puVar9;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    } while (lVar8 != ((long)iVar7 + 1 + (ulong)(uint)((iVar3 + -1) - iVar7)) * 8);
  }
  if (iVar10 < iVar4) {
    lVar8 = (long)iVar10 * 8;
    do {
      plVar1 = (long *)*param_3;
      uVar5 = *(uint *)(plVar1 + 1);
      puVar9 = (undefined8 *)(*param_2 + lVar8);
      if (uVar5 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,8);
        uVar5 = *(uint *)(plVar1 + 1);
      }
      lVar8 = lVar8 + 8;
      *(undefined8 *)(*plVar1 + (long)(int)uVar5 * 8) = *puVar9;
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    } while (lVar8 != ((long)iVar10 + 1 + (ulong)(uint)((iVar4 + -1) - iVar10)) * 8);
  }
  return;
}

