// hkpGunProjectile::flyTrue(hkpRigidBody*, float, float)  Linux 0x132a6a0

/* hkpGunProjectile::flyTrue(hkpRigidBody*, float, float) */

void hkpGunProjectile::flyTrue(hkpRigidBody *param_1,float param_2,float param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined1 in_XMM6 [16];
  undefined1 auVar13 [16];
  float fVar15;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  hkRotationf local_a8 [48];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  uVar1 = *(undefined8 *)(param_1 + 0x170);
  fVar10 = *(float *)(param_1 + 0x230);
  fVar11 = *(float *)(param_1 + 0x234);
  fVar12 = *(float *)(param_1 + 0x238);
  uVar2 = *(undefined8 *)(param_1 + 0x178);
  fVar4 = fVar10 * fVar10;
  fVar6 = fVar11 * fVar11;
  fVar8 = fVar12 * fVar12;
  local_38 = *(undefined8 *)(param_1 + 0x180);
  uStack_30 = *(undefined8 *)(param_1 + 0x188);
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  local_28 = *(undefined8 *)(param_1 + 400);
  uStack_20 = *(undefined8 *)(param_1 + 0x198);
  local_18 = *(undefined8 *)(param_1 + 0x1a0);
  local_10 = *(undefined8 *)(param_1 + 0x1a8);
  if (param_2 * param_2 < fVar5) {
    auVar13._4_4_ = fVar7;
    auVar13._0_4_ = fVar5;
    auVar13._8_4_ = fVar9;
    auVar13._12_4_ = fVar8;
    auVar13 = rsqrtps(in_XMM6,auVar13);
    fVar4 = auVar13._0_4_;
    fVar6 = auVar13._4_4_;
    fVar14 = auVar13._8_4_;
    fVar15 = auVar13._12_4_;
    fVar10 = (float)(~-(uint)(fVar5 <= 0.0) &
                    (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4)))
             * fVar10;
    fVar11 = (float)(~-(uint)(fVar7 <= 0.0) &
                    (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6)))
             * fVar11;
    fVar12 = (float)(~-(uint)(fVar9 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar9 * fVar14 * fVar14))) * fVar12;
    fVar7 = (float)(~-(uint)(fVar8 <= 0.0) &
                   (uint)(fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar15 * fVar15)
                         )) * *(float *)(param_1 + 0x23c);
    local_48._0_4_ = (float)uVar1;
    local_48._4_4_ = (float)((ulong)uVar1 >> 0x20);
    uStack_40._0_4_ = (float)uVar2;
    uStack_40._4_4_ = (float)((ulong)uVar2 >> 0x20);
    fStack_b0 = local_48._4_4_ * fVar10 - fVar11 * (float)local_48;
    local_b8 = (float)uStack_40 * fVar11 - fVar12 * local_48._4_4_;
    fStack_b4 = (float)local_48 * fVar12 - fVar10 * (float)uStack_40;
    fVar10 = local_b8 * local_b8;
    fVar12 = fStack_b4 * fStack_b4;
    fVar5 = fStack_b0 * fStack_b0;
    fVar11 = fVar5 + fVar12 + fVar10;
    fVar4 = fVar5 + fVar12 + fVar10;
    fVar6 = fVar5 + fVar12 + fVar10;
    fVar5 = fVar5 + fVar12 + fVar10;
    auVar3._4_4_ = fVar4;
    auVar3._0_4_ = fVar11;
    auVar3._8_4_ = fVar6;
    auVar3._12_4_ = fVar5;
    auVar13 = rsqrtps(auVar13,auVar3);
    fVar10 = auVar13._0_4_;
    fVar8 = auVar13._4_4_;
    fVar9 = auVar13._8_4_;
    fVar14 = auVar13._12_4_;
    fVar12 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10);
    fVar10 = (float)(~-(uint)(fVar11 <= 0.0) & (uint)(fVar11 * fVar12));
    if (1e-05 < fVar10) {
      local_b8 = (float)(~-(uint)(fVar11 <= 0.0) & (uint)fVar12) * local_b8;
      fStack_b4 = (float)(~-(uint)(fVar4 <= 0.0) &
                         (uint)(fVar8 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar4 * fVar8 * fVar8))) * fStack_b4;
      fStack_b0 = (float)(~-(uint)(fVar6 <= 0.0) &
                         (uint)(fVar9 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar6 * fVar9 * fVar9))) * fStack_b0;
      fStack_ac = (float)(~-(uint)(fVar5 <= 0.0) &
                         (uint)(fVar14 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar5 * fVar14 * fVar14))) *
                  (uStack_40._4_4_ * fVar7 - fVar7 * uStack_40._4_4_);
      local_48 = uVar1;
      uStack_40 = uVar2;
      hkRotationf::setAxisAngle(local_a8,(hkVector4f *)&local_b8,param_3 * -5.0 * fVar10);
      hkMatrix3f::setMul((hkMatrix3f *)&local_78,(hkMatrix3f *)local_a8,(hkMatrix3f *)&local_48);
      local_48 = local_78;
      uStack_40 = uStack_70;
      local_38 = local_68;
      uStack_30 = uStack_60;
      local_28 = local_58;
      uStack_20 = uStack_50;
      hkpRigidBody::setTransform((hkTransformf *)param_1);
      return;
    }
  }
  return;
}

