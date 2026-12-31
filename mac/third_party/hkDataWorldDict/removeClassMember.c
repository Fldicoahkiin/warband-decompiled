// hkDataWorldDict::removeClassMember(hkDataClass&, char const*)  macOS 0x100867860

void FUN_100867860(long param_1,long *param_2,ulong param_3)

{
  int *piVar1;
  undefined8 uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long local_50;
  int local_48;
  int local_44;
  long local_40;
  int local_38;
  int local_34;
  
  lVar18 = *param_2;
  uVar4 = 0;
  if (param_3 != 0) {
    uVar13 = *(long *)(param_1 + 0x10) + 0x78;
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar13,param_3);
    if (uVar4 == 0) {
      uVar4 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar13,uVar4);
    }
  }
  local_40 = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = (**(code **)(*(long *)*param_2 + 0x18))();
  local_38 = 0;
  lVar14 = 0;
  FUN_1008686a0(uVar2,uVar5,1,0,&local_40);
  if (0 < local_38) {
    do {
      lVar11 = *(long *)(local_40 + lVar14 * 8);
      if (0 < *(int *)(lVar11 + 0x20)) {
        lVar12 = *(long *)(lVar11 + 0x18);
        lVar17 = 0;
        iVar7 = 1;
LAB_100867950:
        if (*(ulong *)(lVar12 + lVar17) != uVar4) goto code_r0x000100867956;
        lVar6 = *(long *)(lVar11 + 0x10);
        if (lVar6 != 0) {
          do {
            if (0 < *(int *)(lVar6 + 0x48)) {
              plVar10 = *(long **)(lVar6 + 0x40);
              iVar16 = 0;
              do {
                if (*plVar10 == *(long *)(lVar12 + lVar17)) {
                  if (plVar10 != (long *)0x0) {
                    switch(*(undefined4 *)plVar10[2]) {
                    case 5:
                      FUN_10080c440();
                      *(undefined8 *)(lVar12 + 8 + lVar17) = 0;
                      break;
                    case 6:
                    case 7:
                      plVar10 = *(long **)(lVar12 + 8 + lVar17);
                      *(undefined8 *)(lVar12 + 8 + lVar17) = 0;
                      if (plVar10 != (long *)0x0) {
                        piVar1 = (int *)((long)plVar10 + 0xc);
                        *piVar1 = *piVar1 + -1;
                        if (*piVar1 == 0) {
                          (**(code **)(*plVar10 + 8))();
                        }
                      }
                      break;
                    case 8:
                    case 9:
                      plVar10 = *(long **)(lVar12 + 8 + lVar17);
                      if (plVar10 != (long *)0x0) {
                        piVar1 = (int *)((long)plVar10 + 0xc);
                        *piVar1 = *piVar1 + -1;
                        if (*piVar1 == 0) {
                          (**(code **)(*plVar10 + 8))();
                        }
                      }
                      *(undefined8 *)(lVar12 + 8 + lVar17) = 0;
                    }
                  }
                  goto switchD_1008679cb_default;
                }
                plVar10 = plVar10 + 4;
                iVar16 = iVar16 + 1;
              } while (iVar16 < *(int *)(lVar6 + 0x48));
            }
            lVar6 = *(long *)(lVar6 + 0x28);
          } while (lVar6 != 0);
        }
switchD_1008679cb_default:
        iVar15 = *(int *)(lVar11 + 0x20);
        iVar16 = iVar15 + -1;
        *(int *)(lVar11 + 0x20) = iVar16;
        if (iVar15 != iVar7) {
          lVar11 = *(long *)(lVar11 + 0x18);
          lVar12 = (long)iVar16 * 0x10;
          *(undefined8 *)(lVar11 + lVar17) = *(undefined8 *)(lVar11 + lVar12);
          *(undefined8 *)(lVar11 + 8 + lVar17) = *(undefined8 *)(lVar11 + 8 + lVar12);
        }
      }
LAB_100867a70:
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < local_38);
  }
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  FUN_100868510(*(undefined8 *)(param_1 + 0x10),lVar18,1,&local_50);
  lVar14 = 0;
  if (0 < local_48) {
    do {
      lVar11 = *(long *)(local_50 + lVar14 * 8);
      if (0 < *(int *)(lVar11 + 0x18)) {
        lVar12 = 0;
        lVar17 = 0;
        do {
          if (*(ulong *)(*(long *)(lVar11 + 0x10) + lVar17 * 0x10) == uVar4) {
            plVar10 = *(long **)(*(long *)(lVar11 + 0x10) + 8 + lVar17 * 0x10);
            piVar1 = (int *)((long)plVar10 + 0xc);
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (plVar10 != (long *)0x0)) {
              (**(code **)(*plVar10 + 8))();
            }
            iVar7 = *(int *)(lVar11 + 0x18) + -1;
            *(int *)(lVar11 + 0x18) = iVar7;
            iVar7 = (iVar7 - (int)lVar17) * 0x10;
            if (0 < iVar7) {
              puVar8 = (undefined8 *)(*(long *)(lVar11 + 0x10) + 0x10 + lVar12);
              iVar16 = 0;
              do {
                puVar8[-2] = *puVar8;
                iVar16 = iVar16 + 8;
                puVar8 = puVar8 + 1;
              } while (iVar16 < iVar7);
            }
            break;
          }
          lVar17 = lVar17 + 1;
          lVar12 = lVar12 + 0x10;
        } while ((int)lVar17 < *(int *)(lVar11 + 0x18));
      }
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < local_48);
  }
  iVar7 = *(int *)(lVar18 + 0x48);
  puVar9 = (ulong *)((long)iVar7 * 0x20 + -0x20 + *(long *)(lVar18 + 0x40));
  iVar16 = iVar7;
  do {
    iVar15 = -1;
    if (iVar16 < 1) break;
    iVar16 = iVar16 + -1;
    uVar13 = *puVar9;
    puVar9 = puVar9 + -4;
    iVar15 = iVar16;
  } while (uVar13 != uVar4);
  *(int *)(lVar18 + 0x48) = iVar7 + -1;
  iVar7 = ((iVar7 + -1) - iVar15) * 0x20;
  if (0 < iVar7) {
    lVar14 = (long)iVar15 * 0x20 + 0x20 + *(long *)(lVar18 + 0x40);
    lVar11 = 0;
    do {
      *(undefined8 *)(lVar14 + -0x20 + lVar11) = *(undefined8 *)(lVar14 + lVar11);
      lVar11 = lVar11 + 8;
    } while ((int)lVar11 < iVar7);
  }
  for (; lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x28)) {
    if (0 < *(int *)(lVar18 + 0x48)) {
      puVar9 = *(ulong **)(lVar18 + 0x40);
      iVar7 = 0;
      do {
        if (*puVar9 == uVar4) goto LAB_100867c31;
        iVar7 = iVar7 + 1;
        puVar9 = puVar9 + 4;
      } while (iVar7 < *(int *)(lVar18 + 0x48));
    }
  }
LAB_100867c31:
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_50,local_44 << 3);
  }
  local_50 = 0;
  local_44 = 0x80000000;
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,local_34 << 3);
  }
  return;
code_r0x000100867956:
  lVar17 = lVar17 + 0x10;
  bVar3 = *(int *)(lVar11 + 0x20) <= iVar7;
  iVar7 = iVar7 + 1;
  if (bVar3) goto LAB_100867a70;
  goto LAB_100867950;
}

