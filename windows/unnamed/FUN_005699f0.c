// FUN_005699f0  Windows 0x5699f0

void __thiscall FUN_005699f0(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_50;
  int local_4c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  FUN_004ff2f0(&local_50,param_3);
  pfVar1 = (float *)((local_50 * 0xfb + local_4c) * 0x94 + 0xa08 + param_1);
  fVar5 = *pfVar1;
  fVar16 = pfVar1[1];
  pfVar2 = (float *)(((local_50 + 1) * 0xfb + local_4c) * 0x94 + 0xa08 + param_1);
  iVar13 = (local_50 * 0xfb + local_4c + 1) * 0x94;
  fVar6 = *pfVar2;
  fVar14 = pfVar2[1];
  fVar7 = pfVar2[3];
  iVar11 = ((local_50 + 1) * 0xfb + local_4c + 1) * 0x94;
  pfVar3 = (float *)(iVar13 + 0xa08 + param_1);
  fVar15 = pfVar3[1];
  local_24 = pfVar3[3];
  pfVar4 = (float *)(iVar11 + 0xa08 + param_1);
  fVar8 = pfVar4[1];
  fVar12 = pfVar4[3];
  if (fVar16 <= param_3[1]) {
    if (param_3[1] <= fVar15) {
      fVar10 = (param_3[1] - fVar16) / (fVar15 - fVar16);
      fVar9 = 1.0 - fVar10;
      local_30 = *(float *)(iVar13 + 0xa08 + param_1) * fVar10 + fVar9 * fVar5;
      local_2c = fVar15 * fVar10 + fVar9 * fVar16;
      local_28 = pfVar3[2] * fVar10 + pfVar1[2] * fVar9;
    }
    else {
      local_30 = *pfVar3;
      local_2c = pfVar3[1];
      local_28 = pfVar3[2];
      local_24 = pfVar3[3];
    }
  }
  else {
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    local_24 = pfVar1[3];
  }
  if (fVar14 <= param_3[1]) {
    if (param_3[1] <= fVar8) {
      fVar15 = (param_3[1] - fVar14) / (fVar8 - fVar14);
      fVar9 = 1.0 - fVar15;
      fVar16 = *(float *)(iVar11 + 0xa08 + param_1) * fVar15 + fVar9 * fVar6;
      fVar14 = fVar8 * fVar15 + fVar9 * fVar14;
      fVar15 = fVar15 * pfVar4[2] + pfVar2[2] * fVar9;
    }
    else {
      fVar16 = *pfVar4;
      fVar14 = pfVar4[1];
      fVar15 = pfVar4[2];
      fVar12 = pfVar4[3];
    }
  }
  else {
    fVar16 = *pfVar2;
    fVar14 = pfVar2[1];
    fVar15 = pfVar2[2];
    fVar12 = pfVar2[3];
  }
  if (fVar5 <= *param_3) {
    if (*param_3 <= fVar6) {
      fVar5 = (*param_3 - fVar5) / (fVar6 - fVar5);
      fVar6 = 1.0 - fVar5;
      *param_2 = fVar16 * fVar5 + fVar6 * local_30;
      param_2[1] = fVar14 * fVar5 + local_2c * fVar6;
      param_2[2] = fVar5 * fVar15 + fVar6 * local_28;
      param_2[3] = fVar7;
      return;
    }
    *param_2 = fVar16;
    param_2[1] = fVar14;
    param_2[2] = fVar15;
    param_2[3] = fVar12;
    return;
  }
  *param_2 = local_30;
  param_2[1] = local_2c;
  param_2[2] = local_28;
  param_2[3] = local_24;
  return;
}

