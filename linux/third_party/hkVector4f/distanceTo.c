// hkVector4f::distanceTo(hkVector4f const&) const  Linux 0x13eae90

/* hkVector4f::distanceTo(hkVector4f const&) const */

undefined8 __thiscall hkVector4f::distanceTo(hkVector4f *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  fVar1 = (*(float *)this - *(float *)param_1) * (*(float *)this - *(float *)param_1);
  fVar2 = (*(float *)(this + 4) - *(float *)(param_1 + 4)) *
          (*(float *)(this + 4) - *(float *)(param_1 + 4));
  fVar3 = (*(float *)(this + 8) - *(float *)(param_1 + 8)) *
          (*(float *)(this + 8) - *(float *)(param_1 + 8));
  fVar4 = fVar3 + fVar2 + fVar1;
  fVar5 = fVar3 + fVar2 + fVar1;
  auVar6._4_4_ = fVar5;
  auVar6._0_4_ = fVar4;
  auVar6._8_4_ = fVar3 + fVar2 + fVar1;
  auVar6._12_4_ = fVar3 + fVar2 + fVar1;
  auVar6 = rsqrtps(in_XMM3,auVar6);
  fVar1 = auVar6._0_4_;
  fVar2 = auVar6._4_4_;
  return CONCAT44(~-(uint)(fVar5 <= 0.0) &
                  (uint)(fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar2 * fVar2) *
                        fVar5),
                  ~-(uint)(fVar4 <= 0.0) &
                  (uint)(fVar1 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar1 * fVar1) *
                        fVar4));
}

