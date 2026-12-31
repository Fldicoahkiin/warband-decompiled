// _hk1dLinearBilateralConstraintBuildJacobian  Linux 0x124a090

undefined8
hk1dLinearBilateralConstraintBuildJacobian(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  long lVar4;
  long lVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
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
  float fVar21;
  float fVar22;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  pauVar3 = (undefined1 (*) [16])*param_3;
  auVar2 = *(undefined1 (*) [16])(param_1 + 8);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x24);
  *pauVar3 = auVar2;
  fVar9 = param_1[8];
  fVar11 = param_1[9];
  fVar13 = param_1[10];
  fVar14 = *param_1 - *(float *)(lVar4 + 0x70);
  fVar15 = param_1[1] - *(float *)(lVar4 + 0x74);
  fVar16 = param_1[2] - *(float *)(lVar4 + 0x78);
  fVar17 = *param_1 - *(float *)(lVar5 + 0x70);
  fVar21 = param_1[1] - *(float *)(lVar5 + 0x74);
  fVar22 = param_1[2] - *(float *)(lVar5 + 0x78);
  fVar8 = fVar17 * fVar11 - fVar21 * fVar9;
  fVar10 = fVar21 * fVar13 - fVar22 * fVar11;
  fVar12 = fVar22 * fVar9 - fVar17 * fVar13;
  fVar17 = fVar15 * fVar9 - fVar14 * fVar11;
  fVar15 = fVar16 * fVar11 - fVar15 * fVar13;
  fVar14 = fVar14 * fVar13 - fVar16 * fVar9;
  fVar9 = *(float *)(lVar5 + 0x4c);
  fVar11 = *(float *)(lVar5 + 0x5c);
  fVar13 = *(float *)(lVar5 + 0x6c);
  fVar16 = fVar10 * *(float *)(lVar5 + 0x40) + fVar12 * *(float *)(lVar5 + 0x50) +
           fVar8 * *(float *)(lVar5 + 0x60);
  fVar21 = fVar10 * *(float *)(lVar5 + 0x44) + fVar12 * *(float *)(lVar5 + 0x54) +
           fVar8 * *(float *)(lVar5 + 100);
  fVar22 = fVar10 * *(float *)(lVar5 + 0x48) + fVar12 * *(float *)(lVar5 + 0x58) +
           fVar8 * *(float *)(lVar5 + 0x68);
  *(float *)pauVar3[1] = fVar16;
  *(float *)(pauVar3[1] + 4) = fVar21;
  *(float *)(pauVar3[1] + 8) = fVar22;
  *(float *)(pauVar3[1] + 0xc) = fVar10 * fVar9 + fVar12 * fVar11 + fVar8 * fVar13;
  fVar9 = fVar15 * *(float *)(lVar4 + 0x40) + fVar14 * *(float *)(lVar4 + 0x50) +
          fVar17 * *(float *)(lVar4 + 0x60);
  fVar11 = fVar15 * *(float *)(lVar4 + 0x44) + fVar14 * *(float *)(lVar4 + 0x54) +
           fVar17 * *(float *)(lVar4 + 100);
  fVar13 = fVar15 * *(float *)(lVar4 + 0x48) + fVar14 * *(float *)(lVar4 + 0x58) +
           fVar17 * *(float *)(lVar4 + 0x68);
  fVar17 = fVar15 * *(float *)(lVar4 + 0x4c) + fVar14 * *(float *)(lVar4 + 0x5c) +
           fVar17 * *(float *)(lVar4 + 0x6c);
  *(float *)pauVar3[2] = fVar9;
  *(float *)(pauVar3[2] + 4) = fVar11;
  *(float *)(pauVar3[2] + 8) = fVar13;
  *(float *)(pauVar3[2] + 0xc) = fVar17;
  auVar18._0_4_ = *(float *)(lVar4 + 0x30) + *(float *)(lVar5 + 0x30);
  auVar18._4_4_ = *(float *)(lVar4 + 0x34) + *(float *)(lVar5 + 0x34);
  auVar18._8_4_ = *(float *)(lVar4 + 0x38) + *(float *)(lVar5 + 0x38);
  auVar18._12_4_ = *(float *)(lVar4 + 0x3c) + *(float *)(lVar5 + 0x3c);
  auVar19 = maxps(auVar18,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar15 = fVar16 * fVar16 * *(float *)(lVar5 + 0x30) + fVar9 * fVar9 * *(float *)(lVar4 + 0x30);
  fVar14 = fVar21 * fVar21 * *(float *)(lVar5 + 0x34) + fVar11 * fVar11 * *(float *)(lVar4 + 0x34);
  fVar8 = fVar22 * fVar22 * *(float *)(lVar5 + 0x38) + fVar13 * fVar13 * *(float *)(lVar4 + 0x38);
  fVar10 = fVar8 + fVar15;
  fVar12 = auVar19._12_4_ + fVar14;
  fVar15 = fVar15 + fVar8;
  fVar14 = fVar14 + auVar19._12_4_;
  fVar8 = fVar14 + fVar15;
  fVar15 = fVar15 + fVar14;
  auVar20._4_4_ = fVar8;
  auVar20._0_4_ = fVar13;
  auVar20._8_4_ = fVar17;
  auVar20._12_4_ = fVar15;
  auVar7._4_4_ = fVar10 + fVar12;
  auVar7._0_4_ = fVar12 + fVar10;
  auVar7._8_4_ = fVar8;
  auVar7._12_4_ = fVar15;
  auVar19 = rcpps(auVar20,auVar7);
  *(float *)pauVar3[2] = fVar9;
  *(float *)(pauVar3[2] + 4) = fVar11;
  *(float *)(pauVar3[2] + 8) = fVar13;
  *(float *)(pauVar3[2] + 0xc) = fVar15;
  *(float *)pauVar3[1] = fVar16;
  *(float *)(pauVar3[1] + 4) = fVar21;
  *(float *)(pauVar3[1] + 8) = fVar22;
  *(float *)(pauVar3[1] + 0xc) =
       fVar1 * ((float)0x40000000 - fVar15 * auVar19._12_4_) * auVar19._12_4_;
  auVar6 = auVar2._0_12_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = auVar6;
  *pauVar3 = auVar2;
  fVar9 = (param_1[4] - *param_1) * param_1[8];
  fVar11 = (param_1[5] - param_1[1]) * param_1[9];
  fVar13 = (param_1[6] - param_1[2]) * param_1[10];
  fVar1 = *(float *)(param_2 + 0x20);
  auVar19._12_4_ = (fVar13 + fVar11 + fVar9) * fVar1;
  auVar19._0_12_ = auVar6;
  *pauVar3 = auVar19;
  (*pauVar3)[0] = 5;
  *param_3 = pauVar3 + 3;
  return CONCAT44((fVar13 + fVar11 + fVar9) * fVar1,(fVar13 + fVar11 + fVar9) * fVar1);
}

