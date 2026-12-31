// void hkVector4f::normalize<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>()  Linux 0x13c5560

/* void hkVector4f::normalize<3, (hkMathAccuracyMode)1, (hkMathNegSqrtMode)1>() */

void __thiscall
hkVector4f::normalize<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>(hkVector4f *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined1 in_XMM4 [16];
  undefined1 auVar10 [16];
  float fVar12;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  fVar4 = fVar1 * fVar1;
  fVar6 = fVar2 * fVar2;
  fVar8 = fVar3 * fVar3;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  auVar10._4_4_ = fVar7;
  auVar10._0_4_ = fVar5;
  auVar10._8_4_ = fVar9;
  auVar10._12_4_ = fVar8;
  auVar10 = rsqrtps(in_XMM4,auVar10);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar11 = auVar10._8_4_;
  fVar12 = auVar10._12_4_;
  *(float *)this =
       (float)(~-(uint)(fVar5 <= 0.0) &
              (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar4 * fVar4))) *
       fVar1;
  *(float *)(this + 4) =
       (float)(~-(uint)(fVar7 <= 0.0) &
              (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar6 * fVar6))) *
       fVar2;
  *(float *)(this + 8) =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar11 * fVar11))) *
       fVar3;
  *(float *)(this + 0xc) =
       (float)(~-(uint)(fVar8 <= 0.0) &
              (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar12 * fVar12))) *
       *(float *)(this + 0xc);
  return;
}

