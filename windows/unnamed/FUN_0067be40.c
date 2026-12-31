// FUN_0067be40  Windows 0x67be40

int __thiscall
FUN_0067be40(float *param_1,int param_2,int param_3,int param_4,int param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  
  fVar1 = param_1[4];
  iVar18 = -1;
  iVar16 = 0;
  if (3 < param_5) {
    pfVar17 = (float *)(param_3 + 8);
    do {
      if (pfVar17[-2] < fVar1) {
        fVar1 = pfVar17[-2];
        iVar18 = iVar16;
      }
      if (pfVar17[-1] < fVar1) {
        iVar18 = iVar16 + 1;
        fVar1 = pfVar17[-1];
      }
      if (*pfVar17 < fVar1) {
        iVar18 = iVar16 + 2;
        fVar1 = *pfVar17;
      }
      if (pfVar17[1] < fVar1) {
        iVar18 = iVar16 + 3;
        fVar1 = pfVar17[1];
      }
      iVar16 = iVar16 + 4;
      pfVar17 = pfVar17 + 4;
    } while (iVar16 < param_5 + -3);
  }
  for (; iVar16 < param_5; iVar16 = iVar16 + 1) {
    if (*(float *)(param_3 + iVar16 * 4) < fVar1) {
      fVar1 = *(float *)(param_3 + iVar16 * 4);
      iVar18 = iVar16;
    }
  }
  if (iVar18 == -1) {
    return -1;
  }
  param_1[(int)param_1[0x10] + 8] = -NAN;
  fVar14 = *(float *)(param_4 + iVar18 * 4);
  param_1[4] = fVar1;
  iVar16 = (int)fVar14 * 0x10;
  pfVar17 = (float *)(iVar16 + param_2);
  fVar2 = param_6[5];
  fVar3 = pfVar17[1];
  fVar4 = param_6[6];
  fVar5 = pfVar17[2];
  fVar6 = param_6[7];
  fVar7 = pfVar17[3];
  fVar8 = param_6[1];
  fVar9 = pfVar17[1];
  fVar10 = param_6[2];
  fVar11 = pfVar17[2];
  fVar12 = param_6[3];
  fVar13 = pfVar17[3];
  fVar15 = 1.0 - fVar1;
  *param_1 = (param_6[4] - *(float *)(iVar16 + param_2)) * fVar1 + fVar15 * (*param_6 - *pfVar17);
  param_1[1] = (fVar2 - fVar3) * fVar1 + (fVar8 - fVar9) * fVar15;
  param_1[2] = (fVar4 - fVar5) * fVar1 + (fVar10 - fVar11) * fVar15;
  param_1[3] = fVar15 * (fVar12 - fVar13) + (fVar6 - fVar7) * fVar1;
  fVar1 = 1.0 / pfVar17[3];
  param_1[5] = fVar14;
  *param_1 = fVar1 * *param_1;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  return iVar18;
}

