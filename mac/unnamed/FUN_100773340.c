// FUN_100773340  macOS 0x100773340

void FUN_100773340(long param_1,undefined8 param_2,float *param_3,long param_4,long param_5,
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
  float fVar20;
  float fVar21;
  
  fVar8 = *(float *)(param_1 + 0x124);
  fVar17 = *(float *)(param_1 + 0x40) - 1.0;
  fVar13 = *(float *)(param_1 + 0x44) - 1.0;
  fVar7 = *(float *)(param_1 + 0x48) - 1.0;
  fVar12 = *(float *)(param_4 + 0x50);
  fVar9 = *(float *)(param_4 + 0x54);
  fVar15 = *(float *)(param_4 + 0x58);
  fVar20 = *(float *)(param_5 + 0x50);
  fVar21 = *(float *)(param_5 + 0x54);
  fVar16 = *(float *)(param_5 + 0x58);
  fVar4 = (fVar17 * fVar12 + *(float *)(param_4 + 0x20)) * fVar8;
  fVar10 = (fVar13 * fVar9 + *(float *)(param_4 + 0x24)) * fVar8;
  fVar1 = (fVar7 * fVar15 + *(float *)(param_4 + 0x28)) * fVar8;
  fVar18 = (fVar17 * fVar20 + *(float *)(param_5 + 0x20)) * fVar8;
  fVar14 = (fVar13 * fVar21 + *(float *)(param_5 + 0x24)) * fVar8;
  fVar8 = (fVar7 * fVar16 + *(float *)(param_5 + 0x28)) * fVar8;
  fVar13 = fVar1 * fVar1 + fVar10 * fVar10 + fVar4 * fVar4 + 4.0;
  fVar7 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
  fVar13 = fVar13 * 0.5;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar5 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar4 = fVar5 * fVar4;
  fVar10 = fVar5 * fVar10;
  fVar1 = fVar5 * fVar1;
  fVar5 = fVar5 * 2.0;
  fVar7 = fVar8 * fVar8 + fVar14 * fVar14 + fVar18 * fVar18 + 4.0;
  fVar13 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar11 = fVar7 * 1.5 - fVar7 * fVar7 * fVar13 * fVar7;
  fVar18 = fVar11 * fVar18;
  fVar14 = fVar11 * fVar14;
  fVar8 = fVar11 * fVar8;
  fVar11 = fVar11 * 2.0;
  fVar7 = *param_3;
  fVar13 = param_3[1];
  fVar17 = param_3[2];
  fVar6 = fVar17 * fVar1 + fVar13 * fVar10 + fVar7 * fVar4;
  fVar19 = fVar5 * fVar5 - 0.5;
  fVar2 = fVar5 * (fVar17 * fVar10 - fVar13 * fVar1) + fVar6 * fVar4 + fVar19 * fVar7;
  fVar3 = fVar5 * (fVar1 * fVar7 - fVar17 * fVar4) + fVar6 * fVar10 + fVar19 * fVar13;
  fVar10 = fVar5 * (fVar13 * fVar4 - fVar10 * fVar7) + fVar6 * fVar1 + fVar19 * fVar17;
  fVar5 = fVar5 * 0.0 + fVar6 * fVar5 + fVar19 * param_3[3];
  fVar6 = fVar11 * fVar11 - 0.5;
  fVar7 = param_3[4];
  fVar13 = param_3[5];
  fVar17 = param_3[6];
  fVar19 = fVar17 * fVar8 + fVar13 * fVar14 + fVar7 * fVar18;
  fVar1 = fVar11 * (fVar17 * fVar14 - fVar13 * fVar8) + fVar19 * fVar18 + fVar6 * fVar7;
  fVar4 = fVar11 * (fVar8 * fVar7 - fVar17 * fVar18) + fVar19 * fVar14 + fVar6 * fVar13;
  fVar13 = fVar11 * (fVar13 * fVar18 - fVar14 * fVar7) + fVar19 * fVar8 + fVar6 * fVar17;
  fVar17 = fVar11 * 0.0 + fVar19 * fVar11 + fVar6 * param_3[7];
  fVar6 = *(float *)(param_1 + 0x40) * param_3[10];
  fVar8 = param_3[0xb];
  fVar2 = fVar2 + fVar2;
  fVar3 = fVar3 + fVar3;
  fVar10 = fVar10 + fVar10;
  fVar5 = fVar5 + fVar5;
  fVar9 = param_3[10] * param_3[7] -
          (fVar8 * ((*(float *)(param_5 + 0x24) - fVar21) * param_3[5] +
                   (*(float *)(param_4 + 0x24) - fVar9) * param_3[1]) +
           fVar6 * (fVar21 * param_3[5] + fVar9 * param_3[1]) +
           fVar8 * ((*(float *)(param_5 + 0x20) - fVar20) * fVar7 +
                   (*(float *)(param_4 + 0x20) - fVar12) * *param_3) +
           fVar6 * (fVar20 * fVar7 + fVar12 * *param_3) +
          fVar8 * ((*(float *)(param_5 + 0x28) - fVar16) * param_3[6] +
                  (*(float *)(param_4 + 0x28) - fVar15) * param_3[2]) +
          fVar6 * (fVar16 * param_3[6] + fVar15 * param_3[2]));
  fVar8 = *param_6;
  fVar15 = -fVar8;
  fVar12 = (fVar9 - param_3[8]) * param_3[3];
  if (fVar12 <= fVar15) {
    fVar12 = param_3[3] * (fVar9 - param_3[9]);
    if (fVar15 <= fVar12) {
      return;
    }
    fVar16 = *(float *)(param_5 + 0x20);
    fVar7 = *(float *)(param_5 + 0x24);
    fVar6 = *(float *)(param_5 + 0x28);
    fVar11 = *(float *)(param_5 + 0x2c);
    fVar9 = *(float *)(param_5 + 0x30) * fVar12;
    fVar15 = *(float *)(param_5 + 0x34) * fVar12;
    fVar20 = *(float *)(param_5 + 0x38) * fVar12;
    fVar21 = *(float *)(param_5 + 0x3c) * fVar12;
    fVar2 = fVar2 * *(float *)(param_4 + 0x30) * fVar12 + *(float *)(param_4 + 0x20);
    fVar3 = fVar3 * *(float *)(param_4 + 0x34) * fVar12 + *(float *)(param_4 + 0x24);
    fVar10 = fVar10 * *(float *)(param_4 + 0x38) * fVar12 + *(float *)(param_4 + 0x28);
    fVar5 = fVar5 * *(float *)(param_4 + 0x3c) * fVar12 + *(float *)(param_4 + 0x2c);
  }
  else {
    fVar16 = *(float *)(param_5 + 0x20);
    fVar7 = *(float *)(param_5 + 0x24);
    fVar6 = *(float *)(param_5 + 0x28);
    fVar11 = *(float *)(param_5 + 0x2c);
    fVar9 = *(float *)(param_5 + 0x30) * fVar12;
    fVar15 = *(float *)(param_5 + 0x34) * fVar12;
    fVar20 = *(float *)(param_5 + 0x38) * fVar12;
    fVar21 = *(float *)(param_5 + 0x3c) * fVar12;
    fVar2 = fVar2 * *(float *)(param_4 + 0x30) * fVar12 + *(float *)(param_4 + 0x20);
    fVar3 = fVar3 * *(float *)(param_4 + 0x34) * fVar12 + *(float *)(param_4 + 0x24);
    fVar10 = fVar10 * *(float *)(param_4 + 0x38) * fVar12 + *(float *)(param_4 + 0x28);
    fVar5 = fVar5 * *(float *)(param_4 + 0x3c) * fVar12 + *(float *)(param_4 + 0x2c);
  }
  *(float *)(param_4 + 0x20) = fVar2;
  *(float *)(param_4 + 0x24) = fVar3;
  *(float *)(param_4 + 0x28) = fVar10;
  *(float *)(param_4 + 0x2c) = fVar5;
  *(float *)(param_5 + 0x20) = (fVar1 + fVar1) * fVar9 + fVar16;
  *(float *)(param_5 + 0x24) = (fVar4 + fVar4) * fVar15 + fVar7;
  *(float *)(param_5 + 0x28) = (fVar13 + fVar13) * fVar20 + fVar6;
  *(float *)(param_5 + 0x2c) = (fVar17 + fVar17) * fVar21 + fVar11;
  *param_6 = fVar8 + fVar12;
  return;
}

