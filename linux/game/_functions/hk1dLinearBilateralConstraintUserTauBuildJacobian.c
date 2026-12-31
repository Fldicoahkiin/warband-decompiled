// _hk1dLinearBilateralConstraintUserTauBuildJacobian  Linux 0x124a4e0

void hk1dLinearBilateralConstraintUserTauBuildJacobian
               (float *param_1,long param_2,undefined8 *param_3)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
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
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  pfVar1 = (float *)*param_3;
  fVar4 = param_1[8];
  fVar5 = param_1[9];
  fVar6 = param_1[10];
  fVar15 = param_1[0xb];
  lVar2 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  *pfVar1 = fVar4;
  pfVar1[1] = fVar5;
  pfVar1[2] = fVar6;
  pfVar1[3] = fVar15;
  fVar15 = param_1[8];
  fVar19 = param_1[9];
  fVar10 = param_1[10];
  fVar7 = *param_1 - *(float *)(lVar2 + 0x70);
  fVar8 = param_1[1] - *(float *)(lVar2 + 0x74);
  fVar9 = param_1[2] - *(float *)(lVar2 + 0x78);
  fVar11 = param_1[4] - *(float *)(lVar3 + 0x70);
  fVar12 = param_1[5] - *(float *)(lVar3 + 0x74);
  fVar13 = param_1[6] - *(float *)(lVar3 + 0x78);
  fVar14 = fVar7 * fVar19 - fVar8 * fVar15;
  fVar18 = fVar8 * fVar10 - fVar9 * fVar19;
  fVar20 = fVar9 * fVar15 - fVar7 * fVar10;
  fVar7 = *(float *)(lVar2 + 0x5c);
  fVar8 = fVar12 * fVar15 - fVar11 * fVar19;
  fVar9 = fVar13 * fVar19 - fVar12 * fVar10;
  fVar10 = fVar11 * fVar10 - fVar13 * fVar15;
  fVar15 = *(float *)(lVar2 + 0x4c);
  fVar19 = *(float *)(lVar2 + 0x6c);
  fVar11 = fVar18 * *(float *)(lVar2 + 0x40) + fVar20 * *(float *)(lVar2 + 0x50) +
           fVar14 * *(float *)(lVar2 + 0x60);
  fVar12 = fVar18 * *(float *)(lVar2 + 0x44) + fVar20 * *(float *)(lVar2 + 0x54) +
           fVar14 * *(float *)(lVar2 + 100);
  fVar13 = fVar18 * *(float *)(lVar2 + 0x48) + fVar20 * *(float *)(lVar2 + 0x58) +
           fVar14 * *(float *)(lVar2 + 0x68);
  pfVar1[4] = fVar11;
  pfVar1[5] = fVar12;
  pfVar1[6] = fVar13;
  pfVar1[7] = fVar18 * fVar15 + fVar20 * fVar7 + fVar14 * fVar19;
  fVar15 = fVar9 * *(float *)(lVar3 + 0x40) + fVar10 * *(float *)(lVar3 + 0x50) +
           fVar8 * *(float *)(lVar3 + 0x60);
  fVar19 = fVar9 * *(float *)(lVar3 + 0x44) + fVar10 * *(float *)(lVar3 + 0x54) +
           fVar8 * *(float *)(lVar3 + 100);
  auVar16._0_8_ = CONCAT44(fVar19,fVar15);
  auVar16._8_4_ =
       fVar9 * *(float *)(lVar3 + 0x48) + fVar10 * *(float *)(lVar3 + 0x58) +
       fVar8 * *(float *)(lVar3 + 0x68);
  auVar16._12_4_ =
       fVar9 * *(float *)(lVar3 + 0x4c) + fVar10 * *(float *)(lVar3 + 0x5c) +
       fVar8 * *(float *)(lVar3 + 0x6c);
  *(undefined1 (*) [16])(pfVar1 + 8) = auVar16;
  auVar21._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar2 + 0x30);
  auVar21._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar2 + 0x34);
  auVar21._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar2 + 0x38);
  auVar21._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c);
  auVar22 = maxps(auVar21,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar15 = fVar11 * fVar11 * *(float *)(lVar2 + 0x30) + fVar15 * fVar15 * *(float *)(lVar3 + 0x30);
  fVar19 = fVar12 * fVar12 * *(float *)(lVar2 + 0x34) + fVar19 * fVar19 * *(float *)(lVar3 + 0x34);
  fVar10 = fVar13 * fVar13 * *(float *)(lVar2 + 0x38) +
           auVar16._8_4_ * auVar16._8_4_ * *(float *)(lVar3 + 0x38);
  fVar7 = fVar10 + fVar15;
  fVar8 = auVar22._12_4_ + fVar19;
  fVar15 = fVar15 + fVar10;
  fVar19 = fVar19 + auVar22._12_4_;
  fVar10 = fVar15 + fVar19;
  auVar17._8_4_ = auVar16._8_4_;
  auVar17._0_8_ = auVar16._0_8_;
  auVar17._12_4_ = fVar10;
  *(undefined1 (*) [16])(pfVar1 + 8) = auVar17;
  auVar22._4_4_ = fVar7 + fVar8;
  auVar22._0_4_ = fVar8 + fVar7;
  auVar22._8_4_ = fVar19 + fVar15;
  auVar22._12_4_ = fVar10;
  auVar22 = rcpps(auVar17,auVar22);
  pfVar1[4] = fVar11;
  pfVar1[5] = fVar12;
  pfVar1[6] = fVar13;
  pfVar1[7] = ((float)0x40000000 - fVar10 * auVar22._12_4_) * auVar22._12_4_;
  fVar19 = param_1[4];
  fVar10 = param_1[5];
  fVar7 = param_1[6];
  fVar15 = *(float *)(param_2 + 0x20);
  fVar8 = *param_1;
  fVar9 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[8];
  fVar13 = param_1[9];
  fVar14 = param_1[10];
  *pfVar1 = fVar4;
  pfVar1[1] = fVar5;
  pfVar1[2] = fVar6;
  pfVar1[3] = ((fVar7 - fVar11) * fVar14 + (fVar10 - fVar9) * fVar13 + (fVar19 - fVar8) * fVar12) *
              fVar15;
  fVar15 = param_1[0xd];
  pfVar1[0xc] = param_1[0xc];
  pfVar1[0xd] = fVar15;
  *(undefined1 *)pfVar1 = 7;
  *param_3 = pfVar1 + 0x10;
  return;
}

