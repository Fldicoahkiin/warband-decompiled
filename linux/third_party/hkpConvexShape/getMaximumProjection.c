// hkpConvexShape::getMaximumProjection(hkVector4f const&) const  Linux 0x1203830

/* hkpConvexShape::getMaximumProjection(hkVector4f const&) const */

undefined8 __thiscall hkpConvexShape::getMaximumProjection(hkpConvexShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 in_XMM4 [16];
  undefined1 auVar9 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*(long *)this + 0x50))(this,param_1,&local_28);
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = fVar1 * fVar1;
  fVar6 = fVar2 * fVar2;
  fVar8 = fVar3 * fVar3;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  auVar9._4_4_ = fVar7;
  auVar9._0_4_ = fVar5;
  auVar9._8_4_ = fVar8 + fVar6 + fVar4;
  auVar9._12_4_ = fVar8 + fVar6 + fVar4;
  auVar9 = rsqrtps(in_XMM4,auVar9);
  fVar4 = auVar9._0_4_;
  fVar6 = auVar9._4_4_;
  return CONCAT44(fStack_20 * fVar3 + fStack_24 * fVar2 + local_28 * fVar1 +
                  *(float *)(this + 0x18) *
                  (float)(~-(uint)(fVar7 <= 0.0) &
                         (uint)(fVar6 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar7 * fVar6 * fVar6) * fVar7)),
                  fStack_20 * fVar3 + fStack_24 * fVar2 + local_28 * fVar1 +
                  *(float *)(this + 0x18) *
                  (float)(~-(uint)(fVar5 <= 0.0) &
                         (uint)(fVar4 * (float)0x3f000000 *
                                ((float)0x40400000 - fVar5 * fVar4 * fVar4) * fVar5)));
}

