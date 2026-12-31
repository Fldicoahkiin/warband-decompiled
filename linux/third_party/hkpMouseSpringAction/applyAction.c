// hkpMouseSpringAction::applyAction(hkStepInfo const&)  Linux 0x13275f0

/* hkpMouseSpringAction::applyAction(hkStepInfo const&) */

void __thiscall hkpMouseSpringAction::applyAction(hkpMouseSpringAction *this,hkStepInfo *param_1)

{
  hkpRigidBody *phVar1;
  hkpRigidBody *this_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  hkpRigidBody *phVar6;
  float fVar7;
  float fVar8;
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
  float fVar20;
  float fVar21;
  undefined1 in_XMM5 [16];
  undefined1 auVar19 [16];
  float fVar22;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  hkMatrix3f local_e8 [48];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  this_00 = *(hkpRigidBody **)(this + 0x30);
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_138,(hkTransformf *)(this_00 + 0x170),(hkVector4f *)(this + 0x40))
  ;
  phVar6 = this_00 + 0x150;
  fVar7 = local_138 - *(float *)(this + 0x50);
  fVar9 = fStack_134 - *(float *)(this + 0x54);
  fVar10 = fStack_130 - *(float *)(this + 0x58);
  lVar5 = hkpRigidBody::getStoredDynamicMotion(this_00);
  if (lVar5 != 0) {
    phVar6 = (hkpRigidBody *)hkpRigidBody::getStoredDynamicMotion(this_00);
  }
  fVar11 = *(float *)(phVar6 + 0xdc);
  local_128 = local_138 - *(float *)(this_00 + 0x1c0);
  fStack_124 = fStack_134 - *(float *)(this_00 + 0x1c4);
  fStack_120 = fStack_130 - *(float *)(this_00 + 0x1c8);
  fStack_11c = fStack_12c - *(float *)(this_00 + 0x1cc);
  hkMatrix3f::setCrossSkewSymmetric(local_e8,(hkVector4f *)&local_128);
  (**(code **)(*(long *)phVar6 + 0x70))(phVar6,&local_b8);
  local_118 = fVar11 * (float)0x3f800000;
  fStack_114 = fVar11 * (float)0;
  fStack_110 = fVar11 * (float)0;
  fStack_10c = fVar11 * (float)0;
  local_108 = fVar11 * (float)0;
  fStack_104 = fVar11 * (float)0x3f800000;
  fStack_100 = fVar11 * (float)0;
  fStack_fc = fVar11 * (float)0;
  local_f8 = fVar11 * (float)0;
  fStack_f4 = fVar11 * (float)0;
  fStack_f0 = fVar11 * (float)0x3f800000;
  fStack_ec = fVar11 * (float)0;
  hkMatrix3f::setMul((hkMatrix3f *)&local_88,local_e8,(hkMatrix3f *)&local_b8);
  hkMatrix3f::setMul((hkMatrix3f *)&local_58,(hkMatrix3f *)&local_88,local_e8);
  hkMatrix3f::sub((hkMatrix3f *)&local_118,(hkMatrix3f *)&local_58);
  iVar4 = hkMatrix3f::setInverse((hkMatrix3f *)&local_118,(hkMatrix3f *)&local_118);
  if (iVar4 == 0) {
    fVar11 = *(float *)(this + 0x6c);
    phVar1 = this_00 + 0x150;
    local_b8 = *(float *)(this_00 + 0x230) * fVar11;
    fStack_b4 = *(float *)(this_00 + 0x234) * fVar11;
    fStack_b0 = *(float *)(this_00 + 0x238) * fVar11;
    fStack_ac = *(float *)(this_00 + 0x23c) * fVar11;
    hkpEntity::activate((hkpEntity *)this_00);
    (**(code **)(*(long *)(this_00 + 0x150) + 0xa0))(phVar1,&local_b8);
    local_88 = fVar11 * *(float *)(this_00 + 0x240);
    fStack_84 = fVar11 * *(float *)(this_00 + 0x244);
    fStack_80 = fVar11 * *(float *)(this_00 + 0x248);
    fStack_7c = fVar11 * *(float *)(this_00 + 0x24c);
    hkpEntity::activate((hkpEntity *)this_00);
    (**(code **)(*(long *)(this_00 + 0x150) + 0xa8))(phVar1,&local_88);
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar8 = *(float *)(param_1 + 0xc) * *(float *)(this + 100);
    fVar11 = *(float *)(this + 0x60);
    fVar7 = fVar8 * fVar7 +
            fVar11 * (((fStack_130 - *(float *)(this_00 + 0x1c8)) * *(float *)(this_00 + 0x244) -
                      *(float *)(this_00 + 0x248) * (fStack_134 - *(float *)(this_00 + 0x1c4))) +
                     *(float *)(this_00 + 0x230));
    fVar9 = fVar8 * fVar9 +
            fVar11 * (((local_138 - *(float *)(this_00 + 0x1c0)) * *(float *)(this_00 + 0x248) -
                      *(float *)(this_00 + 0x240) * (fStack_130 - *(float *)(this_00 + 0x1c8))) +
                     *(float *)(this_00 + 0x234));
    fVar10 = fVar8 * fVar10 +
             fVar11 * (((fStack_134 - *(float *)(this_00 + 0x1c4)) * *(float *)(this_00 + 0x240) -
                       *(float *)(this_00 + 0x244) * (local_138 - *(float *)(this_00 + 0x1c0))) +
                      *(float *)(this_00 + 0x238));
    fVar11 = fVar7 * local_118 + fVar9 * local_108 + fVar10 * local_f8;
    fVar8 = fVar7 * fStack_114 + fVar9 * fStack_104 + fVar10 * fStack_f4;
    fStack_50 = -(fVar7 * fStack_110 + fVar9 * fStack_100 + fVar10 * fStack_f0);
    fStack_4c = -(fVar7 * fStack_10c + fVar9 * fStack_fc + fVar10 * fStack_ec);
    local_58 = -fVar11;
    fStack_54 = -fVar8;
    auVar19._0_4_ = -fVar11 * -fVar11;
    auVar19._4_4_ = -fVar8 * -fVar8;
    auVar19._8_4_ = fStack_50 * fStack_50;
    auVar19._12_4_ = fStack_4c * fStack_4c;
    fVar9 = auVar19._8_4_ + auVar19._4_4_ + auVar19._0_4_;
    fVar10 = auVar19._8_4_ + auVar19._4_4_ + auVar19._0_4_;
    fVar12 = auVar19._8_4_ + auVar19._4_4_ + auVar19._0_4_;
    fVar13 = auVar19._8_4_ + auVar19._4_4_ + auVar19._0_4_;
    fVar7 = *(float *)(phVar6 + 0xdc);
    if (fVar7 != 0.0) {
      auVar2._4_4_ = fVar7;
      auVar2._0_4_ = fVar7;
      auVar2._8_4_ = fVar7;
      auVar2._12_4_ = fVar7;
      auVar19 = rcpps(auVar19,auVar2);
      fVar14 = ((float)0x40000000 - fVar7 * auVar19._0_4_) * auVar19._0_4_;
      fVar15 = ((float)0x40000000 - fVar7 * auVar19._4_4_) * auVar19._4_4_;
      fVar16 = ((float)0x40000000 - fVar7 * auVar19._8_4_) * auVar19._8_4_;
      fVar17 = ((float)0x40000000 - fVar7 * auVar19._12_4_) * auVar19._12_4_;
    }
    fVar7 = *(float *)(param_1 + 8) * *(float *)(this + 0x68);
    fVar14 = fVar7 * fVar14;
    if (fVar14 * fVar14 < fVar9) {
      auVar3._4_4_ = fVar10;
      auVar3._0_4_ = fVar9;
      auVar3._8_4_ = fVar12;
      auVar3._12_4_ = fVar13;
      auVar19 = rsqrtps(in_XMM5,auVar3);
      fVar18 = auVar19._0_4_;
      fVar20 = auVar19._4_4_;
      fVar21 = auVar19._8_4_;
      fVar22 = auVar19._12_4_;
      local_58 = (float)(~-(uint)(fVar9 <= 0.0) &
                        (uint)(fVar18 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar9 * fVar18 * fVar18))) * fVar14 * -fVar11;
      fStack_54 = (float)(~-(uint)(fVar10 <= 0.0) &
                         (uint)(fVar20 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar10 * fVar20 * fVar20))) * fVar7 * fVar15 *
                  -fVar8;
      fStack_50 = (float)(~-(uint)(fVar12 <= 0.0) &
                         (uint)(fVar21 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar12 * fVar21 * fVar21))) * fVar7 * fVar16 *
                  fStack_50;
      fStack_4c = (float)(~-(uint)(fVar13 <= 0.0) &
                         (uint)(fVar22 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar13 * fVar22 * fVar22))) * fVar7 * fVar17 *
                  fStack_4c;
    }
    hkpEntity::activate((hkpEntity *)this_00);
    lVar5 = 0;
    (**(code **)(*(long *)(this_00 + 0x150) + 200))(phVar1,&local_58,&local_138);
    if (0 < *(int *)(this + 0x80)) {
      do {
        (**(code **)(*(long *)(this + 0x78) + lVar5 * 8))(this,param_1,&local_58);
        iVar4 = (int)lVar5;
        lVar5 = lVar5 + 1;
      } while (iVar4 + 1 < *(int *)(this + 0x80));
      return;
    }
  }
  return;
}

