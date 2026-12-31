// hkpSpringAction::setPositionsInWorldSpace(hkVector4f const&, hkVector4f const&)  Linux 0x132e270

/* hkpSpringAction::setPositionsInWorldSpace(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpSpringAction::setPositionsInWorldSpace
          (hkpSpringAction *this,hkVector4f *param_1,hkVector4f *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  lVar1 = *(long *)(this + 0x38);
  hkVector4f::setTransformedInversePos
            ((hkVector4f *)(this + 0x50),(hkTransformf *)(*(long *)(this + 0x30) + 0x170),param_1);
  hkVector4f::setTransformedInversePos
            ((hkVector4f *)(this + 0x60),(hkTransformf *)(lVar1 + 0x170),param_2);
  fVar2 = (*(float *)param_1 - *(float *)param_2) * (*(float *)param_1 - *(float *)param_2);
  fVar4 = (*(float *)(param_1 + 4) - *(float *)(param_2 + 4)) *
          (*(float *)(param_1 + 4) - *(float *)(param_2 + 4));
  fVar5 = (*(float *)(param_1 + 8) - *(float *)(param_2 + 8)) *
          (*(float *)(param_1 + 8) - *(float *)(param_2 + 8));
  fVar3 = fVar5 + fVar4 + fVar2;
  auVar6._4_4_ = fVar5 + fVar4 + fVar2;
  auVar6._0_4_ = fVar3;
  auVar6._8_4_ = fVar5 + fVar4 + fVar2;
  auVar6._12_4_ = fVar5 + fVar4 + fVar2;
  auVar6 = rsqrtps(in_XMM3,auVar6);
  fVar2 = auVar6._0_4_;
  *(uint *)(this + 0x70) =
       ~-(uint)(fVar3 <= 0.0) &
       (uint)(fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar2 * fVar2) * fVar3);
  return;
}

