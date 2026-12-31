// hkpSimpleCollisionResponse::solveSingleContact(hkContactPoint const&, float, hkpSimpleConstraintUtilCollideParams&, hkpMotion*, hkpMotion*, hkpDynamicsContactMgr*, hkpSimpleCollisionResponse::SolveSingleOutput&)  Linux 0x1295ea0

/* WARNING: Removing unreachable block (ram,0x0129604d) */
/* hkpSimpleCollisionResponse::solveSingleContact(hkContactPoint const&, float,
   hkpSimpleConstraintUtilCollideParams&, hkpMotion*, hkpMotion*, hkpDynamicsContactMgr*,
   hkpSimpleCollisionResponse::SolveSingleOutput&) */

void hkpSimpleCollisionResponse::solveSingleContact
               (hkContactPoint *param_1,float param_2,hkpSimpleConstraintUtilCollideParams *param_3,
               hkpMotion *param_4,hkpMotion *param_5,hkpDynamicsContactMgr *param_6,
               SolveSingleOutput *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [12];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined1 auVar10 [16];
  undefined1 auVar12 [16];
  undefined4 local_358 [4];
  undefined4 local_348 [4];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 local_2b8 [16];
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  undefined1 local_298 [16];
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  undefined1 local_278 [48];
  undefined8 local_248;
  undefined8 uStack_240;
  hkpMotion *local_238;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined1 local_218 [48];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  hkpMotion *local_1d8;
  undefined1 local_1c8 [408];
  
  fVar1 = *(float *)(param_4 + 0x6c);
  local_248 = *(undefined8 *)(param_4 + 0xd0);
  uStack_240 = *(undefined8 *)(param_4 + 0xd8);
  fVar2 = *(float *)(param_4 + 0x7c);
  local_288 = *(float *)param_1 -
              ((param_2 - fVar1) * fVar2 * (*(float *)(param_4 + 0x70) - *(float *)(param_4 + 0x60))
              + *(float *)(param_4 + 0x60));
  fStack_284 = *(float *)(param_1 + 4) -
               ((param_2 - fVar1) * fVar2 * (*(float *)(param_4 + 0x74) - *(float *)(param_4 + 100))
               + *(float *)(param_4 + 100));
  fStack_280 = *(float *)(param_1 + 8) -
               ((param_2 - fVar1) * fVar2 *
                (*(float *)(param_4 + 0x78) - *(float *)(param_4 + 0x68)) +
               *(float *)(param_4 + 0x68));
  fStack_27c = *(float *)(param_1 + 0xc) - ((param_2 - fVar1) * fVar2 * (fVar2 - fVar1) + fVar1);
  (**(code **)(*(long *)param_4 + 0x70))(param_4,local_278);
  local_1e8 = *(undefined8 *)(param_5 + 0xd0);
  uStack_1e0 = *(undefined8 *)(param_5 + 0xd8);
  local_238 = param_4 + 0x20;
  fVar1 = *(float *)(param_5 + 0x6c);
  fVar2 = *(float *)(param_5 + 0x7c);
  local_228 = *(float *)param_1 -
              ((param_2 - fVar1) * fVar2 * (*(float *)(param_5 + 0x70) - *(float *)(param_5 + 0x60))
              + *(float *)(param_5 + 0x60));
  fStack_224 = *(float *)(param_1 + 4) -
               ((param_2 - fVar1) * fVar2 * (*(float *)(param_5 + 0x74) - *(float *)(param_5 + 100))
               + *(float *)(param_5 + 100));
  fStack_220 = *(float *)(param_1 + 8) -
               ((param_2 - fVar1) * fVar2 *
                (*(float *)(param_5 + 0x78) - *(float *)(param_5 + 0x68)) +
               *(float *)(param_5 + 0x68));
  fStack_21c = *(float *)(param_1 + 0xc) - ((param_2 - fVar1) * fVar2 * (fVar2 - fVar1) + fVar1);
  (**(code **)(*(long *)param_5 + 0x70))(param_5,local_218);
  local_338 = *(undefined8 *)(param_4 + 0xe0);
  uStack_330 = *(undefined8 *)(param_4 + 0xe8);
  local_1d8 = param_5 + 0x20;
  fStack_2dc = *(float *)(param_4 + 0x7c);
  local_328 = *(undefined8 *)(param_4 + 0xf0);
  uStack_320 = *(undefined8 *)(param_4 + 0xf8);
  local_2b8 = *(undefined1 (*) [16])(param_1 + 0x10);
  fVar1 = local_2b8._0_4_;
  fVar2 = local_2b8._4_4_;
  fVar3 = local_2b8._8_4_;
  local_318 = *(undefined8 *)(param_5 + 0xe0);
  uStack_310 = *(undefined8 *)(param_5 + 0xe8);
  local_308 = *(undefined8 *)(param_5 + 0xf0);
  uStack_300 = *(undefined8 *)(param_5 + 0xf8);
  local_2f8 = (*(float *)(param_4 + 0x70) - *(float *)(param_4 + 0x60)) * fStack_2dc;
  fStack_2f4 = (*(float *)(param_4 + 0x74) - *(float *)(param_4 + 100)) * fStack_2dc;
  fStack_2f0 = (*(float *)(param_4 + 0x78) - *(float *)(param_4 + 0x68)) * fStack_2dc;
  fStack_2ec = (fStack_2dc - *(float *)(param_4 + 0x6c)) * fStack_2dc;
  local_2e8 = fStack_2dc * *(float *)(param_4 + 0xb0);
  fStack_2e4 = fStack_2dc * *(float *)(param_4 + 0xb4);
  fStack_2e0 = fStack_2dc * *(float *)(param_4 + 0xb8);
  fStack_2dc = fStack_2dc * *(float *)(param_4 + 0xbc);
  fStack_2bc = *(float *)(param_5 + 0x7c);
  local_2d8 = (*(float *)(param_5 + 0x70) - *(float *)(param_5 + 0x60)) * fStack_2bc;
  fStack_2d4 = (*(float *)(param_5 + 0x74) - *(float *)(param_5 + 100)) * fStack_2bc;
  fStack_2d0 = (*(float *)(param_5 + 0x78) - *(float *)(param_5 + 0x68)) * fStack_2bc;
  fStack_2cc = (fStack_2bc - *(float *)(param_5 + 0x6c)) * fStack_2bc;
  local_2c8 = fStack_2bc * *(float *)(param_5 + 0xb0);
  fStack_2c4 = fStack_2bc * *(float *)(param_5 + 0xb4);
  fStack_2c0 = fStack_2bc * *(float *)(param_5 + 0xb8);
  fStack_2bc = fStack_2bc * *(float *)(param_5 + 0xbc);
  fVar7 = fVar1 * fVar1;
  fVar8 = fVar2 * fVar2;
  fVar9 = fVar1 * fVar1 + fVar3 * fVar3;
  fVar11 = fVar3 * fVar3 + fVar1 * fVar1;
  auVar12._0_4_ = fVar9 + 0.0;
  auVar12._4_4_ = fVar9 + 0.0;
  auVar12._8_4_ = fVar11 + 0.0;
  auVar12._12_4_ = fVar11 + 0.0;
  uVar4 = -(uint)(fVar8 + fVar7 < auVar12._0_4_);
  fStack_2a0 = (float)((uint)fVar1 & -(uint)(fVar8 + fVar7 < auVar12._8_4_));
  fStack_2a4 = (float)(~-(uint)(fVar8 + fVar7 < auVar12._4_4_) & (uint)fVar1);
  local_2a8 = (float)((uint)-fVar3 & uVar4 | ~uVar4 & (uint)-fVar2);
  fVar7 = local_2a8 * local_2a8;
  fVar8 = fStack_2a4 * fStack_2a4;
  fVar9 = fStack_2a0 * fStack_2a0;
  auVar10._0_4_ = fVar9 + fVar8 + fVar7;
  auVar10._4_4_ = fVar9 + fVar8 + fVar7;
  auVar10._8_4_ = fVar9 + fVar8 + fVar7;
  auVar10._12_4_ = fVar9 + fVar8 + fVar7;
  auVar12 = rsqrtps(auVar12,auVar10);
  fVar7 = auVar12._0_4_;
  fVar8 = auVar12._4_4_;
  fVar9 = auVar12._8_4_;
  fVar11 = auVar12._12_4_;
  local_2a8 = (float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                     (uint)(fVar7 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar10._0_4_ * fVar7 * fVar7))) * local_2a8;
  fStack_2a4 = (float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                      (uint)(fVar8 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar10._4_4_ * fVar8 * fVar8))) * fStack_2a4;
  fStack_2a0 = (float)(~-(uint)(auVar10._8_4_ <= 0.0) &
                      (uint)(fVar9 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar10._8_4_ * fVar9 * fVar9))) * fStack_2a0;
  fStack_29c = (float)(~-(uint)(auVar10._12_4_ <= 0.0) &
                      (uint)(fVar11 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar10._12_4_ * fVar11 * fVar11))) * 0.0;
  auVar6._0_4_ = fStack_2a4 * fVar1 - fVar2 * local_2a8;
  auVar6._4_4_ = fStack_2a0 * fVar2 - fVar3 * fStack_2a4;
  auVar6._8_4_ = local_2a8 * fVar3 - fVar1 * fStack_2a0;
  local_298._12_4_ = fStack_29c * local_2b8._12_4_ - local_2b8._12_4_ * fStack_29c;
  local_298._0_8_ = auVar6._4_8_;
  local_298._8_4_ = auVar6._0_4_;
  (**(code **)(*(long *)param_6 + 0x80))
            (param_6,param_1,&local_288,&local_338,&local_228,&local_318);
  hkSimpleConstraintUtil_InitInfo(&local_288,&local_228,local_2b8,local_1c8);
  uVar5 = hkSimpleConstraintUtil_Collide(local_1c8,param_3,&local_338,&local_318);
  *(undefined4 *)param_7 = uVar5;
  (**(code **)(*(long *)param_6 + 0x88))
            (param_6,param_1,&local_288,&local_338,&local_228,&local_318);
  hkSimpleConstraintUtil_getPointVelocity(local_1c8,&local_2f8,&local_318,local_358);
  hkSimpleConstraintUtil_getPointVelocity(local_1c8,&local_338,&local_2d8,local_348);
  *(undefined4 *)(param_7 + 4) = local_358[0];
  *(undefined4 *)(param_7 + 8) = local_348[0];
  if (param_4[0xc] != (hkpMotion)0x5) {
    (**(code **)(*(long *)param_4 + 0xa0))(param_4,&local_338);
    (**(code **)(*(long *)param_4 + 0xa8))(param_4,&local_328);
  }
  if (param_5[0xc] != (hkpMotion)0x5) {
    (**(code **)(*(long *)param_5 + 0xa0))(param_5,&local_318);
    (**(code **)(*(long *)param_5 + 0xa8))(param_5,&local_308);
  }
  return;
}

