// hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>  macOS 0x100775ae0

/* void hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>(hkQTransform
   const&, hkQTransform const&, hkpDeformableLinSchema const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>
               (hkQTransform *param_1,hkQTransform *param_2,hkpDeformableLinSchema *param_3,
               hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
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
  float fVar26;
  float fVar27;
  float local_17c;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 local_68 [12];
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)(param_2 + 8);
  uStack_40._4_4_ = (float)((ulong)uVar2 >> 0x20);
  fVar18 = uStack_40._4_4_ * uStack_40._4_4_ - 0.5;
  fVar11 = *(float *)(param_3 + 0x40);
  fVar12 = *(float *)(param_3 + 0x44);
  fVar10 = *(float *)(param_3 + 0x48);
  local_48._0_4_ = (float)uVar1;
  local_48._4_4_ = (float)((ulong)uVar1 >> 0x20);
  uStack_40._0_4_ = (float)uVar2;
  fVar20 = fVar10 * (float)uStack_40 + fVar12 * local_48._4_4_ + fVar11 * (float)local_48;
  fVar6 = uStack_40._4_4_ * (fVar10 * local_48._4_4_ - fVar12 * (float)uStack_40) +
          fVar20 * (float)local_48 + fVar18 * fVar11;
  fVar9 = uStack_40._4_4_ * ((float)uStack_40 * fVar11 - fVar10 * (float)local_48) +
          fVar20 * local_48._4_4_ + fVar18 * fVar12;
  fVar11 = uStack_40._4_4_ * (fVar12 * (float)local_48 - local_48._4_4_ * fVar11) +
           fVar20 * (float)uStack_40 + fVar18 * fVar10;
  fVar12 = uStack_40._4_4_ * 0.0 + fVar20 * uStack_40._4_4_ + fVar18 * *(float *)(param_3 + 0x4c);
  auVar8._0_4_ = fVar6 + fVar6;
  auVar8._4_4_ = fVar9 + fVar9;
  auVar8._8_4_ = fVar11 + fVar11;
  auVar8._12_4_ = fVar12 + fVar12;
  uStack_50._4_4_ = (float)((ulong)uVar4 >> 0x20);
  fVar18 = uStack_50._4_4_ * uStack_50._4_4_ - 0.5;
  fVar11 = *(float *)(param_3 + 0x50);
  fVar12 = *(float *)(param_3 + 0x54);
  fVar10 = *(float *)(param_3 + 0x58);
  local_58._0_4_ = (float)uVar3;
  local_58._4_4_ = (float)((ulong)uVar3 >> 0x20);
  uStack_50._0_4_ = (float)uVar4;
  fVar20 = fVar10 * (float)uStack_50 + fVar12 * local_58._4_4_ + fVar11 * (float)local_58;
  fVar6 = uStack_50._4_4_ * (fVar10 * local_58._4_4_ - fVar12 * (float)uStack_50) +
          fVar20 * (float)local_58 + fVar18 * fVar11;
  fVar9 = uStack_50._4_4_ * ((float)uStack_50 * fVar11 - fVar10 * (float)local_58) +
          fVar20 * local_58._4_4_ + fVar18 * fVar12;
  fVar11 = uStack_50._4_4_ * (fVar12 * (float)local_58 - local_58._4_4_ * fVar11) +
           fVar20 * (float)uStack_50 + fVar18 * fVar10;
  fVar12 = uStack_50._4_4_ * 0.0 + fVar20 * uStack_50._4_4_ + fVar18 * *(float *)(param_3 + 0x5c);
  fVar6 = fVar6 + fVar6;
  fVar9 = fVar9 + fVar9;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = 0.0;
  fStack_e4 = 0.0;
  fStack_e0 = 0.0;
  fStack_dc = 0.0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_78 = fVar6;
  fStack_74 = fVar9;
  fStack_70 = fVar11;
  fStack_6c = fVar12;
  _local_68 = auVar8;
  local_58 = uVar3;
  uStack_50 = uVar4;
  local_48 = uVar1;
  uStack_40 = uVar2;
  FUN_100769a20(&local_48,&local_58,local_68,&local_78,param_4 + 0x30,param_5 + 0x30,&local_f8,
                &local_a8,&local_d8);
  local_118 = 0;
  uStack_110 = 0;
  local_108 = ((fVar6 - auVar8._0_4_) + *(float *)(param_2 + 0x10)) - *(float *)(param_1 + 0x10);
  fStack_104 = ((fVar9 - auVar8._4_4_) + *(float *)(param_2 + 0x14)) - *(float *)(param_1 + 0x14);
  fStack_100 = ((fVar11 - (float)local_68._8_4_) + *(float *)(param_2 + 0x18)) -
               *(float *)(param_1 + 0x18);
  fStack_fc = ((fVar12 - fStack_5c) + *(float *)(param_2 + 0x1c)) - *(float *)(param_1 + 0x1c);
  FUN_1007767d0(param_3,&local_108,&local_118);
  fVar20 = uStack_40._4_4_ * uStack_40._4_4_ - 0.5;
  fVar11 = *(float *)(param_3 + 0x60);
  fVar12 = *(float *)(param_3 + 100);
  fVar10 = *(float *)(param_3 + 0x68);
  fVar6 = *(float *)(param_3 + 0x70);
  fVar9 = *(float *)(param_3 + 0x74);
  fVar18 = *(float *)(param_3 + 0x78);
  fVar23 = fVar10 * (float)uStack_40 + fVar12 * local_48._4_4_ + fVar11 * (float)local_48;
  fVar13 = uStack_40._4_4_ * (fVar10 * local_48._4_4_ - fVar12 * (float)uStack_40) +
           fVar23 * (float)local_48 + fVar20 * fVar11;
  fVar14 = uStack_40._4_4_ * ((float)uStack_40 * fVar11 - fVar10 * (float)local_48) +
           fVar23 * local_48._4_4_ + fVar20 * fVar12;
  fVar15 = uStack_40._4_4_ * (fVar12 * (float)local_48 - local_48._4_4_ * fVar11) +
           fVar23 * (float)uStack_40 + fVar20 * fVar10;
  fVar20 = uStack_40._4_4_ * 0.0 + fVar23 * uStack_40._4_4_ + fVar20 * *(float *)(param_3 + 0x6c);
  fVar11 = uStack_50._4_4_ * uStack_50._4_4_ - 0.5;
  fVar23 = fVar18 * (float)uStack_50 + fVar9 * local_58._4_4_ + fVar6 * (float)local_58;
  fVar12 = uStack_50._4_4_ * (fVar18 * local_58._4_4_ - fVar9 * (float)uStack_50) +
           fVar23 * (float)local_58 + fVar11 * fVar6;
  fVar10 = uStack_50._4_4_ * ((float)uStack_50 * fVar6 - fVar18 * (float)local_58) +
           fVar23 * local_58._4_4_ + fVar11 * fVar9;
  fVar6 = uStack_50._4_4_ * (fVar9 * (float)local_58 - local_58._4_4_ * fVar6) +
          fVar23 * (float)uStack_50 + fVar11 * fVar18;
  fVar9 = uStack_50._4_4_ * 0.0 + fVar23 * uStack_50._4_4_ + fVar11 * *(float *)(param_3 + 0x7c);
  fVar11 = *(float *)(param_3 + 0x3c);
  fVar18 = fVar11 * ((local_108 - (fVar13 + fVar13)) - (fVar12 + fVar12));
  fVar10 = fVar11 * ((fStack_104 - (fVar14 + fVar14)) - (fVar10 + fVar10));
  fVar6 = fVar11 * ((fStack_100 - (fVar15 + fVar15)) - (fVar6 + fVar6));
  fVar11 = fVar11 * ((fStack_fc - (fVar20 + fVar20)) - (fVar9 + fVar9));
  fVar12 = ABS((float)local_f8);
  if (ABS((float)local_f8) <= ABS(local_e8)) {
    fVar12 = ABS(local_e8);
  }
  fVar9 = ABS(local_f8._4_4_);
  if (ABS(local_f8._4_4_) <= ABS(fStack_e4)) {
    fVar9 = ABS(fStack_e4);
  }
  fVar20 = ABS((float)uStack_f0);
  if (ABS((float)uStack_f0) <= ABS(fStack_e0)) {
    fVar20 = ABS(fStack_e0);
  }
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  if (fVar12 <= fVar20) {
    fVar12 = fVar20;
  }
  fVar9 = 0.0;
  fVar20 = 0.0;
  if ((fVar12 != 0.0) || (NAN(fVar12))) {
    fVar20 = 1.0 / fVar12;
  }
  fVar24 = (float)uStack_f0 * fVar20;
  fVar25 = (float)local_f8 * fVar20;
  fVar26 = local_f8._4_4_ * fVar20;
  fVar27 = uStack_f0._4_4_ * fVar20;
  fVar12 = fStack_e4 * fVar20;
  fVar13 = fStack_e0 * fVar20;
  fVar14 = local_e8 * fVar20;
  fVar15 = fStack_dc * fVar20;
  fVar23 = fVar14 * fVar12 * fVar13;
  fVar23 = (fVar23 + fVar23 + fVar25 * fVar24 * fVar26) -
           (fVar14 * fVar14 * fVar24 + fVar13 * fVar13 * fVar26 + fVar25 * fVar12 * fVar12);
  if (1.1920929e-07 < ABS(fVar23)) {
    fVar9 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                   0x7f000000U - (int)fVar23);
    fVar9 = (2.0 - fVar23 * fVar9) * fVar9;
    fVar9 = (2.0 - fVar23 * fVar9) * fVar9;
    fVar9 = (2.0 - fVar23 * fVar9) * fVar9;
  }
  fVar20 = fVar20 * fVar9;
  fVar23 = (fVar12 * fVar13 - fVar14 * fVar24) * fVar20;
  fVar21 = (fVar13 * fVar14 - fVar12 * fVar25) * fVar20;
  fVar22 = (fVar14 * fVar12 - fVar13 * fVar26) * fVar20;
  fVar9 = (fVar15 * fVar15 - fVar15 * fVar27) * fVar20 * fVar11;
  local_17c = 0.0;
  if (((float)local_f8 != 0.0) || (NAN((float)local_f8))) {
    local_17c = 1.0 / (float)local_f8;
  }
  fVar16 = 0.0;
  if ((local_f8._4_4_ != 0.0) || (NAN(local_f8._4_4_))) {
    fVar16 = 1.0 / local_f8._4_4_;
  }
  fVar17 = 0.0;
  fVar7 = 0.0;
  if (((float)uStack_f0 != 0.0) || (NAN((float)uStack_f0))) {
    fVar7 = 1.0 / (float)uStack_f0;
  }
  if ((uStack_f0._4_4_ != 0.0) || (NAN(uStack_f0._4_4_))) {
    fVar17 = 1.0 / uStack_f0._4_4_;
  }
  fVar19 = fVar22 * fVar6 + fVar18 * (fVar24 * fVar26 - fVar12 * fVar12) * fVar20 + fVar10 * fVar23;
  fVar13 = (fVar24 * fVar25 - fVar13 * fVar13) * fVar20 * fVar10 + fVar6 * fVar21 + fVar18 * fVar23;
  fVar12 = (fVar26 * fVar25 - fVar14 * fVar14) * fVar20 * fVar6 + fVar18 * fVar22 + fVar21 * fVar10;
  fVar9 = (fVar27 * fVar27 - fVar15 * fVar15) * fVar20 * fVar11 + fVar9 + fVar9;
  iVar5 = 4;
  do {
    fVar20 = (fVar18 - (fVar13 * local_e8 + fStack_e0 * fVar12)) * local_17c;
    fVar14 = (fVar10 - (fVar12 * fStack_e4 + local_e8 * fVar19)) * fVar16;
    fVar12 = (fVar6 - (fStack_e0 * fVar19 + fStack_e4 * fVar13)) * fVar7;
    fVar9 = (fVar11 - (fVar9 * fStack_dc + fVar9 * fStack_dc)) * fVar17;
    if ((float)local_118 <= fVar20) {
      fVar20 = (float)local_118;
    }
    if (local_118._4_4_ <= fVar14) {
      fVar14 = local_118._4_4_;
    }
    if ((float)uStack_110 <= fVar12) {
      fVar12 = (float)uStack_110;
    }
    if (uStack_110._4_4_ <= fVar9) {
      fVar9 = uStack_110._4_4_;
    }
    fVar19 = fVar20;
    if (fVar20 <= -(float)local_118) {
      fVar19 = -(float)local_118;
    }
    fVar13 = fVar14;
    if (fVar14 <= -local_118._4_4_) {
      fVar13 = -local_118._4_4_;
    }
    if (fVar12 <= -(float)uStack_110) {
      fVar12 = -(float)uStack_110;
    }
    if (fVar9 <= uStack_110._4_4_) {
      fVar9 = uStack_110._4_4_;
    }
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  fVar11 = *(float *)(param_3 + 0x4c);
  fVar10 = *(float *)(param_3 + 0x5c);
  fVar6 = *(float *)param_6;
  fVar18 = *(float *)(param_6 + 4);
  fVar20 = *(float *)(param_6 + 8);
  fVar14 = *(float *)(param_5 + 0x30);
  fVar15 = *(float *)(param_5 + 0x34);
  fVar23 = *(float *)(param_5 + 0x38);
  fVar24 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x30) *
       ((float)local_88 * fVar12 + (float)local_98 * fVar13 + (float)local_a8 * fVar19) * fVar11 +
       *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x34) *
       (local_88._4_4_ * fVar12 + local_98._4_4_ * fVar13 + local_a8._4_4_ * fVar19) * fVar11 +
       *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x38) *
       ((float)uStack_80 * fVar12 + (float)uStack_90 * fVar13 + (float)uStack_a0 * fVar19) * fVar11
       + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x3c) *
       (uStack_80._4_4_ * fVar12 + uStack_90._4_4_ * fVar13 + uStack_a0._4_4_ * fVar19) * fVar11 +
       *(float *)(param_4 + 0x2c);
  *(float *)(param_5 + 0x20) =
       *(float *)(param_5 + 0x20) -
       fVar14 * ((float)local_b8 * fVar12 + (float)local_c8 * fVar13 + (float)local_d8 * fVar19) *
                fVar10;
  *(float *)(param_5 + 0x24) =
       *(float *)(param_5 + 0x24) -
       fVar15 * (local_b8._4_4_ * fVar12 + local_c8._4_4_ * fVar13 + local_d8._4_4_ * fVar19) *
                fVar10;
  *(float *)(param_5 + 0x28) =
       *(float *)(param_5 + 0x28) -
       fVar23 * ((float)uStack_b0 * fVar12 + (float)uStack_c0 * fVar13 + (float)uStack_d0 * fVar19)
                * fVar10;
  *(float *)(param_5 + 0x2c) =
       *(float *)(param_5 + 0x2c) -
       fVar24 * (uStack_b0._4_4_ * fVar12 + uStack_c0._4_4_ * fVar13 + uStack_d0._4_4_ * fVar19) *
                fVar10;
  fVar11 = *(float *)(param_4 + 0x3c);
  fVar10 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar11 * fVar19;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar11 * fVar13;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar11 * fVar12;
  *(float *)(param_4 + 0x1c) = *(float *)(param_4 + 0x1c) + fVar11 * fVar9;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar10 * fVar19;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar10 * fVar13;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar10 * fVar12;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar10 * fVar9;
  *(float *)param_6 = fVar19 + fVar6;
  *(float *)(param_6 + 4) = fVar13 + fVar18;
  *(float *)(param_6 + 8) = fVar12 + fVar20;
  return;
}

