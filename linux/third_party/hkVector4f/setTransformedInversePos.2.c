// hkVector4f::setTransformedInversePos(hkQsTransformf const&, hkVector4f const&)  Linux 0x11076b0

/* hkVector4f::setTransformedInversePos(hkQsTransformf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setTransformedInversePos(hkVector4f *this,hkQsTransformf *param_1,hkVector4f *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  auVar11 = *(undefined1 (*) [16])(param_1 + 0x10);
  fVar6 = auVar11._0_4_;
  fVar7 = auVar11._4_4_;
  fVar2 = auVar11._8_4_;
  fVar3 = auVar11._12_4_;
  fVar12 = *(float *)param_2 - *(float *)param_1;
  fVar13 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar15 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc);
  fVar8 = fVar6 * fVar12;
  fVar9 = fVar7 * fVar13;
  fVar10 = fVar2 * fVar14;
  fVar4 = (fVar3 * fVar3 - (float)0x3f000000) * fVar12 + (fVar10 + fVar9 + fVar8) * fVar6 +
          (fVar2 * fVar13 - fVar14 * fVar7) * fVar3;
  fVar5 = (fVar3 * fVar3 - (float)0x3f000000) * fVar13 + (fVar10 + fVar9 + fVar8) * fVar7 +
          (fVar6 * fVar14 - fVar12 * fVar2) * fVar3;
  fVar6 = (fVar3 * fVar3 - (float)0x3f000000) * fVar14 + (fVar10 + fVar9 + fVar8) * fVar2 +
          (fVar7 * fVar12 - fVar13 * fVar6) * fVar3;
  fVar7 = (fVar3 * fVar3 - (float)0x3f000000) * fVar15 + (fVar10 + fVar9 + fVar8) * fVar3 +
          (fVar3 * fVar15 - fVar15 * fVar3) * fVar3;
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x20);
  auVar11 = rcpps(auVar11,auVar1);
  *(float *)this =
       (fVar4 + fVar4) * ((float)0x40000000 - auVar1._0_4_ * auVar11._0_4_) * auVar11._0_4_;
  *(float *)(this + 4) =
       (fVar5 + fVar5) * ((float)0x40000000 - auVar1._4_4_ * auVar11._4_4_) * auVar11._4_4_;
  *(float *)(this + 8) =
       (fVar6 + fVar6) * ((float)0x40000000 - auVar1._8_4_ * auVar11._8_4_) * auVar11._8_4_;
  *(float *)(this + 0xc) =
       (fVar7 + fVar7) * ((float)0x40000000 - auVar1._12_4_ * auVar11._12_4_) * auVar11._12_4_;
  return;
}

