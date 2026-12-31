// FUN_100771140  macOS 0x100771140

void FUN_100771140(undefined8 param_1,undefined8 param_2,float *param_3,long param_4,long param_5,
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
  float fVar19;
  
  fVar18 = *(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10);
  fVar17 = *(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14);
  fVar19 = *(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18);
  fVar16 = *(float *)(param_4 + 0x20);
  fVar8 = *(float *)(param_4 + 0x24);
  fVar9 = *(float *)(param_4 + 0x28);
  fVar10 = *(float *)(param_5 + 0x20);
  fVar12 = *(float *)(param_5 + 0x24);
  fVar13 = *(float *)(param_5 + 0x28);
  fVar7 = param_3[3] -
          (param_3[9] * fVar12 + param_3[5] * fVar8 + param_3[1] * fVar17 +
           param_3[8] * fVar10 + param_3[4] * fVar16 + *param_3 * fVar18 +
          param_3[10] * fVar13 + param_3[6] * fVar9 + param_3[2] * fVar19);
  fVar17 = param_3[0xf] -
           (param_3[0x15] * fVar12 + param_3[0x11] * fVar8 + fVar17 * param_3[0xd] +
            param_3[0x14] * fVar10 + param_3[0x10] * fVar16 + fVar18 * param_3[0xc] +
           param_3[0x16] * fVar13 + param_3[0x12] * fVar9 + fVar19 * param_3[0xe]);
  fVar9 = (param_3[0x1f] -
          (fVar12 * param_3[0x1d] + fVar8 * param_3[0x19] +
           fVar10 * param_3[0x1c] + fVar16 * param_3[0x18] +
          fVar13 * param_3[0x1e] + fVar9 * param_3[0x1a])) * param_3[0x1b];
  fVar10 = fVar17 * param_3[0x20] + param_3[0xb] * fVar7;
  fVar16 = param_3[0x21];
  fVar8 = fVar7 * param_3[0x20] + fVar17 * param_3[0x17];
  fVar12 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  if (fVar12 <= fVar16 * fVar16) {
    param_6[3] = 1.0;
  }
  else {
    fVar13 = fVar12 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
    fVar16 = fVar16 * (fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12);
    fVar10 = fVar10 * fVar16;
    fVar8 = fVar8 * fVar16;
    fVar9 = fVar9 * fVar16;
    param_6[3] = fVar16;
  }
  fVar9 = fVar9 * param_3[0x22];
  fVar12 = *(float *)(param_4 + 0x30);
  fVar13 = *(float *)(param_4 + 0x34);
  fVar7 = *(float *)(param_4 + 0x38);
  fVar14 = *(float *)(param_4 + 0x3c) * fVar10;
  fVar17 = *(float *)(param_5 + 0x30);
  fVar18 = *(float *)(param_5 + 0x34);
  fVar19 = *(float *)(param_5 + 0x38);
  fVar15 = *(float *)(param_5 + 0x3c) * fVar10;
  fVar16 = *param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *(float *)(param_4 + 0x10) = fVar14 * fVar16 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar14 * fVar1 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar14 * fVar2 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar14 * fVar3 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar15 * fVar16;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar15 * fVar1;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar15 * fVar2;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar15 * fVar3;
  fVar1 = param_3[5];
  fVar2 = param_3[6];
  fVar3 = param_3[7];
  fVar4 = param_3[8];
  fVar5 = param_3[9];
  fVar6 = param_3[10];
  fVar11 = param_3[0xb];
  fVar16 = *param_6;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar12 * fVar10;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar1 * fVar13 * fVar10;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar2 * fVar7 * fVar10;
  *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar3 * fVar14;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar4 * fVar17 * fVar10;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar5 * fVar18 * fVar10;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar6 * fVar19 * fVar10;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar11 * fVar15;
  *param_6 = fVar10 + fVar16;
  fVar10 = *(float *)(param_4 + 0x30);
  fVar12 = *(float *)(param_4 + 0x34);
  fVar13 = *(float *)(param_4 + 0x38);
  fVar11 = *(float *)(param_4 + 0x3c) * fVar8;
  fVar7 = *(float *)(param_5 + 0x30);
  fVar17 = *(float *)(param_5 + 0x34);
  fVar18 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar8;
  fVar16 = param_3[0xc];
  fVar19 = param_3[0xd];
  fVar1 = param_3[0xe];
  fVar2 = param_3[0xf];
  *(float *)(param_4 + 0x10) = fVar11 * fVar16 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar11 * fVar19 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar11 * fVar1 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar11 * fVar2 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar16;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar19;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar1;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar14 * fVar2;
  fVar19 = param_3[0x11];
  fVar1 = param_3[0x12];
  fVar2 = param_3[0x13];
  fVar3 = param_3[0x14];
  fVar4 = param_3[0x15];
  fVar5 = param_3[0x16];
  fVar6 = param_3[0x17];
  fVar16 = param_6[1];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[0x10] * fVar10 * fVar8;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar19 * fVar12 * fVar8;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar1 * fVar13 * fVar8;
  *(float *)(param_4 + 0x2c) = *(float *)(param_4 + 0x2c) + fVar2 * fVar11;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar3 * fVar7 * fVar8;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar4 * fVar17 * fVar8;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar5 * fVar18 * fVar8;
  *(float *)(param_5 + 0x2c) = *(float *)(param_5 + 0x2c) + fVar6 * fVar14;
  param_6[1] = fVar8 + fVar16;
  fVar8 = *(float *)(param_5 + 0x20);
  fVar10 = *(float *)(param_5 + 0x24);
  fVar12 = *(float *)(param_5 + 0x28);
  fVar13 = *(float *)(param_5 + 0x2c);
  fVar7 = *(float *)(param_5 + 0x30);
  fVar17 = *(float *)(param_5 + 0x34);
  fVar18 = *(float *)(param_5 + 0x38);
  fVar19 = *(float *)(param_5 + 0x3c);
  fVar16 = param_6[2];
  fVar1 = param_3[0x19];
  fVar2 = param_3[0x1a];
  fVar3 = param_3[0x1b];
  fVar4 = param_3[0x1c];
  fVar5 = param_3[0x1d];
  fVar6 = param_3[0x1e];
  fVar11 = param_3[0x1f];
  *(float *)(param_4 + 0x20) =
       param_3[0x18] * *(float *)(param_4 + 0x30) * fVar9 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar1 * *(float *)(param_4 + 0x34) * fVar9 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       fVar2 * *(float *)(param_4 + 0x38) * fVar9 + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       fVar3 * *(float *)(param_4 + 0x3c) * fVar9 + *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) = fVar4 * fVar7 * fVar9 + fVar8;
  *(float *)(param_5 + 0x24) = fVar5 * fVar17 * fVar9 + fVar10;
  *(float *)(param_5 + 0x28) = fVar6 * fVar18 * fVar9 + fVar12;
  *(float *)(param_5 + 0x2c) = fVar11 * fVar19 * fVar9 + fVar13;
  param_6[2] = fVar9 + fVar16;
  return;
}

