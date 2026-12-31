// void hkAlgorithm::quickSortRecursive<int, hkAlgorithm::less<int>>(int*, int, int, hkAlgorithm::less<int>)  Linux 0x13ff070

/* void hkAlgorithm::quickSortRecursive<int, hkAlgorithm::less<int> >(int*, int, int,
   hkAlgorithm::less<int>) */

void hkAlgorithm::quickSortRecursive<int,hkAlgorithm::less<int>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_68;
  
  local_68 = param_2;
LAB_013ff08e:
  iVar19 = local_68 + 1;
  lVar18 = (long)local_68;
  piVar14 = (int *)(param_1 + lVar18 * 4);
  iVar1 = *(int *)(param_1 + (long)(local_68 + param_3 >> 1) * 4);
  iVar5 = iVar19;
  iVar4 = param_3;
  do {
    iVar16 = iVar5 + -1;
    if (iVar1 <= *piVar14) {
      piVar11 = (int *)(param_1 + (long)iVar4 * 4);
      iVar12 = *piVar11;
      if (iVar1 < iVar12) {
        piVar3 = (int *)(param_1 + -4 + (long)iVar4 * 4);
        do {
          piVar11 = piVar3;
          iVar4 = iVar4 + -1;
          iVar12 = *piVar11;
          piVar3 = piVar11 + -1;
        } while (iVar1 < iVar12);
      }
      if (iVar4 < iVar16) break;
      if (iVar4 != iVar16) {
        *piVar11 = *piVar14;
        *piVar14 = iVar12;
      }
      iVar4 = iVar4 + -1;
      iVar16 = iVar5;
      if (iVar4 < iVar5) break;
    }
    piVar14 = piVar14 + 1;
    iVar5 = iVar5 + 1;
  } while( true );
  if (local_68 < iVar4) {
LAB_013ff14f:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar4 + local_68 >> 1) * 4);
    iVar12 = iVar19;
    iVar5 = iVar4;
    do {
      iVar6 = iVar12 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar5 * 4);
        iVar13 = *piVar11;
        if (iVar1 < iVar13) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar5 * 4);
          do {
            piVar11 = piVar3;
            iVar5 = iVar5 + -1;
            iVar13 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar13);
        }
        if (iVar5 < iVar6) goto LAB_013ff128;
        if (iVar5 != iVar6) {
          *piVar11 = *piVar14;
          *piVar14 = iVar13;
        }
        iVar5 = iVar5 + -1;
        iVar6 = iVar12;
        if (iVar5 < iVar12) goto LAB_013ff128;
      }
      piVar14 = piVar14 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_013ff0ff:
  if (param_3 <= iVar16) {
    return;
  }
  local_68 = iVar16;
  goto LAB_013ff08e;
LAB_013ff128:
  if (local_68 < iVar5) {
LAB_013ff1fa:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar5 + local_68 >> 1) * 4);
    iVar13 = iVar19;
    iVar12 = iVar5;
    do {
      iVar7 = iVar13 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar12 * 4);
        iVar22 = *piVar11;
        if (iVar1 < iVar22) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar12 * 4);
          do {
            piVar11 = piVar3;
            iVar12 = iVar12 + -1;
            iVar22 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar22);
        }
        if (iVar12 < iVar7) goto LAB_013ff1cf;
        if (iVar12 != iVar7) {
          *piVar11 = *piVar14;
          *piVar14 = iVar22;
        }
        iVar12 = iVar12 + -1;
        iVar7 = iVar13;
        if (iVar12 < iVar13) goto LAB_013ff1cf;
      }
      piVar14 = piVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_013ff13a:
  if (iVar4 <= iVar6) goto LAB_013ff0ff;
  iVar19 = iVar6 + 1;
  lVar18 = (long)iVar6;
  local_68 = iVar6;
  goto LAB_013ff14f;
LAB_013ff1cf:
  if (local_68 < iVar12) {
LAB_013ff29c:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar12 + local_68 >> 1) * 4);
    iVar13 = iVar19;
    iVar22 = iVar12;
    do {
      iVar8 = iVar13 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar22 * 4);
        iVar9 = *piVar11;
        if (iVar1 < iVar9) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar22 * 4);
          do {
            piVar11 = piVar3;
            iVar22 = iVar22 + -1;
            iVar9 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar9);
        }
        if (iVar22 < iVar8) goto LAB_013ff2ff;
        if (iVar22 != iVar8) {
          *piVar11 = *piVar14;
          *piVar14 = iVar9;
        }
        iVar22 = iVar22 + -1;
        iVar8 = iVar13;
        if (iVar22 < iVar13) goto LAB_013ff2ff;
      }
      piVar14 = piVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_013ff1e1:
  if (iVar5 <= iVar7) goto LAB_013ff13a;
  iVar19 = iVar7 + 1;
  lVar18 = (long)iVar7;
  local_68 = iVar7;
  goto LAB_013ff1fa;
LAB_013ff2ff:
  if (local_68 < iVar22) {
LAB_013ff358:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar22 + local_68 >> 1) * 4);
    iVar13 = iVar22;
    iVar9 = iVar19;
    do {
      iVar17 = iVar9 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar13 * 4);
        iVar10 = *piVar11;
        if (iVar1 < iVar10) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar13 * 4);
          do {
            piVar11 = piVar3;
            iVar13 = iVar13 + -1;
            iVar10 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar10);
        }
        if (iVar13 < iVar17) goto LAB_013ff3af;
        if (iVar13 != iVar17) {
          *piVar11 = *piVar14;
          *piVar14 = iVar10;
        }
        iVar13 = iVar13 + -1;
        iVar17 = iVar9;
        if (iVar13 < iVar9) goto LAB_013ff3af;
      }
      piVar14 = piVar14 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
joined_r0x013ff606:
  if (iVar12 <= iVar8) goto LAB_013ff1e1;
  iVar19 = iVar8 + 1;
  lVar18 = (long)iVar8;
  local_68 = iVar8;
  goto LAB_013ff29c;
LAB_013ff3af:
  if (local_68 < iVar13) {
LAB_013ff414:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar13 + local_68 >> 1) * 4);
    iVar9 = iVar19;
    iVar10 = iVar13;
    do {
      iVar23 = iVar9 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar10 * 4);
        iVar15 = *piVar11;
        if (iVar1 < iVar15) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar10 * 4);
          do {
            piVar11 = piVar3;
            iVar10 = iVar10 + -1;
            iVar15 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar15);
        }
        if (iVar10 < iVar23) goto LAB_013ff46a;
        if (iVar10 != iVar23) {
          *piVar11 = *piVar14;
          *piVar14 = iVar15;
        }
        iVar10 = iVar10 + -1;
        iVar23 = iVar9;
        if (iVar10 < iVar9) goto LAB_013ff46a;
      }
      piVar14 = piVar14 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_013ff3bb:
  if (iVar22 <= iVar17) goto joined_r0x013ff606;
  lVar18 = (long)iVar17;
  iVar19 = iVar17 + 1;
  local_68 = iVar17;
  goto LAB_013ff358;
LAB_013ff46a:
  if (local_68 < iVar10) {
LAB_013ff4af:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar10 + local_68 >> 1) * 4);
    iVar15 = iVar19;
    iVar9 = iVar10;
    do {
      iVar20 = iVar15 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar9 * 4);
        iVar21 = *piVar11;
        if (iVar1 < iVar21) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar9 * 4);
          do {
            piVar11 = piVar3;
            iVar9 = iVar9 + -1;
            iVar21 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar21);
        }
        if (iVar9 < iVar20) goto LAB_013ff498;
        if (iVar9 != iVar20) {
          *piVar11 = *piVar14;
          *piVar14 = iVar21;
        }
        iVar9 = iVar9 + -1;
        iVar20 = iVar15;
        if (iVar9 < iVar15) goto LAB_013ff498;
      }
      piVar14 = piVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_013ff46e:
  if (iVar13 <= iVar23) goto LAB_013ff3bb;
  lVar18 = (long)iVar23;
  iVar19 = iVar23 + 1;
  local_68 = iVar23;
  goto LAB_013ff414;
LAB_013ff498:
  if (local_68 < iVar9) {
LAB_013ff557:
    piVar14 = (int *)(param_1 + lVar18 * 4);
    iVar1 = *(int *)(param_1 + (long)(iVar9 + local_68 >> 1) * 4);
    iVar15 = iVar9;
    do {
      iVar21 = iVar19 + -1;
      if (iVar1 <= *piVar14) {
        piVar11 = (int *)(param_1 + (long)iVar15 * 4);
        iVar2 = *piVar11;
        if (iVar1 < iVar2) {
          piVar3 = (int *)(param_1 + -4 + (long)iVar15 * 4);
          do {
            piVar11 = piVar3;
            iVar15 = iVar15 + -1;
            iVar2 = *piVar11;
            piVar3 = piVar11 + -1;
          } while (iVar1 < iVar2);
        }
        if (iVar15 < iVar21) goto LAB_013ff5af;
        if (iVar15 != iVar21) {
          *piVar11 = *piVar14;
          *piVar14 = iVar2;
        }
        iVar15 = iVar15 + -1;
        iVar21 = iVar19;
        if (iVar15 < iVar19) goto LAB_013ff5af;
      }
      piVar14 = piVar14 + 1;
      iVar19 = iVar19 + 1;
    } while( true );
  }
LAB_013ff4a0:
  if (iVar10 <= iVar20) goto LAB_013ff46e;
  iVar19 = iVar20 + 1;
  lVar18 = (long)iVar20;
  local_68 = iVar20;
  goto LAB_013ff4af;
LAB_013ff5af:
  if (local_68 < iVar15) {
    quickSortRecursive<int,hkAlgorithm::less<int>>(param_1);
  }
  if (iVar9 <= iVar21) goto LAB_013ff4a0;
  iVar19 = iVar21 + 1;
  lVar18 = (long)iVar21;
  local_68 = iVar21;
  goto LAB_013ff557;
}

