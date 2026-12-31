// hkQTransformf::setInterpolate4(hkQTransformf const&, hkQTransformf const&, hkSimdFloat32 const&)  Linux 0x138cc90

/* hkQTransformf::setInterpolate4(hkQTransformf const&, hkQTransformf const&, hkSimdFloat32 const&)
    */

void __thiscall
hkQTransformf::setInterpolate4
          (hkQTransformf *this,hkQTransformf *param_1,hkQTransformf *param_2,hkSimdFloat32 *param_3)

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
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar14;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  auVar10._0_4_ = fVar1 * *(float *)param_2;
  auVar10._4_4_ = fVar2 * *(float *)(param_2 + 4);
  auVar10._8_4_ = fVar3 * *(float *)(param_2 + 8);
  auVar10._12_4_ = fVar4 * *(float *)(param_2 + 0xc);
  fVar1 = ((float)((uint)(auVar10._12_4_ + auVar10._4_4_ + auVar10._8_4_ + auVar10._0_4_) &
                   0x80000000 ^ (uint)*(float *)param_2) - fVar1) * *(float *)param_3 + fVar1;
  fVar2 = ((float)((uint)(auVar10._8_4_ + auVar10._0_4_ + auVar10._12_4_ + auVar10._4_4_) &
                   0x80000000 ^ (uint)*(float *)(param_2 + 4)) - fVar2) * *(float *)(param_3 + 4) +
          fVar2;
  fVar3 = ((float)((uint)(auVar10._4_4_ + auVar10._12_4_ + auVar10._0_4_ + auVar10._8_4_) &
                   0x80000000 ^ (uint)*(float *)(param_2 + 8)) - fVar3) * *(float *)(param_3 + 8) +
          fVar3;
  fVar4 = ((float)((uint)(auVar10._0_4_ + auVar10._8_4_ + auVar10._4_4_ + auVar10._12_4_) &
                   0x80000000 ^ (uint)*(float *)(param_2 + 0xc)) - fVar4) *
          *(float *)(param_3 + 0xc) + fVar4;
  fVar5 = fVar3 * fVar3 + fVar1 * fVar1;
  fVar6 = fVar4 * fVar4 + fVar2 * fVar2;
  fVar7 = fVar1 * fVar1 + fVar3 * fVar3;
  fVar8 = fVar2 * fVar2 + fVar4 * fVar4;
  fVar9 = fVar6 + fVar5;
  fVar5 = fVar5 + fVar6;
  fVar6 = fVar8 + fVar7;
  fVar7 = fVar7 + fVar8;
  auVar11._4_4_ = fVar5;
  auVar11._0_4_ = fVar9;
  auVar11._8_4_ = fVar6;
  auVar11._12_4_ = fVar7;
  auVar11 = rsqrtps(auVar10,auVar11);
  fVar8 = auVar11._0_4_;
  fVar12 = auVar11._4_4_;
  fVar13 = auVar11._8_4_;
  fVar14 = auVar11._12_4_;
  *(float *)this = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8) * fVar1;
  *(float *)(this + 4) =
       fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar12 * fVar12) * fVar2;
  *(float *)(this + 8) =
       fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar13 * fVar13) * fVar3;
  *(float *)(this + 0xc) =
       fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar14 * fVar14) * fVar4;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  fVar7 = *(float *)(param_3 + 4);
  fVar8 = *(float *)(param_3 + 8);
  fVar9 = *(float *)(param_3 + 0xc);
  *(float *)(this + 0x10) =
       (*(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x10)) * *(float *)param_3 +
       *(float *)(param_1 + 0x10);
  *(float *)(this + 0x14) = (fVar4 - fVar1) * fVar7 + fVar1;
  *(float *)(this + 0x18) = (fVar5 - fVar2) * fVar8 + fVar2;
  *(float *)(this + 0x1c) = (fVar6 - fVar3) * fVar9 + fVar3;
  return;
}

