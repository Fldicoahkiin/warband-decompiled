// FUN_100767fb0  macOS 0x100767fb0

void FUN_100767fb0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  bool bVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [6];
  
  local_18[0] = 1.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar18 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar4 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar14 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  bVar10 = fVar18 <= 1.4210855e-14;
  bVar11 = fVar14 <= 1.4210855e-14;
  fVar15 = 0.0;
  fVar16 = 0.0;
  if (0.0 < fVar18) {
    fVar17 = fVar18 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
  }
  if (0.0 < fVar14) {
    fVar17 = fVar14 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar17 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar17 * fVar15;
    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar17 * fVar15;
  }
  local_28 = fVar1 * fVar16;
  local_24 = fVar2 * fVar16;
  local_20 = fVar3 * fVar16;
  local_1c = param_2[3] * fVar16;
  local_38 = fVar4 * fVar15;
  local_34 = fVar5 * fVar15;
  local_30 = fVar6 * fVar15;
  local_2c = param_3[3] * fVar15;
  pfVar13 = &local_28;
  if (bVar10) {
    pfVar13 = local_18;
  }
  local_28 = *pfVar13;
  pfVar12 = &local_28;
  if (bVar10) {
    pfVar12 = local_18;
  }
  local_24 = *(float *)((ulong)pfVar12 | 4);
  pfVar12 = &local_28;
  if (bVar10) {
    pfVar12 = local_18;
  }
  uVar7 = *(undefined4 *)((ulong)pfVar12 | 8);
  pfVar12 = &local_38;
  if (bVar11) {
    pfVar12 = local_18;
  }
  fVar1 = *pfVar12;
  pfVar12 = &local_38;
  if (bVar11) {
    pfVar12 = local_18;
  }
  uVar8 = *(undefined4 *)((ulong)pfVar12 | 4);
  pfVar12 = &local_38;
  if (bVar11) {
    pfVar12 = local_18;
  }
  uVar9 = *(undefined4 *)((ulong)pfVar12 | 8);
  *(float *)(param_1 + 0x10) = *pfVar13;
  *(float *)(param_1 + 0x14) = local_24;
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  *(float *)(param_1 + 0x1c) = fVar18 * fVar16;
  *(float *)(param_1 + 0x20) = fVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar8;
  *(undefined4 *)(param_1 + 0x28) = uVar9;
  *(float *)(param_1 + 0x2c) = fVar14 * fVar15;
  return;
}

