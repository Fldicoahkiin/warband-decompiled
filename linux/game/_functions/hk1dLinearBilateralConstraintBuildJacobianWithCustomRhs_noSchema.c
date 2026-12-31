// _hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs_noSchema  Linux 0x124a390

void hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs_noSchema
               (float param_1,float *param_2,long param_3,undefined8 *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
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
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar4 = *(undefined8 *)(param_2 + 10);
  lVar2 = *(long *)(param_3 + 0x38);
  lVar3 = *(long *)(param_3 + 0x30);
  fVar1 = *(float *)(param_3 + 0x24);
  *param_4 = *(undefined8 *)(param_2 + 8);
  param_4[1] = uVar4;
  fVar6 = param_2[8];
  fVar8 = param_2[9];
  fVar10 = param_2[10];
  fVar11 = *param_2 - *(float *)(lVar2 + 0x70);
  fVar12 = param_2[1] - *(float *)(lVar2 + 0x74);
  fVar13 = param_2[2] - *(float *)(lVar2 + 0x78);
  fVar14 = *param_2 - *(float *)(lVar3 + 0x70);
  fVar18 = param_2[1] - *(float *)(lVar3 + 0x74);
  fVar19 = param_2[2] - *(float *)(lVar3 + 0x78);
  fVar5 = fVar14 * fVar8 - fVar18 * fVar6;
  fVar7 = fVar18 * fVar10 - fVar19 * fVar8;
  fVar9 = fVar19 * fVar6 - fVar14 * fVar10;
  fVar14 = fVar12 * fVar6 - fVar11 * fVar8;
  fVar12 = fVar13 * fVar8 - fVar12 * fVar10;
  fVar11 = fVar11 * fVar10 - fVar13 * fVar6;
  fVar6 = *(float *)(lVar3 + 0x4c);
  fVar8 = *(float *)(lVar3 + 0x5c);
  fVar10 = *(float *)(lVar3 + 0x6c);
  fVar13 = fVar7 * *(float *)(lVar3 + 0x40) + fVar9 * *(float *)(lVar3 + 0x50) +
           fVar5 * *(float *)(lVar3 + 0x60);
  fVar18 = fVar7 * *(float *)(lVar3 + 0x44) + fVar9 * *(float *)(lVar3 + 0x54) +
           fVar5 * *(float *)(lVar3 + 100);
  fVar19 = fVar7 * *(float *)(lVar3 + 0x48) + fVar9 * *(float *)(lVar3 + 0x58) +
           fVar5 * *(float *)(lVar3 + 0x68);
  *(float *)(param_4 + 2) = fVar13;
  *(float *)((long)param_4 + 0x14) = fVar18;
  *(float *)(param_4 + 3) = fVar19;
  *(float *)((long)param_4 + 0x1c) = fVar7 * fVar6 + fVar9 * fVar8 + fVar5 * fVar10;
  fVar6 = fVar12 * *(float *)(lVar2 + 0x40) + fVar11 * *(float *)(lVar2 + 0x50) +
          fVar14 * *(float *)(lVar2 + 0x60);
  fVar8 = fVar12 * *(float *)(lVar2 + 0x44) + fVar11 * *(float *)(lVar2 + 0x54) +
          fVar14 * *(float *)(lVar2 + 100);
  fVar10 = fVar12 * *(float *)(lVar2 + 0x48) + fVar11 * *(float *)(lVar2 + 0x58) +
           fVar14 * *(float *)(lVar2 + 0x68);
  fVar14 = fVar12 * *(float *)(lVar2 + 0x4c) + fVar11 * *(float *)(lVar2 + 0x5c) +
           fVar14 * *(float *)(lVar2 + 0x6c);
  *(float *)(param_4 + 4) = fVar6;
  *(float *)((long)param_4 + 0x24) = fVar8;
  *(float *)(param_4 + 5) = fVar10;
  *(float *)((long)param_4 + 0x2c) = fVar14;
  auVar15._0_4_ = *(float *)(lVar2 + 0x30) + *(float *)(lVar3 + 0x30);
  auVar15._4_4_ = *(float *)(lVar2 + 0x34) + *(float *)(lVar3 + 0x34);
  auVar15._8_4_ = *(float *)(lVar2 + 0x38) + *(float *)(lVar3 + 0x38);
  auVar15._12_4_ = *(float *)(lVar2 + 0x3c) + *(float *)(lVar3 + 0x3c);
  auVar16 = maxps(auVar15,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar12 = fVar13 * fVar13 * *(float *)(lVar3 + 0x30) + fVar6 * fVar6 * *(float *)(lVar2 + 0x30);
  fVar11 = fVar18 * fVar18 * *(float *)(lVar3 + 0x34) + fVar8 * fVar8 * *(float *)(lVar2 + 0x34);
  fVar5 = fVar19 * fVar19 * *(float *)(lVar3 + 0x38) + fVar10 * fVar10 * *(float *)(lVar2 + 0x38);
  fVar7 = fVar5 + fVar12;
  fVar9 = auVar16._12_4_ + fVar11;
  fVar12 = fVar12 + fVar5;
  fVar11 = fVar11 + auVar16._12_4_;
  fVar5 = fVar11 + fVar12;
  fVar12 = fVar12 + fVar11;
  auVar17._4_4_ = fVar5;
  auVar17._0_4_ = fVar10;
  auVar17._8_4_ = fVar14;
  auVar17._12_4_ = fVar12;
  auVar16._4_4_ = fVar7 + fVar9;
  auVar16._0_4_ = fVar9 + fVar7;
  auVar16._8_4_ = fVar5;
  auVar16._12_4_ = fVar12;
  auVar16 = rcpps(auVar17,auVar16);
  *(float *)(param_4 + 4) = fVar6;
  *(float *)((long)param_4 + 0x24) = fVar8;
  *(float *)(param_4 + 5) = fVar10;
  *(float *)((long)param_4 + 0x2c) = fVar12;
  *(float *)(param_4 + 2) = fVar13;
  *(float *)((long)param_4 + 0x14) = fVar18;
  *(float *)(param_4 + 3) = fVar19;
  *(float *)((long)param_4 + 0x1c) =
       fVar1 * ((float)0x40000000 - fVar12 * auVar16._12_4_) * auVar16._12_4_;
  *(float *)((long)param_4 + 0xc) = param_1 * *(float *)(param_3 + 0x20);
  return;
}

