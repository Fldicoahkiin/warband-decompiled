// hkJacobianBuilder::build2LinearAndRhs(hkJacobianBuilder::build2LinearAndRhsInfo const&, hkp2Lin2AngJacobian*)  Linux 0x12a3470

/* hkJacobianBuilder::build2LinearAndRhs(hkJacobianBuilder::build2LinearAndRhsInfo const&,
   hkp2Lin2AngJacobian*) */

void hkJacobianBuilder::build2LinearAndRhs
               (build2LinearAndRhsInfo *param_1,hkp2Lin2AngJacobian *param_2)

{
  float fVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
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
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM8 [16];
  
  fVar10 = *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_1 + 0x74);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  uVar8 = *(undefined4 *)(param_1 + 0x38);
  uVar9 = *(undefined4 *)(param_1 + 0x3c);
  fVar20 = *(float *)(param_1 + 0x40) * fVar1;
  fVar21 = *(float *)(param_1 + 0x44) * fVar1;
  fVar22 = *(float *)(param_1 + 0x48) * fVar1;
  *(undefined4 *)param_2 = uVar6;
  *(undefined4 *)(param_2 + 4) = uVar7;
  *(undefined4 *)(param_2 + 8) = uVar8;
  *(undefined4 *)(param_2 + 0xc) = uVar9;
  *(float *)(param_2 + 0x10) = fVar20;
  *(float *)(param_2 + 0x14) = fVar21;
  *(float *)(param_2 + 0x18) = fVar22;
  *(float *)(param_2 + 0x1c) = fVar10 * fVar1;
  lVar2 = *(long *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  fVar10 = *(float *)(param_1 + 0x10) - *(float *)(lVar2 + 0x70);
  fVar12 = *(float *)(param_1 + 0x14) - *(float *)(lVar2 + 0x74);
  fVar13 = *(float *)(param_1 + 0x18) - *(float *)(lVar2 + 0x78);
  fVar17 = *(float *)(param_1 + 0x20) - *(float *)(lVar3 + 0x70);
  fVar18 = *(float *)(param_1 + 0x24) - *(float *)(lVar3 + 0x74);
  fVar19 = *(float *)(param_1 + 0x28) - *(float *)(lVar3 + 0x78);
  fVar14 = *(float *)(param_1 + 0x34) * fVar10 - fVar12 * *(float *)(param_1 + 0x30);
  fVar15 = *(float *)(param_1 + 0x38) * fVar12 - fVar13 * *(float *)(param_1 + 0x34);
  fVar16 = *(float *)(param_1 + 0x30) * fVar13 - fVar10 * *(float *)(param_1 + 0x38);
  fVar10 = *(float *)(lVar2 + 0x4c);
  fVar11 = fVar18 * fVar20 - fVar21 * fVar17;
  fVar18 = fVar19 * fVar21 - fVar22 * fVar18;
  fVar17 = fVar17 * fVar22 - fVar20 * fVar19;
  fVar12 = *(float *)(lVar2 + 0x5c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  fVar19 = fVar15 * *(float *)(lVar2 + 0x40) + fVar16 * *(float *)(lVar2 + 0x50) +
           fVar14 * *(float *)(lVar2 + 0x60);
  fVar20 = fVar15 * *(float *)(lVar2 + 0x44) + fVar16 * *(float *)(lVar2 + 0x54) +
           fVar14 * *(float *)(lVar2 + 100);
  fVar21 = fVar15 * *(float *)(lVar2 + 0x48) + fVar16 * *(float *)(lVar2 + 0x58) +
           fVar14 * *(float *)(lVar2 + 0x68);
  *(float *)(param_2 + 0x20) = fVar19;
  *(float *)(param_2 + 0x24) = fVar20;
  *(float *)(param_2 + 0x28) = fVar21;
  *(float *)(param_2 + 0x2c) = fVar15 * fVar10 + fVar16 * fVar12 + fVar14 * fVar13;
  lVar2 = *(long *)(param_1 + 8);
  fVar10 = *(float *)(lVar2 + 0x5c);
  fVar12 = *(float *)(lVar2 + 0x4c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  fVar14 = fVar18 * *(float *)(lVar2 + 0x40) + fVar17 * *(float *)(lVar2 + 0x50) +
           fVar11 * *(float *)(lVar2 + 0x60);
  fVar15 = fVar18 * *(float *)(lVar2 + 0x44) + fVar17 * *(float *)(lVar2 + 0x54) +
           fVar11 * *(float *)(lVar2 + 100);
  fVar16 = fVar18 * *(float *)(lVar2 + 0x48) + fVar17 * *(float *)(lVar2 + 0x58) +
           fVar11 * *(float *)(lVar2 + 0x68);
  *(float *)(param_2 + 0x30) = fVar14;
  *(float *)(param_2 + 0x34) = fVar15;
  *(float *)(param_2 + 0x38) = fVar16;
  *(float *)(param_2 + 0x3c) = fVar18 * fVar12 + fVar17 * fVar10 + fVar11 * fVar13;
  lVar2 = *(long *)param_1;
  fVar12 = *(float *)(lVar2 + 0x3c);
  lVar3 = *(long *)(param_1 + 8);
  fVar13 = *(float *)(lVar3 + 0x3c);
  fVar11 = fVar19 * fVar19 * *(float *)(lVar2 + 0x30) + fVar14 * fVar14 * *(float *)(lVar3 + 0x30);
  fVar18 = fVar20 * fVar20 * *(float *)(lVar2 + 0x34) + fVar15 * fVar15 * *(float *)(lVar3 + 0x34);
  fVar17 = fVar21 * fVar21 * *(float *)(lVar2 + 0x38) + fVar16 * fVar16 * *(float *)(lVar3 + 0x38);
  auVar23._4_4_ = fVar11;
  auVar23._0_4_ = fVar11;
  auVar23._8_4_ = fVar11;
  auVar23._12_4_ = fVar11;
  fVar14 = fVar17 + fVar18 + fVar11 + fVar12 + fVar13 * fVar1 * fVar1 + (float)0x34000000;
  fVar10 = *(float *)(param_1 + 0x7c);
  auVar24._4_4_ = fVar17 + fVar18 + fVar11 + fVar12 + fVar13 * fVar1 * fVar1 + (float)0x34000000;
  auVar24._0_4_ = fVar17 + fVar18 + fVar11 + fVar12 + fVar13 * fVar1 * fVar1 + (float)0x34000000;
  auVar24._8_4_ = fVar17 + fVar18 + fVar11 + fVar12 + fVar13 * fVar1 * fVar1 + (float)0x34000000;
  auVar24._12_4_ = fVar14;
  auVar24 = rcpps(auVar23,auVar24);
  *(float *)(param_2 + 0x20) = fVar19;
  *(float *)(param_2 + 0x24) = fVar20;
  *(float *)(param_2 + 0x28) = fVar21;
  *(float *)(param_2 + 0x2c) =
       fVar10 * ((float)0x40000000 - fVar14 * auVar24._12_4_) * auVar24._12_4_;
  fVar11 = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x60)) *
           (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x60));
  fVar17 = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 100)) *
           (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 100));
  fVar15 = (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68)) *
           (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68));
  fVar10 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x10)) *
           (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x10));
  fVar12 = (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x14)) *
           (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x14));
  fVar13 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x18)) *
           (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x18));
  fVar18 = fVar15 + fVar17 + fVar11;
  fVar14 = fVar15 + fVar17 + fVar11;
  fVar16 = fVar15 + fVar17 + fVar11;
  fVar15 = fVar15 + fVar17 + fVar11;
  auVar5._4_4_ = fVar14;
  auVar5._0_4_ = fVar18;
  auVar5._8_4_ = fVar16;
  auVar5._12_4_ = fVar15;
  auVar24 = rsqrtps(in_XMM8,auVar5);
  fVar17 = auVar24._12_4_;
  auVar25._0_4_ = fVar18 * auVar24._0_4_ * auVar24._0_4_;
  auVar25._4_4_ = fVar14 * auVar24._4_4_ * auVar24._4_4_;
  auVar25._8_4_ = fVar16 * auVar24._8_4_ * auVar24._8_4_;
  auVar25._12_4_ = fVar15 * fVar17 * fVar17;
  fVar11 = fVar13 + fVar12 + fVar10;
  auVar4._4_4_ = fVar13 + fVar12 + fVar10;
  auVar4._0_4_ = fVar13 + fVar12 + fVar10;
  auVar4._8_4_ = fVar13 + fVar12 + fVar10;
  auVar4._12_4_ = fVar11;
  auVar24 = rsqrtps(auVar25,auVar4);
  fVar13 = auVar24._12_4_;
  fVar10 = *(float *)(param_1 + 0x70);
  fVar12 = *(float *)(param_1 + 0x78);
  *(undefined4 *)param_2 = uVar6;
  *(undefined4 *)(param_2 + 4) = uVar7;
  *(undefined4 *)(param_2 + 8) = uVar8;
  *(float *)(param_2 + 0xc) =
       (((float)(~-(uint)(fVar11 <= 0.0) &
                (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar13 * fVar13) *
                      fVar11)) +
        (float)(~-(uint)(fVar15 <= 0.0) &
               (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar25._12_4_) * fVar15)) *
        fVar1) - fVar10) * fVar12;
  return;
}

