// hkSweptTransformUtil::lerp2Rel(hkSweptTransformf const&, hkSimdFloat32 const&, hkTransformf&)  Linux 0x138f960

/* hkSweptTransformUtil::lerp2Rel(hkSweptTransformf const&, hkSimdFloat32 const&, hkTransformf&) */

void hkSweptTransformUtil::lerp2Rel
               (hkSweptTransformf *param_1,hkSimdFloat32 *param_2,hkTransformf *param_3)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar9 = *(float *)(param_1 + 0x20);
  fVar10 = *(float *)(param_1 + 0x24);
  fVar11 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  local_28 = fVar9 + *(float *)(param_1 + 0x30);
  fStack_24 = fVar10 + *(float *)(param_1 + 0x34);
  fStack_20 = fVar11 + *(float *)(param_1 + 0x38);
  fStack_1c = fVar13 + *(float *)(param_1 + 0x3c);
  fVar8 = g_vectorfConstants._288_4_;
  fVar1 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar2 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar4 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar6 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar12 = fVar2 + fVar1;
  fVar1 = fVar1 + fVar2;
  fVar15 = fVar6 + fVar4;
  fVar4 = fVar4 + fVar6;
  fVar6 = 0.75 - fVar12 * (float)0x3e000000;
  fVar3 = 0.75 - fVar1 * (float)0x3e000000;
  fVar5 = 0.75 - fVar15 * (float)0x3e000000;
  fVar7 = 0.75 - fVar4 * (float)0x3e000000;
  fVar2 = *(float *)param_2;
  fVar14 = *(float *)(param_2 + 4) + *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_2 + 8) + *(float *)(param_2 + 8);
  fVar17 = *(float *)(param_2 + 0xc) + *(float *)(param_2 + 0xc);
  local_28 = ((fVar8 + (float)0x3f800000) - fVar12 * fVar8 * fVar6 * fVar6) * fVar6 * local_28;
  fStack_24 = ((g_vectorfConstants._292_4_ + (float)0x3f800000) -
              fVar1 * g_vectorfConstants._292_4_ * fVar3 * fVar3) * fVar3 * fStack_24;
  fStack_20 = ((g_vectorfConstants._296_4_ + (float)0x3f800000) -
              fVar15 * g_vectorfConstants._296_4_ * fVar5 * fVar5) * fVar5 * fStack_20;
  fStack_1c = ((g_vectorfConstants._300_4_ + (float)0x3f800000) -
              fVar4 * g_vectorfConstants._300_4_ * fVar7 * fVar7) * fVar7 * fStack_1c;
  if (fVar2 < fVar8) {
    local_28 = (local_28 - fVar9) * (fVar2 + fVar2) + fVar9;
    fStack_24 = (fStack_24 - fVar10) * fVar14 + fVar10;
    fStack_20 = (fStack_20 - fVar11) * fVar16 + fVar11;
    fStack_1c = (fStack_1c - fVar13) * fVar17 + fVar13;
  }
  else {
    local_28 = ((fVar2 + fVar2) - (float)0x3f800000) * (*(float *)(param_1 + 0x30) - local_28) +
               local_28;
    fStack_24 = (fVar14 - (float)0x3f800000) * (*(float *)(param_1 + 0x34) - fStack_24) + fStack_24;
    fStack_20 = (fVar16 - (float)0x3f800000) * (*(float *)(param_1 + 0x38) - fStack_20) + fStack_20;
    fStack_1c = (fVar17 - (float)0x3f800000) * (*(float *)(param_1 + 0x3c) - fStack_1c) + fStack_1c;
  }
  fVar8 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar9 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar10 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar11 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar13 = fVar9 + fVar8;
  fVar8 = fVar8 + fVar9;
  fVar9 = fVar11 + fVar10;
  fVar10 = fVar10 + fVar11;
  auVar18._4_4_ = fVar8;
  auVar18._0_4_ = fVar13;
  auVar18._8_4_ = fVar9;
  auVar18._12_4_ = fVar10;
  auVar18 = rsqrtps((undefined1  [16])g_vectorfConstants._288_16_,auVar18);
  fVar11 = auVar18._0_4_;
  fVar2 = auVar18._4_4_;
  fVar1 = auVar18._8_4_;
  fVar6 = auVar18._12_4_;
  local_28 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar11 * fVar11) * local_28;
  fStack_24 = fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar2 * fVar2) * fStack_24;
  fStack_20 = fVar1 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar1 * fVar1) * fStack_20;
  fStack_1c = fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar6 * fVar6) * fStack_1c;
  hkRotationf::set((hkRotationf *)param_3,(hkQuaternionf *)&local_28);
  fVar11 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * *(float *)param_2 + *(float *)param_1;
  fVar13 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * *(float *)(param_2 + 4) +
           *(float *)(param_1 + 4);
  fVar2 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * *(float *)(param_2 + 8) +
          *(float *)(param_1 + 8);
  fVar1 = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * *(float *)(param_2 + 0xc) +
          *(float *)(param_1 + 0xc);
  *(float *)(param_3 + 0x30) = fVar11;
  *(float *)(param_3 + 0x34) = fVar13;
  *(float *)(param_3 + 0x38) = fVar2;
  *(float *)(param_3 + 0x3c) = fVar1;
  fVar8 = *(float *)(param_1 + 0x40);
  fVar9 = *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(param_1 + 0x48);
  *(float *)(param_3 + 0x30) =
       fVar11 - (fVar8 * *(float *)param_3 + fVar9 * *(float *)(param_3 + 0x10) +
                fVar10 * *(float *)(param_3 + 0x20));
  *(float *)(param_3 + 0x34) =
       fVar13 - (fVar8 * *(float *)(param_3 + 4) + fVar9 * *(float *)(param_3 + 0x14) +
                fVar10 * *(float *)(param_3 + 0x24));
  *(float *)(param_3 + 0x38) =
       fVar2 - (fVar8 * *(float *)(param_3 + 8) + fVar9 * *(float *)(param_3 + 0x18) +
               fVar10 * *(float *)(param_3 + 0x28));
  *(float *)(param_3 + 0x3c) =
       fVar1 - (fVar8 * *(float *)(param_3 + 0xc) + fVar9 * *(float *)(param_3 + 0x1c) +
               fVar10 * *(float *)(param_3 + 0x2c));
  return;
}

