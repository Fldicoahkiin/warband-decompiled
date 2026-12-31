// FUN_0059e310  Windows 0x59e310

void FUN_0059e310(float *param_1,float *param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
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
  iVar10 = 0;
  if (3 < iVar1) {
    iVar9 = (iVar1 - 4U >> 2) + 1;
    iVar10 = iVar9 * 4;
    pfVar7 = local_30 + 2;
    piVar8 = (int *)(param_3 + 0x38);
    do {
      iVar2 = piVar8[-1];
      pfVar7[-2] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar7[-1] = *(float *)(iVar2 + 8);
      *pfVar7 = fVar3;
      iVar2 = *piVar8;
      pfVar7[1] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar7[2] = *(float *)(iVar2 + 8);
      pfVar7[3] = fVar3;
      iVar2 = piVar8[1];
      pfVar7[4] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar7[5] = *(float *)(iVar2 + 8);
      pfVar7[6] = fVar3;
      iVar2 = piVar8[2];
      iVar9 = iVar9 + -1;
      pfVar7[7] = *(float *)(iVar2 + 4);
      fVar3 = *(float *)(iVar2 + 0xc);
      pfVar7[8] = *(float *)(iVar2 + 8);
      pfVar7[9] = fVar3;
      local_88 = pfVar7[4] + pfVar7[-2] + local_88 + pfVar7[1] + pfVar7[7];
      local_84 = pfVar7[8] + pfVar7[5] + pfVar7[2] + pfVar7[-1] + local_84;
      local_80 = pfVar7[9] + pfVar7[6] + pfVar7[3] + local_80 + *pfVar7;
      pfVar7 = pfVar7 + 0xc;
      piVar8 = piVar8 + 4;
    } while (iVar9 != 0);
  }
  if (iVar10 < iVar1) {
    piVar8 = (int *)(param_3 + 0x34 + iVar10 * 4);
    iVar9 = iVar1 - iVar10;
    pfVar7 = local_30 + iVar10 * 3;
    do {
      iVar10 = *piVar8;
      *pfVar7 = *(float *)(iVar10 + 4);
      fVar3 = *(float *)(iVar10 + 0xc);
      pfVar7[1] = *(float *)(iVar10 + 8);
      pfVar7[2] = fVar3;
      local_88 = *pfVar7 + local_88;
      piVar8 = piVar8 + 1;
      iVar9 = iVar9 + -1;
      local_84 = pfVar7[1] + local_84;
      local_80 = pfVar7[2] + local_80;
      pfVar7 = pfVar7 + 3;
    } while (iVar9 != 0);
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
  iVar10 = 0;
  bVar6 = false;
  local_70 = (local_5c * fVar5 + local_60 * fVar4 + local_58 * fVar3) /
             (*param_2 * local_60 + param_2[1] * local_5c + param_2[2] * local_58);
  local_78 = local_70 * *param_2;
  local_74 = param_2[1] * local_70;
  local_70 = local_70 * param_2[2];
  local_54 = *param_1 + local_78;
  local_50 = param_1[1] + local_74;
  local_4c = param_1[2] + local_70;
  if (0 < iVar1) {
    pfVar7 = local_30;
    do {
      if (bVar6) goto LAB_0059e7b1;
      fVar3 = pfVar7[1];
      iVar10 = iVar10 + 1;
      iVar9 = iVar10 % iVar1;
      fVar4 = *pfVar7;
      fVar5 = pfVar7[2];
      local_48 = local_30[iVar9 * 3];
      local_44 = local_30[iVar9 * 3 + 1];
      local_78 = local_48 - fVar4;
      local_40 = local_30[iVar9 * 3 + 2];
      local_74 = local_44 - fVar3;
      local_70 = local_40 - fVar5;
      FUN_0040f340(&local_78);
      local_6c = local_58 * local_74 - local_5c * local_70;
      local_68 = local_60 * local_70 - local_78 * local_58;
      local_64 = local_78 * local_5c - local_60 * local_74;
      local_3c = local_54 - fVar4;
      local_38 = local_50 - fVar3;
      local_34 = local_4c - fVar5;
      if (0.0 < local_34 * local_64 + local_3c * local_6c + local_38 * local_68) {
        bVar6 = true;
      }
      pfVar7 = pfVar7 + 3;
    } while (iVar10 < iVar1);
    if (bVar6) {
LAB_0059e7b1:
      *param_4 = 1e+06;
      return;
    }
  }
  local_6c = local_30[0] - *param_1;
  local_68 = local_30[1] - param_1[1];
  local_64 = local_30[2] - param_1[2];
  fVar11 = (float10)FUN_00623ff0();
  *param_4 = (float)fVar11;
  return;
}

