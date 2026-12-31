// FUN_006ac0b0  Windows 0x6ac0b0

void __thiscall
FUN_006ac0b0(int param_1,float *param_2,float *param_3,undefined4 param_4,float *param_5,
            float *param_6)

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
  int iVar13;
  float10 fVar14;
  float local_7c;
  float local_50 [6];
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar1 = *param_5;
  fVar2 = param_5[1];
  if (param_5[2] * param_5[2] + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)FUN_00623ff0();
    local_7c = 1.0 / (float)fVar14;
  }
  fVar1 = local_7c * fVar1;
  fVar2 = fVar2 * local_7c;
  fVar3 = *param_6;
  fVar4 = param_6[1];
  if (param_6[2] * param_6[2] + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar14 = (float10)FUN_00623ff0();
    local_7c = 1.0 / (float)fVar14;
  }
  iVar13 = 2;
  local_50[2] = fVar4 * local_7c * fVar1 - fVar2 * local_7c * fVar3;
  local_50[3] = 0.0;
  local_50[4] = *param_2;
  local_50[5] = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[4];
  fVar3 = param_2[5];
  fVar4 = param_2[6];
  fVar5 = param_2[8];
  fVar6 = param_2[9];
  fVar7 = param_2[10];
  pfVar11 = (float *)(param_1 + 0x48);
  pfVar12 = local_50 + 2;
  while( true ) {
    fVar8 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar9 = pfVar12[-1];
    fVar10 = *pfVar12;
    pfVar11[-2] = fVar9 * local_50[5] + fVar8 * local_50[4] + fVar10 * fVar1;
    pfVar11[-1] = fVar4 * fVar10 + fVar2 * fVar8 + fVar3 * fVar9;
    *pfVar11 = fVar10 * fVar7 + fVar6 * fVar9 + fVar5 * fVar8;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  local_50[4] = *param_3;
  iVar13 = 2;
  local_50[5] = param_3[1];
  local_38 = param_3[2];
  local_30 = param_3[4];
  local_2c = param_3[5];
  local_28 = param_3[6];
  local_20 = param_3[8];
  local_1c = param_3[9];
  local_18 = param_3[10];
  pfVar11 = (float *)(param_1 + 0x88);
  pfVar12 = local_50 + 2;
  while( true ) {
    fVar1 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    fVar2 = pfVar12[-1];
    fVar3 = *pfVar12;
    pfVar11[-2] = fVar2 * local_50[5] + fVar1 * local_50[4] + fVar3 * local_38;
    pfVar11[-1] = local_28 * fVar3 + local_30 * fVar1 + local_2c * fVar2;
    *pfVar11 = fVar3 * local_18 + local_1c * fVar2 + local_20 * fVar1;
    pfVar11[1] = 0.0;
    if (iVar13 < 0) break;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  }
  FUN_006461e0(param_2,param_4);
  FUN_006461e0(param_3,param_4);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x8c);
  return;
}

