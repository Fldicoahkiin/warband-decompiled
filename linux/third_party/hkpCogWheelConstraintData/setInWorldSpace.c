// hkpCogWheelConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, float, hkVector4f const&, hkVector4f const&, float)  Linux 0x1241c50

/* WARNING: Removing unreachable block (ram,0x01241cd7) */
/* WARNING: Removing unreachable block (ram,0x01241c64) */
/* hkpCogWheelConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f
   const&, hkVector4f const&, float, hkVector4f const&, hkVector4f const&, float) */

void __thiscall
hkpCogWheelConstraintData::setInWorldSpace
          (hkpCogWheelConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4,float param_5,hkVector4f *param_6,
          hkVector4f *param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  uint uVar8;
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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  auVar33 = *(undefined1 (*) [16])param_4;
  fVar1 = auVar33._0_4_;
  fVar3 = auVar33._4_4_;
  fVar5 = auVar33._8_4_;
  fVar9 = fVar1 * fVar1;
  fVar11 = fVar3 * fVar3;
  auVar33 = *(undefined1 (*) [16])param_7;
  fVar2 = auVar33._0_4_;
  fVar4 = auVar33._4_4_;
  fVar6 = auVar33._8_4_;
  fVar17 = fVar1 * fVar1 + fVar5 * fVar5;
  uVar8 = -(uint)(fVar11 + fVar9 < fVar17 + 0.0);
  fVar16 = (float)((uint)fVar1 & -(uint)(fVar11 + fVar9 < fVar5 * fVar5 + fVar1 * fVar1 + 0.0));
  fVar20 = (float)(~-(uint)(fVar11 + fVar9 < fVar17 + 0.0) & (uint)fVar1);
  fVar27 = (float)((uint)-fVar5 & uVar8 | ~uVar8 & (uint)-fVar3);
  fVar9 = fVar2 * fVar2;
  fVar17 = fVar4 * fVar4;
  fVar11 = fVar2 * fVar2 + fVar6 * fVar6;
  fVar29 = fVar6 * fVar6 + fVar2 * fVar2;
  auVar32._0_4_ = fVar11 + 0.0;
  auVar32._4_4_ = fVar11 + 0.0;
  auVar32._8_4_ = fVar29 + 0.0;
  auVar32._12_4_ = fVar29 + 0.0;
  uVar8 = -(uint)(fVar17 + fVar9 < auVar32._0_4_);
  fVar13 = (float)((uint)fVar2 & -(uint)(fVar17 + fVar9 < auVar32._8_4_));
  fVar11 = fVar27 * fVar27;
  fVar29 = fVar20 * fVar20;
  fVar23 = fVar16 * fVar16;
  fVar28 = (float)(~-(uint)(fVar17 + fVar9 < auVar32._4_4_) & (uint)fVar2);
  fVar15 = (float)((uint)-fVar6 & uVar8 | ~uVar8 & (uint)-fVar4);
  fVar9 = fVar23 + fVar29 + fVar11;
  fVar17 = fVar23 + fVar29 + fVar11;
  fVar24 = fVar23 + fVar29 + fVar11;
  auVar33._4_4_ = fVar17;
  auVar33._0_4_ = fVar9;
  auVar33._8_4_ = fVar24;
  auVar33._12_4_ = fVar23 + fVar29 + fVar11;
  auVar33 = rsqrtps(auVar32,auVar33);
  fVar11 = auVar33._0_4_;
  fVar29 = auVar33._4_4_;
  fVar23 = auVar33._8_4_;
  fVar27 = (float)(~-(uint)(fVar9 <= 0.0) &
                  (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11))
                  ) * fVar27;
  fVar20 = (float)(~-(uint)(fVar17 <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar29 * fVar29)
                        )) * fVar20;
  fVar16 = (float)(~-(uint)(fVar24 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar24 * fVar23 * fVar23)
                        )) * fVar16;
  fVar9 = fVar15 * fVar15;
  fVar11 = fVar28 * fVar28;
  fVar17 = fVar13 * fVar13;
  auVar31._0_4_ = fVar11 + fVar9;
  auVar31._4_4_ = fVar11 + fVar9;
  auVar31._8_4_ = fVar11 + fVar9;
  auVar31._12_4_ = fVar11 + fVar9;
  fVar18 = fVar17 + auVar31._0_4_;
  fVar21 = fVar17 + auVar31._4_4_;
  fVar25 = fVar17 + auVar31._8_4_;
  auVar7._4_4_ = fVar21;
  auVar7._0_4_ = fVar18;
  auVar7._8_4_ = fVar25;
  auVar7._12_4_ = fVar17 + auVar31._12_4_;
  auVar33 = rsqrtps(auVar31,auVar7);
  fVar9 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 0x14);
  fVar17 = *(float *)(param_1 + 0x18);
  fVar30 = auVar33._0_4_;
  fVar10 = auVar33._4_4_;
  fVar12 = auVar33._8_4_;
  fVar29 = *(float *)param_1;
  fVar23 = *(float *)(param_1 + 4);
  fVar24 = *(float *)(param_1 + 8);
  fVar15 = (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar30 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar30 * fVar30)
                        )) * fVar15;
  fVar28 = (float)(~-(uint)(fVar21 <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar10 * fVar10)
                        )) * fVar28;
  fVar13 = (float)(~-(uint)(fVar25 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar12 * fVar12)
                        )) * fVar13;
  fVar19 = fVar20 * fVar1 - fVar3 * fVar27;
  fVar22 = fVar16 * fVar3 - fVar5 * fVar20;
  fVar26 = fVar27 * fVar5 - fVar1 * fVar16;
  fVar10 = fVar28 * fVar2 - fVar4 * fVar15;
  fVar12 = fVar13 * fVar4 - fVar6 * fVar28;
  fVar14 = fVar15 * fVar6 - fVar2 * fVar13;
  fVar18 = *(float *)(param_1 + 0x20);
  fVar21 = *(float *)(param_1 + 0x24);
  fVar25 = *(float *)(param_1 + 0x28);
  fVar30 = *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x30) = fVar1 * fVar29 + fVar3 * fVar23 + fVar5 * fVar24;
  *(float *)(this + 0x34) = fVar1 * fVar9 + fVar3 * fVar11 + fVar5 * fVar17;
  *(float *)(this + 0x38) = fVar1 * fVar18 + fVar3 * fVar21 + fVar5 * fVar25;
  *(float *)(this + 0x3c) = fVar1 * fVar21 + fVar3 * fVar30 + fVar5 * fVar30;
  *(float *)(this + 0x40) = fVar27 * fVar29 + fVar20 * fVar23 + fVar16 * fVar24;
  *(float *)(this + 0x44) = fVar27 * fVar9 + fVar20 * fVar11 + fVar16 * fVar17;
  *(float *)(this + 0x48) = fVar27 * fVar18 + fVar20 * fVar21 + fVar16 * fVar25;
  *(float *)(this + 0x4c) = fVar27 * fVar21 + fVar20 * fVar30 + fVar16 * fVar30;
  *(float *)(this + 0x50) = fVar22 * fVar29 + fVar26 * fVar23 + fVar19 * fVar24;
  *(float *)(this + 0x54) = fVar22 * fVar9 + fVar26 * fVar11 + fVar19 * fVar17;
  *(float *)(this + 0x58) = fVar22 * fVar18 + fVar26 * fVar21 + fVar19 * fVar25;
  *(float *)(this + 0x5c) = fVar22 * fVar21 + fVar26 * fVar30 + fVar19 * fVar30;
  fVar1 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar9 = *(float *)(param_2 + 0x10);
  fVar11 = *(float *)(param_2 + 0x14);
  fVar17 = *(float *)(param_2 + 0x18);
  fVar29 = *(float *)(param_2 + 0x20);
  fVar23 = *(float *)(param_2 + 0x24);
  fVar24 = *(float *)(param_2 + 0x28);
  fVar18 = *(float *)(param_2 + 0x2c);
  *(float *)(this + 0x70) = fVar2 * fVar1 + fVar4 * fVar3 + fVar6 * fVar5;
  *(float *)(this + 0x74) = fVar2 * fVar9 + fVar4 * fVar11 + fVar6 * fVar17;
  *(float *)(this + 0x78) = fVar2 * fVar29 + fVar4 * fVar23 + fVar6 * fVar24;
  *(float *)(this + 0x7c) = fVar2 * fVar23 + fVar4 * fVar18 + fVar6 * fVar18;
  *(float *)(this + 0x80) = fVar15 * fVar1 + fVar28 * fVar3 + fVar13 * fVar5;
  *(float *)(this + 0x84) = fVar15 * fVar9 + fVar28 * fVar11 + fVar13 * fVar17;
  *(float *)(this + 0x88) = fVar15 * fVar29 + fVar28 * fVar23 + fVar13 * fVar24;
  *(float *)(this + 0x8c) = fVar15 * fVar23 + fVar28 * fVar18 + fVar13 * fVar18;
  *(float *)(this + 0x90) = fVar12 * fVar1 + fVar14 * fVar3 + fVar10 * fVar5;
  *(float *)(this + 0x94) = fVar12 * fVar9 + fVar14 * fVar11 + fVar10 * fVar17;
  *(float *)(this + 0x98) = fVar12 * fVar29 + fVar14 * fVar23 + fVar10 * fVar24;
  *(float *)(this + 0x9c) = fVar12 * fVar23 + fVar14 * fVar18 + fVar10 * fVar18;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar9 = *(float *)(param_1 + 0x2c);
  fVar11 = *(float *)param_3 - *(float *)(param_1 + 0x30);
  fVar17 = *(float *)(param_3 + 4) - *(float *)(param_1 + 0x34);
  fVar29 = *(float *)(param_3 + 8) - *(float *)(param_1 + 0x38);
  *(float *)(this + 0x60) =
       fVar11 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar17 +
       *(float *)(param_1 + 8) * fVar29;
  *(float *)(this + 100) = fVar11 * fVar1 + fVar2 * fVar17 + fVar3 * fVar29;
  *(float *)(this + 0x68) = fVar11 * fVar4 + fVar5 * fVar17 + fVar6 * fVar29;
  *(float *)(this + 0x6c) = fVar11 * fVar5 + fVar9 * fVar17 + fVar9 * fVar29;
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 0x14);
  fVar6 = *(float *)(param_2 + 0x18);
  fVar9 = *(float *)(param_2 + 0x20);
  fVar11 = *(float *)(param_2 + 0x24);
  fVar17 = *(float *)(param_2 + 0x28);
  fVar29 = *(float *)(param_2 + 0x2c);
  fVar23 = *(float *)param_6 - *(float *)(param_2 + 0x30);
  fVar24 = *(float *)(param_6 + 4) - *(float *)(param_2 + 0x34);
  fVar18 = *(float *)(param_6 + 8) - *(float *)(param_2 + 0x38);
  *(float *)(this + 0xb4) = param_5;
  *(float *)(this + 0xb8) = param_8;
  *(float *)(this + 0xa0) = fVar23 * fVar1 + fVar2 * fVar24 + fVar3 * fVar18;
  *(float *)(this + 0xa4) = fVar23 * fVar4 + fVar5 * fVar24 + fVar6 * fVar18;
  *(float *)(this + 0xa8) = fVar23 * fVar9 + fVar11 * fVar24 + fVar17 * fVar18;
  *(float *)(this + 0xac) = fVar23 * fVar11 + fVar29 * fVar24 + fVar29 * fVar18;
  return;
}

