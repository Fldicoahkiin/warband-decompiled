// void hkAlgorithm::quickSortRecursive<float, hkAlgorithm::less<float>>(float*, int, int, hkAlgorithm::less<float>)  Linux 0x13ffcb0

/* void hkAlgorithm::quickSortRecursive<float, hkAlgorithm::less<float> >(float*, int, int,
   hkAlgorithm::less<float>) */

void hkAlgorithm::quickSortRecursive<float,hkAlgorithm::less<float>>
               (long param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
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
  int iVar23;
  
LAB_013ffcca:
  iVar18 = param_2 + 1;
  lVar17 = (long)param_2;
  pfVar11 = (float *)(param_1 + lVar17 * 4);
  fVar2 = *(float *)(param_1 + (long)(param_3 + param_2 >> 1) * 4);
  iVar7 = iVar18;
  iVar6 = param_3;
  do {
    iVar13 = iVar7 + -1;
    if (fVar2 <= *pfVar11) {
      pfVar1 = (float *)(param_1 + (long)iVar6 * 4);
      fVar3 = *pfVar1;
      pfVar4 = (float *)(param_1 + -4 + (long)iVar6 * 4);
      while (fVar2 < fVar3) {
        iVar6 = iVar6 + -1;
        fVar3 = *pfVar4;
        pfVar1 = pfVar4;
        pfVar4 = pfVar4 + -1;
      }
      if (iVar6 < iVar13) break;
      if (iVar6 != iVar13) {
        *pfVar1 = *pfVar11;
        *pfVar11 = fVar3;
      }
      iVar6 = iVar6 + -1;
      iVar13 = iVar7;
      if (iVar6 < iVar7) break;
    }
    pfVar11 = pfVar11 + 1;
    iVar7 = iVar7 + 1;
  } while( true );
  if (param_2 < iVar6) {
LAB_013ffd8f:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar6 + param_2 >> 1) * 4);
    iVar5 = iVar18;
    iVar7 = iVar6;
    do {
      iVar14 = iVar5 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar7 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar7 * 4);
        while (fVar2 < fVar3) {
          iVar7 = iVar7 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar7 < iVar14) goto LAB_013ffd69;
        if (iVar7 != iVar14) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar7 = iVar7 + -1;
        iVar14 = iVar5;
        if (iVar7 < iVar5) goto LAB_013ffd69;
      }
      pfVar11 = pfVar11 + 1;
      iVar5 = iVar5 + 1;
    } while( true );
  }
LAB_013ffd40:
  param_2 = iVar13;
  if (param_3 <= iVar13) {
    return;
  }
  goto LAB_013ffcca;
LAB_013ffd69:
  if (param_2 < iVar7) {
LAB_013ffe43:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar7 + param_2 >> 1) * 4);
    iVar5 = iVar7;
    iVar19 = iVar18;
    do {
      iVar12 = iVar19 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar5 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar5 * 4);
        while (fVar2 < fVar3) {
          iVar5 = iVar5 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar5 < iVar12) goto LAB_013ffea2;
        if (iVar5 != iVar12) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar5 = iVar5 + -1;
        iVar12 = iVar19;
        if (iVar5 < iVar19) goto LAB_013ffea2;
      }
      pfVar11 = pfVar11 + 1;
      iVar19 = iVar19 + 1;
    } while( true );
  }
LAB_013ffd7b:
  if (iVar6 <= iVar14) goto LAB_013ffd40;
  iVar18 = iVar14 + 1;
  lVar17 = (long)iVar14;
  param_2 = iVar14;
  goto LAB_013ffd8f;
LAB_013ffea2:
  if (param_2 < iVar5) {
LAB_013ffefa:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar5 + param_2 >> 1) * 4);
    iVar22 = iVar18;
    iVar19 = iVar5;
    do {
      iVar15 = iVar22 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar19 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar19 * 4);
        while (fVar2 < fVar3) {
          iVar19 = iVar19 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar19 < iVar15) goto LAB_013fff5a;
        if (iVar19 != iVar15) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar19 = iVar19 + -1;
        iVar15 = iVar22;
        if (iVar19 < iVar22) goto LAB_013fff5a;
      }
      pfVar11 = pfVar11 + 1;
      iVar22 = iVar22 + 1;
    } while( true );
  }
LAB_013ffeab:
  if (iVar7 <= iVar12) goto LAB_013ffd7b;
  iVar18 = iVar12 + 1;
  lVar17 = (long)iVar12;
  param_2 = iVar12;
  goto LAB_013ffe43;
LAB_013fff5a:
  if (param_2 < iVar19) {
LAB_013fffae:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar19 + param_2 >> 1) * 4);
    iVar21 = iVar18;
    iVar22 = iVar19;
    do {
      iVar16 = iVar21 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar22 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar22 * 4);
        while (fVar2 < fVar3) {
          iVar22 = iVar22 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar22 < iVar16) goto LAB_0140000a;
        if (iVar22 != iVar16) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar22 = iVar22 + -1;
        iVar16 = iVar21;
        if (iVar22 < iVar21) goto LAB_0140000a;
      }
      pfVar11 = pfVar11 + 1;
      iVar21 = iVar21 + 1;
    } while( true );
  }
LAB_013fff64:
  if (iVar5 <= iVar15) goto LAB_013ffeab;
  lVar17 = (long)iVar15;
  iVar18 = iVar15 + 1;
  param_2 = iVar15;
  goto LAB_013ffefa;
LAB_0140000a:
  if (param_2 < iVar22) {
LAB_01400051:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar22 + param_2 >> 1) * 4);
    iVar9 = iVar18;
    iVar21 = iVar22;
    do {
      iVar20 = iVar9 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar21 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar21 * 4);
        while (fVar2 < fVar3) {
          iVar21 = iVar21 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar21 < iVar20) goto LAB_014000ba;
        if (iVar21 != iVar20) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar21 = iVar21 + -1;
        iVar20 = iVar9;
        if (iVar21 < iVar9) goto LAB_014000ba;
      }
      pfVar11 = pfVar11 + 1;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_0140000f:
  if (iVar19 <= iVar16) goto LAB_013fff64;
  iVar18 = iVar16 + 1;
  lVar17 = (long)iVar16;
  param_2 = iVar16;
  goto LAB_013fffae;
LAB_014000ba:
  if (param_2 < iVar21) {
LAB_01400107:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar21 + param_2 >> 1) * 4);
    iVar8 = iVar18;
    iVar9 = iVar21;
    do {
      iVar23 = iVar8 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar9 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar9 * 4);
        while (fVar2 < fVar3) {
          iVar9 = iVar9 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar9 < iVar23) goto LAB_01400169;
        if (iVar9 != iVar23) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar9 = iVar9 + -1;
        iVar23 = iVar8;
        if (iVar9 < iVar8) goto LAB_01400169;
      }
      pfVar11 = pfVar11 + 1;
      iVar8 = iVar8 + 1;
    } while( true );
  }
joined_r0x01400260:
  if (iVar22 <= iVar20) goto LAB_0140000f;
  iVar18 = iVar20 + 1;
  lVar17 = (long)iVar20;
  param_2 = iVar20;
  goto LAB_01400051;
LAB_01400169:
  if (param_2 < iVar9) {
LAB_014001ac:
    pfVar11 = (float *)(param_1 + lVar17 * 4);
    fVar2 = *(float *)(param_1 + (long)(iVar9 + param_2 >> 1) * 4);
    iVar8 = iVar9;
    do {
      iVar10 = iVar18 + -1;
      if (fVar2 <= *pfVar11) {
        pfVar1 = (float *)(param_1 + (long)iVar8 * 4);
        fVar3 = *pfVar1;
        pfVar4 = (float *)(param_1 + -4 + (long)iVar8 * 4);
        while (fVar2 < fVar3) {
          iVar8 = iVar8 + -1;
          fVar3 = *pfVar4;
          pfVar1 = pfVar4;
          pfVar4 = pfVar4 + -1;
        }
        if (iVar8 < iVar10) goto LAB_01400208;
        if (iVar8 != iVar10) {
          *pfVar1 = *pfVar11;
          *pfVar11 = fVar3;
        }
        iVar8 = iVar8 + -1;
        iVar10 = iVar18;
        if (iVar8 < iVar18) goto LAB_01400208;
      }
      pfVar11 = pfVar11 + 1;
      iVar18 = iVar18 + 1;
    } while( true );
  }
LAB_0140016d:
  if (iVar21 <= iVar23) goto joined_r0x01400260;
  iVar18 = iVar23 + 1;
  lVar17 = (long)iVar23;
  param_2 = iVar23;
  goto LAB_01400107;
LAB_01400208:
  if (param_2 < iVar8) {
    quickSortRecursive<float,hkAlgorithm::less<float>>(param_1);
  }
  if (iVar9 <= iVar10) goto LAB_0140016d;
  iVar18 = iVar10 + 1;
  lVar17 = (long)iVar10;
  param_2 = iVar10;
  goto LAB_014001ac;
}

