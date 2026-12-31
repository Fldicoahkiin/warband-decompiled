// FUN_10083bb10  macOS 0x10083bb10

void FUN_10083bb10(float param_1,long param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar15 = *(float *)(param_2 + 0xc);
  iVar5 = ((uint)param_1 >> 0x17 & 0xff) - 0x7f;
  uVar11 = 0;
  if (-1 < iVar5) {
    uVar11 = (uint)param_1 & 0x7fffff | 0x800000;
    cVar4 = (char)((uint)param_1 >> 0x17);
    if (iVar5 < 0x18) {
      uVar11 = uVar11 >> (0x96U - cVar4 & 0x1f);
    }
    else {
      uVar11 = uVar11 << (cVar4 + 0x6aU & 0x1f);
    }
    uVar11 = uVar11 * ((((uint)param_1 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
             (uint)param_1 & 0x80000000;
  }
  fVar9 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                 0x7f000000U - (int)fVar15);
  fVar9 = (2.0 - fVar15 * fVar9) * fVar9;
  fVar9 = (2.0 - fVar15 * fVar9) * fVar9;
  uVar7 = 0;
  if (-1 < (int)uVar11) {
    uVar7 = uVar11;
  }
  iVar5 = uVar7 + 1;
  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 <= iVar5) {
    iVar5 = iVar2 + -1;
    uVar7 = iVar2 - 2;
  }
  lVar3 = *(long *)(param_2 + 0x30);
  lVar8 = (long)iVar5 * 0x10;
  lVar6 = (long)(int)uVar7 * 0x10;
  fVar13 = *(float *)(lVar3 + lVar8) - *(float *)(lVar3 + lVar6);
  *param_3 = fVar13;
  fVar20 = *(float *)(lVar3 + 4 + lVar8) - *(float *)(lVar3 + 4 + lVar6);
  param_3[1] = fVar20;
  fVar18 = *(float *)(lVar3 + 8 + lVar8) - *(float *)(lVar3 + 8 + lVar6);
  param_3[2] = fVar18;
  param_3[3] = *(float *)(lVar3 + 0xc + lVar8) - *(float *)(lVar3 + 0xc + lVar6);
  fVar18 = fVar18 * fVar18 + fVar20 * fVar20 + fVar13 * fVar13;
  fVar13 = 0.0;
  if (0.0 < fVar18) {
    fVar20 = fVar18 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar20 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar20 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar20 * fVar13;
  }
  fVar9 = fVar9 * (2.0 - fVar15 * fVar9);
  fVar20 = fVar13 * *param_3;
  fVar16 = fVar13 * param_3[1];
  fVar17 = fVar13 * param_3[2];
  fVar13 = fVar13 * param_3[3];
  *param_3 = fVar20;
  param_3[1] = fVar16;
  param_3[2] = fVar17;
  param_3[3] = fVar13;
  fVar18 = (float)(int)uVar7;
  if ((param_1 - fVar18 < fVar15) && (0 < (int)uVar7)) {
    uVar7 = uVar7 - 1;
    iVar5 = iVar5 + -1;
    lVar3 = *(long *)(param_2 + 0x30);
    lVar6 = (long)iVar5 * 0x10;
    lVar8 = (long)(int)uVar7 * 0x10;
    fVar14 = *(float *)(lVar3 + lVar6) - *(float *)(lVar3 + lVar8);
    fVar19 = *(float *)(lVar3 + 4 + lVar6) - *(float *)(lVar3 + 4 + lVar8);
    fVar21 = *(float *)(lVar3 + 8 + lVar6) - *(float *)(lVar3 + 8 + lVar8);
    fVar1 = *(float *)(lVar3 + 0xc + lVar6);
    fVar12 = *(float *)(lVar3 + 0xc + lVar8);
    fVar22 = fVar21 * fVar21 + fVar19 * fVar19 + fVar14 * fVar14;
    fVar24 = 0.0;
    fVar10 = 0.0;
    if (0.0 < fVar22) {
      fVar23 = fVar22 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar23 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar23 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar23 * fVar10;
    }
    fVar18 = (fVar15 - (param_1 - fVar18)) * 0.5 * fVar9;
    fVar20 = fVar18 * (fVar14 * fVar10 - fVar20) + fVar20;
    fVar16 = fVar18 * (fVar19 * fVar10 - fVar16) + fVar16;
    fVar17 = fVar18 * (fVar21 * fVar10 - fVar17) + fVar17;
    *param_3 = fVar20;
    param_3[1] = fVar16;
    param_3[2] = fVar17;
    param_3[3] = fVar18 * ((fVar1 - fVar12) * fVar10 - fVar13) + fVar13;
    fVar13 = fVar17 * fVar17 + fVar16 * fVar16 + fVar20 * fVar20;
    if (0.0 < fVar13) {
      fVar18 = fVar13 * 0.5;
      fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13;
      fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13;
      fVar24 = fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13;
    }
    fVar20 = fVar24 * *param_3;
    fVar16 = fVar24 * param_3[1];
    fVar17 = fVar24 * param_3[2];
    fVar13 = fVar24 * param_3[3];
    *param_3 = fVar20;
    param_3[1] = fVar16;
    param_3[2] = fVar17;
    param_3[3] = fVar13;
  }
  if (((float)iVar5 - param_1 < fVar15) && (iVar5 < *(int *)(param_2 + 0x38) + -1)) {
    lVar3 = *(long *)(param_2 + 0x30);
    lVar6 = (long)(iVar5 + 1) * 0x10;
    lVar8 = (long)(int)(uVar7 + 1) * 0x10;
    fVar12 = *(float *)(lVar3 + lVar6) - *(float *)(lVar3 + lVar8);
    fVar14 = *(float *)(lVar3 + 4 + lVar6) - *(float *)(lVar3 + 4 + lVar8);
    fVar19 = *(float *)(lVar3 + 8 + lVar6) - *(float *)(lVar3 + 8 + lVar8);
    fVar18 = *(float *)(lVar3 + 0xc + lVar6);
    fVar1 = *(float *)(lVar3 + 0xc + lVar8);
    fVar21 = fVar19 * fVar19 + fVar14 * fVar14 + fVar12 * fVar12;
    fVar22 = 0.0;
    fVar10 = 0.0;
    if (0.0 < fVar21) {
      fVar24 = fVar21 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar24 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar24 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar24 * fVar10;
    }
    fVar9 = fVar9 * (fVar15 - ((float)iVar5 - param_1)) * 0.5;
    fVar20 = fVar20 + fVar9 * (fVar12 * fVar10 - fVar20);
    fVar16 = fVar16 + fVar9 * (fVar14 * fVar10 - fVar16);
    fVar17 = fVar17 + fVar9 * (fVar19 * fVar10 - fVar17);
    *param_3 = fVar20;
    param_3[1] = fVar16;
    param_3[2] = fVar17;
    param_3[3] = fVar13 + fVar9 * ((fVar18 - fVar1) * fVar10 - fVar13);
    fVar15 = fVar17 * fVar17 + fVar16 * fVar16 + fVar20 * fVar20;
    if (0.0 < fVar15) {
      fVar9 = fVar15 * 0.5;
      fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar9 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar9 * fVar15;
      fVar22 = fVar15 * 1.5 - fVar15 * fVar15 * fVar9 * fVar15;
    }
    *param_3 = fVar22 * *param_3;
    param_3[1] = fVar22 * param_3[1];
    param_3[2] = fVar22 * param_3[2];
    param_3[3] = fVar22 * param_3[3];
  }
  return;
}

