// hkpRigidBody::updateCachedShapeInfo(hkpShape const*, hkVector4f&)  Linux 0x125d6b0

/* hkpRigidBody::updateCachedShapeInfo(hkpShape const*, hkVector4f&) */

void __thiscall
hkpRigidBody::updateCachedShapeInfo(hkpRigidBody *this,hkpShape *param_1,hkVector4f *param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  (**(code **)(*(long *)param_1 + 0x30))(0,param_1,0x1444b20,&local_38);
  *(float *)param_2 = local_28 - local_38;
  *(float *)(param_2 + 4) = fStack_24 - fStack_34;
  *(float *)(param_2 + 8) = fStack_20 - fStack_30;
  *(float *)(param_2 + 0xc) = fStack_1c - fStack_2c;
  local_28 = local_28 - *(float *)(this + 0x1f0);
  fStack_24 = fStack_24 - *(float *)(this + 500);
  fStack_20 = fStack_20 - *(float *)(this + 0x1f8);
  local_38 = local_38 - *(float *)(this + 0x1f0);
  fStack_34 = fStack_34 - *(float *)(this + 500);
  fStack_30 = fStack_30 - *(float *)(this + 0x1f8);
  local_28 = local_28 * local_28;
  fStack_24 = fStack_24 * fStack_24;
  fStack_20 = fStack_20 * fStack_20;
  local_38 = local_38 * local_38;
  fStack_34 = fStack_34 * fStack_34;
  fStack_30 = fStack_30 * fStack_30;
  auVar4._4_4_ = local_38;
  auVar4._0_4_ = local_38;
  auVar4._8_4_ = local_38;
  auVar4._12_4_ = local_38;
  auVar5._0_4_ = fStack_20 + fStack_24 + local_28;
  auVar5._4_4_ = fStack_20 + fStack_24 + local_28;
  auVar5._8_4_ = fStack_20 + fStack_24 + local_28;
  auVar5._12_4_ = fStack_20 + fStack_24 + local_28;
  auVar2._4_4_ = fStack_30 + fStack_34 + local_38;
  auVar2._0_4_ = fStack_30 + fStack_34 + local_38;
  auVar2._8_4_ = fStack_30 + fStack_34 + local_38;
  auVar2._12_4_ = fStack_30 + fStack_34 + local_38;
  auVar2 = maxps(auVar5,auVar2);
  auVar5 = rsqrtps(auVar4,auVar2);
  fVar1 = auVar2._0_4_;
  fVar3 = auVar5._0_4_;
  *(uint *)(this + 0x210) =
       ~-(uint)(fVar1 <= 0.0) &
       (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar1 * fVar3 * fVar3) * fVar1);
  return;
}

