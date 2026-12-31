// hkpConstraintDataUtils::loosenConstraintLimits(hkpConstraintData*, hkTransformf const&, hkTransformf const&)  Linux 0x140a940

/* hkpConstraintDataUtils::loosenConstraintLimits(hkpConstraintData*, hkTransformf const&,
   hkTransformf const&) */

undefined8
hkpConstraintDataUtils::loosenConstraintLimits
          (hkpConstraintData *param_1,hkTransformf *param_2,hkTransformf *param_3)

{
  hkpConstraintData *phVar1;
  int iVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar17;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar22;
  float fVar23;
  undefined1 auVar21 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM8 [16];
  float local_298 [4];
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  hkErrStream local_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (**(code **)(*(long *)param_1 + 0x28))();
  if (iVar2 == 2) {
    fVar9 = *(float *)(param_1 + 0x40);
    fVar11 = *(float *)(param_1 + 0x44);
    fVar14 = *(float *)(param_1 + 0x48);
    fVar17 = *(float *)(param_1 + 0x80);
    fVar18 = *(float *)(param_1 + 0x84);
    fVar12 = *(float *)(param_1 + 0x88);
    fVar20 = fVar9 * *(float *)param_2 + fVar11 * *(float *)(param_2 + 0x10) +
             fVar14 * *(float *)(param_2 + 0x20);
    fVar22 = fVar9 * *(float *)(param_2 + 4) + fVar11 * *(float *)(param_2 + 0x14) +
             fVar14 * *(float *)(param_2 + 0x24);
    fVar23 = fVar9 * *(float *)(param_2 + 8) + fVar11 * *(float *)(param_2 + 0x18) +
             fVar14 * *(float *)(param_2 + 0x28);
    fVar9 = *(float *)(param_1 + 0x90);
    fVar11 = *(float *)(param_1 + 0x94);
    fVar14 = *(float *)(param_1 + 0x98);
    fVar8 = (fVar17 * *(float *)param_3 + fVar18 * *(float *)(param_3 + 0x10) +
            fVar12 * *(float *)(param_3 + 0x20)) * fVar20;
    fVar10 = (fVar17 * *(float *)(param_3 + 4) + fVar18 * *(float *)(param_3 + 0x14) +
             fVar12 * *(float *)(param_3 + 0x24)) * fVar22;
    fVar12 = (fVar17 * *(float *)(param_3 + 8) + fVar18 * *(float *)(param_3 + 0x18) +
             fVar12 * *(float *)(param_3 + 0x28)) * fVar23;
    fVar17 = fVar12 + fVar10 + fVar8;
    fVar18 = fVar12 + fVar10 + fVar8;
    fVar13 = fVar12 + fVar10 + fVar8;
    fVar12 = fVar12 + fVar10 + fVar8;
    uVar4 = -(uint)(fVar17 < (float)0x3f800000);
    uVar5 = -(uint)(fVar18 < (float)0x3f800000);
    uVar6 = -(uint)(fVar13 < (float)0x3f800000);
    uVar7 = -(uint)(fVar12 < (float)0x3f800000);
    auVar16._0_4_ = (uint)fVar17 & uVar4;
    auVar16._4_4_ = (uint)fVar18 & uVar5;
    auVar16._8_4_ = (uint)fVar13 & uVar6;
    auVar16._12_4_ = (uint)fVar12 & uVar7;
    auVar24._0_8_ = CONCAT44(~uVar5,~uVar4) & 0x3f8000003f800000;
    auVar24._8_4_ = ~uVar6 & 0x3f800000;
    auVar24._12_4_ = ~uVar7 & 0x3f800000;
    auVar16 = maxps(auVar16 | auVar24,(undefined1  [16])g_vectorfConstants._16_16_);
    auVar19._0_8_ = auVar16._0_8_ & 0x7fffffff7fffffff;
    auVar19._8_4_ = auVar16._8_4_ & 0x7fffffff;
    auVar19._12_4_ = auVar16._12_4_ & 0x7fffffff;
    auVar19 = minps(auVar19,hkMath::hkSse_floatOne);
    fVar18 = auVar19._0_4_;
    fVar17 = (hkMath::hkSse_floatOne._0_4_ - fVar18) * (float)0x3f000000;
    uVar4 = -(uint)((float)0x3f000000 < fVar18);
    auVar25._4_4_ = (hkMath::hkSse_floatOne._4_4_ - auVar19._4_4_) * (float)0x3f000000;
    auVar25._0_4_ = fVar17;
    auVar25._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar19._8_4_) * (float)0x3f000000;
    auVar25._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar19._12_4_) * (float)0x3f000000;
    auVar25 = sqrtps(in_XMM8,auVar25);
    fVar12 = (float)(~uVar4 & (uint)(fVar18 * fVar18) | (uint)fVar17 & uVar4);
    fVar17 = (float)(~uVar4 & (uint)fVar18 | auVar25._0_4_ & uVar4);
    fVar17 = ((((fVar12 * 0.0421632 + 0.024181312) * fVar12 + 0.045470025) * fVar12 + 0.074953005) *
              fVar12 + 0.16666752) * fVar12 * fVar17 + fVar17;
    fVar9 = (float)((uint)((float)0x3fc90fdb -
                          (float)((~-(uint)(fVar18 < 0.0001) &
                                   (~uVar4 & (uint)fVar17 |
                                   (uint)((float)0x3fc90fdb - (fVar17 + fVar17)) & uVar4) |
                                  (uint)fVar18 & -(uint)(fVar18 < 0.0001)) ^
                                 auVar16._0_4_ & 0x80000000)) ^
                   -(uint)((fVar9 * *(float *)(param_3 + 8) + fVar11 * *(float *)(param_3 + 0x18) +
                           fVar14 * *(float *)(param_3 + 0x28)) * fVar23 +
                           (fVar9 * *(float *)(param_3 + 4) + fVar11 * *(float *)(param_3 + 0x14) +
                           fVar14 * *(float *)(param_3 + 0x24)) * fVar22 +
                           (fVar9 * *(float *)param_3 + fVar11 * *(float *)(param_3 + 0x10) +
                           fVar14 * *(float *)(param_3 + 0x20)) * fVar20 < 0.0) & 0x80000000);
    if (fVar9 < 0.0) {
      uVar3 = 0;
      fVar11 = *(float *)(param_1 + 0xf8);
      if (fVar9 - 0.01 <= *(float *)(param_1 + 0xf8)) {
        fVar11 = fVar9 - 0.01;
      }
      *(float *)(param_1 + 0xf8) = fVar11;
    }
    else {
      uVar3 = 0;
      fVar11 = *(float *)(param_1 + 0xfc);
      if (*(float *)(param_1 + 0xfc) <= fVar9 + 0.01) {
        fVar11 = fVar9 + 0.01;
      }
      *(float *)(param_1 + 0xfc) = fVar11;
    }
  }
  else if (iVar2 == 7) {
    phVar1 = param_1 + (ulong)(byte)param_1[0x153] * 0x10 + 0x30;
    fVar9 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar14 = *(float *)(phVar1 + 8);
    auVar25 = *(undefined1 (*) [16])(param_3 + 0x20);
    phVar1 = param_1 + (ulong)(byte)param_1[0x154] * 0x10 + 0x70;
    fVar17 = *(float *)phVar1;
    fVar18 = *(float *)(phVar1 + 4);
    fVar12 = *(float *)(phVar1 + 8);
    phVar1 = param_1 + (ulong)(byte)param_1[0x173] * 0x10 + 0x30;
    fVar8 = *(float *)phVar1;
    fVar10 = *(float *)(phVar1 + 4);
    fVar13 = *(float *)(phVar1 + 8);
    phVar1 = param_1 + (ulong)(byte)param_1[0x174] * 0x10 + 0x70;
    fVar20 = *(float *)phVar1;
    fVar22 = *(float *)(phVar1 + 4);
    fVar23 = *(float *)(phVar1 + 8);
    fVar8 = (fVar8 * *(float *)(param_2 + 8) + fVar10 * *(float *)(param_2 + 0x18) +
            fVar13 * *(float *)(param_2 + 0x28)) *
            (fVar20 * *(float *)(param_3 + 8) + fVar22 * *(float *)(param_3 + 0x18) +
            fVar23 * auVar25._8_4_) +
            (fVar8 * *(float *)(param_2 + 4) + fVar10 * *(float *)(param_2 + 0x14) +
            fVar13 * *(float *)(param_2 + 0x24)) *
            (fVar20 * *(float *)(param_3 + 4) + fVar22 * *(float *)(param_3 + 0x14) +
            fVar23 * auVar25._4_4_) +
            (fVar8 * *(float *)param_2 + fVar10 * *(float *)(param_2 + 0x10) +
            fVar13 * *(float *)(param_2 + 0x20)) *
            (fVar20 * *(float *)param_3 + fVar22 * *(float *)(param_3 + 0x10) +
            fVar23 * auVar25._0_4_);
    fVar18 = (fVar9 * *(float *)(param_2 + 8) + fVar11 * *(float *)(param_2 + 0x18) +
             fVar14 * *(float *)(param_2 + 0x28)) *
             (fVar17 * *(float *)(param_3 + 8) + fVar18 * *(float *)(param_3 + 0x18) +
             fVar12 * auVar25._8_4_) +
             (fVar9 * *(float *)(param_2 + 4) + fVar11 * *(float *)(param_2 + 0x14) +
             fVar14 * *(float *)(param_2 + 0x24)) *
             (fVar17 * *(float *)(param_3 + 4) + fVar18 * *(float *)(param_3 + 0x14) +
             fVar12 * auVar25._4_4_) +
             (fVar9 * *(float *)param_2 + fVar11 * *(float *)(param_2 + 0x10) +
             fVar14 * *(float *)(param_2 + 0x20)) *
             (fVar17 * *(float *)param_3 + fVar18 * *(float *)(param_3 + 0x10) +
             fVar12 * auVar25._0_4_);
    auVar15._0_8_ = CONCAT44(fVar8,fVar18) & 0x7fffffff7fffffff;
    auVar15._8_8_ = 0;
    auVar16 = minps(auVar15,hkMath::hkSse_floatOne);
    fVar14 = auVar16._0_4_;
    fVar17 = auVar16._4_4_;
    auVar21._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar14) * (float)0x3f000000;
    auVar21._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar17) * (float)0x3f000000;
    auVar21._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar16._8_4_) * (float)0x3f000000;
    auVar21._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar16._12_4_) * (float)0x3f000000;
    uVar4 = -(uint)((float)0x3f000000 < fVar14);
    uVar5 = -(uint)((float)0x3f000000 < fVar17);
    auVar25 = sqrtps(auVar25,auVar21);
    fVar12 = (float)(~uVar4 & (uint)(fVar14 * fVar14) | uVar4 & (uint)auVar21._0_4_);
    fVar10 = (float)(~uVar5 & (uint)(fVar17 * fVar17) | uVar5 & (uint)auVar21._4_4_);
    fVar9 = (float)(~uVar4 & (uint)fVar14 | auVar25._0_4_ & uVar4);
    fVar11 = (float)(~uVar5 & (uint)fVar17 | auVar25._4_4_ & uVar5);
    fVar9 = ((((fVar12 * 0.0421632 + 0.024181312) * fVar12 + 0.045470025) * fVar12 + 0.074953005) *
             fVar12 + 0.16666752) * fVar12 * fVar9 + fVar9;
    fVar11 = ((((fVar10 * 0.0421632 + 0.024181312) * fVar10 + 0.045470025) * fVar10 + 0.074953005) *
              fVar10 + 0.16666752) * fVar10 * fVar11 + fVar11;
    fVar17 = (float)0x3fc90fdb -
             (float)((~-(uint)(fVar17 < 0.0001) &
                      (~uVar5 & (uint)fVar11 | (uint)((float)0x3fc90fdb - (fVar11 + fVar11)) & uVar5
                      ) | (uint)fVar17 & -(uint)(fVar17 < 0.0001)) ^ (uint)fVar8 & 0x80000000);
    fVar11 = ((float)0x3fc90fdb -
             (float)((~-(uint)(fVar14 < 0.0001) &
                      (~uVar4 & (uint)fVar9 | (uint)((float)0x3fc90fdb - (fVar9 + fVar9)) & uVar4) |
                     (uint)fVar14 & -(uint)(fVar14 < 0.0001)) ^ (uint)fVar18 & 0x80000000)) + 0.01;
    fVar9 = *(float *)(param_1 + 0x15c);
    if (*(float *)(param_1 + 0x15c) <= fVar11) {
      fVar9 = fVar11;
    }
    *(float *)(param_1 + 0x15c) = fVar9;
    if (fVar17 <= 1.5707964) {
      fVar9 = *(float *)(param_1 + 0x17c);
      if (*(float *)(param_1 + 0x17c) <= 1.5807964 - fVar17) {
        fVar9 = 1.5807964 - fVar17;
      }
      *(float *)(param_1 + 0x17c) = fVar9;
    }
    else {
      fVar9 = *(float *)(param_1 + 0x178);
      if (1.5607964 - fVar17 <= *(float *)(param_1 + 0x178)) {
        fVar9 = 1.5607964 - fVar17;
      }
      *(float *)(param_1 + 0x178) = fVar9;
    }
    phVar1 = param_1 + (ulong)(byte)param_1[0x133] * 0x10 + 0x30;
    fVar9 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar14 = *(float *)(phVar1 + 8);
    auVar25 = *(undefined1 (*) [16])(param_3 + 0x20);
    local_288 = fVar9 * *(float *)param_2 + fVar11 * *(float *)(param_2 + 0x10) +
                fVar14 * *(float *)(param_2 + 0x20);
    fStack_284 = fVar9 * *(float *)(param_2 + 4) + fVar11 * *(float *)(param_2 + 0x14) +
                 fVar14 * *(float *)(param_2 + 0x24);
    fStack_280 = fVar9 * *(float *)(param_2 + 8) + fVar11 * *(float *)(param_2 + 0x18) +
                 fVar14 * *(float *)(param_2 + 0x28);
    fStack_27c = fVar9 * *(float *)(param_2 + 0xc) + fVar11 * *(float *)(param_2 + 0x1c) +
                 fVar14 * *(float *)(param_2 + 0x2c);
    phVar1 = param_1 + (ulong)(byte)param_1[0x133] * 0x10 + 0x70;
    fVar9 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar14 = *(float *)(phVar1 + 8);
    local_278 = fVar9 * *(float *)param_3 + fVar11 * *(float *)(param_3 + 0x10) +
                fVar14 * auVar25._0_4_;
    fStack_274 = fVar9 * *(float *)(param_3 + 4) + fVar11 * *(float *)(param_3 + 0x14) +
                 fVar14 * auVar25._4_4_;
    fStack_270 = fVar9 * *(float *)(param_3 + 8) + fVar11 * *(float *)(param_3 + 0x18) +
                 fVar14 * auVar25._8_4_;
    fStack_26c = fVar9 * *(float *)(param_3 + 0xc) + fVar11 * *(float *)(param_3 + 0x1c) +
                 fVar14 * auVar25._12_4_;
    phVar1 = param_1 + (ulong)(byte)param_1[0x134] * 0x10 + 0x30;
    fVar9 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar14 = *(float *)(phVar1 + 8);
    local_268 = fVar9 * *(float *)param_2 + fVar11 * *(float *)(param_2 + 0x10) +
                fVar14 * *(float *)(param_2 + 0x20);
    fStack_264 = fVar9 * *(float *)(param_2 + 4) + fVar11 * *(float *)(param_2 + 0x14) +
                 fVar14 * *(float *)(param_2 + 0x24);
    fStack_260 = fVar9 * *(float *)(param_2 + 8) + fVar11 * *(float *)(param_2 + 0x18) +
                 fVar14 * *(float *)(param_2 + 0x28);
    fStack_25c = fVar9 * *(float *)(param_2 + 0xc) + fVar11 * *(float *)(param_2 + 0x1c) +
                 fVar14 * *(float *)(param_2 + 0x2c);
    phVar1 = param_1 + (ulong)(byte)param_1[0x134] * 0x10 + 0x70;
    fVar9 = *(float *)phVar1;
    fVar11 = *(float *)(phVar1 + 4);
    fVar14 = *(float *)(phVar1 + 8);
    local_258 = fVar9 * *(float *)param_3 + fVar11 * *(float *)(param_3 + 0x10) +
                fVar14 * auVar25._0_4_;
    fStack_254 = fVar9 * *(float *)(param_3 + 4) + fVar11 * *(float *)(param_3 + 0x14) +
                 fVar14 * auVar25._4_4_;
    fStack_250 = fVar9 * *(float *)(param_3 + 8) + fVar11 * *(float *)(param_3 + 0x18) +
                 fVar14 * auVar25._8_4_;
    fStack_24c = fVar9 * *(float *)(param_3 + 0xc) + fVar11 * *(float *)(param_3 + 0x1c) +
                 fVar14 * auVar25._12_4_;
    hkInternalConstraintUtils_calcRelativeAngle
              (&local_288,&local_278,&local_268,&local_258,local_248,local_298);
    if (local_298[0] < 0.0) {
      uVar3 = 0;
      fVar9 = *(float *)(param_1 + 0x138);
      if (local_298[0] - 0.01 <= *(float *)(param_1 + 0x138)) {
        fVar9 = local_298[0] - 0.01;
      }
      *(float *)(param_1 + 0x138) = fVar9;
    }
    else {
      uVar3 = 0;
      fVar9 = *(float *)(param_1 + 0x13c);
      if (*(float *)(param_1 + 0x13c) <= local_298[0] + 0.01) {
        fVar9 = local_298[0] + 0.01;
      }
      *(float *)(param_1 + 0x13c) = fVar9;
    }
  }
  else {
    hkErrStream::hkErrStream(local_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)local_248,"This type of constraint is not supported for loosening.");
    hkErrorFwd::messageWarning(0x7a501290,local_228,"Data/hkpConstraintDataUtils.cpp",0x188);
    hkErrStream::~hkErrStream(local_248);
    uVar3 = 1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

