// createRagdollContraint(hkpRigidBody*, hkpRigidBody*, float, float, float, float, float, float, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0xe5c450

/* createRagdollContraint(hkpRigidBody*, hkpRigidBody*, float, float, float, float, float, float,
   hkVector4f const&, hkVector4f const&, hkVector4f const&) */

hkpRagdollConstraintData *
createRagdollContraint
          (hkpRigidBody *param_1,hkpRigidBody *param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,hkVector4f *param_9,hkVector4f *param_10,
          hkVector4f *param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  hkpRagdollConstraintData *this;
  long *in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  float fVar11;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar12;
  undefined8 extraout_XMM1_Qb_00;
  undefined1 auVar9 [16];
  undefined8 extraout_XMM1_Qb_01;
  undefined1 auVar10 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  hkVector4f local_a8 [16];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  hkVector4f local_78 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  hkVector4f::setTransformedInversePos(local_a8,(hkTransformf *)(param_2 + 0x170),param_9);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)&local_98,(hkQuaternionf *)(param_2 + 0x1e0),param_10);
  auVar7._8_8_ = extraout_XMM1_Qb;
  auVar7._0_8_ = extraout_XMM1_Qa;
  fVar14 = local_98 * local_98;
  fVar15 = fStack_94 * fStack_94;
  fVar16 = fStack_90 * fStack_90;
  fVar4 = fVar14 + fVar15 + fVar16;
  fVar5 = fVar14 + fVar15 + fVar16;
  fVar6 = fVar14 + fVar15 + fVar16;
  fVar16 = fVar14 + fVar15 + fVar16;
  auVar8._4_4_ = fVar5;
  auVar8._0_4_ = fVar4;
  auVar8._8_4_ = fVar6;
  auVar8._12_4_ = fVar16;
  auVar8 = rsqrtps(auVar7,auVar8);
  fVar14 = auVar8._0_4_;
  fVar15 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  local_98 = (float)(~-(uint)(fVar4 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar4 * fVar14 * fVar14))) * local_98;
  fStack_94 = (float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar5 * fVar15 * fVar15))) * fStack_94;
  fStack_90 = (float)(~-(uint)(fVar6 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar6 * fVar11 * fVar11))) * fStack_90;
  fStack_8c = (float)(~-(uint)(fVar16 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar16 * fVar12 * fVar12))) * fStack_8c;
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)&local_88,(hkQuaternionf *)(param_2 + 0x1e0),param_11);
  auVar9._8_8_ = extraout_XMM1_Qb_00;
  auVar9._0_8_ = extraout_XMM1_Qa_00;
  fVar14 = local_88 * local_88;
  fVar15 = fStack_84 * fStack_84;
  fVar16 = fStack_80 * fStack_80;
  fVar4 = fVar14 + fVar15 + fVar16;
  fVar5 = fVar14 + fVar15 + fVar16;
  fVar6 = fVar14 + fVar15 + fVar16;
  fVar16 = fVar14 + fVar15 + fVar16;
  auVar1._4_4_ = fVar5;
  auVar1._0_4_ = fVar4;
  auVar1._8_4_ = fVar6;
  auVar1._12_4_ = fVar16;
  auVar8 = rsqrtps(auVar9,auVar1);
  fVar14 = auVar8._0_4_;
  fVar15 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  local_88 = (float)(~-(uint)(fVar4 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar4 * fVar14 * fVar14))) * local_88;
  fStack_84 = (float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar5 * fVar15 * fVar15))) * fStack_84;
  fStack_80 = (float)(~-(uint)(fVar6 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar6 * fVar11 * fVar11))) * fStack_80;
  fStack_7c = (float)(~-(uint)(fVar16 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar16 * fVar12 * fVar12))) * fStack_7c;
  hkVector4f::setTransformedInversePos(local_78,(hkTransformf *)(param_1 + 0x170),param_9);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)&local_68,(hkQuaternionf *)(param_1 + 0x1e0),param_10);
  auVar10._8_8_ = extraout_XMM1_Qb_01;
  auVar10._0_8_ = extraout_XMM1_Qa_01;
  fVar14 = local_68 * local_68;
  fVar15 = fStack_64 * fStack_64;
  fVar16 = fStack_60 * fStack_60;
  fVar4 = fVar14 + fVar15 + fVar16;
  fVar5 = fVar14 + fVar15 + fVar16;
  fVar6 = fVar14 + fVar15 + fVar16;
  fVar16 = fVar14 + fVar15 + fVar16;
  auVar2._4_4_ = fVar5;
  auVar2._0_4_ = fVar4;
  auVar2._8_4_ = fVar6;
  auVar2._12_4_ = fVar16;
  auVar8 = rsqrtps(auVar10,auVar2);
  fVar14 = auVar8._0_4_;
  fVar15 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  local_68 = (float)(~-(uint)(fVar4 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar4 * fVar14 * fVar14))) * local_68;
  fStack_64 = (float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar5 * fVar15 * fVar15))) * fStack_64;
  fStack_60 = (float)(~-(uint)(fVar6 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar6 * fVar11 * fVar11))) * fStack_60;
  fStack_5c = (float)(~-(uint)(fVar16 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar16 * fVar12 * fVar12))) * fStack_5c;
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)&local_58,(hkQuaternionf *)(param_1 + 0x1e0),param_11);
  fVar4 = local_58 * local_58;
  fVar5 = fStack_54 * fStack_54;
  fVar16 = fStack_50 * fStack_50;
  auVar13._0_4_ = fVar4 + fVar5;
  auVar13._4_4_ = fVar4 + fVar5;
  auVar13._8_4_ = fVar4 + fVar5;
  auVar13._12_4_ = fVar4 + fVar5;
  fVar4 = auVar13._0_4_ + fVar16;
  fVar5 = auVar13._4_4_ + fVar16;
  fVar6 = auVar13._8_4_ + fVar16;
  fVar16 = auVar13._12_4_ + fVar16;
  auVar3._4_4_ = fVar5;
  auVar3._0_4_ = fVar4;
  auVar3._8_4_ = fVar6;
  auVar3._12_4_ = fVar16;
  auVar8 = rsqrtps(auVar13,auVar3);
  fVar14 = auVar8._0_4_;
  fVar15 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  local_58 = (float)(~-(uint)(fVar4 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar4 * fVar14 * fVar14))) * local_58;
  fStack_54 = (float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar5 * fVar15 * fVar15))) * fStack_54;
  fStack_50 = (float)(~-(uint)(fVar6 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar6 * fVar11 * fVar11))) * fStack_50;
  fStack_4c = (float)(~-(uint)(fVar16 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar16 * fVar12 * fVar12))) * fStack_4c;
  this = (hkpRagdollConstraintData *)
         (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*in_FS_OFFSET + 0x58),0x1a0);
                    /* try { // try from 00e5c6d2 to 00e5c6d6 has its CatchHandler @ 00e5c78c */
  hkpRagdollConstraintData::hkpRagdollConstraintData(this);
  hkpRagdollConstraintData::setInBodySpace
            (this,local_78,local_a8,(hkVector4f *)&local_58,(hkVector4f *)&local_88,
             (hkVector4f *)&local_68,(hkVector4f *)&local_98);
  hkpRagdollConstraintData::setAsymmetricConeAngle(this,param_3,param_4);
  *(float *)(this + 0x17c) = param_6;
  *(float *)(this + 0x178) = param_5;
  *(float *)(this + 0x138) = param_7;
  *(float *)(this + 0x13c) = param_8;
  hkpRagdollConstraintData::setMaxFrictionTorque(this,0.7);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

