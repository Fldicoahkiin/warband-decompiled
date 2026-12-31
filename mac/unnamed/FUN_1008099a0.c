// FUN_1008099a0  macOS 0x1008099a0

bool FUN_1008099a0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar6 = *param_4;
  fVar7 = param_4[1];
  fVar11 = param_2[2];
  fVar12 = param_4[2];
  fVar9 = fVar11 * fVar12 + fVar2 * fVar7 + fVar1 * fVar6;
  fVar10 = fVar12 * fVar12 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar4 = (fVar11 * fVar11 + fVar2 * fVar2 + fVar1 * fVar1) * fVar10;
  fVar8 = fVar4 - fVar9 * fVar9;
  fVar5 = *param_3 - *param_1;
  fVar13 = param_3[1] - param_1[1];
  fVar15 = param_3[2] - param_1[2];
  fVar14 = fVar15 * fVar12 + fVar13 * fVar7 + fVar5 * fVar6;
  bVar3 = ABS(fVar8) <= (ABS(fVar4) + fVar9 * fVar9) * 9.536743e-07;
  if (bVar3) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8
                   );
    fVar4 = (2.0 - fVar8 * fVar4) * fVar4;
    fVar4 = (2.0 - fVar8 * fVar4) * fVar4;
    fVar4 = (2.0 - fVar8 * fVar4) * fVar4 *
            ((fVar5 * fVar1 + fVar13 * fVar2 + fVar15 * fVar11) * fVar10 - fVar14 * fVar9);
  }
  fVar5 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                 0x7f000000U - (int)fVar10);
  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
  fVar9 = (2.0 - fVar10 * fVar5) * fVar5 * (fVar9 * fVar4 - fVar14);
  fVar5 = param_2[3];
  fVar8 = param_1[3];
  fVar13 = *param_1 + fVar4 * fVar1;
  fVar14 = param_1[1] + fVar4 * fVar2;
  fVar15 = param_1[2] + fVar4 * fVar11;
  fVar1 = param_4[3];
  fVar2 = param_3[3];
  fVar11 = *param_3 + fVar6 * fVar9;
  fVar10 = param_3[1] + fVar7 * fVar9;
  fVar12 = param_3[2] + fVar12 * fVar9;
  fVar6 = fVar14 - fVar10;
  fVar7 = fVar15 - fVar12;
  param_5[4] = fVar13;
  param_5[5] = fVar14;
  param_5[6] = fVar15;
  param_5[7] = fVar8 + fVar4 * fVar5;
  fVar13 = fVar13 - fVar11;
  param_5[8] = fVar11;
  param_5[9] = fVar10;
  param_5[10] = fVar12;
  param_5[0xb] = fVar2 + fVar1 * fVar9;
  *param_5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar13 * fVar13;
  param_5[1] = fVar4;
  param_5[2] = fVar9;
  return bVar3;
}

