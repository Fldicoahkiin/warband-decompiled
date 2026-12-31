// hkSweptTransformf::approxTransformAt(hkSimdFloat32 const&, hkTransformf&) const  Linux 0x138f3e0

/* hkSweptTransformf::approxTransformAt(hkSimdFloat32 const&, hkTransformf&) const */

void __thiscall
hkSweptTransformf::approxTransformAt
          (hkSweptTransformf *this,hkSimdFloat32 *param_1,hkTransformf *param_2)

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
  float fVar12;
  undefined1 in_XMM4 [16];
  undefined1 auVar10 [16];
  float fVar13;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar5 = *(float *)(this + 0xc);
  fVar4 = *(float *)(this + 0x1c);
  fVar1 = (*(float *)param_1 - fVar5) * fVar4;
  fVar2 = (*(float *)(param_1 + 4) - fVar5) * fVar4;
  fVar3 = (*(float *)(param_1 + 8) - fVar5) * fVar4;
  fVar4 = (*(float *)(param_1 + 0xc) - fVar5) * fVar4;
  local_28 = (*(float *)(this + 0x30) - *(float *)(this + 0x20)) * fVar1 + *(float *)(this + 0x20);
  fStack_24 = (*(float *)(this + 0x34) - *(float *)(this + 0x24)) * fVar2 + *(float *)(this + 0x24);
  fStack_20 = (*(float *)(this + 0x38) - *(float *)(this + 0x28)) * fVar3 + *(float *)(this + 0x28);
  fStack_1c = (*(float *)(this + 0x3c) - *(float *)(this + 0x2c)) * fVar4 + *(float *)(this + 0x2c);
  fVar5 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar6 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar7 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar8 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar9 = fVar6 + fVar5;
  fVar5 = fVar5 + fVar6;
  fVar6 = fVar8 + fVar7;
  fVar7 = fVar7 + fVar8;
  auVar10._4_4_ = fVar5;
  auVar10._0_4_ = fVar9;
  auVar10._8_4_ = fVar6;
  auVar10._12_4_ = fVar7;
  auVar10 = rsqrtps(in_XMM4,auVar10);
  fVar8 = auVar10._0_4_;
  fVar11 = auVar10._4_4_;
  fVar12 = auVar10._8_4_;
  fVar13 = auVar10._12_4_;
  local_28 = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8) * local_28;
  fStack_24 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar11 * fVar11) * fStack_24
  ;
  fStack_20 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar12 * fVar12) * fStack_20
  ;
  fStack_1c = fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar13 * fVar13) * fStack_1c
  ;
  hkRotationf::set((hkRotationf *)param_2,(hkQuaternionf *)&local_28);
  fVar6 = (*(float *)(this + 0x10) - *(float *)this) * fVar1 + *(float *)this;
  fVar2 = (*(float *)(this + 0x14) - *(float *)(this + 4)) * fVar2 + *(float *)(this + 4);
  fVar3 = (*(float *)(this + 0x18) - *(float *)(this + 8)) * fVar3 + *(float *)(this + 8);
  fVar7 = (*(float *)(this + 0x1c) - *(float *)(this + 0xc)) * fVar4 + *(float *)(this + 0xc);
  *(float *)(param_2 + 0x30) = fVar6;
  *(float *)(param_2 + 0x34) = fVar2;
  *(float *)(param_2 + 0x38) = fVar3;
  *(float *)(param_2 + 0x3c) = fVar7;
  fVar5 = *(float *)(this + 0x40);
  fVar4 = *(float *)(this + 0x44);
  fVar1 = *(float *)(this + 0x48);
  *(float *)(param_2 + 0x30) =
       fVar6 - (fVar5 * *(float *)param_2 + fVar4 * *(float *)(param_2 + 0x10) +
               fVar1 * *(float *)(param_2 + 0x20));
  *(float *)(param_2 + 0x34) =
       fVar2 - (fVar5 * *(float *)(param_2 + 4) + fVar4 * *(float *)(param_2 + 0x14) +
               fVar1 * *(float *)(param_2 + 0x24));
  *(float *)(param_2 + 0x38) =
       fVar3 - (fVar5 * *(float *)(param_2 + 8) + fVar4 * *(float *)(param_2 + 0x18) +
               fVar1 * *(float *)(param_2 + 0x28));
  *(float *)(param_2 + 0x3c) =
       fVar7 - (fVar5 * *(float *)(param_2 + 0xc) + fVar4 * *(float *)(param_2 + 0x1c) +
               fVar1 * *(float *)(param_2 + 0x2c));
  return;
}

