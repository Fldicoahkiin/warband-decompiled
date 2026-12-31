// hkpPlaneShape::castSphere(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12101a0

/* hkpPlaneShape::castSphere(hkpHeightFieldShape::hkpSphereCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpPlaneShape::castSphere
          (hkpPlaneShape *this,hkpSphereCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  undefined1 auVar15 [16];
  float fVar17;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_18;
  
  local_58 = *(float *)(this + 0x20);
  fStack_54 = *(float *)(this + 0x24);
  fStack_50 = *(float *)(this + 0x28);
  fStack_4c = *(float *)(this + 0x2c);
  fVar17 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar6 = fStack_50 * fVar4 + local_58 * fVar2;
  fVar8 = fStack_4c + fStack_54 * fVar3;
  fVar10 = local_58 * fVar2 + fStack_50 * fVar4;
  fVar12 = fStack_54 * fVar3 + fStack_4c;
  fVar7 = local_58 * *(float *)(param_1 + 0x10);
  fVar9 = fStack_54 * *(float *)(param_1 + 0x14);
  fVar11 = fStack_50 * *(float *)(param_1 + 0x18);
  fVar13 = (fVar8 + fVar6) - fVar17;
  fVar8 = (fVar6 + fVar8) - fVar17;
  fVar14 = (fVar12 + fVar10) - fVar17;
  fVar10 = (fVar10 + fVar12) - fVar17;
  fVar12 = fVar11 + fVar7;
  fVar16 = fStack_4c + fVar9;
  fVar7 = fVar7 + fVar11;
  fVar9 = fVar9 + fStack_4c;
  fVar6 = (fVar16 + fVar12) - fVar17;
  if (fVar6 < 0.0) {
    fVar6 = fVar13 - fVar6;
    fVar11 = fVar8 - ((fVar12 + fVar16) - fVar17);
    fVar12 = fVar14 - ((fVar9 + fVar7) - fVar17);
    fVar17 = fVar10 - ((fVar7 + fVar9) - fVar17);
    if (*(float *)(param_1 + 0x44) <= fVar6) {
      auVar15._4_4_ = fVar11;
      auVar15._0_4_ = fVar6;
      auVar15._8_4_ = fVar12;
      auVar15._12_4_ = fVar17;
      auVar15 = rcpps(ZEXT416((uint)*(float *)(param_1 + 0x44)),auVar15);
      local_48 = (float)(~-(uint)(fVar13 <= 0.0) &
                        (uint)(((float)0x40000000 - fVar6 * auVar15._0_4_) * auVar15._0_4_ * fVar13)
                        );
      if (local_48 < *(float *)(param_3 + 8)) {
        auVar1._4_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x14) - fVar3) *
                                    (float)(~-(uint)(fVar8 <= 0.0) &
                                           (uint)(((float)0x40000000 - fVar11 * auVar15._4_4_) *
                                                  auVar15._4_4_ * fVar8)) + fVar3) -
                                   *(float *)(this + 0x34)) <= *(float *)(this + 0x44));
        auVar1._0_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x10) - fVar2) * local_48 + fVar2) -
                                   *(float *)(this + 0x30)) <= *(float *)(this + 0x40));
        auVar1._8_4_ = -(uint)(ABS(((*(float *)(param_1 + 0x18) - fVar4) *
                                    (float)(~-(uint)(fVar14 <= 0.0) &
                                           (uint)(((float)0x40000000 - fVar12 * auVar15._8_4_) *
                                                  auVar15._8_4_ * fVar14)) + fVar4) -
                                   *(float *)(this + 0x38)) <= *(float *)(this + 0x48));
        auVar1._12_4_ =
             -(uint)(ABS(((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) *
                          (float)(~-(uint)(fVar10 <= 0.0) &
                                 (uint)(((float)0x40000000 - fVar17 * auVar15._12_4_) *
                                        auVar15._12_4_ * fVar10)) + *(float *)(param_1 + 0xc)) -
                         *(float *)(this + 0x3c)) <= *(float *)(this + 0x4c));
        uVar5 = movmskps(0x1445b90,auVar1);
        if ((uVar5 & 7) == 7) {
          local_44 = 0xffffffff;
          local_18 = 0;
          local_38 = 0xffffffff;
          (*(code *)**(undefined8 **)param_3)(param_3,param_2,&local_58);
          return;
        }
      }
    }
  }
  return;
}

