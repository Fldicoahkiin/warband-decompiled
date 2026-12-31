// void hkAlgorithm::quickSortRecursive<void*, hkAlgorithm::less<void*>>(void**, int, int, hkAlgorithm::less<void*>)  Linux 0x110bd40

/* void hkAlgorithm::quickSortRecursive<void*, hkAlgorithm::less<void*> >(void**, int, int,
   hkAlgorithm::less<void*>) */

void hkAlgorithm::quickSortRecursive<void*,hkAlgorithm::less<void*>>
               (long param_1,int param_2,int param_3)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong *puVar11;
  int iVar12;
  int iVar13;
  ulong *puVar14;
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
LAB_0110bd5e:
  iVar19 = local_68 + 1;
  lVar18 = (long)local_68;
  puVar14 = (ulong *)(param_1 + lVar18 * 8);
  uVar1 = *(ulong *)(param_1 + (long)(local_68 + param_3 >> 1) * 8);
  iVar5 = iVar19;
  iVar4 = param_3;
  do {
    iVar16 = iVar5 + -1;
    if (uVar1 <= *puVar14) {
      puVar11 = (ulong *)(param_1 + (long)iVar4 * 8);
      uVar3 = *puVar11;
      if (uVar1 < uVar3) {
        puVar2 = (ulong *)(param_1 + -8 + (long)iVar4 * 8);
        do {
          puVar11 = puVar2;
          iVar4 = iVar4 + -1;
          uVar3 = *puVar11;
          puVar2 = puVar11 + -1;
        } while (uVar1 < uVar3);
      }
      if (iVar4 < iVar16) break;
      if (iVar4 != iVar16) {
        *puVar11 = *puVar14;
        *puVar14 = uVar3;
      }
      iVar4 = iVar4 + -1;
      iVar16 = iVar5;
      if (iVar4 < iVar5) break;
    }
    puVar14 = puVar14 + 1;
    iVar5 = iVar5 + 1;
  } while( true );
  if (local_68 < iVar4) {
LAB_0110be1f:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar4 + local_68 >> 1) * 8);
    iVar12 = iVar19;
    iVar5 = iVar4;
    do {
      iVar6 = iVar12 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar5 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar5 * 8);
          do {
            puVar11 = puVar2;
            iVar5 = iVar5 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar5 < iVar6) goto LAB_0110bdf8;
        if (iVar5 != iVar6) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar5 = iVar5 + -1;
        iVar6 = iVar12;
        if (iVar5 < iVar12) goto LAB_0110bdf8;
      }
      puVar14 = puVar14 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_0110bdd3:
  if (param_3 <= iVar16) {
    return;
  }
  local_68 = iVar16;
  goto LAB_0110bd5e;
LAB_0110bdf8:
  if (local_68 < iVar5) {
LAB_0110becc:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar5 + local_68 >> 1) * 8);
    iVar13 = iVar19;
    iVar12 = iVar5;
    do {
      iVar7 = iVar13 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar12 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar12 * 8);
          do {
            puVar11 = puVar2;
            iVar12 = iVar12 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar12 < iVar7) goto LAB_0110bea1;
        if (iVar12 != iVar7) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar12 = iVar12 + -1;
        iVar7 = iVar13;
        if (iVar12 < iVar13) goto LAB_0110bea1;
      }
      puVar14 = puVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_0110be0a:
  if (iVar4 <= iVar6) goto LAB_0110bdd3;
  iVar19 = iVar6 + 1;
  lVar18 = (long)iVar6;
  local_68 = iVar6;
  goto LAB_0110be1f;
LAB_0110bea1:
  if (local_68 < iVar12) {
LAB_0110bf6e:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar12 + local_68 >> 1) * 8);
    iVar13 = iVar19;
    iVar22 = iVar12;
    do {
      iVar8 = iVar13 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar22 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar22 * 8);
          do {
            puVar11 = puVar2;
            iVar22 = iVar22 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar22 < iVar8) goto LAB_0110bfd1;
        if (iVar22 != iVar8) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar22 = iVar22 + -1;
        iVar8 = iVar13;
        if (iVar22 < iVar13) goto LAB_0110bfd1;
      }
      puVar14 = puVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_0110beb3:
  if (iVar5 <= iVar7) goto LAB_0110be0a;
  iVar19 = iVar7 + 1;
  lVar18 = (long)iVar7;
  local_68 = iVar7;
  goto LAB_0110becc;
LAB_0110bfd1:
  if (local_68 < iVar22) {
LAB_0110c02a:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar22 + local_68 >> 1) * 8);
    iVar13 = iVar22;
    iVar9 = iVar19;
    do {
      iVar17 = iVar9 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar13 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar13 * 8);
          do {
            puVar11 = puVar2;
            iVar13 = iVar13 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar13 < iVar17) goto LAB_0110c081;
        if (iVar13 != iVar17) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar13 = iVar13 + -1;
        iVar17 = iVar9;
        if (iVar13 < iVar9) goto LAB_0110c081;
      }
      puVar14 = puVar14 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
joined_r0x0110c2e6:
  if (iVar12 <= iVar8) goto LAB_0110beb3;
  iVar19 = iVar8 + 1;
  lVar18 = (long)iVar8;
  local_68 = iVar8;
  goto LAB_0110bf6e;
LAB_0110c081:
  if (local_68 < iVar13) {
LAB_0110c0e6:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar13 + local_68 >> 1) * 8);
    iVar9 = iVar19;
    iVar10 = iVar13;
    do {
      iVar23 = iVar9 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar10 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar10 * 8);
          do {
            puVar11 = puVar2;
            iVar10 = iVar10 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar10 < iVar23) goto LAB_0110c14c;
        if (iVar10 != iVar23) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar10 = iVar10 + -1;
        iVar23 = iVar9;
        if (iVar10 < iVar9) goto LAB_0110c14c;
      }
      puVar14 = puVar14 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_0110c08d:
  if (iVar22 <= iVar17) goto joined_r0x0110c2e6;
  lVar18 = (long)iVar17;
  iVar19 = iVar17 + 1;
  local_68 = iVar17;
  goto LAB_0110c02a;
LAB_0110c14c:
  if (local_68 < iVar10) {
LAB_0110c197:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar10 + local_68 >> 1) * 8);
    iVar15 = iVar19;
    iVar9 = iVar10;
    do {
      iVar20 = iVar15 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar9 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar9 * 8);
          do {
            puVar11 = puVar2;
            iVar9 = iVar9 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar9 < iVar20) goto LAB_0110c180;
        if (iVar9 != iVar20) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar9 = iVar9 + -1;
        iVar20 = iVar15;
        if (iVar9 < iVar15) goto LAB_0110c180;
      }
      puVar14 = puVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_0110c150:
  if (iVar13 <= iVar23) goto LAB_0110c08d;
  lVar18 = (long)iVar23;
  iVar19 = iVar23 + 1;
  local_68 = iVar23;
  goto LAB_0110c0e6;
LAB_0110c180:
  if (local_68 < iVar9) {
LAB_0110c23f:
    puVar14 = (ulong *)(param_1 + lVar18 * 8);
    uVar1 = *(ulong *)(param_1 + (long)(iVar9 + local_68 >> 1) * 8);
    iVar15 = iVar9;
    do {
      iVar21 = iVar19 + -1;
      if (uVar1 <= *puVar14) {
        puVar11 = (ulong *)(param_1 + (long)iVar15 * 8);
        uVar3 = *puVar11;
        if (uVar1 < uVar3) {
          puVar2 = (ulong *)(param_1 + -8 + (long)iVar15 * 8);
          do {
            puVar11 = puVar2;
            iVar15 = iVar15 + -1;
            uVar3 = *puVar11;
            puVar2 = puVar11 + -1;
          } while (uVar1 < uVar3);
        }
        if (iVar15 < iVar21) goto LAB_0110c290;
        if (iVar15 != iVar21) {
          *puVar11 = *puVar14;
          *puVar14 = uVar3;
        }
        iVar15 = iVar15 + -1;
        iVar21 = iVar19;
        if (iVar15 < iVar19) goto LAB_0110c290;
      }
      puVar14 = puVar14 + 1;
      iVar19 = iVar19 + 1;
    } while( true );
  }
LAB_0110c188:
  if (iVar10 <= iVar20) goto LAB_0110c150;
  iVar19 = iVar20 + 1;
  lVar18 = (long)iVar20;
  local_68 = iVar20;
  goto LAB_0110c197;
LAB_0110c290:
  if (local_68 < iVar15) {
    quickSortRecursive<void*,hkAlgorithm::less<void*>>(param_1);
  }
  if (iVar9 <= iVar21) goto LAB_0110c188;
  iVar19 = iVar21 + 1;
  lVar18 = (long)iVar21;
  local_68 = iVar21;
  goto LAB_0110c23f;
}

