// _hkSimpleConstraintUtil_Collide  macOS 0x1007453f0

float FUN_1007453f0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float local_38;
  float fStack_34;
  undefined8 uStack_30;
  
  if (DAT_103b78640 == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_103b78640);
    if (DAT_103b78640 == '\0') {
      return 0.0;
    }
  }
  fVar1 = param_3[4];
  fVar11 = param_3[5];
  fVar16 = param_3[6];
  fVar13 = param_4[4];
  fVar14 = param_4[5];
  fVar15 = param_4[6];
  fVar12 = *param_3 - *param_4;
  fVar6 = param_3[1] - param_4[1];
  fVar8 = param_3[2] - param_4[2];
  fVar9 = param_1[0x42] * fVar8 + param_1[0x41] * fVar6 + param_1[0x40] * fVar12 +
          ((fVar16 * param_1[8] + fVar11 * param_1[4] + *param_1 * fVar1) -
          (fVar15 * param_1[0x28] + fVar14 * param_1[0x24] + fVar13 * param_1[0x20]));
  fVar10 = param_1[0x46] * fVar8 + param_1[0x45] * fVar6 + param_1[0x44] * fVar12 +
           ((fVar16 * param_1[9] + fVar11 * param_1[5] + param_1[1] * fVar1) -
           (fVar15 * param_1[0x29] + fVar14 * param_1[0x25] + fVar13 * param_1[0x21]));
  fVar11 = fVar8 * param_1[0x4a] + fVar6 * param_1[0x49] + fVar12 * param_1[0x48] +
           ((fVar16 * param_1[10] + fVar11 * param_1[6] + param_1[2] * fVar1) -
           (fVar15 * param_1[0x2a] + fVar14 * param_1[0x26] + fVar13 * param_1[0x22]));
  fVar1 = param_2[3];
  if (fVar9 <= fVar1) {
    fVar16 = param_2[4];
  }
  else {
    fVar16 = param_2[4];
    if (fVar16 <= fVar1) {
      return 0.0;
    }
    fVar9 = fVar1;
  }
  fVar12 = -fVar10;
  fVar8 = -fVar11;
  fVar16 = (-(param_2[1] * fVar9) - fVar9) + fVar16;
  *(undefined1 *)(param_2 + 6) = 0;
  fVar13 = fVar8 * param_1[0x60] + fVar12 * param_1[0x5c] + param_1[0x58] * fVar16;
  fVar14 = fVar8 * param_1[0x61] + fVar12 * param_1[0x5d] + param_1[0x59] * fVar16;
  fVar15 = fVar8 * param_1[0x62] + fVar12 * param_1[0x5e] + param_1[0x5a] * fVar16;
  fVar6 = fVar8 * param_1[99] + fVar12 * param_1[0x5f] + param_1[0x5b] * fVar16;
  _local_38 = CONCAT44(fVar14,fVar13);
  uStack_30 = CONCAT44(fVar6,fVar15);
  fVar1 = param_2[2];
  if (fVar1 < fVar13) {
    fVar4 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                   0x7f000000U - (int)fVar13);
    fVar4 = (2.0 - fVar13 * fVar4) * fVar4;
    fVar4 = (2.0 - fVar13 * fVar4) * fVar4;
    fVar4 = (2.0 - fVar13 * fVar4) * fVar4 * fVar1;
    fVar13 = fVar4 * fVar13;
    fVar14 = fVar4 * fVar14;
    fVar15 = fVar4 * fVar15;
    _local_38 = CONCAT44(fVar14,fVar13);
    uStack_30 = CONCAT44(fVar4 * fVar6,fVar15);
    *(undefined1 *)(param_2 + 6) = 1;
  }
  fVar6 = *param_2;
  if ((fVar6 * fVar6 * fVar13 * fVar13 < fVar15 * fVar15 + fVar14 * fVar14) || (fVar13 < 0.0)) {
    fVar13 = param_1[0x4f] * fVar16;
    if (fVar1 < param_1[0x4f] * fVar16) {
      *(undefined1 *)(param_2 + 6) = 1;
      fVar13 = fVar1;
    }
    fVar14 = param_1[0x4d];
    fVar2 = param_1[0x4e];
    fVar12 = fVar12 - fVar13 * fVar14;
    fVar8 = fVar8 - fVar13 * fVar2;
    fVar15 = param_1[0x51];
    fVar4 = param_1[0x55];
    fVar3 = param_1[0x56];
    fVar7 = (fVar12 * fVar3 - fVar8 * fVar4) * param_1[0x53];
    fVar17 = (fVar15 * fVar8 - fVar12 * fVar4) * param_1[0x53];
    fVar18 = fVar17 * fVar17 + fVar7 * fVar7 + 0.0;
    fVar6 = fVar6 * fVar13 * fVar6 * fVar13;
    if (fVar6 < fVar18) {
      fVar5 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                     0x7f000000U - (int)fVar18);
      fVar5 = (2.0 - fVar18 * fVar5) * fVar5;
      fVar5 = (2.0 - fVar18 * fVar5) * fVar5;
      fVar6 = fVar6 * (2.0 - fVar18 * fVar5) * fVar5;
      fVar18 = 0.0;
      if (0.0 < fVar6) {
        fVar18 = SQRT(fVar6);
      }
      fVar7 = fVar7 * fVar18;
      fVar17 = fVar17 * fVar18;
    }
    fVar6 = fVar11 * fVar11 + fVar10 * fVar10 + 0.0;
    uStack_30 = (ulong)(uint)fVar17;
    fVar11 = param_1[0x52];
    fVar9 = (param_2[1] * fVar9 +
            (((fVar16 - param_1[0x4c] * fVar13) - param_1[0x50] * fVar7) - param_1[0x54] * fVar17))
            * param_1[0x4f];
    fVar16 = 0.0;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (fVar1 < fVar13 + fVar9) {
      fVar9 = fVar1 - fVar13;
      *(undefined1 *)(param_2 + 6) = 1;
      fVar14 = param_1[0x4d];
      fVar2 = param_1[0x4e];
    }
    fVar14 = ((fVar12 - fVar15 * fVar7) - fVar4 * fVar17) - fVar14 * fVar9;
    fVar11 = ((fVar8 - fVar7 * fVar11) - fVar3 * fVar17) - fVar2 * fVar9;
    fVar11 = fVar11 * fVar11 + fVar14 * fVar14 + 0.0;
    if (fVar6 <= fVar11) {
      fVar11 = fVar6;
    }
    if (0.0 < fVar11) {
      fVar16 = SQRT(fVar11);
    }
    fVar13 = fVar13 + fVar9 + fVar16 * param_1[0x4f] * param_2[5];
    if (fVar1 < fVar13) {
      *(undefined1 *)(param_2 + 6) = 1;
      fVar13 = fVar1;
    }
    _local_38 = CONCAT44(fVar7,fVar13);
  }
  FUN_100744ff0(param_1,&local_38,param_3,param_4);
  return fVar13;
}

