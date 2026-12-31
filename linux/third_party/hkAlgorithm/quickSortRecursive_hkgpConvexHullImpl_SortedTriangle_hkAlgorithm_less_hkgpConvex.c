// void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle, hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>(hkgpConvexHullImpl::SortedTriangle*, int, int, hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>)  Linux 0x13c6bd0

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,
   hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle> >(hkgpConvexHullImpl::SortedTriangle*, int,
   int, hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  
LAB_013c6bed:
  iVar16 = param_2 + 1;
  lVar19 = (long)param_2;
  puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
  fVar8 = *(float *)(param_1 + 8 + (long)(param_3 + param_2 >> 1) * 0x10);
  iVar17 = iVar16;
  iVar13 = param_3;
  do {
    iVar1 = iVar17 + -1;
    if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
      puVar7 = (undefined8 *)(param_1 + (long)iVar13 * 0x10);
      fVar9 = *(float *)(puVar7 + 1);
      puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar13 * 0x10);
      while (0.0 < fVar8 - fVar9) {
        iVar13 = iVar13 + -1;
        fVar9 = *(float *)(puVar11 + 1);
        puVar7 = puVar11;
        puVar11 = puVar11 + -2;
      }
      if (iVar13 < iVar1) break;
      if (iVar13 != iVar1) {
        uVar10 = *puVar7;
        *puVar7 = *puVar12;
        puVar7[1] = puVar12[1];
        *puVar12 = uVar10;
        *(float *)(puVar12 + 1) = fVar9;
      }
      iVar13 = iVar13 + -1;
      iVar1 = iVar17;
      if (iVar13 < iVar17) break;
    }
    iVar17 = iVar17 + 1;
    puVar12 = puVar12 + 2;
  } while( true );
  if (param_2 < iVar13) {
LAB_013c6ce8:
    puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
    fVar8 = *(float *)(param_1 + 8 + (long)(iVar13 + param_2 >> 1) * 0x10);
    iVar20 = iVar16;
    iVar17 = iVar13;
    do {
      iVar2 = iVar20 + -1;
      if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
        puVar7 = (undefined8 *)(param_1 + (long)iVar17 * 0x10);
        fVar9 = *(float *)(puVar7 + 1);
        puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar17 * 0x10);
        while (0.0 < fVar8 - fVar9) {
          iVar17 = iVar17 + -1;
          fVar9 = *(float *)(puVar11 + 1);
          puVar7 = puVar11;
          puVar11 = puVar11 + -2;
        }
        if (iVar17 < iVar2) goto joined_r0x013c6d81;
        if (iVar17 != iVar2) {
          uVar10 = *puVar7;
          *puVar7 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar12 = uVar10;
          *(float *)(puVar12 + 1) = fVar9;
        }
        iVar17 = iVar17 + -1;
        iVar2 = iVar20;
        if (iVar17 < iVar20) goto joined_r0x013c6d81;
      }
      iVar20 = iVar20 + 1;
      puVar12 = puVar12 + 2;
    } while( true );
  }
LAB_013c6c8e:
  param_2 = iVar1;
  if (param_3 <= iVar1) {
    return;
  }
  goto LAB_013c6bed;
joined_r0x013c6d81:
  if (param_2 < iVar17) {
LAB_013c6ddf:
    puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
    fVar8 = *(float *)(param_1 + 8 + (long)(iVar17 + param_2 >> 1) * 0x10);
    iVar18 = iVar16;
    iVar20 = iVar17;
    do {
      iVar3 = iVar18 + -1;
      if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
        puVar7 = (undefined8 *)(param_1 + (long)iVar20 * 0x10);
        fVar9 = *(float *)(puVar7 + 1);
        puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar20 * 0x10);
        while (0.0 < fVar8 - fVar9) {
          iVar20 = iVar20 + -1;
          fVar9 = *(float *)(puVar11 + 1);
          puVar7 = puVar11;
          puVar11 = puVar11 + -2;
        }
        if (iVar20 < iVar3) goto joined_r0x013c6e64;
        if (iVar20 != iVar3) {
          uVar10 = *puVar7;
          *puVar7 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar12 = uVar10;
          *(float *)(puVar12 + 1) = fVar9;
        }
        iVar20 = iVar20 + -1;
        iVar3 = iVar18;
        if (iVar20 < iVar18) goto joined_r0x013c6e64;
      }
      iVar18 = iVar18 + 1;
      puVar12 = puVar12 + 2;
    } while( true );
  }
LAB_013c6d83:
  if (iVar13 <= iVar2) goto LAB_013c6c8e;
  iVar16 = iVar2 + 1;
  lVar19 = (long)iVar2;
  param_2 = iVar2;
  goto LAB_013c6ce8;
joined_r0x013c6e64:
  if (param_2 < iVar20) {
LAB_013c6ec4:
    puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
    fVar8 = *(float *)(param_1 + 8 + (long)(iVar20 + param_2 >> 1) * 0x10);
    iVar15 = iVar16;
    iVar18 = iVar20;
    do {
      iVar4 = iVar15 + -1;
      if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
        puVar7 = (undefined8 *)(param_1 + (long)iVar18 * 0x10);
        fVar9 = *(float *)(puVar7 + 1);
        puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar18 * 0x10);
        while (0.0 < fVar8 - fVar9) {
          iVar18 = iVar18 + -1;
          fVar9 = *(float *)(puVar11 + 1);
          puVar7 = puVar11;
          puVar11 = puVar11 + -2;
        }
        if (iVar18 < iVar4) goto joined_r0x013c6f54;
        if (iVar18 != iVar4) {
          uVar10 = *puVar7;
          *puVar7 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar12 = uVar10;
          *(float *)(puVar12 + 1) = fVar9;
        }
        iVar18 = iVar18 + -1;
        iVar4 = iVar15;
        if (iVar18 < iVar15) goto joined_r0x013c6f54;
      }
      iVar15 = iVar15 + 1;
      puVar12 = puVar12 + 2;
    } while( true );
  }
LAB_013c6e66:
  if (iVar17 <= iVar3) goto LAB_013c6d83;
  lVar19 = (long)iVar3;
  iVar16 = iVar3 + 1;
  param_2 = iVar3;
  goto LAB_013c6ddf;
joined_r0x013c6f54:
  if (param_2 < iVar18) {
LAB_013c6fa4:
    puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
    fVar8 = *(float *)(param_1 + 8 + (long)(iVar18 + param_2 >> 1) * 0x10);
    iVar14 = iVar16;
    iVar15 = iVar18;
    do {
      iVar5 = iVar14 + -1;
      if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
        puVar7 = (undefined8 *)(param_1 + (long)iVar15 * 0x10);
        fVar9 = *(float *)(puVar7 + 1);
        puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar15 * 0x10);
        while (0.0 < fVar8 - fVar9) {
          iVar15 = iVar15 + -1;
          fVar9 = *(float *)(puVar11 + 1);
          puVar7 = puVar11;
          puVar11 = puVar11 + -2;
        }
        if (iVar15 < iVar5) goto joined_r0x013c7032;
        if (iVar15 != iVar5) {
          uVar10 = *puVar7;
          *puVar7 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar12 = uVar10;
          *(float *)(puVar12 + 1) = fVar9;
        }
        iVar15 = iVar15 + -1;
        iVar5 = iVar14;
        if (iVar15 < iVar14) goto joined_r0x013c7032;
      }
      iVar14 = iVar14 + 1;
      puVar12 = puVar12 + 2;
    } while( true );
  }
joined_r0x013c7176:
  if (iVar20 <= iVar4) goto LAB_013c6e66;
  iVar16 = iVar4 + 1;
  lVar19 = (long)iVar4;
  param_2 = iVar4;
  goto LAB_013c6ec4;
joined_r0x013c7032:
  if (param_2 < iVar15) {
LAB_013c7080:
    puVar12 = (undefined8 *)(lVar19 * 0x10 + param_1);
    fVar8 = *(float *)(param_1 + 8 + (long)(iVar15 + param_2 >> 1) * 0x10);
    iVar14 = iVar15;
    do {
      iVar6 = iVar16 + -1;
      if (*(float *)(puVar12 + 1) - fVar8 <= 0.0) {
        puVar7 = (undefined8 *)(param_1 + (long)iVar14 * 0x10);
        fVar9 = *(float *)(puVar7 + 1);
        puVar11 = (undefined8 *)(param_1 + -0x10 + (long)iVar14 * 0x10);
        while (0.0 < fVar8 - fVar9) {
          iVar14 = iVar14 + -1;
          fVar9 = *(float *)(puVar11 + 1);
          puVar7 = puVar11;
          puVar11 = puVar11 + -2;
        }
        if (iVar14 < iVar6) goto joined_r0x013c7109;
        if (iVar14 != iVar6) {
          uVar10 = *puVar7;
          *puVar7 = *puVar12;
          puVar7[1] = puVar12[1];
          *puVar12 = uVar10;
          *(float *)(puVar12 + 1) = fVar9;
        }
        iVar14 = iVar14 + -1;
        iVar6 = iVar16;
        if (iVar14 < iVar16) goto joined_r0x013c7109;
      }
      iVar16 = iVar16 + 1;
      puVar12 = puVar12 + 2;
    } while( true );
  }
LAB_013c7034:
  if (iVar18 <= iVar5) goto joined_r0x013c7176;
  iVar16 = iVar5 + 1;
  lVar19 = (long)iVar5;
  param_2 = iVar5;
  goto LAB_013c6fa4;
joined_r0x013c7109:
  if (param_2 < iVar14) {
    quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
              (param_1);
  }
  if (iVar15 <= iVar6) goto LAB_013c7034;
  iVar16 = iVar6 + 1;
  lVar19 = (long)iVar6;
  param_2 = iVar6;
  goto LAB_013c7080;
}

