// hkpSpringAction::applyAction(hkStepInfo const&)  Linux 0x132def0

/* hkpSpringAction::applyAction(hkStepInfo const&) */

void hkpSpringAction::applyAction(hkStepInfo *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  hkpEntity *this;
  hkpEntity *this_00;
  float fVar4;
  float fVar5;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar6 [16];
  float fVar11;
  float fVar12;
  undefined1 in_XMM3 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  this = *(hkpEntity **)(param_1 + 0x30);
  this_00 = *(hkpEntity **)(param_1 + 0x38);
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_48,(hkTransformf *)(this + 0x170),(hkVector4f *)(param_1 + 0x50));
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_38,(hkTransformf *)(this_00 + 0x170),
             (hkVector4f *)(param_1 + 0x60));
  fVar14 = local_38 - local_48;
  fVar15 = fStack_34 - fStack_44;
  fVar16 = fStack_30 - fStack_40;
  fVar4 = fVar14 * fVar14;
  fVar7 = fVar15 * fVar15;
  fVar9 = fVar16 * fVar16;
  auVar6._0_4_ = fVar9 + fVar7 + fVar4;
  auVar6._4_4_ = fVar9 + fVar7 + fVar4;
  auVar6._8_4_ = fVar9 + fVar7 + fVar4;
  auVar6._12_4_ = fVar9 + fVar7 + fVar4;
  auVar13 = rsqrtps(in_XMM3,auVar6);
  fVar4 = auVar13._0_4_;
  fVar7 = auVar13._4_4_;
  fVar9 = auVar13._8_4_;
  fVar12 = auVar13._12_4_;
  fVar4 = (float)(~-(uint)(auVar6._0_4_ <= 0.0) &
                 (uint)(fVar4 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar6._0_4_ * fVar4 * fVar4) * auVar6._0_4_));
  fVar7 = (float)(~-(uint)(auVar6._4_4_ <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar6._4_4_ * fVar7 * fVar7) * auVar6._4_4_));
  fVar9 = (float)(~-(uint)(auVar6._8_4_ <= 0.0) &
                 (uint)(fVar9 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar6._8_4_ * fVar9 * fVar9) * auVar6._8_4_));
  fVar12 = (float)(~-(uint)(auVar6._12_4_ <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar6._12_4_ * fVar12 * fVar12) * auVar6._12_4_));
  if (0.001 <= fVar4) {
    auVar13._4_4_ = fVar7;
    auVar13._0_4_ = fVar4;
    auVar13._8_4_ = fVar9;
    auVar13._12_4_ = fVar12;
    auVar6 = rcpps(auVar6,auVar13);
    fVar1 = *(float *)(param_1 + 0x70);
    fVar14 = ((float)0x40000000 - fVar4 * auVar6._0_4_) * auVar6._0_4_ * fVar14;
    fVar15 = ((float)0x40000000 - fVar7 * auVar6._4_4_) * auVar6._4_4_ * fVar15;
    fVar16 = ((float)0x40000000 - fVar9 * auVar6._8_4_) * auVar6._8_4_ * fVar16;
    fVar11 = ((float)0x40000000 - fVar12 * auVar6._12_4_) * auVar6._12_4_ * (fStack_2c - fStack_3c);
    if (((param_1[0x7c] != (hkStepInfo)0x0) || (fVar1 <= fVar4)) &&
       ((param_1[0x7d] != (hkStepInfo)0x0 || (fVar4 <= fVar1)))) {
      fVar5 = ((((fStack_30 - *(float *)(this_00 + 0x1c8)) * *(float *)(this_00 + 0x244) -
                *(float *)(this_00 + 0x248) * (fStack_34 - *(float *)(this_00 + 0x1c4))) +
               *(float *)(this_00 + 0x230)) -
              (((fStack_40 - *(float *)(this + 0x1c8)) * *(float *)(this + 0x244) -
               *(float *)(this + 0x248) * (fStack_44 - *(float *)(this + 0x1c4))) +
              *(float *)(this + 0x230))) * fVar14;
      fVar8 = ((((local_38 - *(float *)(this_00 + 0x1c0)) * *(float *)(this_00 + 0x248) -
                *(float *)(this_00 + 0x240) * (fStack_30 - *(float *)(this_00 + 0x1c8))) +
               *(float *)(this_00 + 0x234)) -
              (((local_48 - *(float *)(this + 0x1c0)) * *(float *)(this + 0x248) -
               *(float *)(this + 0x240) * (fStack_40 - *(float *)(this + 0x1c8))) +
              *(float *)(this + 0x234))) * fVar15;
      fVar10 = ((((fStack_34 - *(float *)(this_00 + 0x1c4)) * *(float *)(this_00 + 0x240) -
                 *(float *)(this_00 + 0x244) * (local_38 - *(float *)(this_00 + 0x1c0))) +
                *(float *)(this_00 + 0x238)) -
               (((fStack_44 - *(float *)(this + 0x1c4)) * *(float *)(this + 0x240) -
                *(float *)(this + 0x244) * (local_48 - *(float *)(this + 0x1c0))) +
               *(float *)(this + 0x238))) * fVar16;
      fVar2 = *(float *)(param_1 + 0x74);
      fVar3 = *(float *)(param_1 + 0x78);
      fVar4 = (fVar10 + fVar8 + fVar5) * fVar3 + (fVar4 - fVar1) * fVar2;
      fVar7 = (fVar10 + fVar8 + fVar5) * fVar3 + (fVar7 - fVar1) * fVar2;
      fVar9 = (fVar10 + fVar8 + fVar5) * fVar3 + (fVar9 - fVar1) * fVar2;
      fVar12 = (fVar10 + fVar8 + fVar5) * fVar3 + (fVar12 - fVar1) * fVar2;
      *(float *)(param_1 + 0x40) = (0.0 - fVar4) * fVar14;
      *(float *)(param_1 + 0x44) = (0.0 - fVar7) * fVar15;
      *(float *)(param_1 + 0x48) = (0.0 - fVar9) * fVar16;
      *(float *)(param_1 + 0x4c) = (0.0 - fVar12) * fVar11;
      hkpEntity::activate(this_00);
      (**(code **)(*(long *)(this_00 + 0x150) + 0xe0))(this_00 + 0x150,param_1 + 0x40,&local_38);
      *(float *)(param_1 + 0x40) = fVar14 * fVar4;
      *(float *)(param_1 + 0x44) = fVar15 * fVar7;
      *(float *)(param_1 + 0x48) = fVar16 * fVar9;
      *(float *)(param_1 + 0x4c) = fVar11 * fVar12;
      hkpEntity::activate(this);
      (**(code **)(*(long *)(this + 0x150) + 0xe0))(this + 0x150,param_1 + 0x40,&local_48);
    }
  }
  return;
}

