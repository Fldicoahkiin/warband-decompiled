// FUN_1008673b0  macOS 0x1008673b0

void FUN_1008673b0(long param_1,long *param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  
  param_2 = (long *)*param_2;
  uVar4 = 0;
  if (param_3 != 0) {
    uVar8 = *(long *)(param_1 + 0x10) + 0x78;
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar8,param_3);
    if (uVar4 == 0) {
      uVar4 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar8,uVar4);
    }
  }
  iVar2 = (**(code **)(*param_2 + 0x48))(param_2,param_3);
  if (iVar2 != -1) {
    iVar2 = (int)param_2[9];
    puVar7 = (ulong *)((long)iVar2 * 0x20 + -0x20 + param_2[8]);
    iVar11 = iVar2;
    do {
      iVar10 = -1;
      if (iVar11 < 1) break;
      iVar11 = iVar11 + -1;
      uVar8 = *puVar7;
      puVar7 = puVar7 + -4;
      iVar10 = iVar11;
    } while (uVar8 != uVar4);
    *(int *)(param_2 + 9) = iVar2 + -1;
    iVar2 = ((iVar2 + -1) - iVar10) * 0x20;
    if (0 < iVar2) {
      lVar1 = (long)iVar10 * 0x20 + 0x20 + param_2[8];
      lVar6 = 0;
      do {
        *(undefined8 *)(lVar1 + -0x20 + lVar6) = *(undefined8 *)(lVar1 + lVar6);
        lVar6 = lVar6 + 8;
      } while ((int)lVar6 < iVar2);
    }
    if (param_2 != (long *)0x0) {
      plVar5 = param_2;
      do {
        if (0 < (int)plVar5[9]) {
          puVar7 = (ulong *)plVar5[8];
          iVar2 = 0;
          do {
            if (*puVar7 == uVar4) goto LAB_1008674d4;
            iVar2 = iVar2 + 1;
            puVar7 = puVar7 + 4;
          } while (iVar2 < (int)plVar5[9]);
        }
        plVar5 = (long *)plVar5[5];
      } while (plVar5 != (long *)0x0);
    }
  }
LAB_1008674d4:
  puVar9 = (uint *)(param_2 + 9);
  uVar3 = *puVar9;
  if (uVar3 == (*(uint *)((long)param_2 + 0x4c) & 0x3fffffff)) {
    FUN_1007fb310(*(undefined8 *)(param_2[2] + 0x18),param_2 + 8,0x20);
    uVar3 = *puVar9;
  }
  lVar1 = param_2[8];
  lVar6 = (long)(int)uVar3 * 0x20;
  *(ulong *)(lVar1 + lVar6) = uVar4;
  *(undefined8 *)(lVar1 + 8 + lVar6) = 0;
  *(undefined8 *)(lVar1 + 0x10 + lVar6) = param_4;
  *(undefined8 *)(lVar1 + 0x18 + lVar6) = param_5;
  *puVar9 = *puVar9 + 1;
  return;
}

