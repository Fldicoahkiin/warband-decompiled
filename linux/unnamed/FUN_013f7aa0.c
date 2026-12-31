// FUN_013f7aa0  Linux 0x13f7aa0

void FUN_013f7aa0(long *param_1,long *param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  
  iVar12 = 0;
  iVar9 = 0;
  iVar3 = (int)param_1[1];
  iVar4 = (int)param_2[1];
  while ((iVar12 < iVar4 && (iVar9 < iVar3))) {
    piVar1 = (int *)(*param_1 + (long)iVar9 * 4);
    iVar7 = *piVar1;
    piVar2 = (int *)(*param_2 + (long)iVar12 * 4);
    iVar8 = *piVar2;
    if (iVar7 < iVar8) {
      plVar6 = (long *)*param_3;
      iVar9 = iVar9 + 1;
      if (*(uint *)(plVar6 + 1) == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,4);
        iVar7 = *piVar1;
      }
      *(int *)(*plVar6 + (long)(int)plVar6[1] * 4) = iVar7;
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    }
    else if (iVar8 < iVar7) {
      plVar6 = (long *)*param_3;
      iVar12 = iVar12 + 1;
      if (*(uint *)(plVar6 + 1) == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,4);
        iVar8 = *piVar2;
      }
      *(int *)(*plVar6 + (long)(int)plVar6[1] * 4) = iVar8;
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    }
    else {
      plVar6 = (long *)*param_3;
      uVar5 = *(uint *)(plVar6 + 1);
      if (uVar5 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,4);
        uVar5 = *(uint *)(plVar6 + 1);
        iVar7 = *piVar1;
      }
      iVar9 = iVar9 + 1;
      iVar12 = iVar12 + 1;
      *(int *)(*plVar6 + (long)(int)uVar5 * 4) = iVar7;
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    }
  }
  if (iVar9 < iVar3) {
    lVar10 = (long)iVar9 * 4;
    do {
      plVar6 = (long *)*param_3;
      uVar5 = *(uint *)(plVar6 + 1);
      puVar11 = (undefined4 *)(*param_1 + lVar10);
      if (uVar5 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,4);
        uVar5 = *(uint *)(plVar6 + 1);
      }
      lVar10 = lVar10 + 4;
      *(undefined4 *)(*plVar6 + (long)(int)uVar5 * 4) = *puVar11;
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    } while (lVar10 != ((long)iVar9 + 1 + (ulong)(uint)((iVar3 + -1) - iVar9)) * 4);
  }
  if (iVar12 < iVar4) {
    lVar10 = (long)iVar12 * 4;
    do {
      plVar6 = (long *)*param_3;
      uVar5 = *(uint *)(plVar6 + 1);
      puVar11 = (undefined4 *)(*param_2 + lVar10);
      if (uVar5 == (*(uint *)((long)plVar6 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar6,4);
        uVar5 = *(uint *)(plVar6 + 1);
      }
      lVar10 = lVar10 + 4;
      *(undefined4 *)(*plVar6 + (long)(int)uVar5 * 4) = *puVar11;
      *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
    } while (lVar10 != ((long)iVar12 + 1 + (ulong)(uint)((iVar4 + -1) - iVar12)) * 4);
  }
  return;
}

