// FUN_0067d790  Windows 0x67d790

void __thiscall FUN_0067d790(int param_1,float *param_2,float param_3,float *param_4)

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
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float local_7c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar4 = param_2[1];
  fVar5 = *param_2;
  fVar6 = param_2[2];
  fVar7 = param_2[4];
  fVar16 = 0.0;
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[8];
  fVar11 = param_2[9];
  fVar12 = param_2[10];
  fVar13 = param_2[0xc];
  fVar14 = param_2[0xd];
  fVar15 = param_2[0xe];
  iVar19 = 1;
  pfVar17 = local_20 + 2;
  pfVar18 = (float *)(param_1 + 0x38);
  do {
    fVar1 = pfVar18[-2];
    iVar19 = iVar19 + -1;
    fVar2 = pfVar18[-1];
    fVar3 = *pfVar18;
    pfVar17[-2] = fVar13 + fVar3 * fVar10 + fVar1 * fVar5 + fVar2 * fVar7;
    pfVar17[-1] = fVar11 * fVar3 + fVar4 * fVar1 + fVar8 * fVar2 + fVar14;
    *pfVar17 = fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    pfVar17[1] = 0.0;
    pfVar17 = pfVar17 + -4;
    pfVar18 = pfVar18 + -4;
  } while (-1 < iVar19);
  fVar4 = local_20[3] - local_24;
  if ((local_20[2] - local_28) * (local_20[2] - local_28) +
      (local_20[0] - local_30) * (local_20[0] - local_30) +
      (local_20[1] - local_2c) * (local_20[1] - local_2c) != 0.0) {
    fVar20 = (float10)FUN_00623ff0();
    fVar16 = 1.0 / (float)fVar20;
  }
  fVar20 = (float10)FUN_00623ff0();
  fVar21 = (float10)FUN_00623ff0();
  fVar22 = (float10)FUN_00623ff0();
  fVar5 = *(float *)(param_1 + 0x14);
  param_3 = *(float *)(param_1 + 0x10) + param_3;
  fVar8 = param_3 + fVar5 * (float)fVar20;
  fVar6 = (float)fVar21 * fVar5 + param_3;
  fVar7 = (float)fVar22 * fVar5 + param_3;
  param_3 = param_3 + fVar5 * fVar16 * fVar4;
  if (local_20[0] <= local_30) {
    local_7c = local_20[0];
  }
  else {
    local_7c = local_30;
  }
  *param_4 = local_7c;
  if (local_20[1] <= local_2c) {
    fVar4 = local_20[1];
  }
  else {
    fVar4 = local_2c;
  }
  param_4[1] = fVar4;
  if (local_20[2] <= local_28) {
    fVar5 = local_20[2];
  }
  else {
    fVar5 = local_28;
  }
  param_4[2] = fVar5;
  fVar9 = local_20[3];
  if (local_24 < local_20[3]) {
    fVar9 = local_24;
  }
  *param_4 = local_7c - fVar8;
  param_4[1] = fVar4 - fVar6;
  param_4[2] = fVar5 - fVar7;
  param_4[3] = fVar9 - param_3;
  if (local_30 <= local_20[0]) {
    local_30 = local_20[0];
  }
  param_4[4] = local_30;
  if (local_2c <= local_20[1]) {
    local_2c = local_20[1];
  }
  param_4[5] = local_2c;
  if (local_28 <= local_20[2]) {
    local_28 = local_20[2];
  }
  param_4[6] = local_28;
  if (local_24 <= local_20[3]) {
    local_24 = local_20[3];
  }
  param_4[7] = local_24;
  param_4[4] = param_4[4] + fVar8;
  param_4[5] = fVar6 + param_4[5];
  param_4[6] = param_4[6] + fVar7;
  param_4[7] = param_3 + param_4[7];
  return;
}

