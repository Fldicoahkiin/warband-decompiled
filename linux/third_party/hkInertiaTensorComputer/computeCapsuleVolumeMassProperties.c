// hkInertiaTensorComputer::computeCapsuleVolumeMassProperties(hkVector4f const&, hkVector4f const&, float, float, hkMassProperties&)  Linux 0x13ac0d0

/* hkInertiaTensorComputer::computeCapsuleVolumeMassProperties(hkVector4f const&, hkVector4f const&,
   float, float, hkMassProperties&) */

ulong hkInertiaTensorComputer::computeCapsuleVolumeMassProperties
                (hkVector4f *param_1,hkVector4f *param_2,float param_3,float param_4,
                hkMassProperties *param_5)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar20 [16];
  undefined1 auVar26 [16];
  float fVar28;
  undefined1 in_XMM10 [16];
  undefined1 auVar27 [16];
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 local_398;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 local_338 [16];
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  undefined8 local_278;
  ulong uStack_270;
  undefined8 local_268;
  ulong uStack_260;
  undefined8 local_258;
  ulong uStack_250;
  undefined8 local_248;
  ulong uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined4 *local_1f8;
  uint local_1f0;
  uint local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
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
  undefined8 local_48;
  undefined8 uStack_40;
  
  bVar5 = 0;
  if ((param_4 <= 0.0) || (param_3 <= 0.0)) {
    return 1;
  }
  fVar15 = *(float *)param_2;
  fVar14 = *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_2 + 8);
  fVar17 = *(float *)(param_2 + 0xc);
  fVar19 = *(float *)param_1;
  fVar22 = *(float *)(param_1 + 4);
  fVar24 = *(float *)(param_1 + 8);
  fVar25 = *(float *)(param_1 + 0xc);
  fVar18 = fVar15 - fVar19;
  fVar21 = fVar14 - fVar22;
  fVar23 = fVar16 - fVar24;
  fVar11 = fVar18 * fVar18;
  fVar12 = fVar21 * fVar21;
  fVar13 = fVar23 * fVar23;
  auVar26._4_4_ = fVar11;
  auVar26._0_4_ = fVar11;
  auVar26._8_4_ = fVar11;
  auVar26._12_4_ = fVar11;
  auVar34._0_4_ = fVar13 + fVar12 + fVar11;
  auVar34._4_4_ = fVar13 + fVar12 + fVar11;
  auVar34._8_4_ = fVar13 + fVar12 + fVar11;
  auVar34._12_4_ = fVar13 + fVar12 + fVar11;
  auVar26 = sqrtps(auVar26,auVar34);
  fVar11 = (float)(~-(uint)(auVar34._0_4_ <= 0.0) & auVar26._0_4_);
  if (0.0 < fVar11) {
    auVar27 = rsqrtps(in_XMM10,auVar34);
    fVar12 = auVar27._0_4_;
    fVar13 = auVar27._4_4_;
    fVar28 = auVar27._8_4_;
    fVar29 = auVar27._12_4_;
    fVar18 = (float)(~-(uint)(auVar34._0_4_ <= 0.0) &
                    (uint)(fVar12 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar34._0_4_ * fVar12 * fVar12))) * fVar18;
    fVar21 = (float)(~-(uint)(auVar34._4_4_ <= 0.0) &
                    (uint)(fVar13 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar34._4_4_ * fVar13 * fVar13))) * fVar21;
    fVar23 = (float)(~-(uint)(auVar34._8_4_ <= 0.0) &
                    (uint)(fVar28 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar34._8_4_ * fVar28 * fVar28))) * fVar23;
    fVar12 = (float)(~-(uint)(auVar34._12_4_ <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar34._12_4_ * fVar29 * fVar29))) *
             (fVar17 - fVar25);
    if (ABS(fVar23) < 0.99999) {
      fStack_2d0 = fVar21 * (float)0 - fVar18 * (float)0;
      local_2d8 = fVar23 * (float)0 - fVar21 * (float)0x3f800000;
      fStack_2d4 = fVar18 * (float)0x3f800000 - fVar23 * (float)0;
      fVar15 = local_2d8 * local_2d8;
      fVar14 = fStack_2d4 * fStack_2d4;
      fVar16 = fStack_2d0 * fStack_2d0;
      auVar27._0_4_ = fVar16 + fVar14 + fVar15;
      auVar27._4_4_ = fVar16 + fVar14 + fVar15;
      auVar27._8_4_ = fVar16 + fVar14 + fVar15;
      auVar27._12_4_ = fVar16 + fVar14 + fVar15;
      auVar31._4_4_ = -(uint)(auVar27._4_4_ <= 0.0);
      auVar31._0_4_ = -(uint)(auVar27._0_4_ <= 0.0);
      auVar31._8_4_ = -(uint)(auVar27._8_4_ <= 0.0);
      auVar31._12_4_ = -(uint)(auVar27._12_4_ <= 0.0);
      auVar32 = rsqrtps(auVar31,auVar27);
      fVar15 = auVar32._0_4_;
      fVar14 = auVar32._4_4_;
      fVar16 = auVar32._8_4_;
      fVar17 = auVar32._12_4_;
      local_2d8 = (float)(~-(uint)(auVar27._0_4_ <= 0.0) &
                         (uint)(fVar15 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar27._0_4_ * fVar15 * fVar15))) * local_2d8;
      fStack_2d4 = (float)(~-(uint)(auVar27._4_4_ <= 0.0) &
                          (uint)(fVar14 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar27._4_4_ * fVar14 * fVar14))) * fStack_2d4
      ;
      fStack_2d0 = (float)(~-(uint)(auVar27._8_4_ <= 0.0) &
                          (uint)(fVar16 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar27._8_4_ * fVar16 * fVar16))) * fStack_2d0
      ;
      fStack_2cc = (float)(~-(uint)(auVar27._12_4_ <= 0.0) &
                          (uint)(fVar17 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar27._12_4_ * fVar17 * fVar17))) *
                   (fVar12 * (float)0 - fVar12 * (float)0);
      auVar32._0_4_ = ~hkMath::hkSse_signMask._0_4_ & (uint)fVar23;
      auVar32._4_4_ = ~hkMath::hkSse_signMask._4_4_ & (uint)fVar23;
      auVar32._8_4_ = ~hkMath::hkSse_signMask._8_4_ & (uint)fVar23;
      auVar32._12_4_ = ~hkMath::hkSse_signMask._12_4_ & (uint)fVar23;
      auVar27 = minps(auVar32,hkMath::hkSse_floatOne);
      fVar19 = auVar27._0_4_;
      fVar22 = auVar27._4_4_;
      fVar24 = auVar27._8_4_;
      fVar25 = auVar27._12_4_;
      auVar20._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar19) * (float)0x3f000000;
      auVar20._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar22) * (float)0x3f000000;
      auVar20._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar24) * (float)0x3f000000;
      auVar20._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar25) * (float)0x3f000000;
      uVar6 = -(uint)((float)0x3f000000 < fVar19);
      uVar7 = -(uint)((float)0x3f000000 < fVar22);
      uVar8 = -(uint)((float)0x3f000000 < fVar24);
      uVar9 = -(uint)((float)0x3f000000 < fVar25);
      auVar27 = sqrtps(hkMath::hkSse_signMask,auVar20);
      fVar15 = (float)(~uVar6 & (uint)fVar19 | auVar27._0_4_ & uVar6);
      fVar14 = (float)(~uVar7 & (uint)fVar22 | auVar27._4_4_ & uVar7);
      fVar16 = (float)(~uVar8 & (uint)fVar24 | auVar27._8_4_ & uVar8);
      fVar17 = (float)(~uVar9 & (uint)fVar25 | auVar27._12_4_ & uVar9);
      fVar18 = (float)(~uVar6 & (uint)(fVar19 * fVar19) | uVar6 & (uint)auVar20._0_4_);
      fVar12 = (float)(~uVar7 & (uint)(fVar22 * fVar22) | uVar7 & (uint)auVar20._4_4_);
      fVar21 = (float)(~uVar8 & (uint)(fVar24 * fVar24) | uVar8 & (uint)auVar20._8_4_);
      fVar13 = (float)(~uVar9 & (uint)(fVar25 * fVar25) | uVar9 & (uint)auVar20._12_4_);
      fVar15 = ((((fVar18 * 0.0421632 + 0.024181312) * fVar18 + 0.045470025) * fVar18 + 0.074953005)
                * fVar18 + 0.16666752) * fVar18 * fVar15 + fVar15;
      fVar14 = ((((fVar12 * 0.0421632 + 0.024181312) * fVar12 + 0.045470025) * fVar12 + 0.074953005)
                * fVar12 + 0.16666752) * fVar12 * fVar14 + fVar14;
      fVar16 = ((((fVar21 * 0.0421632 + 0.024181312) * fVar21 + 0.045470025) * fVar21 + 0.074953005)
                * fVar21 + 0.16666752) * fVar21 * fVar16 + fVar16;
      fVar17 = ((((fVar13 * 0.0421632 + 0.024181312) * fVar13 + 0.045470025) * fVar13 + 0.074953005)
                * fVar13 + 0.16666752) * fVar13 * fVar17 + fVar17;
      local_288 = (float)0x3fc90fdb -
                  (float)((~-(uint)(fVar19 < 0.0001) &
                           (~uVar6 & (uint)fVar15 |
                           (uint)((float)0x3fc90fdb - (fVar15 + fVar15)) & uVar6) |
                          (uint)fVar19 & -(uint)(fVar19 < 0.0001)) ^
                         (uint)fVar23 & hkMath::hkSse_signMask._0_4_);
      fStack_284 = (float)0x3fc90fdb -
                   (float)((~-(uint)(fVar22 < 0.0001) &
                            (~uVar7 & (uint)fVar14 |
                            (uint)((float)0x3fc90fdb - (fVar14 + fVar14)) & uVar7) |
                           (uint)fVar22 & -(uint)(fVar22 < 0.0001)) ^
                          (uint)fVar23 & hkMath::hkSse_signMask._4_4_);
      fStack_280 = (float)0x3fc90fdb -
                   (float)((~-(uint)(fVar24 < 0.0001) &
                            (~uVar8 & (uint)fVar16 |
                            (uint)((float)0x3fc90fdb - (fVar16 + fVar16)) & uVar8) |
                           (uint)fVar24 & -(uint)(fVar24 < 0.0001)) ^
                          (uint)fVar23 & hkMath::hkSse_signMask._8_4_);
      fStack_27c = (float)0x3fc90fdb -
                   (float)((~-(uint)(fVar25 < 0.0001) &
                            (~uVar9 & (uint)fVar17 |
                            (uint)((float)0x3fc90fdb - (fVar17 + fVar17)) & uVar9) |
                           (uint)fVar25 & -(uint)(fVar25 < 0.0001)) ^
                          (uint)fVar23 & hkMath::hkSse_signMask._12_4_);
      hkQuaternionf::setAxisAngle
                ((hkQuaternionf *)&local_1f8,(hkVector4f *)&local_2d8,(hkSimdFloat32 *)&local_288);
      hkRotationf::set((hkRotationf *)&local_318,(hkQuaternionf *)&local_1f8);
      fVar19 = *(float *)param_1;
      fVar22 = *(float *)(param_1 + 4);
      fVar24 = *(float *)(param_1 + 8);
      fVar25 = *(float *)(param_1 + 0xc);
      fVar15 = *(float *)param_2;
      fVar14 = *(float *)(param_2 + 4);
      fVar16 = *(float *)(param_2 + 8);
      fVar17 = *(float *)(param_2 + 0xc);
      goto LAB_013ac1ab;
    }
  }
  local_318 = (float)0x3f800000;
  fStack_314 = (float)0;
  fStack_310 = (float)0;
  fStack_30c = (float)0;
  local_308 = (float)0;
  fStack_304 = (float)0x3f800000;
  fStack_300 = (float)0;
  fStack_2fc = (float)0;
  local_2f8 = (float)0;
  fStack_2f4 = (float)0;
  fStack_2f0 = (float)0x3f800000;
  fStack_2ec = (float)0;
LAB_013ac1ab:
  uStack_16c = 0;
  uStack_170 = 0x3f800000;
  uStack_174 = 0;
  local_178 = 0;
  local_1f8 = &local_1e8;
  local_348 = (float)0x3f000000;
  fStack_344 = (float)0x3f000000;
  fStack_340 = (float)0x3f000000;
  fStack_33c = (float)0x3f000000;
  local_2e8 = (fVar19 + fVar15) * (float)0x3f000000;
  fStack_2e4 = (fVar22 + fVar14) * (float)0x3f000000;
  fStack_2e0 = (fVar24 + fVar16) * (float)0x3f000000;
  fStack_2dc = (fVar25 + fVar17) * (float)0x3f000000;
  local_198 = 0x3f800000;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  local_188 = 0;
  uStack_184 = 0x3f800000;
  uStack_180 = 0;
  uStack_17c = 0;
  local_108 = 0x3f800000;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_f4 = 0x3f800000;
  uStack_f0 = 0;
  uStack_ec = 0;
  fVar19 = param_3 * (float)0x40860a92 * param_3 * param_3;
  fVar22 = param_3 * (float)0x40860a92 * param_3 * param_3;
  fVar24 = param_3 * (float)0x40860a92 * param_3 * param_3;
  fVar25 = param_3 * (float)0x40860a92 * param_3 * param_3;
  local_1f0 = 0;
  fVar14 = param_3 * (float)0x40490fdb * param_3 * fVar11;
  fVar15 = param_3 * (float)0x40490fdb * param_3 *
           (float)(~-(uint)(auVar34._4_4_ <= 0.0) & auVar26._4_4_);
  fVar16 = param_3 * (float)0x40490fdb * param_3 *
           (float)(~-(uint)(auVar34._8_4_ <= 0.0) & auVar26._8_4_);
  fVar17 = param_3 * (float)0x40490fdb * param_3 *
           (float)(~-(uint)(auVar34._12_4_ <= 0.0) & auVar26._12_4_);
  local_1ec = 0x80000003;
  local_1e8 = 0;
  auVar33._0_4_ = param_4 * fVar19;
  auVar33._4_4_ = param_4 * fVar22;
  auVar33._8_4_ = param_4 * fVar24;
  auVar33._12_4_ = param_4 * fVar25;
  local_1e4 = 0;
  auVar10._0_4_ = param_4 * fVar14;
  auVar10._4_4_ = param_4 * fVar15;
  auVar10._8_4_ = param_4 * fVar16;
  auVar10._12_4_ = param_4 * fVar17;
  auVar30._0_4_ = fVar19 + fVar14;
  auVar30._4_4_ = fVar22 + fVar15;
  auVar30._8_4_ = fVar24 + fVar16;
  auVar30._12_4_ = fVar25 + fVar17;
  local_158 = 0;
  local_154 = 0;
  local_c8 = 0;
  local_c4 = 0;
  auVar34 = divps(auVar33,auVar30);
  local_338 = divps(auVar10,auVar30);
  fVar16 = param_3 * param_3 * (float)0x3f000000;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_238 = CONCAT44(fStack_314,local_318);
  uStack_230 = CONCAT44(fStack_30c,fStack_310);
  local_228 = CONCAT44(fStack_304,local_308);
  uStack_220 = CONCAT44(fStack_2fc,fStack_300);
  local_78 = 0x3f800000;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  local_218 = CONCAT44(fStack_2f4,local_2f8);
  uStack_210 = CONCAT44(fStack_2ec,fStack_2f0);
  local_a8 = 0;
  uStack_a0 = 0;
  local_68 = 0;
  uStack_64 = 0x3f800000;
  uStack_60 = 0;
  uStack_5c = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_48 = 0;
  uStack_40 = 0;
  fVar15 = (fVar11 * fVar11 * (float)0x3eaaaaab + param_3 * param_3) * (float)0x3e800000;
  local_278 = 0;
  uStack_270 = 0;
  local_288 = 0.0;
  fStack_284 = 0.0;
  local_268 = CONCAT44(fVar15 * (float)0,fVar15 * (float)0x3f800000);
  uStack_260 = (ulong)(uint)(fVar16 * (float)0);
  local_258 = CONCAT44(fVar15 * (float)0x3f800000,fVar15 * (float)0);
  uStack_250 = (ulong)(uint)(fVar16 * (float)0);
  local_248 = CONCAT44(fVar15 * (float)0,fVar15 * (float)0);
  uStack_240 = (ulong)(uint)(fVar16 * (float)0x3f800000);
  local_208 = local_2e8;
  fStack_204 = fStack_2e4;
  fStack_200 = fStack_2e0;
  fStack_1fc = fStack_2dc;
  local_e8 = local_178;
  uStack_e4 = uStack_174;
  uStack_e0 = uStack_170;
  uStack_dc = uStack_16c;
  local_58 = local_178;
  uStack_54 = uStack_174;
  uStack_50 = uStack_170;
  uStack_4c = uStack_16c;
  hkMatrix3f::mul((hkMatrix3f *)&local_268,(hkSimdFloat32 *)local_338);
  local_278 = 0;
  uStack_270 = 0;
  local_288 = fVar14;
  fStack_284 = (float)local_338._0_4_;
  local_398 = 0;
  if (local_1f0 == (local_1ec & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkArrayBase *)&local_1f8,
               0x90);
  }
  local_278._0_4_ = 0;
  local_278._4_4_ = 0;
  pfVar3 = &local_288;
  puVar4 = (undefined8 *)(local_1f8 + (long)(int)local_1f0 * 0x24);
  for (lVar2 = 0x12; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *(undefined8 *)pfVar3;
    pfVar3 = pfVar3 + ((ulong)bVar5 * -2 + 1) * 2;
    puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
  }
  local_268 = 0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  local_248 = 0;
  uStack_240 = 0;
  fVar15 = local_348 * fVar11;
  local_358 = auVar34._0_4_;
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_1f0 = local_1f0 + 1;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_238 = CONCAT44(fStack_314,local_318);
  uStack_230 = CONCAT44(fStack_30c,fStack_310);
  local_228 = CONCAT44(fStack_304,local_308);
  uStack_220 = CONCAT44(fStack_2fc,fStack_300);
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_218 = CONCAT44(fStack_2f4,local_2f8);
  uStack_210 = CONCAT44(fStack_2ec,fStack_2f0);
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0.0;
  fStack_284 = 0.0;
  local_2d8 = 0.0;
  fStack_2d4 = 0.0;
  local_208 = local_318 * 0.0 + local_308 * 0.0 + fVar15 * local_2f8 + local_2e8;
  fStack_204 = fStack_314 * 0.0 + fStack_304 * 0.0 + fVar15 * fStack_2f4 + fStack_2e4;
  fStack_200 = fStack_310 * 0.0 + fStack_300 * 0.0 + fVar15 * fStack_2f0 + fStack_2e0;
  fStack_1fc = fStack_30c * 0.0 + fStack_2fc * 0.0 + fVar15 * fStack_2ec + fStack_2dc;
  uStack_270 = (ulong)(uint)(param_3 * 0.375);
  uVar1 = computeSphereVolumeMassProperties(param_3,local_358,(hkMassProperties *)&local_2d8);
  if ((int)uVar1 != 1) {
    local_268 = local_2b8;
    uStack_260 = uStack_2b0;
    local_258 = local_2a8;
    uStack_250 = uStack_2a0;
    local_248 = local_298;
    uStack_240 = uStack_290;
    hkMatrix3f::mul((hkMatrix3f *)&local_268,(hkSimdFloat32 *)&local_348);
    fStack_354 = auVar34._4_4_;
    fStack_350 = auVar34._8_4_;
    fStack_34c = auVar34._12_4_;
    local_328 = local_358 * local_348;
    fStack_324 = fStack_354 * fStack_344;
    fStack_320 = fStack_350 * fStack_340;
    fStack_31c = fStack_34c * fStack_33c;
    shiftInertiaToCom((hkVector4f *)&local_278,(hkSimdFloat32 *)&local_328,(hkMatrix3f *)&local_268)
    ;
    local_288 = fVar19 * local_348;
    fStack_284 = local_348 * local_358;
    if (local_1f0 == (local_1ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkArrayBase *)&local_1f8,
                 0x90);
    }
    pfVar3 = &local_288;
    puVar4 = (undefined8 *)(local_1f8 + (long)(int)local_1f0 * 0x24);
    for (lVar2 = 0x12; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar4 = *(undefined8 *)pfVar3;
      pfVar3 = pfVar3 + ((ulong)bVar5 * -2 + 1) * 2;
      puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
    }
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0.0;
    fStack_284 = 0.0;
    local_1f0 = local_1f0 + 1;
    fVar15 = 0.0 - fVar11 * local_348;
    local_238 = CONCAT44(fStack_314,local_318);
    uStack_230 = CONCAT44(fStack_30c,fStack_310);
    local_228 = CONCAT44(fStack_304,local_308);
    uStack_220 = CONCAT44(fStack_2fc,fStack_300);
    local_218 = CONCAT44(fStack_2f4,local_2f8);
    uStack_210 = CONCAT44(fStack_2ec,fStack_2f0);
    local_2d8 = 0.0;
    fStack_2d4 = 0.0;
    local_208 = local_318 * 0.0 + local_308 * 0.0 + fVar15 * local_2f8 + local_2e8;
    fStack_204 = fStack_314 * 0.0 + fStack_304 * 0.0 + fVar15 * fStack_2f4 + fStack_2e4;
    fStack_200 = fStack_310 * 0.0 + fStack_300 * 0.0 + fVar15 * fStack_2f0 + fStack_2e0;
    fStack_1fc = fStack_30c * 0.0 + fStack_2fc * 0.0 + fVar15 * fStack_2ec + fStack_2dc;
    uStack_270 = (ulong)(uint)(param_3 * -0.375);
    local_278._0_4_ = local_398;
    local_278._4_4_ = local_398;
    uVar1 = computeSphereVolumeMassProperties(param_3,local_358,(hkMassProperties *)&local_2d8);
    if ((int)uVar1 != 1) {
      local_268 = local_2b8;
      uStack_260 = uStack_2b0;
      local_258 = local_2a8;
      uStack_250 = uStack_2a0;
      local_248 = local_298;
      uStack_240 = uStack_290;
      hkMatrix3f::mul((hkMatrix3f *)&local_268,(hkSimdFloat32 *)&local_348);
      local_328 = local_358 * local_348;
      fStack_324 = fStack_354 * fStack_344;
      fStack_320 = fStack_350 * fStack_340;
      fStack_31c = fStack_34c * fStack_33c;
      shiftInertiaToCom((hkVector4f *)&local_278,(hkSimdFloat32 *)&local_328,
                        (hkMatrix3f *)&local_268);
      local_288 = fVar19 * local_348;
      fStack_284 = local_348 * local_358;
      if (local_1f0 == (local_1ec & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(hkArrayBase *)&local_1f8
                   ,0x90);
      }
      pfVar3 = &local_288;
      puVar4 = (undefined8 *)(local_1f8 + (long)(int)local_1f0 * 0x24);
      for (lVar2 = 0x12; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar4 = *(undefined8 *)pfVar3;
        pfVar3 = pfVar3 + ((ulong)bVar5 * -2 + 1) * 2;
        puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
      }
      local_1f0 = local_1f0 + 1;
      uVar1 = combineMassProperties((hkArrayBase *)&local_1f8,param_5);
    }
  }
  local_1f0 = 0;
  if (-1 < (int)local_1ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_1f8,local_1ec * 0x90);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

