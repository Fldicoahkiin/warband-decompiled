// FUN_100775720  macOS 0x100775720

void FUN_100775720(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar15 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  fVar8 = 0.0;
  if (0.0 < fVar15) {
    fVar12 = fVar15 * 0.5;
    fVar8 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar12 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar12 * fVar8;
    fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar12 * fVar8;
  }
  local_18 = fVar1 * fVar8;
  local_14 = fVar2 * fVar8;
  local_10 = fVar3 * fVar8;
  local_c = fVar8 * param_2[3];
  bVar6 = fVar15 <= 1.4210855e-14;
  pfVar7 = &local_18;
  if (bVar6) {
    pfVar7 = (float *)&DAT_100b471c0;
  }
  pfVar9 = &local_18;
  local_18 = *pfVar7;
  pfVar7 = pfVar9;
  if (bVar6) {
    pfVar7 = (float *)&DAT_100b471c0;
  }
  local_14 = pfVar7[1];
  pfVar7 = pfVar9;
  if (bVar6) {
    pfVar7 = (float *)&DAT_100b471c0;
  }
  local_10 = pfVar7[2];
  if (bVar6) {
    pfVar9 = (float *)&DAT_100b471c0;
  }
  fVar1 = pfVar9[3];
  fVar2 = param_1[0xc];
  fVar3 = param_1[0xd];
  fVar8 = param_1[0xe];
  fVar12 = param_1[9];
  fVar14 = fVar1 * param_1[0xf];
  fVar4 = param_1[10];
  fVar5 = param_1[0xb];
  fVar17 = (1.0 - param_1[0xf]) * 0.5;
  fVar13 = ABS(param_1[6] * local_10 + param_1[4] * local_14 + *param_1 * local_18);
  fVar18 = ABS(param_1[5] * local_10 + param_1[1] * local_14 + param_1[4] * local_18);
  fVar11 = ABS(param_1[6] * local_18 + param_1[2] * local_10 + param_1[5] * local_14);
  fVar16 = ABS(fVar1 * param_1[3] + param_1[7] * fVar1 + param_1[7] * fVar1);
  fVar10 = 0.0;
  if ((fVar17 != 0.0) || (NAN(fVar17))) {
    fVar10 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                    0x7f000000U - (int)fVar17);
    fVar10 = (2.0 - fVar17 * fVar10) * fVar10;
    fVar10 = (2.0 - fVar17 * fVar10) * fVar10;
    fVar10 = fVar15 * (2.0 - fVar17 * fVar10) * fVar10;
  }
  fVar10 = fVar10 - param_1[3];
  if (fVar10 <= 0.0) {
    fVar10 = 0.0;
  }
  fVar10 = (float)(~-(uint)(fVar5 <= 1.0 - (fVar15 + fVar15)) & (uint)fVar10);
  *param_3 = fVar10 * (ABS(fVar8 * local_10 + fVar2 * local_14 + param_1[8] * local_18) - fVar13) +
             fVar13;
  param_3[1] = fVar10 * (ABS(fVar3 * local_10 + fVar12 * local_14 + fVar2 * local_18) - fVar18) +
               fVar18;
  param_3[2] = fVar10 * (ABS(fVar8 * local_18 + fVar4 * local_10 + fVar3 * local_14) - fVar11) +
               fVar11;
  param_3[3] = fVar10 * (ABS(fVar1 * fVar5 + fVar14 + fVar14) - fVar16) + fVar16;
  return;
}

