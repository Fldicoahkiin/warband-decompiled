// void hkAlgorithm::quickSortRecursive<hkgpCgoInternal::HTriangle, hkAlgorithm::less<hkgpCgoInternal::HTriangle>>(hkgpCgoInternal::HTriangle*, int, int, hkAlgorithm::less<hkgpCgoInternal::HTriangle>)  Linux 0x13ff630

/* void hkAlgorithm::quickSortRecursive<hkgpCgoInternal::HTriangle,
   hkAlgorithm::less<hkgpCgoInternal::HTriangle> >(hkgpCgoInternal::HTriangle*, int, int,
   hkAlgorithm::less<hkgpCgoInternal::HTriangle>) */

void hkAlgorithm::
     quickSortRecursive<hkgpCgoInternal::HTriangle,hkAlgorithm::less<hkgpCgoInternal::HTriangle>>
               (long param_1,int param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_64;
  int local_60;
  
  local_64 = param_2;
LAB_013ff64b:
  lVar18 = (long)local_64;
  plVar14 = (long *)(param_1 + lVar18 * 8);
  lVar1 = *(long *)(param_1 + (long)(local_64 + param_3 >> 1) * 8);
  uVar3 = *(ulong *)(lVar1 + 0x40);
  local_60 = local_64 + 1;
  iVar5 = local_60;
  iVar4 = param_3;
  do {
    iVar7 = iVar5 + -1;
    if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
      plVar11 = (long *)(param_1 + (long)iVar4 * 8);
      lVar6 = *plVar11;
      if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
        plVar2 = (long *)(param_1 + -8 + (long)iVar4 * 8);
        do {
          plVar11 = plVar2;
          lVar6 = *plVar11;
          iVar4 = iVar4 + -1;
          plVar2 = plVar11 + -1;
        } while (uVar3 < *(ulong *)(lVar6 + 0x40));
      }
      if (iVar4 < iVar7) break;
      if (iVar4 != iVar7) {
        *plVar11 = *plVar14;
        *plVar14 = lVar6;
      }
      iVar4 = iVar4 + -1;
      iVar7 = iVar5;
      if (iVar4 < iVar5) break;
      uVar3 = *(ulong *)(lVar1 + 0x40);
    }
    plVar14 = plVar14 + 1;
    iVar5 = iVar5 + 1;
  } while( true );
  if (local_64 < iVar4) {
LAB_013ff712:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar4 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar12 = local_60;
    iVar5 = iVar4;
    do {
      iVar8 = iVar12 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar5 * 8);
        lVar6 = *plVar11;
        if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar5 * 8);
          do {
            plVar11 = plVar2;
            lVar6 = *plVar11;
            iVar5 = iVar5 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar6 + 0x40));
        }
        if (iVar5 < iVar8) goto LAB_013ff6e8;
        if (iVar5 != iVar8) {
          *plVar11 = *plVar14;
          *plVar14 = lVar6;
        }
        iVar5 = iVar5 + -1;
        iVar8 = iVar12;
        if (iVar5 < iVar12) goto LAB_013ff6e8;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_013ff6c9:
  if (param_3 <= iVar7) {
    return;
  }
  local_64 = iVar7;
  goto LAB_013ff64b;
LAB_013ff6e8:
  if (local_64 < iVar5) {
LAB_013ff7d5:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar5 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar13 = local_60;
    iVar12 = iVar5;
    do {
      iVar16 = iVar13 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar12 * 8);
        lVar6 = *plVar11;
        if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar12 * 8);
          do {
            plVar11 = plVar2;
            lVar6 = *plVar11;
            iVar12 = iVar12 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar6 + 0x40));
        }
        if (iVar12 < iVar16) goto LAB_013ff7a9;
        if (iVar12 != iVar16) {
          *plVar11 = *plVar14;
          *plVar14 = lVar6;
        }
        iVar12 = iVar12 + -1;
        iVar16 = iVar13;
        if (iVar12 < iVar13) goto LAB_013ff7a9;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_013ff6fa:
  if (iVar4 <= iVar8) goto LAB_013ff6c9;
  lVar18 = (long)iVar8;
  local_60 = iVar8 + 1;
  local_64 = iVar8;
  goto LAB_013ff712;
LAB_013ff7a9:
  if (local_64 < iVar12) {
LAB_013ff8ae:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar12 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar13 = iVar12;
    iVar15 = local_60;
    do {
      iVar17 = iVar15 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar13 * 8);
        lVar6 = *plVar11;
        if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar13 * 8);
          do {
            plVar11 = plVar2;
            lVar6 = *plVar11;
            iVar13 = iVar13 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar6 + 0x40));
        }
        if (iVar13 < iVar17) goto LAB_013ff919;
        if (iVar13 != iVar17) {
          *plVar11 = *plVar14;
          *plVar14 = lVar6;
        }
        iVar13 = iVar13 + -1;
        iVar17 = iVar15;
        if (iVar13 < iVar15) goto LAB_013ff919;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_013ff7b9:
  if (iVar5 <= iVar16) goto LAB_013ff6fa;
  lVar18 = (long)iVar16;
  local_60 = iVar16 + 1;
  local_64 = iVar16;
  goto LAB_013ff7d5;
LAB_013ff919:
  if (local_64 < iVar13) {
LAB_013ff989:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar13 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar15 = local_60;
    iVar10 = iVar13;
    do {
      iVar21 = iVar15 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar10 * 8);
        lVar6 = *plVar11;
        if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar10 * 8);
          do {
            plVar11 = plVar2;
            lVar6 = *plVar11;
            iVar10 = iVar10 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar6 + 0x40));
        }
        if (iVar10 < iVar21) goto LAB_013ff9ec;
        if (iVar10 != iVar21) {
          *plVar11 = *plVar14;
          *plVar14 = lVar6;
        }
        iVar10 = iVar10 + -1;
        iVar21 = iVar15;
        if (iVar10 < iVar15) goto LAB_013ff9ec;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_013ff925:
  if (iVar12 <= iVar17) goto LAB_013ff7b9;
  lVar18 = (long)iVar17;
  local_60 = iVar17 + 1;
  local_64 = iVar17;
  goto LAB_013ff8ae;
LAB_013ff9ec:
  if (local_64 < iVar10) {
LAB_013ffa37:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar10 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar15 = local_60;
    iVar9 = iVar10;
    do {
      iVar20 = iVar15 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar9 * 8);
        lVar6 = *plVar11;
        if (uVar3 < *(ulong *)(lVar6 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar9 * 8);
          do {
            plVar11 = plVar2;
            lVar6 = *plVar11;
            iVar9 = iVar9 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar6 + 0x40));
        }
        if (iVar9 < iVar20) goto LAB_013ffa20;
        if (iVar9 != iVar20) {
          *plVar11 = *plVar14;
          *plVar14 = lVar6;
        }
        iVar9 = iVar9 + -1;
        iVar20 = iVar15;
        if (iVar9 < iVar15) goto LAB_013ffa20;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      iVar15 = iVar15 + 1;
    } while( true );
  }
LAB_013ff9f0:
  if (iVar13 <= iVar21) goto LAB_013ff925;
  lVar18 = (long)iVar21;
  local_60 = iVar21 + 1;
  local_64 = iVar21;
  goto LAB_013ff989;
LAB_013ffa20:
  if (local_64 < iVar9) {
LAB_013ffaee:
    plVar14 = (long *)(param_1 + lVar18 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar9 + local_64 >> 1) * 8);
    uVar3 = *(ulong *)(lVar1 + 0x40);
    iVar15 = iVar9;
    do {
      iVar19 = local_60 + -1;
      if (uVar3 <= *(ulong *)(*plVar14 + 0x40)) {
        plVar11 = (long *)(param_1 + (long)iVar15 * 8);
        lVar18 = *plVar11;
        if (uVar3 < *(ulong *)(lVar18 + 0x40)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar15 * 8);
          do {
            plVar11 = plVar2;
            lVar18 = *plVar11;
            iVar15 = iVar15 + -1;
            plVar2 = plVar11 + -1;
          } while (uVar3 < *(ulong *)(lVar18 + 0x40));
        }
        if (iVar15 < iVar19) goto LAB_013ffb48;
        if (iVar15 != iVar19) {
          *plVar11 = *plVar14;
          *plVar14 = lVar18;
        }
        iVar15 = iVar15 + -1;
        iVar19 = local_60;
        if (iVar15 < local_60) goto LAB_013ffb48;
        uVar3 = *(ulong *)(lVar1 + 0x40);
      }
      plVar14 = plVar14 + 1;
      local_60 = local_60 + 1;
    } while( true );
  }
LAB_013ffa28:
  if (iVar10 <= iVar20) goto LAB_013ff9f0;
  local_60 = iVar20 + 1;
  lVar18 = (long)iVar20;
  local_64 = iVar20;
  goto LAB_013ffa37;
LAB_013ffb48:
  if (local_64 < iVar15) {
    quickSortRecursive<hkgpCgoInternal::HTriangle,hkAlgorithm::less<hkgpCgoInternal::HTriangle>>
              (param_1);
  }
  if (iVar9 <= iVar19) goto LAB_013ffa28;
  lVar18 = (long)iVar19;
  local_60 = iVar19 + 1;
  local_64 = iVar19;
  goto LAB_013ffaee;
}

