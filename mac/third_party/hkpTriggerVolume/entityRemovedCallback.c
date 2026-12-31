// hkpTriggerVolume::entityRemovedCallback(hkpEntity*)  macOS 0x100824070

void FUN_100824070(long *param_1,long *param_2)

{
  short *psVar1;
  uint *puVar2;
  uint uVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  
  if ((long *)param_1[9] == param_2) {
    lVar18 = ((long *)param_1[9])[2];
    FUN_1007bfb70(lVar18,param_1 + 3);
    lVar13 = FUN_1007bfd20(lVar18,0x3e9);
    psVar1 = (short *)(lVar13 + 0x1c);
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      FUN_1007bfc50(lVar18,lVar13);
    }
    FUN_100823ea0(param_1);
    return;
  }
  iVar7 = (int)param_1[8];
  lVar18 = (long)iVar7;
  if (*(char *)((long)param_1 + 0x54) == '\0') {
    lVar13 = param_1[5];
    iVar12 = (int)param_1[6] + -1;
    iVar7 = 0;
    iVar15 = iVar12;
    if (0 < iVar12) {
      iVar7 = 0;
      do {
        iVar6 = iVar7 + iVar15 >> 1;
        if (*(uint *)(*(long *)(lVar13 + (long)iVar6 * 8) + 0x134) <
            *(uint *)((long)param_2 + 0x134)) {
          iVar7 = iVar6 + 1;
        }
        else {
          iVar15 = iVar6;
        }
      } while (iVar7 < iVar15);
    }
    if ((iVar7 != iVar15) ||
       (*(int *)((long)param_2 + 0x134) != *(int *)(*(long *)(lVar13 + (long)iVar15 * 8) + 0x134)))
    {
      iVar15 = -1;
    }
    *(int *)(param_1 + 6) = iVar12;
    iVar7 = (iVar12 - iVar15) * 8;
    if (0 < iVar7) {
      lVar13 = lVar13 + 8 + (long)iVar15 * 8;
      lVar14 = 0;
      do {
        *(undefined8 *)(lVar13 + -8 + lVar14) = *(undefined8 *)(lVar13 + lVar14);
        lVar14 = lVar14 + 8;
      } while ((int)lVar14 < iVar7);
    }
    while (0 < (int)lVar18) {
      lVar18 = lVar18 + -1;
      plVar17 = *(long **)(param_1[7] + 8 + lVar18 * 0x18);
      if (plVar17 == param_2) {
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar3 = *(uint *)(plVar17 + 1);
            uVar16 = uVar3 + 0xffff & 0xffff;
            cVar5 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar5 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        iVar7 = (int)param_1[8] + -1;
        *(int *)(param_1 + 8) = iVar7;
        if (iVar7 != (int)lVar18) {
          lVar13 = param_1[7];
          lVar14 = (long)iVar7;
          *(undefined8 *)(lVar13 + lVar18 * 0x18) = *(undefined8 *)(lVar13 + lVar14 * 0x18);
          *(undefined8 *)(lVar13 + 8 + lVar18 * 0x18) = *(undefined8 *)(lVar13 + 8 + lVar14 * 0x18);
          *(undefined8 *)(lVar13 + 0x10 + lVar18 * 0x18) =
               *(undefined8 *)(lVar13 + 0x10 + lVar14 * 0x18);
        }
      }
    }
    goto LAB_100824584;
  }
  lVar18 = param_1[0xb];
  iVar6 = (int)param_1[0xc] + -1;
  iVar15 = 0;
  iVar12 = iVar6;
  if (0 < iVar6) {
    iVar11 = 0;
    do {
      iVar10 = iVar11 + iVar12 >> 1;
      iVar15 = iVar10 + 1;
      if (*(uint *)((long)param_2 + 0x134) <=
          *(uint *)(*(long *)(lVar18 + (long)iVar10 * 8) + 0x134)) {
        iVar12 = iVar10;
        iVar15 = iVar11;
      }
      iVar11 = iVar15;
    } while (iVar15 < iVar12);
  }
  if (((iVar15 == iVar12) &&
      (*(int *)((long)param_2 + 0x134) == *(int *)(*(long *)(lVar18 + (long)iVar12 * 8) + 0x134)))
     && (-1 < iVar12)) {
    *(int *)(param_1 + 0xc) = iVar6;
    iVar15 = (iVar6 - iVar12) * 8;
    if (0 < iVar15) {
      lVar18 = lVar18 + 8 + (long)iVar12 * 8;
      lVar13 = 0;
      do {
        *(undefined8 *)(lVar18 + -8 + lVar13) = *(undefined8 *)(lVar18 + lVar13);
        lVar13 = lVar13 + 8;
      } while ((int)lVar13 < iVar15);
    }
  }
  else {
    lVar18 = param_1[5];
    iVar6 = (int)param_1[6] + -1;
    iVar15 = 0;
    iVar12 = iVar6;
    if (0 < iVar6) {
      iVar15 = 0;
      do {
        iVar11 = iVar15 + iVar12 >> 1;
        if (*(uint *)(*(long *)(lVar18 + (long)iVar11 * 8) + 0x134) <
            *(uint *)((long)param_2 + 0x134)) {
          iVar15 = iVar11 + 1;
        }
        else {
          iVar12 = iVar11;
        }
      } while (iVar15 < iVar12);
    }
    if ((iVar15 != iVar12) ||
       (*(int *)((long)param_2 + 0x134) != *(int *)(*(long *)(lVar18 + (long)iVar12 * 8) + 0x134)))
    {
      iVar12 = -1;
    }
    *(int *)(param_1 + 6) = iVar6;
    iVar15 = (iVar6 - iVar12) * 8;
    if (0 < iVar15) {
      lVar18 = lVar18 + 8 + (long)iVar12 * 8;
      lVar13 = 0;
      do {
        *(undefined8 *)(lVar18 + -8 + lVar13) = *(undefined8 *)(lVar18 + lVar13);
        lVar13 = lVar13 + 8;
      } while ((int)lVar13 < iVar15);
    }
    if (-1 < iVar7 + -2) {
      lVar18 = param_1[7];
      lVar13 = (long)(iVar7 + -2) * 0x18;
      iVar15 = iVar7 + -3;
      do {
        if (*(long **)(lVar18 + 8 + lVar13) == param_2) {
          plVar17 = (long *)(lVar18 + 8 + (long)iVar15 * 0x18);
          iVar15 = iVar15 + 1;
          iVar12 = 1;
          goto LAB_100824330;
        }
        lVar13 = lVar13 + -0x18;
        iVar12 = iVar15 + 1;
        iVar15 = iVar15 + -1;
      } while (0 < iVar12);
    }
  }
  goto LAB_100824423;
  while( true ) {
    plVar4 = (long *)*plVar17;
    plVar17 = plVar17 + -3;
    lVar13 = lVar14 + -0x18;
    iVar15 = iVar6 + -1;
    iVar12 = iVar11 + 1;
    if (plVar4 != param_2) break;
LAB_100824330:
    iVar11 = iVar12;
    iVar6 = iVar15;
    lVar14 = lVar13;
    if (iVar6 < 1) break;
  }
  if (-1 < iVar11 + -1) {
    puVar2 = (uint *)(param_2 + 1);
    iVar15 = 0;
    do {
      if (0xffff < *puVar2) {
        do {
          uVar3 = *puVar2;
          uVar16 = uVar3 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar16,puVar2);
        } while (cVar5 == '\0');
        if (uVar16 == 0) {
          (**(code **)(*param_2 + 0x20))();
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar11);
    lVar18 = param_1[7];
  }
  iVar15 = (int)param_1[8] - iVar11;
  *(int *)(param_1 + 8) = iVar15;
  iVar15 = (iVar15 - iVar6) * 0x18;
  if (0 < iVar15) {
    puVar8 = (undefined8 *)(lVar18 + lVar14);
    lVar18 = 0;
    puVar9 = puVar8;
    do {
      *puVar9 = *(undefined8 *)((long)puVar8 + lVar18 + (long)iVar11 * 0x18);
      puVar9 = puVar9 + 1;
      lVar18 = lVar18 + 8;
    } while ((int)lVar18 < iVar15);
  }
LAB_100824423:
  plVar17 = *(long **)(param_1[7] + 8 + (long)(iVar7 + -1) * 0x18);
  if (0xffff < *(uint *)(plVar17 + 1)) {
    do {
      uVar3 = *(uint *)(plVar17 + 1);
      uVar16 = uVar3 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar16,plVar17 + 1);
    } while (cVar5 == '\0');
    if (uVar16 == 0) {
      (**(code **)(*plVar17 + 0x20))(plVar17);
    }
  }
  iVar15 = (int)param_1[8] + -1;
  *(int *)(param_1 + 8) = iVar15;
  iVar15 = (iVar15 - (iVar7 + -1)) * 0x18;
  if (0 < iVar15) {
    lVar18 = param_1[7] + 0x18 + (long)(iVar7 + -1) * 0x18;
    lVar13 = 0;
    do {
      *(undefined8 *)(lVar18 + -0x18 + lVar13) = *(undefined8 *)(lVar18 + lVar13);
      lVar13 = lVar13 + 8;
    } while ((int)lVar13 < iVar15);
  }
LAB_100824584:
  (**(code **)(*param_1 + 0x28))(param_1,param_2,2);
  FUN_1007c2e30(param_2,param_1 + 4);
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar3 = *(uint *)(param_2 + 1);
      uVar16 = uVar3 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar16,param_2 + 1);
    } while (cVar5 == '\0');
    if (uVar16 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100824608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x20))(param_2);
      return;
    }
  }
  return;
}

