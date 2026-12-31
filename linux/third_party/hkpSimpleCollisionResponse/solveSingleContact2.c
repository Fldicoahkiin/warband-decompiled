// hkpSimpleCollisionResponse::solveSingleContact2(hkpSimpleContactConstraintData*, hkContactPoint const&, hkpSimpleConstraintUtilCollideParams&, hkpRigidBody*, hkpRigidBody*, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSimpleCollisionResponse::SolveSingleOutput2&)  Linux 0x1296280

/* WARNING: Removing unreachable block (ram,0x0129650e) */
/* hkpSimpleCollisionResponse::solveSingleContact2(hkpSimpleContactConstraintData*, hkContactPoint
   const&, hkpSimpleConstraintUtilCollideParams&, hkpRigidBody*, hkpRigidBody*,
   hkpVelocityAccumulator*, hkpVelocityAccumulator*,
   hkpSimpleCollisionResponse::SolveSingleOutput2&) */

void hkpSimpleCollisionResponse::solveSingleContact2
               (hkpSimpleContactConstraintData *param_1,hkContactPoint *param_2,
               hkpSimpleConstraintUtilCollideParams *param_3,hkpRigidBody *param_4,
               hkpRigidBody *param_5,hkpVelocityAccumulator *param_6,hkpVelocityAccumulator *param_7
               ,SolveSingleOutput2 *param_8)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [12];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined1 local_2f8 [8];
  float fStack_2f0;
  float fStack_2ec;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined1 local_2d8 [8];
  float fStack_2d0;
  float fStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  hkMatrix3f local_278 [48];
  undefined8 local_248;
  undefined8 uStack_240;
  hkpRigidBody *local_238;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  hkMatrix3f local_218 [48];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  hkpRigidBody *local_1d8;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  
  local_248 = *(undefined8 *)(param_6 + 0x30);
  uStack_240 = *(undefined8 *)(param_6 + 0x38);
  _local_2f8 = *(undefined1 (*) [16])(param_6 + 0x40);
  local_288 = *(float *)param_2 - *(float *)(param_6 + 0x70);
  fStack_284 = *(float *)(param_2 + 4) - *(float *)(param_6 + 0x74);
  fStack_280 = *(float *)(param_2 + 8) - *(float *)(param_6 + 0x78);
  fStack_27c = *(float *)(param_2 + 0xc) - *(float *)(param_6 + 0x7c);
  uVar1 = *(undefined8 *)(param_6 + 0x50);
  local_2c8 = *(undefined8 *)(param_6 + 0x10);
  uStack_2c0 = *(undefined8 *)(param_6 + 0x18);
  uStack_2e0 = *(undefined8 *)(param_6 + 0x58);
  local_2e8._0_4_ = (float)uVar1;
  local_2e8._4_4_ = (float)((ulong)uVar1 >> 0x20);
  _local_2d8 = *(undefined1 (*) [16])(param_6 + 0x60);
  fVar2 = *(float *)(param_6 + 0x20);
  fVar3 = *(float *)(param_6 + 0x24);
  fVar4 = *(float *)(param_6 + 0x28);
  local_2b8 = fVar2 * (float)local_2f8._0_4_ + (float)local_2f8._4_4_ * fVar3 + fStack_2f0 * fVar4;
  fStack_2b4 = fVar2 * (float)local_2e8 + local_2e8._4_4_ * fVar3 + (float)uStack_2e0 * fVar4;
  fStack_2b0 = fVar2 * (float)local_2d8._0_4_ + (float)local_2d8._4_4_ * fVar3 + fStack_2d0 * fVar4;
  fStack_2ac = fVar2 * (float)local_2d8._4_4_ + fStack_2cc * fVar3 + fStack_2cc * fVar4;
  local_2e8 = uVar1;
  hkMatrix3f::transpose((hkMatrix3f *)local_2f8);
  fStack_1bc = *(float *)(param_6 + 0x30);
  fStack_1ac = *(float *)(param_6 + 0x34);
  fStack_19c = *(float *)(param_6 + 0x38);
  local_1c8 = fStack_1bc * (float)local_2f8._0_4_;
  fStack_1c4 = fStack_1bc * (float)local_2f8._4_4_;
  fStack_1c0 = fStack_1bc * fStack_2f0;
  fStack_1bc = fStack_1bc * fStack_2ec;
  local_1b8 = fStack_1ac * (float)local_2e8;
  fStack_1b4 = fStack_1ac * local_2e8._4_4_;
  fStack_1b0 = fStack_1ac * (float)uStack_2e0;
  fStack_1ac = fStack_1ac * uStack_2e0._4_4_;
  local_1a8 = fStack_19c * (float)local_2d8._0_4_;
  fStack_1a4 = fStack_19c * (float)local_2d8._4_4_;
  fStack_1a0 = fStack_19c * fStack_2d0;
  fStack_19c = fStack_19c * fStack_2cc;
  hkMatrix3f::setMul(local_278,(hkMatrix3f *)&local_1c8,(hkMatrix3f *)(param_6 + 0x40));
  local_238 = param_4 + 0x170;
  local_1e8 = *(undefined8 *)(param_7 + 0x30);
  uStack_1e0 = *(undefined8 *)(param_7 + 0x38);
  local_228 = *(float *)param_2 - *(float *)(param_7 + 0x70);
  fStack_224 = *(float *)(param_2 + 4) - *(float *)(param_7 + 0x74);
  fStack_220 = *(float *)(param_2 + 8) - *(float *)(param_7 + 0x78);
  fStack_21c = *(float *)(param_2 + 0xc) - *(float *)(param_7 + 0x7c);
  _local_2f8 = *(undefined1 (*) [16])(param_7 + 0x40);
  local_2a8 = *(undefined8 *)(param_7 + 0x10);
  uStack_2a0 = *(undefined8 *)(param_7 + 0x18);
  uVar1 = *(undefined8 *)(param_7 + 0x50);
  uStack_2e0 = *(undefined8 *)(param_7 + 0x58);
  local_2e8._0_4_ = (float)uVar1;
  local_2e8._4_4_ = (float)((ulong)uVar1 >> 0x20);
  _local_2d8 = *(undefined1 (*) [16])(param_7 + 0x60);
  fVar2 = *(float *)(param_7 + 0x20);
  fVar3 = *(float *)(param_7 + 0x24);
  fVar4 = *(float *)(param_7 + 0x28);
  local_298 = fVar2 * (float)local_2f8._0_4_ + (float)local_2f8._4_4_ * fVar3 + fStack_2f0 * fVar4;
  fStack_294 = fVar2 * (float)local_2e8 + local_2e8._4_4_ * fVar3 + (float)uStack_2e0 * fVar4;
  fStack_290 = fVar2 * (float)local_2d8._0_4_ + (float)local_2d8._4_4_ * fVar3 + fStack_2d0 * fVar4;
  fStack_28c = fVar2 * (float)local_2d8._4_4_ + fStack_2cc * fVar3 + fStack_2cc * fVar4;
  local_2e8 = uVar1;
  hkMatrix3f::transpose((hkMatrix3f *)local_2f8);
  fStack_1bc = *(float *)(param_7 + 0x30);
  fStack_1ac = *(float *)(param_7 + 0x34);
  fStack_19c = *(float *)(param_7 + 0x38);
  local_1c8 = fStack_1bc * (float)local_2f8._0_4_;
  fStack_1c4 = fStack_1bc * (float)local_2f8._4_4_;
  fStack_1c0 = fStack_1bc * fStack_2f0;
  fStack_1bc = fStack_1bc * fStack_2ec;
  local_1b8 = fStack_1ac * (float)local_2e8;
  fStack_1b4 = fStack_1ac * local_2e8._4_4_;
  fStack_1b0 = fStack_1ac * (float)uStack_2e0;
  fStack_1ac = fStack_1ac * uStack_2e0._4_4_;
  local_1a8 = fStack_19c * (float)local_2d8._0_4_;
  fStack_1a4 = fStack_19c * (float)local_2d8._4_4_;
  fStack_1a0 = fStack_19c * fStack_2d0;
  fStack_19c = fStack_19c * fStack_2cc;
  hkMatrix3f::setMul(local_218,(hkMatrix3f *)&local_1c8,(hkMatrix3f *)(param_7 + 0x40));
  _local_2f8 = *(undefined1 (*) [16])(param_2 + 0x10);
  fVar2 = local_2f8._0_4_;
  fVar3 = local_2f8._4_4_;
  fVar4 = local_2f8._8_4_;
  local_1d8 = param_5 + 0x170;
  fVar8 = fVar2 * fVar2;
  fVar9 = fVar3 * fVar3;
  fVar11 = fVar2 * fVar2 + fVar4 * fVar4;
  fVar14 = fVar4 * fVar4 + fVar2 * fVar2;
  auVar15._0_4_ = fVar11 + 0.0;
  auVar15._4_4_ = fVar11 + 0.0;
  auVar15._8_4_ = fVar14 + 0.0;
  auVar15._12_4_ = fVar14 + 0.0;
  uVar5 = -(uint)(fVar9 + fVar8 < auVar15._0_4_);
  fVar11 = (float)((uint)fVar2 & -(uint)(fVar9 + fVar8 < auVar15._8_4_));
  fVar13 = (float)(~-(uint)(fVar9 + fVar8 < auVar15._4_4_) & (uint)fVar2);
  fVar8 = (float)((uint)-fVar4 & uVar5 | ~uVar5 & (uint)-fVar3);
  fVar9 = fVar8 * fVar8;
  fVar14 = fVar13 * fVar13;
  fVar10 = fVar11 * fVar11;
  auVar12._0_4_ = fVar10 + fVar14 + fVar9;
  auVar12._4_4_ = fVar10 + fVar14 + fVar9;
  auVar12._8_4_ = fVar10 + fVar14 + fVar9;
  auVar12._12_4_ = fVar10 + fVar14 + fVar9;
  auVar15 = rsqrtps(auVar15,auVar12);
  fVar9 = auVar15._0_4_;
  fVar14 = auVar15._4_4_;
  fVar10 = auVar15._8_4_;
  fVar16 = auVar15._12_4_;
  fVar8 = (float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                 (uint)(fVar9 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar12._0_4_ * fVar9 * fVar9))) * fVar8;
  fVar13 = (float)(~-(uint)(auVar12._4_4_ <= 0.0) &
                  (uint)(fVar14 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._4_4_ * fVar14 * fVar14))) * fVar13;
  fVar11 = (float)(~-(uint)(auVar12._8_4_ <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._8_4_ * fVar10 * fVar10))) * fVar11;
  fVar9 = (float)(~-(uint)(auVar12._12_4_ <= 0.0) &
                 (uint)(fVar16 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar12._12_4_ * fVar16 * fVar16))) * 0.0;
  local_2e8 = CONCAT44(fVar13,fVar8);
  uStack_2e0 = CONCAT44(fVar9,fVar11);
  auVar7._0_4_ = fVar13 * fVar2 - fVar3 * fVar8;
  auVar7._4_4_ = fVar11 * fVar3 - fVar4 * fVar13;
  auVar7._8_4_ = fVar8 * fVar4 - fVar2 * fVar11;
  fStack_2cc = fVar9 * local_2f8._12_4_ - local_2f8._12_4_ * fVar9;
  local_2d8 = auVar7._4_8_;
  fStack_2d0 = auVar7._0_4_;
  (**(code **)(*(long *)param_1 + 0xd8))
            (param_1,param_2,&local_288,&local_2c8,&local_228,&local_2a8);
  hkSimpleConstraintUtil_InitInfo(&local_288,&local_228,local_2f8,&local_1c8);
  uVar6 = hkSimpleConstraintUtil_Collide(&local_1c8,param_3,&local_2c8,&local_2a8);
  *(undefined4 *)param_8 = uVar6;
  (**(code **)(*(long *)param_1 + 0xe0))
            (param_1,param_2,&local_288,&local_2c8,&local_228,&local_2a8);
  *(undefined8 *)(param_6 + 0x10) = local_2c8;
  *(undefined8 *)(param_6 + 0x18) = uStack_2c0;
  if (param_4[0x15c] != (hkpRigidBody)0x5) {
    *(undefined8 *)(param_4 + 0x230) = local_2c8;
    *(undefined8 *)(param_4 + 0x238) = uStack_2c0;
    *(float *)(param_4 + 0x240) = local_2b8;
    *(float *)(param_4 + 0x244) = fStack_2b4;
    *(float *)(param_4 + 0x248) = fStack_2b0;
    *(float *)(param_4 + 0x24c) = fStack_2ac;
  }
  *(undefined8 *)(param_7 + 0x10) = local_2a8;
  *(undefined8 *)(param_7 + 0x18) = uStack_2a0;
  if (param_5[0x15c] != (hkpRigidBody)0x5) {
    *(undefined8 *)(param_5 + 0x230) = local_2a8;
    *(undefined8 *)(param_5 + 0x238) = uStack_2a0;
    *(float *)(param_5 + 0x240) = local_298;
    *(float *)(param_5 + 0x244) = fStack_294;
    *(float *)(param_5 + 0x248) = fStack_290;
    *(float *)(param_5 + 0x24c) = fStack_28c;
  }
  *(float *)(param_6 + 0x20) =
       local_2b8 * *(float *)(param_6 + 0x40) + fStack_2b4 * *(float *)(param_6 + 0x50) +
       fStack_2b0 * *(float *)(param_6 + 0x60);
  *(float *)(param_6 + 0x24) =
       local_2b8 * *(float *)(param_6 + 0x44) + fStack_2b4 * *(float *)(param_6 + 0x54) +
       fStack_2b0 * *(float *)(param_6 + 100);
  *(float *)(param_6 + 0x28) =
       local_2b8 * *(float *)(param_6 + 0x48) + fStack_2b4 * *(float *)(param_6 + 0x58) +
       fStack_2b0 * *(float *)(param_6 + 0x68);
  *(float *)(param_6 + 0x2c) =
       local_2b8 * *(float *)(param_6 + 0x4c) + fStack_2b4 * *(float *)(param_6 + 0x5c) +
       fStack_2b0 * *(float *)(param_6 + 0x6c);
  *(float *)(param_7 + 0x20) =
       local_298 * *(float *)(param_7 + 0x40) + fStack_294 * *(float *)(param_7 + 0x50) +
       fStack_290 * *(float *)(param_7 + 0x60);
  *(float *)(param_7 + 0x24) =
       local_298 * *(float *)(param_7 + 0x44) + fStack_294 * *(float *)(param_7 + 0x54) +
       fStack_290 * *(float *)(param_7 + 100);
  *(float *)(param_7 + 0x28) =
       local_298 * *(float *)(param_7 + 0x48) + fStack_294 * *(float *)(param_7 + 0x58) +
       fStack_290 * *(float *)(param_7 + 0x68);
  *(float *)(param_7 + 0x2c) =
       local_298 * *(float *)(param_7 + 0x4c) + fStack_294 * *(float *)(param_7 + 0x5c) +
       fStack_290 * *(float *)(param_7 + 0x6c);
  return;
}

