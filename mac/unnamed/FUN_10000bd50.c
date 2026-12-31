// FUN_10000bd50  macOS 0x10000bd50

void FUN_10000bd50(long param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float *pfVar6;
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
  
  fVar18 = *param_3 - param_2[4];
  fVar13 = param_3[1] - param_2[5];
  fVar19 = param_3[2] - param_2[6];
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar12 = fVar19 * fVar3 + fVar13 * fVar2 + fVar18 * fVar1;
  fVar8 = fVar19 * fVar19 + fVar13 * fVar13 + fVar18 * fVar18;
  fVar18 = fVar18 - fVar1 * fVar12;
  fVar13 = fVar13 - fVar2 * fVar12;
  fVar19 = fVar19 - fVar3 * fVar12;
  fVar9 = (param_3[3] - param_2[7]) - param_2[3] * fVar12;
  fVar5 = *(float *)(param_1 + 0x30);
  fVar14 = *(float *)(param_1 + 0x34);
  fVar15 = *(float *)(param_1 + 0x38);
  fVar11 = param_2[8];
  fVar7 = param_2[0xb];
  pfVar6 = param_2 + 10;
  if (0.0 < fVar19 * fVar15 + fVar14 * fVar13 + fVar5 * fVar18) {
    pfVar6 = param_2 + 9;
  }
  fVar12 = fVar12 * fVar12;
  if (*pfVar6 <= 0.0) {
    if (fVar8 <= fVar12 * (fVar11 * fVar11 + 1.0)) goto LAB_10000c0c1;
    goto LAB_10000c0fa;
  }
  fVar10 = fVar3 * fVar14 - fVar2 * fVar15;
  fVar17 = fVar15 * fVar1 - fVar3 * fVar5;
  fVar14 = fVar5 * fVar2 - fVar14 * fVar1;
  fVar5 = 0.0;
  fVar15 = fVar14 * fVar14 + fVar17 * fVar17 + fVar10 * fVar10;
  if (fVar15 <= 1.1920929e-07) {
LAB_10000c084:
    fVar15 = 0.0;
  }
  else {
    fVar16 = fVar15 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar16 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar16 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar16 * fVar5;
    fVar10 = fVar10 * fVar5;
    fVar17 = fVar17 * fVar5;
    fVar14 = fVar14 * fVar5;
    fVar5 = fVar5 * 0.0;
    fVar15 = fVar19 * fVar14 + fVar13 * fVar17 + fVar18 * fVar10;
    if (fVar15 * fVar15 <= fVar11 * fVar11 * fVar12) {
      fVar18 = fVar18 - fVar10 * fVar15;
      fVar13 = fVar13 - fVar17 * fVar15;
      fVar19 = fVar19 - fVar14 * fVar15;
      fVar9 = fVar9 - fVar5 * fVar15;
      goto LAB_10000c084;
    }
  }
  fVar11 = fVar11 + *pfVar6;
  if ((fVar8 - fVar15 * fVar15) - fVar12 <= fVar11 * fVar11 * fVar12) {
    if ((fVar15 == 0.0) && (!NAN(fVar15))) {
LAB_10000c0c1:
      uVar4 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)param_4 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_4 + 2) = uVar4;
      return;
    }
    fVar18 = fVar15 * fVar10;
    fVar13 = fVar17 * fVar15;
    fVar19 = fVar14 * fVar15;
    fVar9 = fVar5 * fVar15;
  }
LAB_10000c0fa:
  if (((fVar7 < 1.0) &&
      (fVar5 = fVar19 * fVar19 + fVar13 * fVar13 + fVar18 * fVar18, 1.1920929e-07 <= fVar5)) &&
     (fVar8 * 0.001 < fVar5)) {
    fVar14 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar14 = (2.0 - fVar5 * fVar14) * fVar14;
    fVar14 = (2.0 - fVar5 * fVar14) * fVar14;
    fVar8 = fVar8 * (2.0 - fVar5 * fVar14) * fVar14;
    fVar5 = 0.0;
    if (0.0 < fVar8) {
      fVar5 = SQRT(fVar8);
    }
    fVar7 = (1.0 - fVar7) * fVar5 + fVar7;
    fVar5 = fVar3 * fVar19 * fVar7 + fVar2 * fVar13 * fVar7 + fVar1 * fVar18 * fVar7;
    fVar18 = fVar18 * fVar7 - fVar1 * fVar5;
    fVar13 = fVar13 * fVar7 - fVar2 * fVar5;
    fVar19 = fVar19 * fVar7 - fVar3 * fVar5;
    fVar9 = fVar9 * fVar7 - param_2[3] * fVar5;
  }
  *param_4 = param_2[4] + fVar18;
  param_4[1] = fVar13 + param_2[5];
  param_4[2] = fVar19 + param_2[6];
  param_4[3] = fVar9 + param_2[7];
  return;
}

