// FUN_012a3af0  Linux 0x12a3af0

void FUN_012a3af0(long *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long local_48;
  uint local_40;
  uint local_3c;
  
  local_40 = 0;
  local_48 = 0;
  local_3c = 0xffffffff;
  uVar3 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if (uVar3 < 0x100) {
    uVar3 = uVar3 * 2;
    uVar6 = 0x100;
    if (0xff < uVar3) {
      uVar6 = uVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,uVar6,4);
  }
  iVar9 = (int)param_1[1];
  uVar3 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar9) {
    iVar4 = uVar3 * 2;
    iVar7 = iVar9;
    if (iVar9 <= iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,4);
    *(int *)(param_3 + 1) = iVar9;
  }
  else {
    *(int *)(param_3 + 1) = iVar9;
    if (iVar9 < 1) goto LAB_012a3ca3;
  }
  lVar5 = (ulong)(iVar9 - 1) * 4 + 4;
  lVar8 = 0;
  iVar9 = 0;
LAB_012a3bdd:
  do {
    iVar4 = *(int *)(*param_1 + lVar8);
    if ((int)local_3c < (int)(local_40 * 2)) {
      FUN_012a38a0(&local_48,local_3c * 2 + 2);
    }
    uVar3 = iVar4 * -0x61c8864f;
    while( true ) {
      uVar3 = uVar3 & local_3c;
      piVar1 = (int *)(local_48 + (ulong)uVar3 * 0xc);
      if ((char)piVar1[1] == '\0') break;
      if (iVar4 == *piVar1) goto LAB_012a3bb7;
      uVar3 = uVar3 + 1;
    }
    *piVar1 = iVar4;
    *(undefined1 *)(piVar1 + 1) = 1;
    *(int *)(local_48 + 8 + (ulong)uVar3 * 0xc) = iVar9;
    local_40 = local_40 + 1;
LAB_012a3bb7:
    iVar4 = *(int *)(local_48 + 8 + (long)(int)uVar3 * 0xc);
    if ((iVar9 == iVar4) && (iVar4 = 0xff, iVar9 != 0x100)) {
      lVar2 = *param_1;
      uVar3 = *(uint *)(param_2 + 1);
      if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4)
        ;
        uVar3 = *(uint *)(param_2 + 1);
      }
      *(undefined4 *)(*param_2 + (long)(int)uVar3 * 4) = *(undefined4 *)(lVar2 + lVar8);
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      *(int *)(*param_3 + lVar8) = iVar9;
      lVar8 = lVar8 + 4;
      iVar9 = iVar9 + 1;
      if (lVar8 == lVar5) break;
      goto LAB_012a3bdd;
    }
    *(int *)(*param_3 + lVar8) = iVar4;
    lVar8 = lVar8 + 4;
  } while (lVar8 != lVar5);
LAB_012a3ca3:
  if ((int)param_2[1] < (int)(*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4,(char *)0x0,
               (int)param_2[1]);
  }
  if (-1 < (int)local_3c) {
    lVar5 = 0;
    do {
      *(undefined1 *)(local_48 + 4 + lVar5) = 0;
      lVar5 = lVar5 + 0xc;
    } while (lVar5 != ((long)(int)local_3c * 3 + 3) * 4);
  }
  local_40 = local_40 & 0x80000000;
  if (-1 < (int)local_40) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,local_48,(local_3c * 3 + 3) * 4);
  }
  return;
}

