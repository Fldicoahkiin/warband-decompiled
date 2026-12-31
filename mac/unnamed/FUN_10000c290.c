// FUN_10000c290  macOS 0x10000c290

void FUN_10000c290(long param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  undefined8 uVar2;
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
  
  fVar14 = *param_2;
  fVar15 = param_2[1];
  fVar13 = param_3[2];
  fVar8 = param_2[2];
  fVar9 = *param_3;
  fVar6 = param_3[1];
  fVar5 = fVar15 * fVar13 - fVar8 * fVar6;
  fVar7 = fVar8 * fVar9 - fVar13 * fVar14;
  fVar18 = fVar6 * fVar14 - fVar15 * fVar9;
  fVar3 = fVar18 * fVar18 + fVar7 * fVar7 + fVar5 * fVar5;
  if (fVar3 <= 1.1920929e-07) {
    lVar1 = *(long *)(param_1 + 0x68);
  }
  else {
    fVar4 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar4 * fVar3;
    fVar10 = fVar5 * fVar3;
    fVar11 = fVar7 * fVar3;
    fVar12 = fVar18 * fVar3;
    fVar4 = fVar15 * param_2[5] + fVar14 * param_2[4] + fVar8 * param_2[6];
    fVar16 = fVar13 * param_3[6] + fVar6 * param_3[5] + fVar9 * param_3[4];
    fVar17 = ((param_2[6] + param_3[6]) * fVar12 +
             (param_2[5] + param_3[5]) * fVar11 + (param_2[4] + param_3[4]) * fVar10) * 0.5;
    fVar5 = ((fVar8 * fVar11 - fVar15 * fVar12) * fVar16 +
            (fVar6 * fVar12 - fVar13 * fVar11) * fVar4 + fVar5 * fVar17) * fVar3;
    fVar13 = ((fVar14 * fVar12 - fVar8 * fVar10) * fVar16 +
             (fVar13 * fVar10 - fVar9 * fVar12) * fVar4 + fVar7 * fVar17) * fVar3;
    fVar14 = ((fVar15 * fVar10 - fVar14 * fVar11) * fVar16 +
             (fVar9 * fVar11 - fVar6 * fVar10) * fVar4 + fVar18 * fVar17) * fVar3;
    fVar15 = (fVar16 * 0.0 + fVar4 * 0.0 + fVar17 * 0.0) * fVar3;
    lVar1 = *(long *)(param_1 + 0x68);
    if (((ABS(fVar13) < *(float *)(lVar1 + 0x24) || ABS(fVar13) == *(float *)(lVar1 + 0x24)) &&
        (ABS(fVar5) < *(float *)(lVar1 + 0x20) || ABS(fVar5) == *(float *)(lVar1 + 0x20))) &&
        (ABS(fVar14) < *(float *)(lVar1 + 0x28) || ABS(fVar14) == *(float *)(lVar1 + 0x28))) {
      fVar8 = *param_4 - fVar5;
      fVar9 = param_4[1] - fVar13;
      fVar7 = param_4[2] - fVar14;
      fVar6 = fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8;
      fVar8 = fVar12 * fVar7 + fVar11 * fVar9 + fVar10 * fVar8;
      fVar9 = fVar12 * *(float *)(lVar1 + 0x38) +
              fVar11 * *(float *)(lVar1 + 0x34) + fVar10 * *(float *)(lVar1 + 0x30);
      if (fVar8 * fVar9 <= 0.0) {
        fVar7 = param_2[10] + param_3[10];
      }
      else {
        fVar7 = param_2[9] + param_3[9];
      }
      fVar9 = (param_2[8] + param_3[8] + fVar9 * fVar7) * 0.5;
      fVar7 = fVar8 * fVar8;
      if (fVar7 <= (fVar6 - fVar7) * fVar9 * fVar9) {
        *param_5 = fVar5;
        param_5[1] = fVar13;
        param_5[2] = fVar14;
        param_5[3] = fVar15;
      }
      else {
        fVar9 = (param_2[0xb] + param_3[0xb]) * 0.5;
        if ((fVar9 < 1.0) && (fVar6 * 0.001 < fVar7)) {
          fVar18 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                          0x7f000000U - (int)fVar8);
          fVar18 = (2.0 - fVar8 * fVar18) * fVar18;
          fVar18 = (2.0 - fVar8 * fVar18) * fVar18;
          fVar7 = 0.0;
          if (0.0 < fVar6) {
            fVar7 = SQRT(fVar6);
          }
          fVar8 = fVar8 * ((1.0 - fVar9) * ABS((2.0 - fVar8 * fVar18) * fVar18) * fVar7 + fVar9);
        }
        *param_5 = fVar5 + fVar8 * fVar10;
        param_5[1] = fVar13 + fVar8 * fVar11;
        param_5[2] = fVar14 + fVar8 * fVar12;
        param_5[3] = fVar15 + fVar8 * fVar3 * 0.0;
      }
      return;
    }
  }
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x70) + 0x28) + 0xc +
   ((long)param_2 - *(long *)(lVar1 + 0x48) >> 6) * 0x10) = 2;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x70) + 0x28) + 0xc +
   ((long)param_3 - *(long *)(*(long *)(param_1 + 0x68) + 0x48) >> 6) * 0x10) = 2;
  if ((int)param_3[0xc] < (int)param_2[0xc]) {
    FUN_10000bd50(*(undefined8 *)(param_1 + 0x68),param_3,param_4,param_5);
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    param_3 = param_2;
  }
  else {
    FUN_10000bd50(*(undefined8 *)(param_1 + 0x68),param_2,param_4,param_5);
    uVar2 = *(undefined8 *)(param_1 + 0x68);
  }
  FUN_10000bd50(uVar2,param_3,param_5,param_5);
  return;
}

