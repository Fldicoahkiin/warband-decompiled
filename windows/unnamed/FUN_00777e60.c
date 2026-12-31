// FUN_00777e60  Windows 0x777e60

void FUN_00777e60(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  float10 extraout_ST0;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float *local_84;
  
  local_a0 = -3.40282e+38;
  local_9c = -3.40282e+38;
  local_98 = -3.40282e+38;
  local_94 = -3.40282e+38;
  fVar1 = *param_2;
  pfVar4 = (float *)*param_1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  if (0 < param_1[1] * 4) {
    pfVar11 = pfVar4 + 6;
    iVar13 = (param_1[1] * 4 - 1U >> 2) + 1;
    local_84 = pfVar4;
    do {
      fVar5 = pfVar11[2] * fVar3 + pfVar11[-2] * fVar2 + fVar1 * *local_84;
      fVar6 = pfVar11[3] * fVar3 + pfVar11[-1] * fVar2 + pfVar11[-5] * fVar1;
      fVar7 = pfVar11[4] * fVar3 + *pfVar11 * fVar2 + pfVar11[-4] * fVar1;
      fVar8 = pfVar11[5] * fVar3 + pfVar11[1] * fVar2 + pfVar11[-3] * fVar1;
      if (local_a0 < fVar5) {
        local_a0 = fVar5;
      }
      if (local_9c < fVar6) {
        local_9c = fVar6;
      }
      if (local_98 < fVar7) {
        local_98 = fVar7;
      }
      if (local_94 < fVar8) {
        local_94 = fVar8;
      }
      local_84 = local_84 + 0xc;
      pfVar11 = pfVar11 + 0xc;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  uVar9 = FUN_00624870();
  uVar10 = uVar9 >> 2;
  uVar12 = uVar9 & 3;
  fVar1 = pfVar4[uVar10 * 0xc + uVar12 + 4];
  fVar2 = pfVar4[uVar10 * 0xc + uVar12 + 8];
  *param_3 = pfVar4[uVar10 * 0xc + uVar12];
  param_3[1] = fVar1;
  param_3[2] = fVar2;
  param_3[3] = (float)extraout_ST0;
  param_3[3] = (float)(uVar9 | 0x3f000000);
  return;
}

