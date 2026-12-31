// hkpMoppDefaultSplitter::findSplittingPlanePositions(hkpMoppBasicNode*, hkpMoppSplittingPlaneDirection const*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppExtent const&, int)  macOS 0x10073f110

void FUN_10073f110(long param_1,int param_2,long param_3,int *param_4,int *param_5,long *param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  lVar1 = *(long *)(param_1 + 0x40);
  fVar17 = (float)param_5[3];
  fVar18 = (float)param_5[2];
  iVar5 = *param_5;
  iVar10 = param_5[1];
  if (iVar5 < iVar10) {
    fVar12 = fVar17 - fVar18;
    fVar13 = *(float *)(lVar1 + 0x20);
    if (fVar12 <= *(float *)(lVar1 + 0x20)) {
      fVar13 = fVar12;
    }
    if (fVar13 + fVar12 <= 0.0) {
      fVar13 = 3.4028202e+37;
    }
    else {
      fVar13 = 1.0 / (fVar13 + fVar12);
    }
  }
  else {
    fVar13 = (float)param_5[4];
  }
  fVar13 = ((fVar17 + fVar18) * -0.5 + (float)param_5[8]) * fVar13;
  fVar14 = 0.0;
  fVar12 = 0.0;
  if (0.0 <= fVar13) {
    fVar13 = fVar13 * fVar13;
    fVar12 = fVar13 * fVar13;
    fVar12 = (fVar12 * fVar12 * 1500.0 + fVar12 * 3.0 + fVar13 * 2.9) * *(float *)(lVar1 + 0x18);
  }
  if (param_5[0xd] - param_5[0xc] < 0x10) {
    fVar14 = *(float *)(lVar1 + 0x1c) * -0.03;
  }
  fVar14 = fVar12 + *(float *)(*(long *)(param_5 + 10) + 0x10) + fVar14;
  iVar9 = *(int *)(*(long *)(param_1 + 0x10) + 0xc) >> 1;
  piVar7 = *(int **)(param_1 + 0x18);
  iVar3 = *piVar7;
  if (iVar3 == 0) {
    iVar3 = 0;
    if (*(long *)(piVar7 + 4) != 0) {
      fVar13 = *(float *)(*(long *)(piVar7 + 4) + 0xc);
      param_5[0x10] = (int)fVar13;
      fVar12 = 1e+07;
      iVar3 = 0;
      iVar11 = 0;
      goto LAB_10073f2a7;
    }
  }
  else if (fVar14 < *(float *)(param_3 + 0x78) || fVar14 == *(float *)(param_3 + 0x78)) {
    iVar11 = 0;
    fVar12 = 1e+07;
    if (0 < *(int *)(*(long *)(param_1 + 0x10) + 0x10)) {
      iVar5 = *param_4 + iVar9;
      if (iVar3 < iVar5) {
        iVar5 = iVar3;
      }
      iVar3 = iVar5;
      iVar11 = *param_4 - iVar9;
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    while (iVar11 < iVar3) {
      iVar3 = iVar3 + -1;
      fVar13 = *(float *)(*(long *)(*(long *)(*(long *)(param_1 + 0x18) + 8) + (long)iVar3 * 8) +
                         0xc);
      param_5[0x10] = (int)fVar13;
      fVar17 = (float)param_5[3];
      fVar18 = (float)param_5[2];
      iVar5 = *param_5;
      iVar10 = param_5[1];
LAB_10073f2a7:
      param_5[0xe] = iVar3;
      iVar6 = (iVar3 - param_2) + (int)param_6[1];
      param_5[0xf] = iVar6;
      if (iVar5 < iVar10) {
        fVar15 = fVar17 - fVar18;
        fVar16 = *(float *)(lVar1 + 0x20);
        if (fVar15 <= *(float *)(lVar1 + 0x20)) {
          fVar16 = fVar15;
        }
        if (fVar16 + fVar15 <= 0.0) {
          fVar16 = 3.4028202e+37;
        }
        else {
          fVar16 = 1.0 / (fVar16 + fVar15);
        }
      }
      else {
        fVar16 = (float)param_5[4];
      }
      fVar16 = ((fVar17 + fVar18) * -0.5 + fVar13) * fVar16;
      fVar17 = 0.0;
      if (fVar16 <= 0.0) {
        fVar16 = fVar16 * fVar16;
        fVar17 = fVar16 * fVar16;
        fVar17 = (fVar17 * fVar17 * 1500.0 + fVar17 * 3.0 + fVar16 * 2.9) * *(float *)(lVar1 + 0x18)
        ;
      }
      fVar18 = ABS((float)(param_5[5] - iVar6)) * (float)param_5[7];
      if (iVar5 < iVar10) {
        fVar18 = (fVar18 + -0.75) * 6.0;
        fVar16 = 0.0;
        if (0.0 <= fVar18) goto LAB_10073f404;
      }
      else {
        fVar18 = fVar18 * fVar18;
LAB_10073f404:
        fVar16 = fVar18 * fVar18 * fVar18 * fVar18 * *(float *)(lVar1 + 0x14);
      }
      fVar17 = fVar17 + fVar16 + (float)param_5[7] * (float)iVar3 * 5.0 * *(float *)(lVar1 + 0xc) +
               (fVar13 - (float)param_5[8]) * (float)param_5[4] * *(float *)(lVar1 + 0x10) + fVar14;
      if (fVar17 < fVar12) {
        *param_4 = iVar3;
        fVar12 = fVar17;
        if (fVar17 < *(float *)(param_3 + 0x78)) {
          *(float *)(param_3 + 0x78) = fVar17;
          *(undefined8 *)(param_3 + 0x68) = *(undefined8 *)(param_5 + 10);
          *(int *)(param_3 + 0x70) = param_5[8];
          *(int *)(param_3 + 0x74) = param_5[0x10];
          iVar5 = iVar3 - iVar9;
          if ((iVar5 < iVar11) && (iVar11 = 0, -1 < iVar5)) {
            iVar11 = iVar5;
          }
        }
      }
    }
    *param_4 = *param_4 + -1;
    piVar7 = *(int **)(param_1 + 0x18);
    iVar3 = *piVar7;
  }
  lVar1 = *param_6;
  if (0 < iVar3) {
    fVar17 = *(float *)(lVar1 + 0xc + (long)param_2 * 0x14);
    lVar4 = (long)iVar3;
    lVar8 = lVar4 * 8;
    do {
      iVar3 = (int)lVar4;
      lVar2 = *(long *)(*(long *)(piVar7 + 2) + -8 + lVar8);
      if ((lVar2 == 0) || (fVar17 < *(float *)(lVar2 + 0xc) || fVar17 == *(float *)(lVar2 + 0xc)))
      break;
      lVar4 = lVar4 + -1;
      *(long *)(*(long *)(piVar7 + 2) + lVar8) = lVar2;
      lVar8 = lVar8 + -8;
      iVar3 = (int)lVar4;
    } while (0 < iVar3);
  }
  *(long *)(*(long *)(piVar7 + 2) + (long)iVar3 * 8) = lVar1 + (long)param_2 * 0x14;
  *piVar7 = *piVar7 + 1;
  return;
}

