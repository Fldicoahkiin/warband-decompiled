// void hkAlgorithm::quickSortRecursive<hkgpCgoInternal::Set, hkAlgorithm::greater<hkgpCgoInternal::Set>>(hkgpCgoInternal::Set*, int, int, hkAlgorithm::greater<hkgpCgoInternal::Set>)  Linux 0x13feb30

/* void hkAlgorithm::quickSortRecursive<hkgpCgoInternal::Set,
   hkAlgorithm::greater<hkgpCgoInternal::Set> >(hkgpCgoInternal::Set*, int, int,
   hkAlgorithm::greater<hkgpCgoInternal::Set>) */

void hkAlgorithm::
     quickSortRecursive<hkgpCgoInternal::Set,hkAlgorithm::greater<hkgpCgoInternal::Set>>
               (long param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
LAB_013feb4a:
  iVar16 = param_2 + 1;
  lVar17 = (long)param_2;
  pfVar6 = (float *)(param_1 + lVar17 * 8);
  fVar2 = *(float *)(param_1 + (long)(param_3 + param_2 >> 1) * 8);
  iVar15 = iVar16;
  iVar7 = param_3;
  do {
    iVar12 = iVar15 + -1;
    if (*pfVar6 <= fVar2) {
      pfVar1 = (float *)(param_1 + (long)iVar7 * 8);
      fVar3 = *pfVar1;
      pfVar5 = (float *)(param_1 + -8 + (long)iVar7 * 8);
      while (fVar3 < fVar2) {
        iVar7 = iVar7 + -1;
        fVar3 = *pfVar5;
        pfVar1 = pfVar5;
        pfVar5 = pfVar5 + -2;
      }
      if (iVar7 < iVar12) break;
      if (iVar7 != iVar12) {
        fVar4 = pfVar1[1];
        *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
        *pfVar6 = fVar3;
        pfVar6[1] = fVar4;
      }
      iVar7 = iVar7 + -1;
      iVar12 = iVar15;
      if (iVar7 < iVar15) break;
    }
    iVar15 = iVar15 + 1;
    pfVar6 = pfVar6 + 2;
  } while( true );
  if (param_2 < iVar7) {
LAB_013fec0a:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar7 + param_2 >> 1) * 8);
    iVar18 = iVar16;
    iVar15 = iVar7;
    do {
      iVar11 = iVar18 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar15 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar15 * 8);
        while (fVar3 < fVar2) {
          iVar15 = iVar15 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar15 < iVar11) goto LAB_013fec6a;
        if (iVar15 != iVar11) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar15 = iVar15 + -1;
        iVar11 = iVar18;
        if (iVar15 < iVar18) goto LAB_013fec6a;
      }
      iVar18 = iVar18 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
LAB_013febb7:
  param_2 = iVar12;
  if (param_3 <= iVar12) {
    return;
  }
  goto LAB_013feb4a;
LAB_013fec6a:
  if (param_2 < iVar15) {
LAB_013feccd:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar15 + param_2 >> 1) * 8);
    iVar20 = iVar16;
    iVar18 = iVar15;
    do {
      iVar13 = iVar20 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar18 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar18 * 8);
        while (fVar3 < fVar2) {
          iVar18 = iVar18 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar18 < iVar13) goto LAB_013fed2a;
        if (iVar18 != iVar13) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar18 = iVar18 + -1;
        iVar13 = iVar20;
        if (iVar18 < iVar20) goto LAB_013fed2a;
      }
      iVar20 = iVar20 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
LAB_013fec73:
  if (iVar7 <= iVar11) goto LAB_013febb7;
  iVar16 = iVar11 + 1;
  lVar17 = (long)iVar11;
  param_2 = iVar11;
  goto LAB_013fec0a;
LAB_013fed2a:
  if (param_2 < iVar18) {
LAB_013fed8c:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar18 + param_2 >> 1) * 8);
    iVar20 = iVar18;
    iVar22 = iVar16;
    do {
      iVar14 = iVar22 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar20 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar20 * 8);
        while (fVar3 < fVar2) {
          iVar20 = iVar20 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar20 < iVar14) goto LAB_013fedea;
        if (iVar20 != iVar14) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar20 = iVar20 + -1;
        iVar14 = iVar22;
        if (iVar20 < iVar22) goto LAB_013fedea;
      }
      iVar22 = iVar22 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
LAB_013fed34:
  if (iVar15 <= iVar13) goto LAB_013fec73;
  lVar17 = (long)iVar13;
  iVar16 = iVar13 + 1;
  param_2 = iVar13;
  goto LAB_013feccd;
LAB_013fedea:
  if (param_2 < iVar20) {
LAB_013fee3d:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar20 + param_2 >> 1) * 8);
    iVar19 = iVar16;
    iVar22 = iVar20;
    do {
      iVar10 = iVar19 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar22 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar22 * 8);
        while (fVar3 < fVar2) {
          iVar22 = iVar22 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar22 < iVar10) goto LAB_013fee9a;
        if (iVar22 != iVar10) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar22 = iVar22 + -1;
        iVar10 = iVar19;
        if (iVar22 < iVar19) goto LAB_013fee9a;
      }
      iVar19 = iVar19 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
LAB_013fedef:
  if (iVar18 <= iVar14) goto LAB_013fed34;
  iVar16 = iVar14 + 1;
  lVar17 = (long)iVar14;
  param_2 = iVar14;
  goto LAB_013fed8c;
LAB_013fee9a:
  if (param_2 < iVar22) {
LAB_013feeea:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar22 + param_2 >> 1) * 8);
    iVar8 = iVar16;
    iVar19 = iVar22;
    do {
      iVar21 = iVar8 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar19 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar19 * 8);
        while (fVar3 < fVar2) {
          iVar19 = iVar19 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar19 < iVar21) goto LAB_013fef4a;
        if (iVar19 != iVar21) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar19 = iVar19 + -1;
        iVar21 = iVar8;
        if (iVar19 < iVar8) goto LAB_013fef4a;
      }
      iVar8 = iVar8 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
joined_r0x013ff050:
  if (iVar20 <= iVar10) goto LAB_013fedef;
  iVar16 = iVar10 + 1;
  lVar17 = (long)iVar10;
  param_2 = iVar10;
  goto LAB_013fee3d;
LAB_013fef4a:
  if (param_2 < iVar19) {
LAB_013fef98:
    pfVar6 = (float *)(param_1 + lVar17 * 8);
    fVar2 = *(float *)(param_1 + (long)(iVar19 + param_2 >> 1) * 8);
    iVar8 = iVar19;
    do {
      iVar9 = iVar16 + -1;
      if (*pfVar6 <= fVar2) {
        pfVar1 = (float *)(param_1 + (long)iVar8 * 8);
        fVar3 = *pfVar1;
        pfVar5 = (float *)(param_1 + -8 + (long)iVar8 * 8);
        while (fVar3 < fVar2) {
          iVar8 = iVar8 + -1;
          fVar3 = *pfVar5;
          pfVar1 = pfVar5;
          pfVar5 = pfVar5 + -2;
        }
        if (iVar8 < iVar9) goto LAB_013feff0;
        if (iVar8 != iVar9) {
          fVar4 = pfVar1[1];
          *(undefined8 *)pfVar1 = *(undefined8 *)pfVar6;
          *pfVar6 = fVar3;
          pfVar6[1] = fVar4;
        }
        iVar8 = iVar8 + -1;
        iVar9 = iVar16;
        if (iVar8 < iVar16) goto LAB_013feff0;
      }
      iVar16 = iVar16 + 1;
      pfVar6 = pfVar6 + 2;
    } while( true );
  }
LAB_013fef4f:
  if (iVar22 <= iVar21) goto joined_r0x013ff050;
  iVar16 = iVar21 + 1;
  lVar17 = (long)iVar21;
  param_2 = iVar21;
  goto LAB_013feeea;
LAB_013feff0:
  if (param_2 < iVar8) {
    quickSortRecursive<hkgpCgoInternal::Set,hkAlgorithm::greater<hkgpCgoInternal::Set>>(param_1);
  }
  if (iVar19 <= iVar9) goto LAB_013fef4f;
  iVar16 = iVar9 + 1;
  lVar17 = (long)iVar9;
  param_2 = iVar9;
  goto LAB_013fef98;
}

