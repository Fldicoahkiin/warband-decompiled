// hkpKeyFrameUtility::applyHardKeyFrame(hkVector4f const&, hkQuaternionf const&, float, hkpRigidBody*)  Linux 0x1322860

/* hkpKeyFrameUtility::applyHardKeyFrame(hkVector4f const&, hkQuaternionf const&, float,
   hkpRigidBody*) */

void hkpKeyFrameUtility::applyHardKeyFrame
               (hkVector4f *param_1,hkQuaternionf *param_2,float param_3,hkpRigidBody *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EAX;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_EAX;
  float fVar6;
  float extraout_XMM0_Db;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  float fVar19;
  undefined1 auVar20 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar6 = *(float *)param_2;
  fVar11 = *(float *)(param_2 + 4);
  fVar12 = *(float *)(param_2 + 8);
  fVar13 = *(float *)(param_2 + 0xc);
  fVar9 = *(float *)(param_4 + 0x1f0);
  fVar10 = *(float *)(param_4 + 500);
  fVar18 = *(float *)(param_4 + 0x1f8);
  fVar19 = *(float *)(param_4 + 0x1fc);
  fVar14 = fVar6 * fVar9;
  fVar16 = fVar11 * fVar10;
  fVar17 = fVar12 * fVar18;
  fVar7 = (fVar13 * fVar13 - (float)0x3f000000) * fVar9 + (fVar17 + fVar16 + fVar14) * fVar6 +
          (fVar18 * fVar11 - fVar10 * fVar12) * fVar13;
  fVar8 = (fVar13 * fVar13 - (float)0x3f000000) * fVar10 + (fVar17 + fVar16 + fVar14) * fVar11 +
          (fVar9 * fVar12 - fVar18 * fVar6) * fVar13;
  fVar9 = (fVar13 * fVar13 - (float)0x3f000000) * fVar18 + (fVar17 + fVar16 + fVar14) * fVar12 +
          (fVar10 * fVar6 - fVar9 * fVar11) * fVar13;
  fVar10 = (fVar13 * fVar13 - (float)0x3f000000) * fVar19 + (fVar17 + fVar16 + fVar14) * fVar13 +
           (fVar19 * fVar13 - fVar19 * fVar13) * fVar13;
  local_28 = ((fVar7 + fVar7 + *(float *)param_1) - *(float *)(param_4 + 0x1c0)) * param_3;
  fStack_24 = ((fVar8 + fVar8 + *(float *)(param_1 + 4)) - *(float *)(param_4 + 0x1c4)) * param_3;
  fStack_20 = ((fVar9 + fVar9 + *(float *)(param_1 + 8)) - *(float *)(param_4 + 0x1c8)) * param_3;
  fStack_1c = ((fVar10 + fVar10 + *(float *)(param_1 + 0xc)) - *(float *)(param_4 + 0x1cc)) *
              param_3;
  auVar15._4_4_ = -(uint)(ABS(*(float *)(param_4 + 0x234) - fStack_24) <= 1e-05);
  auVar15._0_4_ = -(uint)(ABS(*(float *)(param_4 + 0x230) - local_28) <= 1e-05);
  auVar15._8_4_ = -(uint)(ABS(*(float *)(param_4 + 0x238) - fStack_20) <= 1e-05);
  auVar15._12_4_ = -(uint)(ABS(*(float *)(param_4 + 0x23c) - fStack_1c) <= 1e-05);
  uVar4 = movmskps(in_EAX,auVar15);
  if ((uVar4 & 7) != 7) {
    hkpEntity::activate((hkpEntity *)param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa0))(param_4 + 0x150,&local_28);
    fVar6 = *(float *)param_2;
    fVar11 = *(float *)(param_2 + 4);
    fVar12 = *(float *)(param_2 + 8);
    fVar13 = *(float *)(param_2 + 0xc);
  }
  auVar15 = *(undefined1 (*) [16])(param_4 + 0x1e0);
  fVar9 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar18 = auVar15._8_4_;
  fVar19 = auVar15._12_4_;
  local_28 = ((fVar10 * fVar12 - fVar18 * fVar11) - fVar13 * fVar9) + fVar19 * fVar6;
  fStack_24 = ((fVar18 * fVar6 - fVar9 * fVar12) - fVar13 * fVar10) + fVar19 * fVar11;
  fStack_20 = ((fVar9 * fVar11 - fVar10 * fVar6) - fVar13 * fVar18) + fVar19 * fVar12;
  fStack_1c = fVar6 * fVar9 + fVar12 * fVar18 + fVar11 * fVar10 + fVar13 * fVar19;
  uVar5 = 0x1445b80;
  fVar11 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar12 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar13 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar9 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar6 = fVar12 + fVar11;
  fVar11 = fVar11 + fVar12;
  fVar12 = fVar9 + fVar13;
  fVar13 = fVar13 + fVar9;
  auVar1._4_4_ = fVar11;
  auVar1._0_4_ = fVar6;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar13;
  auVar15 = rsqrtps(auVar15,auVar1);
  fVar9 = auVar15._0_4_;
  fVar10 = auVar15._4_4_;
  fVar18 = auVar15._8_4_;
  fVar19 = auVar15._12_4_;
  local_28 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar9 * fVar9) * local_28;
  fStack_24 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10) *
              fStack_24;
  fStack_20 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar18 * fVar18) *
              fStack_20;
  fStack_1c = fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar19 * fVar19) *
              fStack_1c;
  if (1.4210855e-14 < fStack_20 * fStack_20 + fStack_24 * fStack_24 + local_28 * local_28) {
    fVar6 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_28);
    fVar11 = local_28 * local_28;
    fVar12 = fStack_24 * fStack_24;
    fVar13 = fStack_20 * fStack_20;
    auVar20._0_4_ = fVar12 + fVar11;
    auVar20._4_4_ = fVar12 + fVar11;
    auVar20._8_4_ = fVar12 + fVar11;
    auVar20._12_4_ = fVar12 + fVar11;
    fVar11 = fVar13 + auVar20._0_4_;
    fVar12 = fVar13 + auVar20._4_4_;
    fVar9 = fVar13 + auVar20._8_4_;
    fVar13 = fVar13 + auVar20._12_4_;
    auVar3._4_4_ = fVar12;
    auVar3._0_4_ = fVar11;
    auVar3._8_4_ = fVar9;
    auVar3._12_4_ = fVar13;
    auVar15 = rsqrtps(auVar20,auVar3);
    fVar10 = auVar15._0_4_;
    fVar18 = auVar15._4_4_;
    fVar19 = auVar15._8_4_;
    fVar7 = auVar15._12_4_;
    fVar6 = fVar6 * param_3 *
            (float)((uint)((float)(~-(uint)(fVar11 <= 0.0) &
                                  (uint)(fVar10 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar11 * fVar10 * fVar10))) * local_28)
                   ^ -(uint)(fStack_1c < 0.0) & 0x80000000);
    fVar11 = extraout_XMM0_Db * param_3 *
             (float)((uint)((float)(~-(uint)(fVar12 <= 0.0) &
                                   (uint)(fVar18 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar12 * fVar18 * fVar18))) *
                           fStack_24) ^ -(uint)(fStack_1c < 0.0) & 0x80000000);
    fVar12 = extraout_XMM0_Dc * param_3 *
             (float)((uint)((float)(~-(uint)(fVar9 <= 0.0) &
                                   (uint)(fVar19 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar9 * fVar19 * fVar19))) * fStack_20
                           ) ^ -(uint)(fStack_1c < 0.0) & 0x80000000);
    fVar13 = extraout_XMM0_Dd * param_3 *
             (float)((uint)((float)(~-(uint)(fVar13 <= 0.0) &
                                   (uint)(fVar7 * (float)0x3f000000 *
                                         ((float)0x40400000 - fVar13 * fVar7 * fVar7))) * fStack_1c)
                    ^ -(uint)(fStack_1c < 0.0) & 0x80000000);
    local_38 = CONCAT44(fVar11,fVar6);
    uStack_30 = CONCAT44(fVar13,fVar12);
    uVar5 = extraout_EAX;
  }
  else {
    fVar6 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    local_38 = 0;
    uStack_30 = 0;
  }
  auVar2._4_4_ = -(uint)(ABS(*(float *)(param_4 + 0x244) - fVar11) <= 1e-05);
  auVar2._0_4_ = -(uint)(ABS(*(float *)(param_4 + 0x240) - fVar6) <= 1e-05);
  auVar2._8_4_ = -(uint)(ABS(*(float *)(param_4 + 0x248) - fVar12) <= 1e-05);
  auVar2._12_4_ = -(uint)(ABS(*(float *)(param_4 + 0x24c) - fVar13) <= 1e-05);
  uVar4 = movmskps(uVar5,auVar2);
  if ((uVar4 & 7) != 7) {
    hkpEntity::activate((hkpEntity *)param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa8))(param_4 + 0x150,&local_38);
  }
  return;
}

