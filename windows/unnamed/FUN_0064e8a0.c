// FUN_0064e8a0  Windows 0x64e8a0

void __fastcall FUN_0064e8a0(float *param_1)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_44;
  
  fVar19 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar20 = param_1[6] * param_1[8] - param_1[10] * param_1[4];
  fVar21 = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[6];
  fVar8 = param_1[1];
  fVar9 = param_1[5];
  fVar10 = param_1[2];
  fVar11 = param_1[4];
  fVar12 = param_1[2];
  fVar13 = param_1[6];
  fVar14 = *param_1;
  fVar15 = param_1[5];
  fVar16 = *param_1;
  fVar17 = param_1[4];
  fVar18 = param_1[1];
  local_44 = fVar20 * param_1[1] + fVar19 * *param_1 + fVar21 * param_1[2];
  if (local_44 < 1.6940659e-21) {
    local_44 = 1.6940659e-21;
  }
  local_44 = 1.0 / local_44;
  *param_1 = local_44 * fVar19;
  param_1[1] = fVar20 * local_44;
  param_1[2] = local_44 * fVar21;
  fVar19 = local_44 * 0.0;
  param_1[3] = fVar19;
  param_1[4] = (fVar1 * param_1[9] - param_1[10] * fVar2) * local_44;
  param_1[5] = (param_1[10] * fVar3 - fVar4 * param_1[8]) * local_44;
  param_1[6] = (param_1[8] * fVar5 - fVar6 * param_1[9]) * local_44;
  param_1[7] = fVar19;
  param_1[8] = (fVar7 * fVar8 - fVar9 * fVar10) * local_44;
  param_1[9] = (fVar11 * fVar12 - fVar13 * fVar14) * local_44;
  param_1[10] = (fVar15 * fVar16 - fVar17 * fVar18) * local_44;
  param_1[0xb] = fVar19;
  return;
}

