// hkpKeyFrameUtility::applySoftKeyFrame(hkpKeyFrameUtility::KeyFrameInfo const&, hkpKeyFrameUtility::AccelerationInfo&, float, float, hkpRigidBody*)  Linux 0x13224f0

/* hkpKeyFrameUtility::applySoftKeyFrame(hkpKeyFrameUtility::KeyFrameInfo const&,
   hkpKeyFrameUtility::AccelerationInfo&, float, float, hkpRigidBody*) */

void hkpKeyFrameUtility::applySoftKeyFrame
               (KeyFrameInfo *param_1,AccelerationInfo *param_2,float param_3,float param_4,
               hkpRigidBody *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar14 = *(float *)(param_2 + 0x48);
  fVar16 = *(float *)param_1 - *(float *)(param_5 + 0x1a0);
  fVar17 = *(float *)(param_1 + 4) - *(float *)(param_5 + 0x1a4);
  fVar18 = *(float *)(param_1 + 8) - *(float *)(param_5 + 0x1a8);
  fVar21 = *(float *)(param_1 + 0xc) - *(float *)(param_5 + 0x1ac);
  hkUFloat8::getEncodedFloat((uchar)param_5[0x21b]);
  uVar9 = hkUFloat8::getEncodedFloat((uchar)param_5[0x21a]);
  if (fVar14 * fVar14 < fVar18 * fVar18 + fVar17 * fVar17 + fVar16 * fVar16) {
    hkpRigidBody::setPositionAndRotation((hkVector4f *)param_5,(hkQuaternionf *)param_1);
    hkpEntity::activate((hkpEntity *)param_5);
    (**(code **)(*(long *)(param_5 + 0x150) + 0xa8))(param_5 + 0x150,param_1 + 0x30);
    hkpEntity::activate((hkpEntity *)param_5);
    uVar9 = (**(code **)(*(long *)(param_5 + 0x150) + 0xa0))(param_5 + 0x150,param_1 + 0x20);
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar21 = 0.0;
  }
  fVar14 = *(float *)(param_1 + 0x10);
  fVar22 = *(float *)(param_1 + 0x14);
  fVar23 = *(float *)(param_1 + 0x18);
  fVar24 = *(float *)(param_1 + 0x1c);
  auVar27 = ZEXT816(0);
  fVar25 = *(float *)(param_5 + 0x1e0);
  fVar15 = *(float *)(param_5 + 0x1e4);
  fVar19 = *(float *)(param_5 + 0x1e8);
  fVar20 = *(float *)(param_5 + 0x1ec);
  fVar5 = *(float *)(param_5 + 0x240);
  fVar6 = *(float *)(param_5 + 0x244);
  fVar7 = *(float *)(param_5 + 0x248);
  fVar8 = *(float *)(param_5 + 0x24c);
  fVar11 = ((fVar23 * fVar15 - fVar19 * fVar22) - fVar24 * fVar25) + fVar20 * fVar14;
  fVar12 = ((fVar14 * fVar19 - fVar25 * fVar23) - fVar24 * fVar15) + fVar20 * fVar22;
  fVar13 = ((fVar22 * fVar25 - fVar15 * fVar14) - fVar24 * fVar19) + fVar20 * fVar23;
  fVar14 = fVar25 * fVar14 + fVar19 * fVar23 + fVar15 * fVar22 + fVar20 * fVar24;
  fVar22 = *(float *)(param_5 + 0x230);
  fVar23 = *(float *)(param_5 + 0x234);
  fVar24 = *(float *)(param_5 + 0x238);
  fVar25 = *(float *)(param_5 + 0x23c);
  local_48 = (*(float *)(param_1 + 0x30) - fVar5) * *(float *)(param_2 + 0x30) * param_3 +
             (float)((uint)(fVar11 + fVar11) ^ -(uint)(fVar14 < 0.0) & 0x80000000) *
             *(float *)(param_2 + 0x10);
  fStack_44 = (*(float *)(param_1 + 0x34) - fVar6) * *(float *)(param_2 + 0x34) * param_3 +
              (float)((uint)(fVar12 + fVar12) ^ -(uint)(fVar14 < 0.0) & 0x80000000) *
              *(float *)(param_2 + 0x14);
  fStack_40 = (*(float *)(param_1 + 0x38) - fVar7) * *(float *)(param_2 + 0x38) * param_3 +
              (float)((uint)(fVar13 + fVar13) ^ -(uint)(fVar14 < 0.0) & 0x80000000) *
              *(float *)(param_2 + 0x18);
  fStack_3c = (*(float *)(param_1 + 0x3c) - fVar8) * *(float *)(param_2 + 0x3c) * param_3 +
              (float)((uint)(fVar14 + fVar14) ^ -(uint)(fVar14 < 0.0) & 0x80000000) *
              *(float *)(param_2 + 0x1c);
  fVar14 = *(float *)(param_2 + 0x40);
  fVar15 = fVar14 * param_3;
  local_38 = (*(float *)(param_1 + 0x20) - fVar22) * *(float *)(param_2 + 0x20) * param_3 +
             fVar16 * *(float *)param_2;
  fStack_34 = (*(float *)(param_1 + 0x24) - fVar23) * *(float *)(param_2 + 0x24) * param_3 +
              fVar17 * *(float *)(param_2 + 4);
  fStack_30 = (*(float *)(param_1 + 0x28) - fVar24) * *(float *)(param_2 + 0x28) * param_3 +
              fVar18 * *(float *)(param_2 + 8);
  fStack_2c = (*(float *)(param_1 + 0x2c) - fVar25) * *(float *)(param_2 + 0x2c) * param_3 +
              fVar21 * *(float *)(param_2 + 0xc);
  fVar16 = local_38 * local_38;
  fVar18 = fStack_34 * fStack_34;
  fVar19 = fStack_30 * fStack_30;
  auVar26._4_4_ = fVar16;
  auVar26._0_4_ = fVar16;
  auVar26._8_4_ = fVar16;
  auVar26._12_4_ = fVar16;
  fVar17 = fVar19 + fVar18 + fVar16;
  fVar21 = fVar19 + fVar18 + fVar16;
  fVar20 = fVar19 + fVar18 + fVar16;
  fVar19 = fVar19 + fVar18 + fVar16;
  if (fVar15 * fVar15 < fVar17) {
    auVar3._4_4_ = fVar21;
    auVar3._0_4_ = fVar17;
    auVar3._8_4_ = fVar20;
    auVar3._12_4_ = fVar19;
    auVar27 = rsqrtps(auVar26,auVar3);
    fVar16 = auVar27._0_4_;
    fVar18 = auVar27._4_4_;
    fVar11 = auVar27._8_4_;
    fVar12 = auVar27._12_4_;
    uVar9 = 0x1445b80;
    auVar27._0_4_ = fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar16 * fVar16);
    auVar27._4_4_ = fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar18 * fVar18);
    auVar27._8_4_ = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar11 * fVar11);
    auVar27._12_4_ = fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar12 * fVar12);
    local_38 = local_38 * (float)(~-(uint)(fVar17 <= 0.0) & (uint)auVar27._0_4_) * fVar15;
    fStack_34 = fStack_34 *
                (float)(~-(uint)(fVar21 <= 0.0) & (uint)auVar27._4_4_) * fVar14 * param_3;
    fStack_30 = fStack_30 *
                (float)(~-(uint)(fVar20 <= 0.0) & (uint)auVar27._8_4_) * fVar14 * param_3;
    fStack_2c = fStack_2c *
                (float)(~-(uint)(fVar19 <= 0.0) & (uint)auVar27._12_4_) * fVar14 * param_3;
  }
  fVar14 = *(float *)(param_2 + 0x44);
  fVar20 = fVar14 * param_3;
  fVar16 = local_48 * local_48;
  fVar18 = fStack_44 * fStack_44;
  fVar15 = fStack_40 * fStack_40;
  fVar17 = fVar15 + fVar18 + fVar16;
  fVar21 = fVar15 + fVar18 + fVar16;
  fVar19 = fVar15 + fVar18 + fVar16;
  fVar15 = fVar15 + fVar18 + fVar16;
  if (fVar20 * fVar20 < fVar17) {
    auVar1._4_4_ = fVar21;
    auVar1._0_4_ = fVar17;
    auVar1._8_4_ = fVar19;
    auVar1._12_4_ = fVar15;
    auVar27 = rsqrtps(auVar27,auVar1);
    fVar16 = auVar27._0_4_;
    fVar18 = auVar27._4_4_;
    fVar11 = auVar27._8_4_;
    fVar12 = auVar27._12_4_;
    uVar9 = 0x1445b80;
    local_48 = local_48 *
               (float)(~-(uint)(fVar17 <= 0.0) &
                      (uint)(fVar16 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar17 * fVar16 * fVar16))) * fVar20;
    fStack_44 = fStack_44 *
                (float)(~-(uint)(fVar21 <= 0.0) &
                       (uint)(fVar18 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar21 * fVar18 * fVar18))) * fVar14 * param_3;
    fStack_40 = fStack_40 *
                (float)(~-(uint)(fVar19 <= 0.0) &
                       (uint)(fVar11 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar19 * fVar11 * fVar11))) * fVar14 * param_3;
    fStack_3c = fStack_3c *
                (float)(~-(uint)(fVar15 <= 0.0) &
                       (uint)(fVar12 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar15 * fVar12 * fVar12))) * fVar14 * param_3;
  }
  local_48 = local_48 + fVar5;
  fStack_44 = fStack_44 + fVar6;
  fStack_40 = fStack_40 + fVar7;
  fStack_3c = fStack_3c + fVar8;
  local_38 = local_38 + fVar22;
  fStack_34 = fStack_34 + fVar23;
  fStack_30 = fStack_30 + fVar24;
  fStack_2c = fStack_2c + fVar25;
  auVar2._4_4_ = -(uint)(ABS(fVar6 - fStack_44) <= 1e-05);
  auVar2._0_4_ = -(uint)(ABS(fVar5 - local_48) <= 1e-05);
  auVar2._8_4_ = -(uint)(ABS(fVar7 - fStack_40) <= 1e-05);
  auVar2._12_4_ = -(uint)(ABS(fVar8 - fStack_3c) <= 1e-05);
  uVar10 = movmskps(uVar9,auVar2);
  uVar10 = uVar10 & 7;
  if (uVar10 != 7) {
    hkpEntity::activate((hkpEntity *)param_5);
    uVar10 = (**(code **)(*(long *)(param_5 + 0x150) + 0xa8))(param_5 + 0x150,&local_48);
    fVar22 = *(float *)(param_5 + 0x230);
    fVar23 = *(float *)(param_5 + 0x234);
    fVar24 = *(float *)(param_5 + 0x238);
    fVar25 = *(float *)(param_5 + 0x23c);
  }
  auVar4._4_4_ = -(uint)(ABS(fVar23 - fStack_34) <= 1e-05);
  auVar4._0_4_ = -(uint)(ABS(fVar22 - local_38) <= 1e-05);
  auVar4._8_4_ = -(uint)(ABS(fVar24 - fStack_30) <= 1e-05);
  auVar4._12_4_ = -(uint)(ABS(fVar25 - fStack_2c) <= 1e-05);
  uVar10 = movmskps(uVar10,auVar4);
  if ((uVar10 & 7) != 7) {
    hkpEntity::activate((hkpEntity *)param_5);
    (**(code **)(*(long *)(param_5 + 0x150) + 0xa0))(param_5 + 0x150,&local_38);
  }
  return;
}

