// FUN_100770e30  macOS 0x100770e30

void FUN_100770e30(undefined8 param_1,undefined8 param_2,float *param_3,long param_4,long param_5,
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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar18 = *(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10);
  fVar17 = *(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14);
  fVar16 = *(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18);
  fVar14 = param_3[3] -
           (param_3[9] * *(float *)(param_5 + 0x24) + param_3[5] * *(float *)(param_4 + 0x24) +
            param_3[1] * fVar17 +
            param_3[8] * *(float *)(param_5 + 0x20) + param_3[4] * *(float *)(param_4 + 0x20) +
            *param_3 * fVar18 +
           param_3[10] * *(float *)(param_5 + 0x28) + param_3[6] * *(float *)(param_4 + 0x28) +
           param_3[2] * fVar16);
  fVar17 = param_3[0xf] -
           (param_3[0x15] * *(float *)(param_5 + 0x24) + param_3[0x11] * *(float *)(param_4 + 0x24)
            + param_3[0xd] * fVar17 +
            param_3[0x14] * *(float *)(param_5 + 0x20) + param_3[0x10] * *(float *)(param_4 + 0x20)
            + param_3[0xc] * fVar18 +
           param_3[0x16] * *(float *)(param_5 + 0x28) + param_3[0x12] * *(float *)(param_4 + 0x28) +
           param_3[0xe] * fVar16);
  fVar18 = param_3[0x18] * fVar17 + param_3[0xb] * fVar14;
  fVar16 = -*param_6;
  if (fVar18 <= fVar16) {
    fVar17 = fVar17 * param_3[0x13];
    if (fVar17 <= -param_6[1]) goto LAB_1007710b5;
  }
  else {
    fVar17 = fVar17 * param_3[0x17] + fVar14 * param_3[0x18];
    if (fVar17 <= -param_6[1]) {
LAB_1007710b5:
      if (fVar16 <= param_3[7] * fVar14) {
        fVar16 = param_3[7] * fVar14;
      }
      fVar18 = *(float *)(param_4 + 0x30);
      fVar14 = *(float *)(param_4 + 0x34);
      fVar1 = *(float *)(param_4 + 0x38);
      fVar12 = *(float *)(param_4 + 0x3c) * fVar16;
      fVar2 = *(float *)(param_5 + 0x30);
      fVar3 = *(float *)(param_5 + 0x34);
      fVar4 = *(float *)(param_5 + 0x38);
      fVar13 = *(float *)(param_5 + 0x3c) * fVar16;
      fVar17 = *param_3;
      fVar5 = param_3[1];
      fVar6 = param_3[2];
      fVar7 = param_3[3];
      *(float *)(param_4 + 0x10) = fVar12 * fVar17 + *(float *)(param_4 + 0x10);
      *(float *)(param_4 + 0x14) = fVar12 * fVar5 + *(float *)(param_4 + 0x14);
      *(float *)(param_4 + 0x18) = fVar12 * fVar6 + *(float *)(param_4 + 0x18);
      *(float *)(param_4 + 0x1c) = fVar12 * fVar7 + *(float *)(param_4 + 0x1c);
      *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar17;
      *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar5;
      *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar6;
      *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar13 * fVar7;
      fVar5 = param_3[5];
      fVar6 = param_3[6];
      fVar7 = param_3[7];
      fVar8 = param_3[8];
      fVar9 = param_3[9];
      fVar10 = param_3[10];
      fVar11 = param_3[0xb];
      fVar17 = *param_6;
      *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar18 * fVar16;
      *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar5 * fVar14 * fVar16;
      *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar6 * fVar1 * fVar16;
      *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar7 * fVar12;
      *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar8 * fVar2 * fVar16;
      *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar9 * fVar3 * fVar16;
      *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar10 * fVar4 * fVar16;
      *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar11 * fVar13;
      *param_6 = fVar16 + fVar17;
      return;
    }
    fVar14 = *(float *)(param_4 + 0x30);
    fVar1 = *(float *)(param_4 + 0x34);
    fVar2 = *(float *)(param_4 + 0x38);
    fVar13 = *(float *)(param_4 + 0x3c) * fVar18;
    fVar3 = *(float *)(param_5 + 0x30);
    fVar4 = *(float *)(param_5 + 0x34);
    fVar5 = *(float *)(param_5 + 0x38);
    fVar15 = *(float *)(param_5 + 0x3c) * fVar18;
    fVar16 = *param_3;
    fVar6 = param_3[1];
    fVar7 = param_3[2];
    fVar8 = param_3[3];
    *(float *)(param_4 + 0x10) = fVar13 * fVar16 + *(float *)(param_4 + 0x10);
    *(float *)(param_4 + 0x14) = fVar13 * fVar6 + *(float *)(param_4 + 0x14);
    *(float *)(param_4 + 0x18) = fVar13 * fVar7 + *(float *)(param_4 + 0x18);
    *(float *)(param_4 + 0x1c) = fVar13 * fVar8 + *(float *)(param_4 + 0x1c);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar15 * fVar16;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar15 * fVar6;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar15 * fVar7;
    *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar15 * fVar8;
    fVar6 = param_3[5];
    fVar7 = param_3[6];
    fVar8 = param_3[7];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    fVar12 = param_3[0xb];
    fVar16 = *param_6;
    *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar14 * fVar18;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar6 * fVar1 * fVar18;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar7 * fVar2 * fVar18;
    *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar8 * fVar13;
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar3 * fVar18;
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar4 * fVar18;
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar5 * fVar18;
    *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar12 * fVar15;
    *param_6 = fVar18 + fVar16;
  }
  fVar18 = *(float *)(param_4 + 0x30);
  fVar14 = *(float *)(param_4 + 0x34);
  fVar1 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c) * fVar17;
  fVar2 = *(float *)(param_5 + 0x30);
  fVar3 = *(float *)(param_5 + 0x34);
  fVar4 = *(float *)(param_5 + 0x38);
  fVar13 = *(float *)(param_5 + 0x3c) * fVar17;
  fVar16 = param_3[0xc];
  fVar5 = param_3[0xd];
  fVar6 = param_3[0xe];
  fVar7 = param_3[0xf];
  *(float *)(param_4 + 0x10) = fVar12 * fVar16 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar12 * fVar5 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar12 * fVar6 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar12 * fVar7 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar16;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar5;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar6;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar13 * fVar7;
  fVar5 = param_3[0x11];
  fVar6 = param_3[0x12];
  fVar7 = param_3[0x13];
  fVar8 = param_3[0x14];
  fVar9 = param_3[0x15];
  fVar10 = param_3[0x16];
  fVar11 = param_3[0x17];
  fVar16 = param_6[1];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[0x10] * fVar18 * fVar17;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar5 * fVar14 * fVar17;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar6 * fVar1 * fVar17;
  *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar7 * fVar12;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar8 * fVar2 * fVar17;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar9 * fVar3 * fVar17;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar10 * fVar4 * fVar17;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar11 * fVar13;
  param_6[1] = fVar17 + fVar16;
  return;
}

