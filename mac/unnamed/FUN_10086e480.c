// FUN_10086e480  macOS 0x10086e480

void FUN_10086e480(long param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  
  uVar4 = 0;
  if (param_2 != 0) {
    uVar11 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x10) + 0x78;
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar11,param_2);
    if (uVar4 == 0) {
      uVar4 = FUN_10080c460(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar11,uVar4);
    }
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar5 = *(long *)(param_1 + 0x18);
    lVar8 = 0;
    iVar10 = 1;
    do {
      if (*(ulong *)(lVar5 + lVar8) == uVar4) {
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 != 0) {
          do {
            if (0 < *(int *)(lVar6 + 0x48)) {
              plVar7 = *(long **)(lVar6 + 0x40);
              iVar9 = 0;
              do {
                if (*plVar7 == *(long *)(lVar5 + lVar8)) {
                  if (plVar7 == (long *)0x0) goto switchD_10086e576_default;
                  switch(*(undefined4 *)plVar7[2]) {
                  case 5:
                    FUN_10080c440(*(undefined8 *)(lVar5 + 8 + lVar8));
                    *(undefined8 *)(lVar5 + 8 + lVar8) = 0;
                    goto switchD_10086e576_default;
                  case 6:
                    plVar7 = *(long **)(lVar5 + 8 + lVar8);
                    *(undefined8 *)(lVar5 + 8 + lVar8) = 0;
                    if (plVar7 == (long *)0x0) goto switchD_10086e576_default;
                    (**(code **)(*plVar7 + 0xe8))(plVar7);
                    piVar1 = (int *)((long)plVar7 + 0xc);
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 != 0) goto switchD_10086e576_default;
                    lVar5 = *plVar7;
                    break;
                  case 7:
                    plVar7 = *(long **)(lVar5 + 8 + lVar8);
                    *(undefined8 *)(lVar5 + 8 + lVar8) = 0;
                    if (plVar7 == (long *)0x0) goto switchD_10086e576_default;
                    piVar1 = (int *)((long)plVar7 + 0xc);
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 != 0) goto switchD_10086e576_default;
                    lVar5 = *plVar7;
                    break;
                  case 8:
                  case 9:
                    plVar7 = *(long **)(lVar5 + 8 + lVar8);
                    if (plVar7 != (long *)0x0) {
                      piVar1 = (int *)((long)plVar7 + 0xc);
                      *piVar1 = *piVar1 + -1;
                      if (*piVar1 == 0) {
                        (**(code **)(*plVar7 + 8))();
                      }
                    }
                    *(undefined8 *)(lVar5 + 8 + lVar8) = 0;
                  default:
                    goto switchD_10086e576_default;
                  }
                  (**(code **)(lVar5 + 8))(plVar7);
                  goto switchD_10086e576_default;
                }
                plVar7 = plVar7 + 4;
                iVar9 = iVar9 + 1;
              } while (iVar9 < *(int *)(lVar6 + 0x48));
            }
            lVar6 = *(long *)(lVar6 + 0x28);
          } while (lVar6 != 0);
        }
switchD_10086e576_default:
        iVar2 = *(int *)(param_1 + 0x20);
        iVar9 = iVar2 + -1;
        *(int *)(param_1 + 0x20) = iVar9;
        if (iVar2 == iVar10) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x18);
        lVar6 = (long)iVar9 * 0x10;
        *(undefined8 *)(lVar5 + lVar8) = *(undefined8 *)(lVar5 + lVar6);
        *(undefined8 *)(lVar5 + 8 + lVar8) = *(undefined8 *)(lVar5 + 8 + lVar6);
        return;
      }
      lVar8 = lVar8 + 0x10;
      bVar3 = iVar10 < *(int *)(param_1 + 0x20);
      iVar10 = iVar10 + 1;
    } while (bVar3);
  }
  return;
}

