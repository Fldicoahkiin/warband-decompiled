// _hkSimpleConstraintUtil_Collide  Linux 0x12dae80

float hkSimpleConstraintUtil_Collide
                (long param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  float fVar31;
  float fVar34;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar33 [16];
  float fVar39;
  undefined1 in_XMM8 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  uint uStack_2c;
  
  if (HK_flyingcolors_constraintutil == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&HK_flyingcolors_constraintutil);
    if (HK_flyingcolors_constraintutil == '\0') {
      return 0.0;
    }
  }
  uVar8 = SUB84(local_48,0);
  hkSimpleConstraintUtil_getPointVelocity(param_1,param_3,param_4);
  fVar35 = param_2[3];
  if (fVar35 < (float)local_48._0_4_) {
    fVar15 = param_2[4];
    local_48._0_4_ = fVar35;
    if (fVar15 <= fVar35) {
      return 0.0;
    }
  }
  else {
    fVar15 = param_2[4];
  }
  fVar35 = param_2[1];
  fVar31 = -local_48._0_4_;
  fVar34 = -local_48._4_4_;
  auVar32._0_8_ = local_48 ^ 0x8000000080000000;
  auVar32._8_4_ = -local_48._8_4_;
  auVar32._12_4_ = -local_48._12_4_;
  *(undefined1 *)(param_2 + 6) = 0;
  fVar15 = fVar31 + fVar35 * fVar31 + fVar15;
  register0x000013c4 = auVar32._4_12_;
  local_48._0_4_ = fVar15;
  fVar23 = *(float *)(param_1 + 0x160) * fVar15 + fVar34 * *(float *)(param_1 + 0x170) +
           auVar32._8_4_ * *(float *)(param_1 + 0x180);
  fVar24 = *(float *)(param_1 + 0x164) * fVar15 + fVar34 * *(float *)(param_1 + 0x174) +
           auVar32._8_4_ * *(float *)(param_1 + 0x184);
  fVar25 = *(float *)(param_1 + 0x168) * fVar15 + fVar34 * *(float *)(param_1 + 0x178) +
           auVar32._8_4_ * *(float *)(param_1 + 0x188);
  fVar26 = *(float *)(param_1 + 0x16c) * fVar15 + fVar34 * *(float *)(param_1 + 0x17c) +
           auVar32._8_4_ * *(float *)(param_1 + 0x18c);
  fVar1 = param_2[2];
  auVar14._4_4_ = fVar1;
  auVar14._0_4_ = fVar1;
  auVar14._8_4_ = fVar1;
  auVar14._12_4_ = fVar1;
  auVar40._4_4_ = fVar23;
  auVar40._0_4_ = fVar23;
  auVar40._8_4_ = fVar23;
  auVar40._12_4_ = fVar23;
  auVar40 = rcpps(in_XMM8,auVar40);
  uVar10 = -(uint)(fVar1 < fVar23);
  uVar11 = -(uint)(fVar1 < fVar23);
  uVar12 = -(uint)(fVar1 < fVar23);
  uVar13 = -(uint)(fVar1 < fVar23);
  auVar19._4_4_ = uVar11;
  auVar19._0_4_ = uVar10;
  auVar19._8_4_ = uVar12;
  auVar19._12_4_ = uVar13;
  iVar7 = movmskps(0x1445b90,auVar19);
  *(bool *)(param_2 + 6) = iVar7 != 0;
  local_38 = (float)((uint)(((float)0x40000000 - fVar23 * auVar40._0_4_) * auVar40._0_4_ * fVar1 *
                           fVar23) & uVar10 | ~uVar10 & (uint)fVar23);
  fStack_34 = (float)((uint)(((float)0x40000000 - fVar23 * auVar40._4_4_) * auVar40._4_4_ * fVar1 *
                            fVar24) & uVar11 | ~uVar11 & (uint)fVar24);
  fStack_30 = (float)((uint)(((float)0x40000000 - fVar23 * auVar40._8_4_) * auVar40._8_4_ * fVar1 *
                            fVar25) & uVar12 | ~uVar12 & (uint)fVar25);
  uStack_2c = (uint)(((float)0x40000000 - fVar23 * auVar40._12_4_) * auVar40._12_4_ * fVar1 * fVar26
                    ) & uVar13 | ~uVar13 & (uint)fVar26;
  fVar23 = *param_2;
  if ((fVar23 * fVar23 * local_38 * local_38 < fStack_34 * fStack_34 + fStack_30 * fStack_30) ||
     (local_38 < 0.0)) {
    fVar46 = fVar34 * fVar34;
    fVar47 = auVar32._8_4_ * auVar32._8_4_;
    fVar24 = *(float *)(param_1 + 0x13c);
    auVar18._0_4_ = fVar24 * fVar15;
    auVar18._4_4_ = fVar24 * fVar15;
    auVar18._8_4_ = fVar24 * fVar15;
    auVar18._12_4_ = fVar24 * fVar15;
    auVar29._4_4_ = -(uint)(fVar1 < auVar18._4_4_);
    auVar29._0_4_ = -(uint)(fVar1 < auVar18._0_4_);
    auVar29._8_4_ = -(uint)(fVar1 < auVar18._8_4_);
    auVar29._12_4_ = -(uint)(fVar1 < auVar18._12_4_);
    auVar40 = minps(auVar18,auVar14);
    iVar9 = movmskps(uVar8,auVar29);
    fVar16 = auVar40._0_4_;
    bVar6 = iVar9 != 0 || iVar7 != 0;
    *(bool *)(param_2 + 6) = bVar6;
    fVar24 = *(float *)(param_1 + 0x13c);
    fVar25 = *(float *)(param_1 + 0x144);
    fVar26 = *(float *)(param_1 + 0x148);
    fVar36 = *(float *)(param_1 + 0x14c);
    fVar38 = *(float *)(param_1 + 0x154);
    fVar39 = *(float *)(param_1 + 0x158);
    fVar5 = *(float *)(param_1 + 0x15c);
    fVar34 = fVar34 - *(float *)(param_1 + 0x134) * auVar40._4_4_;
    fVar37 = auVar32._8_4_ - *(float *)(param_1 + 0x138) * auVar40._8_4_;
    auVar48._4_4_ = fVar37;
    auVar48._0_4_ = fVar37;
    auVar48._8_4_ = fVar37;
    auVar48._12_4_ = fVar37;
    fVar17 = (fVar25 * fVar37 - fVar34 * fVar38) * fVar36;
    fVar28 = (fVar39 * fVar34 - fVar38 * fVar37) * fVar36;
    fVar42 = fVar28 * fVar28;
    fVar44 = fVar17 * fVar17;
    fVar41 = fVar44 + fVar42 + 0.0;
    fVar43 = fVar44 + fVar42 + 0.0;
    fVar45 = fVar44 + fVar42 + 0.0;
    fVar44 = fVar44 + fVar42 + 0.0;
    auVar3._4_4_ = fVar43;
    auVar3._0_4_ = fVar41;
    auVar3._8_4_ = fVar45;
    auVar3._12_4_ = fVar44;
    auVar19 = rcpps(ZEXT416((uint)fVar23),auVar3);
    fVar42 = fVar16 * fVar23 * fVar16 * fVar23;
    fVar30 = fVar16 * fVar23 * fVar16 * fVar23;
    auVar27._0_4_ =
         ((float)0x40000000 - fVar41 * auVar19._0_4_) * auVar19._0_4_ *
         fVar16 * fVar23 * fVar16 * fVar23;
    auVar27._4_4_ = ((float)0x40000000 - fVar43 * auVar19._4_4_) * auVar19._4_4_ * fVar42;
    auVar27._8_4_ = ((float)0x40000000 - fVar45 * auVar19._8_4_) * auVar19._8_4_ * fVar30;
    auVar27._12_4_ =
         ((float)0x40000000 - fVar44 * auVar19._12_4_) * auVar19._12_4_ *
         fVar16 * fVar23 * fVar16 * fVar23;
    uVar10 = -(uint)(fVar42 < fVar43);
    uVar11 = -(uint)(fVar30 < fVar45);
    auVar19 = rsqrtps(auVar48,auVar27);
    fVar23 = auVar19._4_4_;
    fVar42 = auVar19._8_4_;
    fStack_34 = (float)((uint)((float)(~-(uint)(auVar27._4_4_ <= 0.0) &
                                      (uint)(fVar23 * (float)0x3f000000 *
                                             ((float)0x40400000 - fVar23 * auVar27._4_4_ * fVar23) *
                                            auVar27._4_4_)) * fVar28) & uVar10 |
                       ~uVar10 & (uint)fVar28);
    fStack_30 = (float)((uint)((float)(~-(uint)(auVar27._8_4_ <= 0.0) &
                                      (uint)(fVar42 * (float)0x3f000000 *
                                             ((float)0x40400000 - fVar42 * auVar27._8_4_ * fVar42) *
                                            auVar27._8_4_)) * fVar17) & uVar11 |
                       ~uVar11 & (uint)fVar17);
    fVar17 = ((fVar15 - *(float *)(param_1 + 0x130) * fVar16) -
             fStack_34 * *(float *)(param_1 + 0x140)) - fStack_30 * *(float *)(param_1 + 0x150);
    fVar15 = *(float *)(param_1 + 0x13c);
    auVar21._0_4_ = fVar15 * (fVar17 - fVar35 * fVar31);
    auVar21._4_4_ = fVar15 * (fVar17 - fVar35 * fVar31);
    auVar21._8_4_ = fVar15 * (fVar17 - fVar35 * fVar31);
    auVar21._12_4_ = fVar15 * (fVar17 - fVar35 * fVar31);
    auVar19 = maxps(auVar21,ZEXT816(0));
    uVar10 = -(uint)(fVar1 < fVar16 + auVar19._0_4_);
    uVar11 = -(uint)(fVar1 < fVar16 + auVar19._4_4_);
    uVar12 = -(uint)(fVar1 < fVar16 + auVar19._8_4_);
    uVar13 = -(uint)(fVar1 < fVar16 + auVar19._12_4_);
    auVar2._4_4_ = uVar11;
    auVar2._0_4_ = uVar10;
    auVar2._8_4_ = uVar12;
    auVar2._12_4_ = uVar13;
    iVar7 = movmskps(0x1445b80,auVar2);
    bVar6 = iVar7 != 0 || bVar6;
    fVar35 = (float)((uint)(fVar1 - fVar16) & uVar10 | ~uVar10 & (uint)auVar19._0_4_);
    fVar23 = fVar35 + fVar16;
    *(bool *)(param_2 + 6) = bVar6;
    fVar15 = *(float *)(param_1 + 0x13c);
    local_48._4_4_ =
         ((fVar34 - fStack_34 * fVar25) - fStack_30 * fVar38) -
         (float)((uint)(fVar1 - fVar16) & uVar11 | ~uVar11 & (uint)auVar19._4_4_) *
         *(float *)(param_1 + 0x134);
    fStack_40 = ((fVar37 - fStack_34 * fVar26) - fStack_30 * fVar39) -
                (float)((uint)(fVar1 - fVar16) & uVar12 | ~uVar12 & (uint)auVar19._8_4_) *
                *(float *)(param_1 + 0x138);
    local_48._0_4_ = fVar17 - fVar35 * *(float *)(param_1 + 0x130);
    fStack_3c = (((auVar32._12_4_ - fVar24 * auVar40._12_4_) - fStack_34 * fVar36) -
                fStack_30 * fVar5) -
                (float)((uint)(fVar1 - fVar16) & uVar13 | ~uVar13 & (uint)auVar19._12_4_) * fVar15;
    fVar35 = (float)local_48._4_4_ * (float)local_48._4_4_;
    fVar24 = fStack_40 * fStack_40;
    auVar33._0_4_ = fVar24 + fVar35 + 0.0;
    auVar33._4_4_ = fVar24 + fVar35 + 0.0;
    auVar33._8_4_ = fVar24 + fVar35 + 0.0;
    auVar33._12_4_ = fVar24 + fVar35 + 0.0;
    auVar4._4_4_ = fVar47 + fVar46 + 0.0;
    auVar4._0_4_ = fVar47 + fVar46 + 0.0;
    auVar4._8_4_ = fVar47 + fVar46 + 0.0;
    auVar4._12_4_ = fVar47 + fVar46 + 0.0;
    auVar19 = minps(auVar33,auVar4);
    auVar40 = rsqrtps(ZEXT816(0),auVar19);
    fVar34 = auVar19._0_4_;
    fVar36 = auVar19._4_4_;
    fVar38 = auVar19._8_4_;
    fVar39 = auVar19._12_4_;
    fVar24 = auVar40._0_4_;
    fVar25 = auVar40._4_4_;
    fVar26 = auVar40._8_4_;
    fVar31 = auVar40._12_4_;
    fVar35 = param_2[5];
    auVar22._0_4_ =
         fVar23 + fVar15 * (float)(~-(uint)(fVar34 <= 0.0) &
                                  (uint)(fVar24 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar34 * fVar24 * fVar24) * fVar34)) *
                  fVar35;
    auVar22._4_4_ =
         fVar23 + fVar15 * (float)(~-(uint)(fVar36 <= 0.0) &
                                  (uint)(fVar25 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar36 * fVar25 * fVar25) * fVar36)) *
                  fVar35;
    auVar22._8_4_ =
         fVar23 + fVar15 * (float)(~-(uint)(fVar38 <= 0.0) &
                                  (uint)(fVar26 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar38 * fVar26 * fVar26) * fVar38)) *
                  fVar35;
    auVar22._12_4_ =
         fVar23 + fVar15 * (float)(~-(uint)(fVar39 <= 0.0) &
                                  (uint)(fVar31 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar39 * fVar31 * fVar31) * fVar39)) *
                  fVar35;
    auVar20._4_4_ = -(uint)(fVar1 < auVar22._4_4_);
    auVar20._0_4_ = -(uint)(fVar1 < auVar22._0_4_);
    auVar20._8_4_ = -(uint)(fVar1 < auVar22._8_4_);
    auVar20._12_4_ = -(uint)(fVar1 < auVar22._12_4_);
    auVar14 = minps(auVar14,auVar22);
    iVar7 = movmskps(iVar7,auVar20);
    local_38 = auVar14._0_4_;
    uStack_2c = 0;
    *(bool *)(param_2 + 6) = iVar7 != 0 || bVar6;
  }
  hkSimpleConstraintUtil_applyImpulse(param_1,&local_38,param_3,param_4);
  return local_38;
}

