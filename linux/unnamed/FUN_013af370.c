// FUN_013af370  Linux 0x13af370

void FUN_013af370(long *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  iVar2 = (int)param_1[1];
  iVar7 = iVar2 + param_2;
  iVar8 = iVar7 + -1;
  uVar3 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  iVar6 = iVar2;
  if ((int)uVar3 < iVar7) {
    iVar6 = uVar3 * 2;
    if (iVar7 <= iVar6) {
      iVar7 = iVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar7,0x14);
    iVar6 = (int)param_1[1];
  }
  lVar9 = *param_1;
  puVar4 = (undefined4 *)(lVar9 + (long)iVar6 * 0x14);
  if (0 < param_2) {
    puVar1 = puVar4 + (ulong)(param_2 - 1) * 5 + 5;
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar1);
    iVar6 = (int)param_1[1];
    lVar9 = *param_1;
  }
  *(int *)(param_1 + 1) = param_2 + iVar6;
  if (iVar2 < iVar8) {
    lVar5 = (long)iVar2 * 0x14;
    iVar7 = iVar2;
    while( true ) {
      iVar6 = iVar7 + 1;
      *(int *)(lVar9 + 0x10 + lVar5) = iVar6;
      *(int *)(*param_1 + 8 + lVar5) = iVar7;
      lVar5 = lVar5 + 0x14;
      lVar9 = *param_1;
      if (iVar8 == iVar6) break;
      iVar7 = iVar6;
    }
  }
  *(int *)(lVar9 + 0x10 + (long)iVar8 * 0x14) = (int)param_1[3];
  *(int *)(*param_1 + 8 + (long)iVar8 * 0x14) = iVar8;
  *(int *)(param_1 + 3) = iVar2;
  return;
}

