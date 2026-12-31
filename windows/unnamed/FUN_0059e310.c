// FUN_0059e310  Windows 0x59e310

void FUN_0059e310(float *param_1,float *param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float local_88;
  float local_84;
  float local_80;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [3];
  undefined1 local_24 [12];
  undefined1 local_18 [24];
  
  local_88 = 0.0;
  local_84 = 0.0;
  iVar1 = *(int *)(param_3 + 0x44);
  local_80 = 0.0;
  iVar13 = 0;
  if (3 < iVar1) {
    iVar12 = (iVar1 - 4U >> 2) + 1;
    iVar13 = iVar12 * 4;
    pfVar10 = local_30 + 2;
    piVar11 = (int *)(param_3 + 0x38);
    do {
      iVar2 = piVar11[-1];
      pfVar10[-2] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar10[-1] = *(float *)(iVar2 + 8);
      *pfVar10 = fVar3;
      iVar2 = *piVar11;
      pfVar10[1] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar10[2] = *(float *)(iVar2 + 8);
      pfVar10[3] = fVar3;
      iVar2 = piVar11[1];
      pfVar10[4] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar10[5] = *(float *)(iVar2 + 8);
      pfVar10[6] = fVar3;
      iVar2 = piVar11[2];
      iVar12 = iVar12 + -1;
      pfVar10[7] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar10[8] = *(float *)(iVar2 + 8);
      pfVar10[9] = fVar3;
      local_88 = pfVar10[4] + pfVar10[-2] + local_88 + pfVar10[1] + pfVar10[7];
      local_84 = pfVar10[8] + pfVar10[5] + pfVar10[2] + pfVar10[-1] + local_84;
      local_80 = pfVar10[9] + pfVar10[6] + pfVar10[3] + local_80 + *pfVar10;
      pfVar10 = pfVar10 + 0xc;
      piVar11 = piVar11 + 4;
    } while (iVar12 != 0);
  }
  if (iVar13 < iVar1) {
    piVar11 = (int *)(param_3 + 0x34 + iVar13 * 4);
    iVar12 = iVar1 - iVar13;
    pfVar10 = local_30 + iVar13 * 3;
    do {
      iVar13 = *piVar11;
      *pfVar10 = *(float *)(iVar13 + 4);
      fVar3 = *(float *)(iVar13 + 0xc);
      pfVar10[1] = *(float *)(iVar13 + 8);
      pfVar10[2] = fVar3;
      local_88 = *pfVar10 + local_88;
      piVar11 = piVar11 + 1;
      iVar12 = iVar12 + -1;
      local_84 = pfVar10[1] + local_84;
      local_80 = pfVar10[2] + local_80;
      pfVar10 = pfVar10 + 3;
    } while (iVar12 != 0);
  }
  fVar3 = 1.0 / (float)iVar1;
  FUN_0059dd80(&local_60,local_30,local_24,local_18);
  fVar4 = fVar3 * local_88 - *param_1;
  fVar5 = local_84 * fVar3 - param_1[1];
  fVar3 = fVar3 * local_80 - param_1[2];
  if (fVar4 * *param_2 + fVar5 * param_2[1] + fVar3 * param_2[2] < 0.0) {
    *param_4 = 1e+06;
    return;
  }
  iVar13 = 0;
  bVar9 = false;
  fVar3 = (local_5c * fVar5 + local_60 * fVar4 + local_58 * fVar3) /
          (*param_2 * local_60 + param_2[1] * local_5c + param_2[2] * local_58);
  local_54 = *param_1 + fVar3 * *param_2;
  local_50 = param_1[1] + param_2[1] * fVar3;
  local_4c = param_1[2] + fVar3 * param_2[2];
  if (0 < iVar1) {
    pfVar10 = local_30;
    do {
      if (bVar9) goto LAB_0059e7b1;
      fVar3 = pfVar10[1];
      iVar13 = iVar13 + 1;
      iVar12 = iVar13 % iVar1;
      fVar4 = *pfVar10;
      fVar5 = pfVar10[2];
      local_48 = local_30[iVar12 * 3];
      local_44 = local_30[iVar12 * 3 + 1];
      fVar6 = local_48 - fVar4;
      local_40 = local_30[iVar12 * 3 + 2];
      fVar7 = local_44 - fVar3;
      fVar8 = local_40 - fVar5;
      FUN_0040f340();
      local_3c = local_54 - fVar4;
      local_38 = local_50 - fVar3;
      local_34 = local_4c - fVar5;
      if (0.0 < local_34 * (fVar6 * local_5c - local_60 * fVar7) +
                local_3c * (local_58 * fVar7 - local_5c * fVar8) +
                local_38 * (local_60 * fVar8 - fVar6 * local_58)) {
        bVar9 = true;
      }
      pfVar10 = pfVar10 + 3;
    } while (iVar13 < iVar1);
    if (bVar9) {
LAB_0059e7b1:
      *param_4 = 1e+06;
      return;
    }
  }
  fVar14 = (float10)FUN_00623ff0();
  *param_4 = (float)fVar14;
  return;
}

