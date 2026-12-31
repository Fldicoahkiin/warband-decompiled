// FUN_1007767d0  macOS 0x1007767d0

void FUN_1007767d0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar17 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar13 = 0.0;
  if (0.0 < fVar17) {
    fVar12 = fVar17 * 0.5;
    fVar13 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
    fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar12 * fVar13;
  }
  local_18 = fVar1 * fVar13;
  local_14 = fVar2 * fVar13;
  local_10 = fVar3 * fVar13;
  local_c = param_2[3] * fVar13;
  bVar9 = fVar17 <= 1.4210855e-14;
  pfVar11 = (float *)(PTR_DAT_100c107a8 + 0x1d0);
  pfVar10 = &local_18;
  if (bVar9) {
    pfVar10 = pfVar11;
  }
  local_18 = *pfVar10;
  pfVar10 = &local_18;
  if (bVar9) {
    pfVar10 = pfVar11;
  }
  local_14 = pfVar10[1];
  pfVar10 = &local_18;
  if (bVar9) {
    pfVar10 = pfVar11;
  }
  local_10 = pfVar10[2];
  if (!bVar9) {
    pfVar11 = &local_18;
  }
  fVar1 = pfVar11[3];
  fVar2 = param_1[0xc];
  fVar3 = param_1[0xd];
  fVar12 = param_1[0xe];
  fVar4 = param_1[9];
  fVar5 = param_1[10];
  fVar6 = param_1[0xb];
  fVar19 = ABS(param_1[6] * local_10 + param_1[4] * local_14 + *param_1 * local_18);
  fVar7 = param_1[0xf];
  fVar18 = ABS(param_1[5] * local_10 + param_1[1] * local_14 + param_1[4] * local_18);
  fVar14 = ABS(param_1[6] * local_18 + param_1[2] * local_10 + param_1[5] * local_14);
  fVar16 = ABS(param_1[3] * fVar1 + param_1[7] * fVar1 + param_1[7] * fVar1);
  fVar8 = param_1[0x1f];
  fVar15 = 0.0;
  if ((fVar8 != 0.0) || (NAN(fVar8))) {
    fVar15 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                    0x7f000000U - (int)fVar8);
    fVar15 = (2.0 - fVar8 * fVar15) * fVar15;
    fVar15 = (2.0 - fVar8 * fVar15) * fVar15;
    fVar15 = fVar17 * fVar13 * (2.0 - fVar8 * fVar15) * fVar15;
  }
  fVar15 = fVar15 - fVar6;
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  fVar15 = (float)(~-(uint)(fVar17 * fVar13 - param_1[0x1b] <= 0.0) & (uint)fVar15);
  *param_3 = fVar15 * (ABS(fVar12 * local_10 + fVar2 * local_14 + param_1[8] * local_18) - fVar19) +
             fVar19;
  param_3[1] = fVar15 * (ABS(fVar3 * local_10 + fVar4 * local_14 + fVar2 * local_18) - fVar18) +
               fVar18;
  param_3[2] = fVar15 * (ABS(fVar12 * local_18 + fVar5 * local_10 + fVar3 * local_14) - fVar14) +
               fVar14;
  param_3[3] = fVar15 * (ABS(fVar1 * fVar6 + fVar1 * fVar7 + fVar1 * fVar7) - fVar16) + fVar16;
  return;
}

