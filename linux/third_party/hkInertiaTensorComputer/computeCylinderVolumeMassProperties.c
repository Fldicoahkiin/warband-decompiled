// hkInertiaTensorComputer::computeCylinderVolumeMassProperties(hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  Linux 0x13abbe0

/* hkInertiaTensorComputer::computeCylinderVolumeMassProperties(hkVector4f const&, hkVector4f
   const&, float, float, hkMassProperties&) */

ulong hkInertiaTensorComputer::computeCylinderVolumeMassProperties
                (hkVector4f *param_1,hkVector4f *param_2,float param_3,float param_4,
                hkMassProperties *param_5)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  undefined1 auVar21 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 in_XMM10 [16];
  float fVar27;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float *local_d8;
  undefined4 local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if ((0.0 < param_4) && (0.0 < param_3)) {
    uVar1 = 1;
    fVar9 = *(float *)param_2;
    fVar14 = *(float *)(param_2 + 4);
    fVar17 = *(float *)(param_2 + 8);
    fVar7 = *(float *)(param_2 + 0xc);
    fVar10 = *(float *)param_1;
    fVar15 = *(float *)(param_1 + 4);
    fVar18 = *(float *)(param_1 + 8);
    fVar19 = *(float *)(param_1 + 0xc);
    fVar20 = fVar9 - fVar10;
    fVar22 = fVar14 - fVar15;
    fVar23 = fVar17 - fVar18;
    fVar8 = fVar20 * fVar20;
    fVar13 = fVar22 * fVar22;
    fVar16 = fVar23 * fVar23;
    auVar6._0_4_ = fVar13 + fVar8;
    auVar6._4_4_ = fVar13 + fVar8;
    auVar6._8_4_ = fVar13 + fVar8;
    auVar6._12_4_ = fVar13 + fVar8;
    auVar25._0_4_ = fVar16 + auVar6._0_4_;
    auVar25._4_4_ = fVar16 + auVar6._4_4_;
    auVar25._8_4_ = fVar16 + auVar6._8_4_;
    auVar25._12_4_ = fVar16 + auVar6._12_4_;
    auVar6 = sqrtps(auVar6,auVar25);
    fVar8 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) & auVar6._0_4_);
    if (0.0 < fVar8) {
      auVar6 = rsqrtps(in_XMM10,auVar25);
      fVar13 = auVar6._0_4_;
      fVar16 = auVar6._4_4_;
      fVar26 = auVar6._8_4_;
      fVar27 = auVar6._12_4_;
      fVar20 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                      (uint)(fVar13 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar25._0_4_ * fVar13 * fVar13))) * fVar20;
      fVar22 = (float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar25._4_4_ * fVar16 * fVar16))) * fVar22;
      fVar23 = (float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                      (uint)(fVar26 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar25._8_4_ * fVar26 * fVar26))) * fVar23;
      fVar13 = (float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                      (uint)(fVar27 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar25._12_4_ * fVar27 * fVar27))) *
               (fVar7 - fVar19);
      if (ABS(fVar23) < 0.99999) {
        fStack_130 = fVar22 * (float)0 - fVar20 * (float)0;
        local_138 = fVar23 * (float)0 - fVar22 * (float)0x3f800000;
        fStack_134 = fVar20 * (float)0x3f800000 - fVar23 * (float)0;
        fVar9 = local_138 * local_138;
        fVar14 = fStack_134 * fStack_134;
        fVar17 = fStack_130 * fStack_130;
        auVar24._4_4_ = fVar9;
        auVar24._0_4_ = fVar9;
        auVar24._8_4_ = fVar9;
        auVar24._12_4_ = fVar9;
        auVar11._0_4_ = fVar17 + fVar14 + fVar9;
        auVar11._4_4_ = fVar17 + fVar14 + fVar9;
        auVar11._8_4_ = fVar17 + fVar14 + fVar9;
        auVar11._12_4_ = fVar17 + fVar14 + fVar9;
        auVar25 = rsqrtps(auVar24,auVar11);
        fVar9 = auVar25._0_4_;
        fVar14 = auVar25._4_4_;
        fVar17 = auVar25._8_4_;
        fVar7 = auVar25._12_4_;
        local_138 = (float)(~-(uint)(auVar11._0_4_ <= 0.0) &
                           (uint)(fVar9 * (float)0x3f000000 *
                                 ((float)0x40400000 - auVar11._0_4_ * fVar9 * fVar9))) * local_138;
        fStack_134 = (float)(~-(uint)(auVar11._4_4_ <= 0.0) &
                            (uint)(fVar14 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar11._4_4_ * fVar14 * fVar14))) *
                     fStack_134;
        fStack_130 = (float)(~-(uint)(auVar11._8_4_ <= 0.0) &
                            (uint)(fVar17 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar11._8_4_ * fVar17 * fVar17))) *
                     fStack_130;
        fStack_12c = (float)(~-(uint)(auVar11._12_4_ <= 0.0) &
                            (uint)(fVar7 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar11._12_4_ * fVar7 * fVar7))) *
                     (fVar13 * (float)0 - fVar13 * (float)0);
        auVar12._0_8_ = CONCAT44(fVar23,fVar23) & 0x7fffffff7fffffff;
        auVar12._8_4_ = ABS(fVar23);
        auVar12._12_4_ = ABS(fVar23);
        auVar6 = minps(auVar12,hkMath::hkSse_floatOne);
        fVar10 = auVar6._0_4_;
        fVar15 = auVar6._4_4_;
        fVar18 = auVar6._8_4_;
        fVar19 = auVar6._12_4_;
        auVar21._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar10) * (float)0x3f000000;
        auVar21._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar15) * (float)0x3f000000;
        auVar21._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar18) * (float)0x3f000000;
        auVar21._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar19) * (float)0x3f000000;
        uVar2 = -(uint)((float)0x3f000000 < fVar10);
        uVar3 = -(uint)((float)0x3f000000 < fVar15);
        uVar4 = -(uint)((float)0x3f000000 < fVar18);
        uVar5 = -(uint)((float)0x3f000000 < fVar19);
        auVar6 = sqrtps(auVar25,auVar21);
        fVar20 = (float)(~uVar2 & (uint)(fVar10 * fVar10) | uVar2 & (uint)auVar21._0_4_);
        fVar13 = (float)(~uVar3 & (uint)(fVar15 * fVar15) | uVar3 & (uint)auVar21._4_4_);
        fVar22 = (float)(~uVar4 & (uint)(fVar18 * fVar18) | uVar4 & (uint)auVar21._8_4_);
        fVar16 = (float)(~uVar5 & (uint)(fVar19 * fVar19) | uVar5 & (uint)auVar21._12_4_);
        fVar9 = (float)(~uVar2 & (uint)fVar10 | auVar6._0_4_ & uVar2);
        fVar14 = (float)(~uVar3 & (uint)fVar15 | auVar6._4_4_ & uVar3);
        fVar17 = (float)(~uVar4 & (uint)fVar18 | auVar6._8_4_ & uVar4);
        fVar7 = (float)(~uVar5 & (uint)fVar19 | auVar6._12_4_ & uVar5);
        fVar9 = ((((fVar20 * 0.0421632 + 0.024181312) * fVar20 + 0.045470025) * fVar20 + 0.074953005
                 ) * fVar20 + 0.16666752) * fVar20 * fVar9 + fVar9;
        fVar14 = ((((fVar13 * 0.0421632 + 0.024181312) * fVar13 + 0.045470025) * fVar13 +
                  0.074953005) * fVar13 + 0.16666752) * fVar13 * fVar14 + fVar14;
        fVar17 = ((((fVar22 * 0.0421632 + 0.024181312) * fVar22 + 0.045470025) * fVar22 +
                  0.074953005) * fVar22 + 0.16666752) * fVar22 * fVar17 + fVar17;
        fVar7 = ((((fVar16 * 0.0421632 + 0.024181312) * fVar16 + 0.045470025) * fVar16 + 0.074953005
                 ) * fVar16 + 0.16666752) * fVar16 * fVar7 + fVar7;
        local_128 = (float)0x3fc90fdb -
                    (float)((~-(uint)(fVar10 < 0.0001) &
                             (~uVar2 & (uint)fVar9 |
                             (uint)((float)0x3fc90fdb - (fVar9 + fVar9)) & uVar2) |
                            (uint)fVar10 & -(uint)(fVar10 < 0.0001)) ^ (uint)fVar23 & 0x80000000);
        fStack_124 = (float)0x3fc90fdb -
                     (float)((~-(uint)(fVar15 < 0.0001) &
                              (~uVar3 & (uint)fVar14 |
                              (uint)((float)0x3fc90fdb - (fVar14 + fVar14)) & uVar3) |
                             (uint)fVar15 & -(uint)(fVar15 < 0.0001)) ^ (uint)fVar23 & 0x80000000);
        fStack_120 = (float)0x3fc90fdb -
                     (float)((~-(uint)(fVar18 < 0.0001) &
                              (~uVar4 & (uint)fVar17 |
                              (uint)((float)0x3fc90fdb - (fVar17 + fVar17)) & uVar4) |
                             (uint)fVar18 & -(uint)(fVar18 < 0.0001)) ^ (uint)fVar23 & 0x80000000);
        fStack_11c = (float)0x3fc90fdb -
                     (float)((~-(uint)(fVar19 < 0.0001) &
                              (~uVar5 & (uint)fVar7 |
                              (uint)((float)0x3fc90fdb - (fVar7 + fVar7)) & uVar5) |
                             (uint)fVar19 & -(uint)(fVar19 < 0.0001)) ^ (uint)fVar23 & 0x80000000);
        hkQuaternionf::setAxisAngle
                  ((hkQuaternionf *)&local_d8,(hkVector4f *)&local_138,(hkSimdFloat32 *)&local_128);
        hkRotationf::set((hkRotationf *)&local_118,(hkQuaternionf *)&local_d8);
        fVar9 = *(float *)param_2;
        fVar14 = *(float *)(param_2 + 4);
        fVar17 = *(float *)(param_2 + 8);
        fVar7 = *(float *)(param_2 + 0xc);
        fVar10 = *(float *)param_1;
        fVar15 = *(float *)(param_1 + 4);
        fVar18 = *(float *)(param_1 + 8);
        fVar19 = *(float *)(param_1 + 0xc);
      }
      else {
        local_118 = 0x3f800000;
        uStack_114 = 0;
        uStack_110 = 0;
        uStack_10c = 0;
        local_108 = 0;
        uStack_104 = 0x3f800000;
        uStack_100 = 0;
        uStack_fc = 0;
        local_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0x3f800000;
        uStack_ec = 0;
      }
      local_d8 = &local_c8;
      local_e8 = (fVar9 + fVar10) * (float)0x3f000000;
      fStack_e4 = (fVar14 + fVar15) * (float)0x3f000000;
      fStack_e0 = (fVar17 + fVar18) * (float)0x3f000000;
      fStack_dc = (fVar7 + fVar19) * (float)0x3f000000;
      local_b8 = 0;
      uStack_b0 = 0;
      local_cc = -0x7fffffff;
      local_c8 = 0.0;
      local_c4 = 0.0;
      local_d0 = 1;
      fStack_80 = param_3 * param_3 * (float)0x3f000000;
      fStack_84 = (fVar8 * fVar8 * (float)0x3eaaaaab + param_3 * param_3) * (float)0x3e800000;
      local_a8 = fStack_84 * (float)0x3f800000;
      fStack_a4 = fStack_84 * (float)0;
      fStack_a0 = fStack_80 * (float)0;
      local_98 = fStack_84 * (float)0;
      fStack_94 = fStack_84 * (float)0x3f800000;
      fStack_90 = fStack_80 * (float)0;
      local_88 = fStack_84 * (float)0;
      fStack_84 = fStack_84 * (float)0;
      fStack_80 = fStack_80 * (float)0x3f800000;
      uStack_7c = 0;
      uStack_9c = 0;
      uStack_8c = 0;
      local_128 = param_4;
      fStack_124 = param_4;
      fStack_120 = param_4;
      fStack_11c = param_4;
      local_78 = local_118;
      uStack_74 = uStack_114;
      uStack_70 = uStack_110;
      uStack_6c = uStack_10c;
      local_68 = local_108;
      uStack_64 = uStack_104;
      uStack_60 = uStack_100;
      uStack_5c = uStack_fc;
      local_58 = local_f8;
      uStack_54 = uStack_f4;
      uStack_50 = uStack_f0;
      uStack_4c = uStack_ec;
      local_48 = local_e8;
      fStack_44 = fStack_e4;
      fStack_40 = fStack_e0;
      fStack_3c = fStack_dc;
      hkMatrix3f::mul((hkMatrix3f *)&local_a8,(hkSimdFloat32 *)&local_128);
      local_b8 = 0;
      uStack_b0 = 0;
      local_c4 = local_128;
      local_c8 = param_3 * (float)0x40490fdb * param_3 * fVar8;
      uVar1 = combineMassProperties((hkArrayBase *)&local_d8,param_5);
      local_d0 = 0;
      if (-1 < local_cc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc * 0x90);
        uVar1 = uVar1 & 0xffffffff;
      }
    }
    return uVar1;
  }
  return 1;
}

