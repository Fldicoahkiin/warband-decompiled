// hkSimdFloat32 const hkVector4f::length<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>() const  Linux 0x130e1d0

/* hkSimdFloat32 const hkVector4f::length<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>() const */

undefined8 __thiscall
hkVector4f::length<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>(hkVector4f *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  fVar1 = *(float *)this * *(float *)this;
  fVar2 = *(float *)(this + 4) * *(float *)(this + 4);
  fVar3 = *(float *)(this + 8) * *(float *)(this + 8);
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

