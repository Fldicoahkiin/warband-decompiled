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
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [12];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
  undefined1 auVar14 [16];
  float fVar15;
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
  fVar5 = *(float *)(param_6 + 0x20);
  fVar2 = *(float *)(param_6 + 0x24);
  fVar3 = *(float *)(param_6 + 0x28);
  local_2b8 = fVar5 * (float)local_2f8._0_4_ + (float)local_2f8._4_4_ * fVar2 + fStack_2f0 * fVar3;
  fStack_2b4 = fVar5 * (float)local_2e8 + local_2e8._4_4_ * fVar2 + (float)uStack_2e0 * fVar3;
  fStack_2b0 = fVar5 * (float)local_2d8._0_4_ + (float)local_2d8._4_4_ * fVar2 + fStack_2d0 * fVar3;
  fStack_2ac = fVar5 * (float)local_2d8._4_4_ + fStack_2cc * fVar2 + fStack_2cc * fVar3;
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
  fVar5 = *(float *)(param_7 + 0x20);
  fVar2 = *(float *)(param_7 + 0x24);
  fVar3 = *(float *)(param_7 + 0x28);
  local_298 = fVar5 * (float)local_2f8._0_4_ + (float)local_2f8._4_4_ * fVar2 + fStack_2f0 * fVar3;
  fStack_294 = fVar5 * (float)local_2e8 + local_2e8._4_4_ * fVar2 + (float)uStack_2e0 * fVar3;
  fStack_290 = fVar5 * (float)local_2d8._0_4_ + (float)local_2d8._4_4_ * fVar2 + fStack_2d0 * fVar3;
  fStack_28c = fVar5 * (float)local_2d8._4_4_ + fStack_2cc * fVar2 + fStack_2cc * fVar3;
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
  fVar5 = local_2f8._0_4_;
  fVar2 = local_2f8._4_4_;
  fVar3 = local_2f8._8_4_;
  local_1d8 = param_5 + 0x170;
  fVar7 = fVar5 * fVar5;
  fVar8 = fVar2 * fVar2;
  fVar10 = fVar5 * fVar5 + fVar3 * fVar3;
  fVar13 = fVar3 * fVar3 + fVar5 * fVar5;
  auVar14._0_4_ = fVar10 + 0.0;
  auVar14._4_4_ = fVar10 + 0.0;
  auVar14._8_4_ = fVar13 + 0.0;
  auVar14._12_4_ = fVar13 + 0.0;
  uVar4 = -(uint)(fVar8 + fVar7 < auVar14._0_4_);
  fVar10 = (float)((uint)fVar5 & -(uint)(fVar8 + fVar7 < auVar14._8_4_));
  fVar12 = (float)(~-(uint)(fVar8 + fVar7 < auVar14._4_4_) & (uint)fVar5);
  fVar7 = (float)((uint)-fVar3 & uVar4 | ~uVar4 & (uint)-fVar2);
  fVar8 = fVar7 * fVar7;
  fVar13 = fVar12 * fVar12;
  fVar9 = fVar10 * fVar10;
  auVar11._0_4_ = fVar9 + fVar13 + fVar8;
  auVar11._4_4_ = fVar9 + fVar13 + fVar8;
  auVar11._8_4_ = fVar9 + fVar13 + fVar8;
  auVar11._12_4_ = fVar9 + fVar13 + fVar8;
  auVar14 = rsqrtps(auVar14,auVar11);
  fVar8 = auVar14._0_4_;
  fVar13 = auVar14._4_4_;
  fVar9 = auVar14._8_4_;
  fVar15 = auVar14._12_4_;
  fVar7 = (float)(~-(uint)(auVar11._0_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar11._0_4_ * fVar8 * fVar8))) * fVar7;
  fVar12 = (float)(~-(uint)(auVar11._4_4_ <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar11._4_4_ * fVar13 * fVar13))) * fVar12;
  fVar10 = (float)(~-(uint)(auVar11._8_4_ <= 0.0) &
                  (uint)(fVar9 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar11._8_4_ * fVar9 * fVar9))) * fVar10;
  fVar8 = (float)(~-(uint)(auVar11._12_4_ <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar11._12_4_ * fVar15 * fVar15))) * 0.0;
  local_2e8 = CONCAT44(fVar12,fVar7);
  uStack_2e0 = CONCAT44(fVar8,fVar10);
  auVar6._0_4_ = fVar12 * fVar5 - fVar2 * fVar7;
  auVar6._4_4_ = fVar10 * fVar2 - fVar3 * fVar12;
  auVar6._8_4_ = fVar7 * fVar3 - fVar5 * fVar10;
  fStack_2cc = fVar8 * local_2f8._12_4_ - local_2f8._12_4_ * fVar8;
  local_2d8 = auVar6._4_8_;
  fStack_2d0 = auVar6._0_4_;
  (**(code **)(*(long *)param_1 + 0xd8))
            (param_1,param_2,&local_288,&local_2c8,&local_228,&local_2a8);
  hkSimpleConstraintUtil_InitInfo(&local_288,&local_228,local_2f8,&local_1c8);
  fVar5 = hkSimpleConstraintUtil_Collide((long)&local_1c8,(float *)param_3,&local_2c8,&local_2a8);
  *(float *)param_8 = fVar5;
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

