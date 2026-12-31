// void JacobianBuilder::_1dLinearFrictionBuildJacobian<hkpConstraintQueryIn>(hkp1dLinearFrictionInfo const&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x12a36a0

/* void 
   JacobianBuilder::_1dLinearFrictionBuildJacobian<hkpConstraintQueryIn>(hkp1dLinearFrictionInfo
   const&, hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void JacobianBuilder::_1dLinearFrictionBuildJacobian<hkpConstraintQueryIn>
               (hkp1dLinearFrictionInfo *param_1,hkpConstraintQueryIn *param_2,
               hkpConstraintQueryOut *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  float fVar23;
  float fVar24;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  puVar2 = *(undefined4 **)param_3;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar4 = *(long *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x24);
  *puVar2 = uVar6;
  puVar2[1] = uVar7;
  puVar2[2] = uVar8;
  puVar2[3] = uVar9;
  fVar11 = *(float *)(param_1 + 0x10);
  fVar13 = *(float *)(param_1 + 0x14);
  fVar15 = *(float *)(param_1 + 0x18);
  fVar16 = *(float *)param_1 - *(float *)(lVar3 + 0x70);
  fVar17 = *(float *)(param_1 + 4) - *(float *)(lVar3 + 0x74);
  fVar18 = *(float *)(param_1 + 8) - *(float *)(lVar3 + 0x78);
  fVar19 = *(float *)param_1 - *(float *)(lVar4 + 0x70);
  fVar23 = *(float *)(param_1 + 4) - *(float *)(lVar4 + 0x74);
  fVar24 = *(float *)(param_1 + 8) - *(float *)(lVar4 + 0x78);
  fVar10 = fVar19 * fVar13 - fVar23 * fVar11;
  fVar12 = fVar23 * fVar15 - fVar24 * fVar13;
  fVar14 = fVar24 * fVar11 - fVar19 * fVar15;
  fVar19 = fVar17 * fVar11 - fVar16 * fVar13;
  fVar17 = fVar18 * fVar13 - fVar17 * fVar15;
  fVar16 = fVar16 * fVar15 - fVar18 * fVar11;
  fVar11 = *(float *)(lVar4 + 0x4c);
  fVar13 = *(float *)(lVar4 + 0x5c);
  fVar15 = *(float *)(lVar4 + 0x6c);
  fVar18 = fVar12 * *(float *)(lVar4 + 0x40) + fVar14 * *(float *)(lVar4 + 0x50) +
           fVar10 * *(float *)(lVar4 + 0x60);
  fVar23 = fVar12 * *(float *)(lVar4 + 0x44) + fVar14 * *(float *)(lVar4 + 0x54) +
           fVar10 * *(float *)(lVar4 + 100);
  fVar24 = fVar12 * *(float *)(lVar4 + 0x48) + fVar14 * *(float *)(lVar4 + 0x58) +
           fVar10 * *(float *)(lVar4 + 0x68);
  puVar2[4] = fVar18;
  puVar2[5] = fVar23;
  puVar2[6] = fVar24;
  puVar2[7] = fVar12 * fVar11 + fVar14 * fVar13 + fVar10 * fVar15;
  fVar11 = fVar17 * *(float *)(lVar3 + 0x40) + fVar16 * *(float *)(lVar3 + 0x50) +
           fVar19 * *(float *)(lVar3 + 0x60);
  fVar13 = fVar17 * *(float *)(lVar3 + 0x44) + fVar16 * *(float *)(lVar3 + 0x54) +
           fVar19 * *(float *)(lVar3 + 100);
  fVar15 = fVar17 * *(float *)(lVar3 + 0x48) + fVar16 * *(float *)(lVar3 + 0x58) +
           fVar19 * *(float *)(lVar3 + 0x68);
  fVar19 = fVar17 * *(float *)(lVar3 + 0x4c) + fVar16 * *(float *)(lVar3 + 0x5c) +
           fVar19 * *(float *)(lVar3 + 0x6c);
  puVar2[8] = fVar11;
  puVar2[9] = fVar13;
  puVar2[10] = fVar15;
  puVar2[0xb] = fVar19;
  auVar20._0_4_ = *(float *)(lVar3 + 0x30) + *(float *)(lVar4 + 0x30);
  auVar20._4_4_ = *(float *)(lVar3 + 0x34) + *(float *)(lVar4 + 0x34);
  auVar20._8_4_ = *(float *)(lVar3 + 0x38) + *(float *)(lVar4 + 0x38);
  auVar20._12_4_ = *(float *)(lVar3 + 0x3c) + *(float *)(lVar4 + 0x3c);
  auVar21 = maxps(auVar20,(undefined1  [16])g_vectorfConstants._576_16_);
  fVar17 = fVar18 * fVar18 * *(float *)(lVar4 + 0x30) + fVar11 * fVar11 * *(float *)(lVar3 + 0x30);
  fVar16 = fVar23 * fVar23 * *(float *)(lVar4 + 0x34) + fVar13 * fVar13 * *(float *)(lVar3 + 0x34);
  fVar10 = fVar24 * fVar24 * *(float *)(lVar4 + 0x38) + fVar15 * fVar15 * *(float *)(lVar3 + 0x38);
  fVar12 = fVar10 + fVar17;
  fVar14 = auVar21._12_4_ + fVar16;
  fVar17 = fVar17 + fVar10;
  fVar16 = fVar16 + auVar21._12_4_;
  fVar10 = fVar16 + fVar17;
  fVar17 = fVar17 + fVar16;
  auVar22._4_4_ = fVar10;
  auVar22._0_4_ = fVar15;
  auVar22._8_4_ = fVar19;
  auVar22._12_4_ = fVar17;
  auVar21._4_4_ = fVar12 + fVar14;
  auVar21._0_4_ = fVar14 + fVar12;
  auVar21._8_4_ = fVar10;
  auVar21._12_4_ = fVar17;
  auVar21 = rcpps(auVar22,auVar21);
  puVar2[8] = fVar11;
  puVar2[9] = fVar13;
  puVar2[10] = fVar15;
  puVar2[0xb] = fVar17;
  puVar2[4] = fVar18;
  puVar2[5] = fVar23;
  puVar2[6] = fVar24;
  puVar2[7] = fVar1 * ((float)0x40000000 - fVar17 * auVar21._12_4_) * auVar21._12_4_;
  fVar1 = *(float *)(param_2 + 0x20);
  fVar11 = *(float *)(*(long *)(param_1 + 0x28) + 4);
  *puVar2 = uVar6;
  puVar2[1] = uVar7;
  puVar2[2] = uVar8;
  puVar2[3] = fVar11 * fVar1;
  puVar5 = *(undefined1 **)param_3;
  *(undefined1 **)param_3 = puVar5 + 0x40;
  *(float *)(puVar5 + 0x30) = *(float *)(param_2 + 4) * *(float *)(param_1 + 0x20);
  *puVar5 = 9;
  return;
}

