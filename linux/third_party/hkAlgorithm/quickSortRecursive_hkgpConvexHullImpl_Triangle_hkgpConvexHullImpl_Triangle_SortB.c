// void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Triangle*, hkgpConvexHullImpl::Triangle::SortByPlaneId>(hkgpConvexHullImpl::Triangle**, int, int, hkgpConvexHullImpl::Triangle::SortByPlaneId)  Linux 0x13c6530

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Triangle*,
   hkgpConvexHullImpl::Triangle::SortByPlaneId>(hkgpConvexHullImpl::Triangle**, int, int,
   hkgpConvexHullImpl::Triangle::SortByPlaneId) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::Triangle*,hkgpConvexHullImpl::Triangle::SortByPlaneId>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_64;
  
LAB_013c654a:
  lVar18 = (long)param_2;
  plVar17 = (long *)(param_1 + lVar18 * 8);
  lVar2 = *(long *)(param_1 + (long)(param_3 + param_2 >> 1) * 8);
  local_64 = param_2 + 1;
  iVar4 = *(int *)(lVar2 + 0x58);
  iVar6 = local_64;
  iVar5 = param_3;
  do {
    iVar9 = iVar6 + -1;
    if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
      plVar15 = (long *)(param_1 + (long)iVar5 * 8);
      lVar8 = *plVar15;
      if (iVar4 < *(int *)(lVar8 + 0x58)) {
        plVar3 = (long *)(param_1 + -8 + (long)iVar5 * 8);
        do {
          plVar15 = plVar3;
          lVar8 = *plVar15;
          iVar5 = iVar5 + -1;
          plVar3 = plVar15 + -1;
        } while (iVar4 < *(int *)(lVar8 + 0x58));
      }
      if (iVar5 < iVar9) break;
      if (iVar5 != iVar9) {
        *plVar15 = *plVar17;
        *plVar17 = lVar8;
      }
      iVar5 = iVar5 + -1;
      iVar9 = iVar6;
      if (iVar5 < iVar6) break;
      iVar4 = *(int *)(lVar2 + 0x58);
    }
    plVar17 = plVar17 + 1;
    iVar6 = iVar6 + 1;
  } while( true );
  if (param_2 < iVar5) {
LAB_013c6611:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar5 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar16 = local_64;
    iVar6 = iVar5;
    do {
      iVar10 = iVar16 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar6 * 8);
        lVar8 = *plVar15;
        if (iVar4 < *(int *)(lVar8 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar6 * 8);
          do {
            plVar15 = plVar3;
            lVar8 = *plVar15;
            iVar6 = iVar6 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar8 + 0x58));
        }
        if (iVar6 < iVar10) goto LAB_013c65e9;
        if (iVar6 != iVar10) {
          *plVar15 = *plVar17;
          *plVar17 = lVar8;
        }
        iVar6 = iVar6 + -1;
        iVar10 = iVar16;
        if (iVar6 < iVar16) goto LAB_013c65e9;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      iVar16 = iVar16 + 1;
    } while( true );
  }
LAB_013c65c7:
  param_2 = iVar9;
  if (param_3 <= iVar9) {
    return;
  }
  goto LAB_013c654a;
LAB_013c65e9:
  if (param_2 < iVar6) {
LAB_013c66c8:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar6 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar16 = local_64;
    iVar21 = iVar6;
    do {
      iVar11 = iVar16 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar21 * 8);
        lVar8 = *plVar15;
        if (iVar4 < *(int *)(lVar8 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar21 * 8);
          do {
            plVar15 = plVar3;
            lVar8 = *plVar15;
            iVar21 = iVar21 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar8 + 0x58));
        }
        if (iVar21 < iVar11) goto LAB_013c6728;
        if (iVar21 != iVar11) {
          *plVar15 = *plVar17;
          *plVar17 = lVar8;
        }
        iVar21 = iVar21 + -1;
        iVar11 = iVar16;
        if (iVar21 < iVar16) goto LAB_013c6728;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      iVar16 = iVar16 + 1;
    } while( true );
  }
LAB_013c65fa:
  if (iVar5 <= iVar10) goto LAB_013c65c7;
  lVar18 = (long)iVar10;
  local_64 = iVar10 + 1;
  param_2 = iVar10;
  goto LAB_013c6611;
LAB_013c6728:
  if (param_2 < iVar21) {
LAB_013c6787:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar21 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar16 = iVar21;
    iVar7 = local_64;
    do {
      iVar12 = iVar7 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar16 * 8);
        lVar8 = *plVar15;
        if (iVar4 < *(int *)(lVar8 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar16 * 8);
          do {
            plVar15 = plVar3;
            lVar8 = *plVar15;
            iVar16 = iVar16 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar8 + 0x58));
        }
        if (iVar16 < iVar12) goto LAB_013c67e0;
        if (iVar16 != iVar12) {
          *plVar15 = *plVar17;
          *plVar17 = lVar8;
        }
        iVar16 = iVar16 + -1;
        iVar12 = iVar7;
        if (iVar16 < iVar7) goto LAB_013c67e0;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      iVar7 = iVar7 + 1;
    } while( true );
  }
joined_r0x013c6a7e:
  if (iVar6 <= iVar11) goto LAB_013c65fa;
  lVar18 = (long)iVar11;
  local_64 = iVar11 + 1;
  param_2 = iVar11;
  goto LAB_013c66c8;
LAB_013c67e0:
  if (param_2 < iVar16) {
LAB_013c6840:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar16 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar7 = local_64;
    iVar14 = iVar16;
    do {
      iVar1 = iVar7 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar14 * 8);
        lVar8 = *plVar15;
        if (iVar4 < *(int *)(lVar8 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar14 * 8);
          do {
            plVar15 = plVar3;
            lVar8 = *plVar15;
            iVar14 = iVar14 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar8 + 0x58));
        }
        if (iVar14 < iVar1) goto LAB_013c689f;
        if (iVar14 != iVar1) {
          *plVar15 = *plVar17;
          *plVar17 = lVar8;
        }
        iVar14 = iVar14 + -1;
        iVar1 = iVar7;
        if (iVar14 < iVar7) goto LAB_013c689f;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_013c67e9:
  if (iVar21 <= iVar12) goto joined_r0x013c6a7e;
  lVar18 = (long)iVar12;
  local_64 = iVar12 + 1;
  param_2 = iVar12;
  goto LAB_013c6787;
LAB_013c689f:
  if (param_2 < iVar14) {
LAB_013c68ff:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar14 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar7 = local_64;
    iVar13 = iVar14;
    do {
      iVar20 = iVar7 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar13 * 8);
        lVar8 = *plVar15;
        if (iVar4 < *(int *)(lVar8 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar13 * 8);
          do {
            plVar15 = plVar3;
            lVar8 = *plVar15;
            iVar13 = iVar13 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar8 + 0x58));
        }
        if (iVar13 < iVar20) goto LAB_013c696b;
        if (iVar13 != iVar20) {
          *plVar15 = *plVar17;
          *plVar17 = lVar8;
        }
        iVar13 = iVar13 + -1;
        iVar20 = iVar7;
        if (iVar13 < iVar7) goto LAB_013c696b;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_013c68a4:
  if (iVar16 <= iVar1) goto LAB_013c67e9;
  local_64 = iVar1 + 1;
  lVar18 = (long)iVar1;
  param_2 = iVar1;
  goto LAB_013c6840;
LAB_013c696b:
  if (param_2 < iVar13) {
LAB_013c69a7:
    plVar17 = (long *)(param_1 + lVar18 * 8);
    lVar2 = *(long *)(param_1 + (long)(iVar13 + param_2 >> 1) * 8);
    iVar4 = *(int *)(lVar2 + 0x58);
    iVar7 = iVar13;
    do {
      iVar19 = local_64 + -1;
      if (iVar4 <= *(int *)(*plVar17 + 0x58)) {
        plVar15 = (long *)(param_1 + (long)iVar7 * 8);
        lVar18 = *plVar15;
        if (iVar4 < *(int *)(lVar18 + 0x58)) {
          plVar3 = (long *)(param_1 + -8 + (long)iVar7 * 8);
          do {
            plVar15 = plVar3;
            lVar18 = *plVar15;
            iVar7 = iVar7 + -1;
            plVar3 = plVar15 + -1;
          } while (iVar4 < *(int *)(lVar18 + 0x58));
        }
        if (iVar7 < iVar19) goto LAB_013c6990;
        if (iVar7 != iVar19) {
          *plVar15 = *plVar17;
          *plVar17 = lVar18;
        }
        iVar7 = iVar7 + -1;
        iVar19 = local_64;
        if (iVar7 < local_64) goto LAB_013c6990;
        iVar4 = *(int *)(lVar2 + 0x58);
      }
      plVar17 = plVar17 + 1;
      local_64 = local_64 + 1;
    } while( true );
  }
LAB_013c696f:
  if (iVar14 <= iVar20) goto LAB_013c68a4;
  local_64 = iVar20 + 1;
  lVar18 = (long)iVar20;
  param_2 = iVar20;
  goto LAB_013c68ff;
LAB_013c6990:
  if (param_2 < iVar7) {
    quickSortRecursive<hkgpConvexHullImpl::Triangle*,hkgpConvexHullImpl::Triangle::SortByPlaneId>
              (param_1);
  }
  if (iVar13 <= iVar19) goto LAB_013c696f;
  lVar18 = (long)iVar19;
  local_64 = iVar19 + 1;
  param_2 = iVar19;
  goto LAB_013c69a7;
}

