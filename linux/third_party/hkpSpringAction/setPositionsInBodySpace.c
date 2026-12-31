// hkpSpringAction::setPositionsInBodySpace(hkVector4f const&, hkVector4f const&)  Linux 0x132e340

/* hkpSpringAction::setPositionsInBodySpace(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpSpringAction::setPositionsInBodySpace
          (hkpSpringAction *this,hkVector4f *param_1,hkVector4f *param_2)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 in_XMM3 [16];
  undefined1 auVar7 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  lVar1 = *(long *)(this + 0x38);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x58) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x68) = uVar2;
  hkVector4f::setTransformedPos
            ((hkVector4f *)&local_38,(hkTransformf *)(*(long *)(this + 0x30) + 0x170),param_1);
  hkVector4f::setTransformedPos((hkVector4f *)&local_28,(hkTransformf *)(lVar1 + 0x170),param_2);
  fVar3 = (local_38 - local_28) * (local_38 - local_28);
  fVar5 = (fStack_34 - fStack_24) * (fStack_34 - fStack_24);
  fVar6 = (fStack_30 - fStack_20) * (fStack_30 - fStack_20);
  fVar4 = fVar6 + fVar5 + fVar3;
  auVar7._4_4_ = fVar6 + fVar5 + fVar3;
  auVar7._0_4_ = fVar4;
  auVar7._8_4_ = fVar6 + fVar5 + fVar3;
  auVar7._12_4_ = fVar6 + fVar5 + fVar3;
  auVar7 = rsqrtps(in_XMM3,auVar7);
  fVar3 = auVar7._0_4_;
  *(uint *)(this + 0x70) =
       ~-(uint)(fVar4 <= 0.0) &
       (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar3 * fVar3) * fVar4);
  return;
}

