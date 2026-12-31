// hkpKeyFrameUtility::applyHardKeyFrameAsynchronously(hkVector4f const&, hkQuaternionf const&, float, hkpRigidBody*)  Linux 0x1322b50

/* hkpKeyFrameUtility::applyHardKeyFrameAsynchronously(hkVector4f const&, hkQuaternionf const&,
   float, hkpRigidBody*) */

void hkpKeyFrameUtility::applyHardKeyFrameAsynchronously
               (hkVector4f *param_1,hkQuaternionf *param_2,float param_3,hkpRigidBody *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float extraout_XMM0_Db;
  float fVar12;
  float fVar13;
  float fVar14;
  float extraout_XMM0_Dc;
  float fVar15;
  float extraout_XMM0_Dd;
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
  float fVar28;
  undefined1 auVar26 [16];
  float fVar29;
  undefined1 auVar27 [16];
  float fVar31;
  float fVar32;
  undefined1 in_XMM6 [16];
  undefined1 auVar30 [16];
  float fVar33;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar15 = *(float *)(param_4 + 0x1cc);
  fVar17 = *(float *)(param_4 + 0x1bc);
  fVar8 = (float)hkpWorld::getCurrentTime(*(hkpWorld **)(param_4 + 0x10));
  fVar9 = (fVar8 - fVar17) * fVar15;
  fVar11 = (fVar8 - fVar17) * fVar15;
  fVar12 = (fVar8 - fVar17) * fVar15;
  fVar15 = (fVar8 - fVar17) * fVar15;
  fVar20 = (*(float *)(param_4 + 0x1e0) - *(float *)(param_4 + 0x1d0)) * fVar9 +
           *(float *)(param_4 + 0x1d0);
  fVar22 = (*(float *)(param_4 + 0x1e4) - *(float *)(param_4 + 0x1d4)) * fVar11 +
           *(float *)(param_4 + 0x1d4);
  fVar23 = (*(float *)(param_4 + 0x1e8) - *(float *)(param_4 + 0x1d8)) * fVar12 +
           *(float *)(param_4 + 0x1d8);
  fVar25 = (*(float *)(param_4 + 0x1ec) - *(float *)(param_4 + 0x1dc)) * fVar15 +
           *(float *)(param_4 + 0x1dc);
  fVar16 = fVar23 * fVar23 + fVar20 * fVar20;
  fVar17 = fVar25 * fVar25 + fVar22 * fVar22;
  fVar18 = fVar20 * fVar20 + fVar23 * fVar23;
  fVar8 = fVar22 * fVar22 + fVar25 * fVar25;
  fVar10 = fVar17 + fVar16;
  fVar16 = fVar16 + fVar17;
  fVar13 = fVar8 + fVar18;
  fVar18 = fVar18 + fVar8;
  auVar30._4_4_ = fVar16;
  auVar30._0_4_ = fVar10;
  auVar30._8_4_ = fVar13;
  auVar30._12_4_ = fVar18;
  auVar30 = rsqrtps(in_XMM6,auVar30);
  fVar24 = auVar30._0_4_;
  fVar31 = auVar30._4_4_;
  fVar32 = auVar30._8_4_;
  fVar33 = auVar30._12_4_;
  fVar17 = *(float *)(param_4 + 0x1f0);
  fVar8 = *(float *)(param_4 + 500);
  fVar19 = *(float *)(param_4 + 0x1f8);
  fVar21 = *(float *)(param_4 + 0x1fc);
  fVar14 = *(float *)param_2;
  fVar28 = *(float *)(param_2 + 4);
  fVar29 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar20 = (float)(~-(uint)(fVar10 <= 0.0) &
                  (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar24 * fVar24)
                        )) * fVar20;
  fVar22 = (float)(~-(uint)(fVar16 <= 0.0) &
                  (uint)(fVar31 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar31 * fVar31)
                        )) * fVar22;
  fVar23 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar32 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar32 * fVar32)
                        )) * fVar23;
  fVar25 = (float)(~-(uint)(fVar18 <= 0.0) &
                  (uint)(fVar33 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar33 * fVar33)
                        )) * fVar25;
  fVar13 = fVar14 * fVar17;
  fVar18 = fVar28 * fVar8;
  fVar24 = fVar29 * fVar19;
  fVar10 = (fVar5 * fVar5 - (float)0x3f000000) * fVar17 + (fVar24 + fVar18 + fVar13) * fVar14 +
           (fVar19 * fVar28 - fVar29 * fVar8) * fVar5;
  fVar16 = (fVar5 * fVar5 - (float)0x3f000000) * fVar8 + (fVar24 + fVar18 + fVar13) * fVar28 +
           (fVar17 * fVar29 - fVar14 * fVar19) * fVar5;
  fVar17 = (fVar5 * fVar5 - (float)0x3f000000) * fVar19 + (fVar24 + fVar18 + fVar13) * fVar29 +
           (fVar8 * fVar14 - fVar28 * fVar17) * fVar5;
  fVar8 = (fVar5 * fVar5 - (float)0x3f000000) * fVar21 + (fVar24 + fVar18 + fVar13) * fVar5 +
          (fVar21 * fVar5 - fVar5 * fVar21) * fVar5;
  local_38 = ((fVar10 + fVar10 + *(float *)param_1) -
             ((*(float *)(param_4 + 0x1c0) - *(float *)(param_4 + 0x1b0)) * fVar9 +
             *(float *)(param_4 + 0x1b0))) * param_3;
  fStack_34 = ((fVar16 + fVar16 + *(float *)(param_1 + 4)) -
              ((*(float *)(param_4 + 0x1c4) - *(float *)(param_4 + 0x1b4)) * fVar11 +
              *(float *)(param_4 + 0x1b4))) * param_3;
  fStack_30 = ((fVar17 + fVar17 + *(float *)(param_1 + 8)) -
              ((*(float *)(param_4 + 0x1c8) - *(float *)(param_4 + 0x1b8)) * fVar12 +
              *(float *)(param_4 + 0x1b8))) * param_3;
  fStack_2c = ((fVar8 + fVar8 + *(float *)(param_1 + 0xc)) -
              ((*(float *)(param_4 + 0x1cc) - *(float *)(param_4 + 0x1bc)) * fVar15 +
              *(float *)(param_4 + 0x1bc))) * param_3;
  uVar6 = hkUFloat8::getEncodedFloat((uchar)param_4[0x21a]);
  auVar1._4_4_ = -(uint)(ABS(*(float *)(param_4 + 0x234) - fStack_34) <= 1e-05);
  auVar1._0_4_ = -(uint)(ABS(*(float *)(param_4 + 0x230) - local_38) <= 1e-05);
  auVar1._8_4_ = -(uint)(ABS(*(float *)(param_4 + 0x238) - fStack_30) <= 1e-05);
  auVar1._12_4_ = -(uint)(ABS(*(float *)(param_4 + 0x23c) - fStack_2c) <= 1e-05);
  uVar7 = movmskps(uVar6,auVar1);
  if ((uVar7 & 7) != 7) {
    hkpEntity::activate((hkpEntity *)param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa0))(param_4 + 0x150,&local_38);
  }
  fVar15 = *(float *)param_2;
  fVar17 = *(float *)(param_2 + 4);
  fVar8 = *(float *)(param_2 + 8);
  fVar19 = *(float *)(param_2 + 0xc);
  local_38 = ((fVar8 * fVar22 - fVar23 * fVar17) - fVar19 * fVar20) + fVar25 * fVar15;
  fStack_34 = ((fVar15 * fVar23 - fVar20 * fVar8) - fVar19 * fVar22) + fVar25 * fVar17;
  fStack_30 = ((fVar17 * fVar20 - fVar22 * fVar15) - fVar19 * fVar23) + fVar25 * fVar8;
  auVar26._0_4_ = fVar23 * fVar8 + fVar20 * fVar15;
  auVar26._4_4_ = fVar25 * fVar19 + fVar22 * fVar17;
  auVar26._8_4_ = fVar20 * fVar15 + fVar23 * fVar8;
  auVar26._12_4_ = fVar22 * fVar17 + fVar25 * fVar19;
  fStack_2c = auVar26._8_4_ + auVar26._12_4_;
  fVar15 = fStack_30 * fStack_30 + local_38 * local_38;
  fVar17 = fStack_2c * fStack_2c + fStack_34 * fStack_34;
  fVar8 = local_38 * local_38 + fStack_30 * fStack_30;
  fVar19 = fStack_34 * fStack_34 + fStack_2c * fStack_2c;
  fVar21 = fVar17 + fVar15;
  fVar15 = fVar15 + fVar17;
  fVar17 = fVar19 + fVar8;
  fVar8 = fVar8 + fVar19;
  auVar4._4_4_ = fVar15;
  auVar4._0_4_ = fVar21;
  auVar4._8_4_ = fVar17;
  auVar4._12_4_ = fVar8;
  auVar30 = rsqrtps(auVar26,auVar4);
  fVar19 = auVar30._0_4_;
  fVar14 = auVar30._4_4_;
  fVar28 = auVar30._8_4_;
  fVar29 = auVar30._12_4_;
  local_38 = fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar19 * fVar19) * local_38;
  fStack_34 = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar14 * fVar14) *
              fStack_34;
  fStack_30 = fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar28 * fVar28) *
              fStack_30;
  fStack_2c = fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar29 * fVar29) * fStack_2c
  ;
  fVar15 = local_38 * local_38;
  fVar8 = fStack_34 * fStack_34;
  fVar21 = fStack_30 * fStack_30;
  auVar27._4_4_ = fVar15;
  auVar27._0_4_ = fVar15;
  auVar27._8_4_ = fVar15;
  auVar27._12_4_ = fVar15;
  fVar17 = fVar21 + fVar8 + fVar15;
  fVar19 = fVar21 + fVar8 + fVar15;
  fVar14 = fVar21 + fVar8 + fVar15;
  fVar21 = fVar21 + fVar8 + fVar15;
  if (1.4210855e-14 < fVar17) {
    auVar3._4_4_ = fVar19;
    auVar3._0_4_ = fVar17;
    auVar3._8_4_ = fVar14;
    auVar3._12_4_ = fVar21;
    auVar30 = rsqrtps(auVar27,auVar3);
    fVar15 = auVar30._0_4_;
    fVar8 = auVar30._4_4_;
    fVar28 = auVar30._8_4_;
    fVar29 = auVar30._12_4_;
    local_48 = (float)((uint)((float)(~-(uint)(fVar17 <= 0.0) &
                                     (uint)(fVar15 * (float)0x3f000000 *
                                           ((float)0x40400000 - fVar17 * fVar15 * fVar15))) *
                             local_38) ^ -(uint)(fStack_2c < 0.0) & 0x80000000);
    fStack_44 = (float)((uint)((float)(~-(uint)(fVar19 <= 0.0) &
                                      (uint)(fVar8 * (float)0x3f000000 *
                                            ((float)0x40400000 - fVar19 * fVar8 * fVar8))) *
                              fStack_34) ^ -(uint)(fStack_2c < 0.0) & 0x80000000);
    fStack_40 = (float)((uint)((float)(~-(uint)(fVar14 <= 0.0) &
                                      (uint)(fVar28 * (float)0x3f000000 *
                                            ((float)0x40400000 - fVar14 * fVar28 * fVar28))) *
                              fStack_30) ^ -(uint)(fStack_2c < 0.0) & 0x80000000);
    fStack_3c = (float)((uint)((float)(~-(uint)(fVar21 <= 0.0) &
                                      (uint)(fVar29 * (float)0x3f000000 *
                                            ((float)0x40400000 - fVar21 * fVar29 * fVar29))) *
                              fStack_2c) ^ -(uint)(fStack_2c < 0.0) & 0x80000000);
    fVar15 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_38);
    local_48 = fVar15 * param_3 * local_48;
    fStack_44 = extraout_XMM0_Db * param_3 * fStack_44;
    fStack_40 = extraout_XMM0_Dc * param_3 * fStack_40;
    fStack_3c = extraout_XMM0_Dd * param_3 * fStack_3c;
  }
  else {
    local_48 = 0.0;
    fStack_44 = 0.0;
    fStack_40 = 0.0;
    fStack_3c = 0.0;
  }
  uVar6 = hkUFloat8::getEncodedFloat((uchar)param_4[0x21b]);
  auVar2._4_4_ = -(uint)(ABS(*(float *)(param_4 + 0x244) - fStack_44) <= 1e-05);
  auVar2._0_4_ = -(uint)(ABS(*(float *)(param_4 + 0x240) - local_48) <= 1e-05);
  auVar2._8_4_ = -(uint)(ABS(*(float *)(param_4 + 0x248) - fStack_40) <= 1e-05);
  auVar2._12_4_ = -(uint)(ABS(*(float *)(param_4 + 0x24c) - fStack_3c) <= 1e-05);
  uVar7 = movmskps(uVar6,auVar2);
  if ((uVar7 & 7) != 7) {
    hkpEntity::activate((hkpEntity *)param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa8))(param_4 + 0x150,&local_48);
  }
  return;
}

