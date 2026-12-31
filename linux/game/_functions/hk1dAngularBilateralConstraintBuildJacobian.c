// _hk1dAngularBilateralConstraintBuildJacobian  Linux 0x1249de0

void hk1dAngularBilateralConstraintBuildJacobian(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar16 [16];
  undefined1 auVar21 [16];
  
  lVar2 = *(long *)(param_2 + 0x30);
  fVar15 = param_1[4];
  fVar18 = param_1[5];
  fVar20 = param_1[6];
  pfVar3 = (float *)*param_3;
  fVar14 = -fVar15;
  fVar17 = -fVar18;
  fVar19 = -fVar20;
  fVar5 = *(float *)(lVar2 + 0x5c);
  fVar6 = *(float *)(lVar2 + 0x4c);
  fVar7 = *(float *)(lVar2 + 0x6c);
  lVar4 = *(long *)(param_2 + 0x38);
  fVar1 = *(float *)(param_2 + 0x24);
  fVar11 = fVar15 * *(float *)(lVar2 + 0x40) + fVar18 * *(float *)(lVar2 + 0x50) +
           fVar20 * *(float *)(lVar2 + 0x60);
  fVar12 = fVar15 * *(float *)(lVar2 + 0x44) + fVar18 * *(float *)(lVar2 + 0x54) +
           fVar20 * *(float *)(lVar2 + 100);
  fVar13 = fVar15 * *(float *)(lVar2 + 0x48) + fVar18 * *(float *)(lVar2 + 0x58) +
           fVar20 * *(float *)(lVar2 + 0x68);
  *pfVar3 = fVar11;
  pfVar3[1] = fVar12;
  pfVar3[2] = fVar13;
  pfVar3[3] = fVar15 * fVar6 + fVar18 * fVar5 + fVar20 * fVar7;
  fVar15 = *(float *)(lVar4 + 0x5c);
  fVar18 = *(float *)(lVar4 + 0x4c);
  fVar20 = *(float *)(lVar4 + 0x6c);
  fVar8 = fVar14 * *(float *)(lVar4 + 0x40) + fVar17 * *(float *)(lVar4 + 0x50) +
          fVar19 * *(float *)(lVar4 + 0x60);
  fVar9 = fVar14 * *(float *)(lVar4 + 0x44) + fVar17 * *(float *)(lVar4 + 0x54) +
          fVar19 * *(float *)(lVar4 + 100);
  fVar10 = fVar14 * *(float *)(lVar4 + 0x48) + fVar17 * *(float *)(lVar4 + 0x58) +
           fVar19 * *(float *)(lVar4 + 0x68);
  pfVar3[4] = fVar8;
  pfVar3[5] = fVar9;
  pfVar3[6] = fVar10;
  pfVar3[7] = fVar14 * fVar18 + fVar17 * fVar15 + fVar19 * fVar20;
  fVar15 = fVar11 * fVar11 * *(float *)(lVar2 + 0x30) + fVar8 * fVar8 * *(float *)(lVar4 + 0x30);
  fVar18 = fVar12 * fVar12 * *(float *)(lVar2 + 0x34) + fVar9 * fVar9 * *(float *)(lVar4 + 0x34);
  fVar20 = fVar13 * fVar13 * *(float *)(lVar2 + 0x38) + fVar10 * fVar10 * *(float *)(lVar4 + 0x38);
  auVar21._4_4_ = fVar15;
  auVar21._0_4_ = fVar15;
  auVar21._8_4_ = fVar15;
  auVar21._12_4_ = fVar15;
  auVar16._0_4_ = fVar20 + fVar18 + fVar15 + (float)0x34000000;
  auVar16._4_4_ = fVar20 + fVar18 + fVar15 + (float)0x34000000;
  auVar16._8_4_ = fVar20 + fVar18 + fVar15 + (float)0x34000000;
  auVar16._12_4_ = fVar20 + fVar18 + fVar15 + (float)0x34000000;
  auVar21 = rcpps(auVar21,auVar16);
  *pfVar3 = fVar11;
  pfVar3[1] = fVar12;
  pfVar3[2] = fVar13;
  pfVar3[3] = fVar1 * ((float)0x40000000 - auVar16._12_4_ * auVar21._12_4_) * auVar21._12_4_;
  fVar15 = *param_1;
  fVar18 = param_1[1];
  fVar20 = param_1[2];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar7 = param_1[10];
  fVar1 = *(float *)(param_2 + 0x20);
  pfVar3[4] = fVar8;
  pfVar3[5] = fVar9;
  pfVar3[6] = fVar10;
  pfVar3[7] = (0.0 - (fVar20 * fVar7 + fVar18 * fVar6 + fVar15 * fVar5)) * fVar1;
  *param_3 = pfVar3 + 8;
  *(undefined1 *)pfVar3 = 0xc;
  return;
}

