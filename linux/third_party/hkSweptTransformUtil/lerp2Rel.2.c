// hkSweptTransformUtil::lerp2Rel(hkSweptTransformf const&, float, hkTransformf&)  Linux 0x138fac0

/* hkSweptTransformUtil::lerp2Rel(hkSweptTransformf const&, float, hkTransformf&) */

void hkSweptTransformUtil::lerp2Rel(hkSweptTransformf *param_1,float param_2,hkTransformf *param_3)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar8 = *(float *)(param_1 + 0x20);
  fVar9 = *(float *)(param_1 + 0x24);
  fVar10 = *(float *)(param_1 + 0x28);
  fVar12 = *(float *)(param_1 + 0x2c);
  local_28 = fVar8 + *(float *)(param_1 + 0x30);
  fStack_24 = fVar9 + *(float *)(param_1 + 0x34);
  fStack_20 = fVar10 + *(float *)(param_1 + 0x38);
  fStack_1c = fVar12 + *(float *)(param_1 + 0x3c);
  fVar7 = g_vectorfConstants._288_4_;
  fVar1 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar2 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar3 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar5 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar11 = fVar2 + fVar1;
  fVar1 = fVar1 + fVar2;
  fVar13 = fVar5 + fVar3;
  fVar3 = fVar3 + fVar5;
  fVar2 = 0.75 - fVar11 * (float)0x3e000000;
  fVar5 = 0.75 - fVar1 * (float)0x3e000000;
  fVar4 = 0.75 - fVar13 * (float)0x3e000000;
  fVar6 = 0.75 - fVar3 * (float)0x3e000000;
  local_28 = ((fVar7 + (float)0x3f800000) - fVar11 * fVar7 * fVar2 * fVar2) * fVar2 * local_28;
  fStack_24 = ((g_vectorfConstants._292_4_ + (float)0x3f800000) -
              fVar1 * g_vectorfConstants._292_4_ * fVar5 * fVar5) * fVar5 * fStack_24;
  fStack_20 = ((g_vectorfConstants._296_4_ + (float)0x3f800000) -
              fVar13 * g_vectorfConstants._296_4_ * fVar4 * fVar4) * fVar4 * fStack_20;
  fStack_1c = ((g_vectorfConstants._300_4_ + (float)0x3f800000) -
              fVar3 * g_vectorfConstants._300_4_ * fVar6 * fVar6) * fVar6 * fStack_1c;
  if (param_2 < fVar7) {
    local_28 = (local_28 - fVar8) * (param_2 + param_2) + fVar8;
    fStack_24 = (fStack_24 - fVar9) * (param_2 + param_2) + fVar9;
    fStack_20 = (fStack_20 - fVar10) * (param_2 + param_2) + fVar10;
    fStack_1c = (fStack_1c - fVar12) * (param_2 + param_2) + fVar12;
  }
  else {
    local_28 = ((param_2 + param_2) - (float)0x3f800000) * (*(float *)(param_1 + 0x30) - local_28) +
               local_28;
    fStack_24 = ((param_2 + param_2) - (float)0x3f800000) * (*(float *)(param_1 + 0x34) - fStack_24)
                + fStack_24;
    fStack_20 = ((param_2 + param_2) - (float)0x3f800000) * (*(float *)(param_1 + 0x38) - fStack_20)
                + fStack_20;
    fStack_1c = ((param_2 + param_2) - (float)0x3f800000) * (*(float *)(param_1 + 0x3c) - fStack_1c)
                + fStack_1c;
  }
  fVar7 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar8 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar9 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar10 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar12 = fVar8 + fVar7;
  fVar7 = fVar7 + fVar8;
  fVar8 = fVar10 + fVar9;
  fVar9 = fVar9 + fVar10;
  auVar14._4_4_ = fVar7;
  auVar14._0_4_ = fVar12;
  auVar14._8_4_ = fVar8;
  auVar14._12_4_ = fVar9;
  auVar14 = rsqrtps((undefined1  [16])g_vectorfConstants._288_16_,auVar14);
  fVar10 = auVar14._0_4_;
  fVar1 = auVar14._4_4_;
  fVar2 = auVar14._8_4_;
  fVar5 = auVar14._12_4_;
  local_28 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar10 * fVar10) * local_28;
  fStack_24 = fVar1 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar1 * fVar1) * fStack_24;
  fStack_20 = fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar2 * fVar2) * fStack_20;
  fStack_1c = fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar5 * fVar5) * fStack_1c;
  hkRotationf::set((hkRotationf *)param_3,(hkQuaternionf *)&local_28);
  fVar10 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * param_2 + *(float *)param_1;
  fVar12 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * param_2 +
           *(float *)(param_1 + 4);
  fVar1 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * param_2 + *(float *)(param_1 + 8)
  ;
  fVar2 = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * param_2 +
          *(float *)(param_1 + 0xc);
  *(float *)(param_3 + 0x30) = fVar10;
  *(float *)(param_3 + 0x34) = fVar12;
  *(float *)(param_3 + 0x38) = fVar1;
  *(float *)(param_3 + 0x3c) = fVar2;
  fVar7 = *(float *)(param_1 + 0x40);
  fVar8 = *(float *)(param_1 + 0x44);
  fVar9 = *(float *)(param_1 + 0x48);
  *(float *)(param_3 + 0x30) =
       fVar10 - (fVar7 * *(float *)param_3 + fVar8 * *(float *)(param_3 + 0x10) +
                fVar9 * *(float *)(param_3 + 0x20));
  *(float *)(param_3 + 0x34) =
       fVar12 - (fVar7 * *(float *)(param_3 + 4) + fVar8 * *(float *)(param_3 + 0x14) +
                fVar9 * *(float *)(param_3 + 0x24));
  *(float *)(param_3 + 0x38) =
       fVar1 - (fVar7 * *(float *)(param_3 + 8) + fVar8 * *(float *)(param_3 + 0x18) +
               fVar9 * *(float *)(param_3 + 0x28));
  *(float *)(param_3 + 0x3c) =
       fVar2 - (fVar7 * *(float *)(param_3 + 0xc) + fVar8 * *(float *)(param_3 + 0x1c) +
               fVar9 * *(float *)(param_3 + 0x2c));
  return;
}

