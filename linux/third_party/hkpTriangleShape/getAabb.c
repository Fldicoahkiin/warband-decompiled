// hkpTriangleShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1222350

/* hkpTriangleShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpTriangleShape::getAabb
          (hkpTriangleShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  hkVector4f local_48 [16];
  hkVector4f local_38 [16];
  hkVector4f local_28 [16];
  
  fVar1 = param_2 + *(float *)(this + 0x18);
  hkVector4f::setTransformedPos(local_48,param_1,(hkVector4f *)(this + 0x20));
  hkVector4f::setTransformedPos(local_38,param_1,(hkVector4f *)(this + 0x30));
  hkVector4f::setTransformedPos(local_28,param_1,(hkVector4f *)(this + 0x40));
  auVar2 = minps((undefined1  [16])local_48,(undefined1  [16])local_38);
  auVar3 = maxps((undefined1  [16])local_38,(undefined1  [16])local_48);
  auVar2 = minps(auVar2,(undefined1  [16])local_28);
  auVar3 = maxps(auVar3,(undefined1  [16])local_28);
  *(undefined1 (*) [16])param_3 = auVar2;
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar3;
  auVar4._0_4_ = *(float *)(this + 0x50) + auVar2._0_4_;
  auVar4._4_4_ = *(float *)(this + 0x54) + auVar2._4_4_;
  auVar4._8_4_ = *(float *)(this + 0x58) + auVar2._8_4_;
  auVar4._12_4_ = *(float *)(this + 0x5c) + auVar2._12_4_;
  auVar4 = minps(auVar4,auVar2);
  *(undefined1 (*) [16])param_3 = auVar4;
  auVar2._0_4_ = *(float *)(this + 0x50) + auVar3._0_4_;
  auVar2._4_4_ = *(float *)(this + 0x54) + auVar3._4_4_;
  auVar2._8_4_ = *(float *)(this + 0x58) + auVar3._8_4_;
  auVar2._12_4_ = *(float *)(this + 0x5c) + auVar3._12_4_;
  auVar2 = maxps(auVar2,auVar3);
  *(float *)param_3 = auVar4._0_4_ - fVar1;
  *(float *)(param_3 + 4) = auVar4._4_4_ - fVar1;
  *(float *)(param_3 + 8) = auVar4._8_4_ - fVar1;
  *(float *)(param_3 + 0xc) = auVar4._12_4_ - fVar1;
  *(float *)(param_3 + 0x10) = auVar2._0_4_ + fVar1;
  *(float *)(param_3 + 0x14) = auVar2._4_4_ + fVar1;
  *(float *)(param_3 + 0x18) = auVar2._8_4_ + fVar1;
  *(float *)(param_3 + 0x1c) = auVar2._12_4_ + fVar1;
  return;
}

