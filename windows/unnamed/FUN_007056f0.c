// FUN_007056f0  Windows 0x7056f0

undefined4 __fastcall FUN_007056f0(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar10 = 0;
  pfVar9 = (float *)(param_2 + 8);
  do {
    iVar11 = (int)(char)(&DAT_00845416)[iVar10];
    iVar12 = (int)(char)(&DAT_00845414)[iVar10];
    fVar1 = param_4[iVar11];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 = param_4[iVar12], !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) {
      iVar7 = iVar11 * 0x10 + param_2;
      fVar1 = *(float *)(iVar11 * 0x10 + param_2) - pfVar9[-2];
      fVar2 = *(float *)(iVar7 + 4) - pfVar9[-1];
      fVar3 = *(float *)(iVar7 + 8) - *pfVar9;
      pfVar8 = (float *)(iVar12 * 0x10 + param_2);
      fVar4 = *(float *)(param_2 + 0x30) - pfVar9[-2];
      fVar5 = *(float *)(param_2 + 0x34) - pfVar9[-1];
      fVar6 = *(float *)(param_2 + 0x38) - *pfVar9;
      if (0.0 <= (fVar6 * (pfVar8[2] - *pfVar9) +
                 (pfVar8[1] - pfVar9[-1]) * fVar5 + (*pfVar8 - pfVar9[-2]) * fVar4) *
                 ((param_3[2] - *pfVar9) * fVar3 +
                 (*param_3 - pfVar9[-2]) * fVar1 + (param_3[1] - pfVar9[-1]) * fVar2) -
                 (fVar6 * fVar3 + fVar2 * fVar5 + fVar1 * fVar4) *
                 ((param_3[2] - *pfVar9) * (pfVar8[2] - *pfVar9) +
                 (param_3[1] - pfVar9[-1]) * (pfVar8[1] - pfVar9[-1]) +
                 (*param_3 - pfVar9[-2]) * (*pfVar8 - pfVar9[-2]))) {
        param_4[iVar11] = -1.0;
      }
      else {
        param_4[iVar12] = -1.0;
      }
    }
    iVar10 = iVar10 + 1;
    pfVar9 = pfVar9 + 4;
  } while (iVar10 < 3);
  if (0.0 < *param_4) {
    return 0;
  }
  if (0.0 < param_4[1]) {
    return 1;
  }
  if (0.0 < param_4[2]) {
    return 2;
  }
  return 0xffffffff;
}

