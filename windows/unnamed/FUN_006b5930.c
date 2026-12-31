// FUN_006b5930  Windows 0x6b5930

void __thiscall
FUN_006b5930(int param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5)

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
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  float10 fVar16;
  float local_7c;
  float local_70 [4];
  float local_60 [10];
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_70[0] = *param_5;
  local_70[1] = param_5[1];
  local_70[2] = param_5[2];
  local_70[3] = param_5[3];
  if (local_70[2] * local_70[2] + local_70[0] * local_70[0] + local_70[1] * local_70[1] == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)FUN_00623ff0();
    local_7c = 1.0 / (float)fVar16;
  }
  local_70[0] = local_7c * local_70[0];
  local_70[1] = local_7c * local_70[1];
  local_70[2] = local_7c * local_70[2];
  local_70[3] = local_7c * local_70[3];
  fVar1 = ABS(local_70[0]);
  fVar2 = ABS(local_70[1]);
  bVar15 = fVar1 <= fVar2;
  if (bVar15) {
    local_7c = fVar1;
  }
  else {
    local_7c = fVar2;
  }
  uVar13 = 2;
  if (ABS(local_70[2]) < local_7c) {
    uVar13 = (uint)(fVar2 < fVar1);
  }
  local_60[3] = 0.0;
  local_60[2] = 0.0;
  local_60[1] = 0.0;
  local_60[0] = 0.0;
  local_60[bVar15] = local_70[uVar13];
  local_60[uVar13] = -local_70[bVar15];
  if (local_60[2] * local_60[2] + local_60[0] * local_60[0] + local_60[1] * local_60[1] == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar16 = (float10)FUN_00623ff0();
    local_7c = 1.0 / (float)fVar16;
  }
  iVar14 = 2;
  local_60[0] = local_7c * local_60[0];
  local_60[1] = local_60[1] * local_7c;
  local_60[2] = local_60[2] * local_7c;
  local_60[3] = local_7c * local_60[3];
  local_60[4] = local_60[2] * local_70[1] - local_70[2] * local_60[1];
  local_60[5] = local_70[2] * local_60[0] - local_70[0] * local_60[2];
  local_60[6] = local_60[1] * local_70[0] - local_70[1] * local_60[0];
  local_60[7] = 0.0;
  local_60[8] = *param_2;
  local_60[9] = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[6];
  fVar5 = param_2[8];
  fVar6 = param_2[9];
  fVar7 = param_2[10];
  pfVar11 = (float *)(param_1 + 0x48);
  pfVar12 = local_60 + 6;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar14 = iVar14 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * local_60[9] + fVar8 * local_60[8] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar9 * fVar6 + fVar5 * fVar8 + fVar7 * fVar10;
    pfVar11[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  local_60[8] = *param_3;
  iVar14 = 2;
  local_60[9] = param_3[1];
  local_38 = param_3[2];
  local_30 = param_3[4];
  local_2c = param_3[5];
  local_28 = param_3[6];
  local_20 = param_3[8];
  local_1c = param_3[9];
  local_18 = param_3[10];
  pfVar11 = (float *)(param_1 + 0x88);
  pfVar12 = local_60 + 6;
  while( true ) {
    fVar1 = pfVar12[-2];
    iVar14 = iVar14 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar11[-2] = fVar2 * local_60[9] + fVar1 * local_60[8] + fVar3 * local_38;
    pfVar11[-1] = local_28 * fVar3 + local_30 * fVar1 + local_2c * fVar2;
    *pfVar11 = fVar3 * local_18 + local_1c * fVar2 + local_20 * fVar1;
    pfVar11[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  FUN_006461e0(param_2,param_4);
  FUN_006461e0(param_3,param_4);
  return;
}

