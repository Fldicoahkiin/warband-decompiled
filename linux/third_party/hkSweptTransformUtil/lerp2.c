// hkSweptTransformUtil::lerp2(hkSweptTransformf const&, hkSimdFloat32 const&, hkTransformf&)  Linux 0x138f5f0

/* hkSweptTransformUtil::lerp2(hkSweptTransformf const&, hkSimdFloat32 const&, hkTransformf&) */

void hkSweptTransformUtil::lerp2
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
  
  fVar12 = *(float *)(param_1 + 0x20);
  fVar13 = *(float *)(param_1 + 0x24);
  fVar14 = *(float *)(param_1 + 0x28);
  fVar16 = *(float *)(param_1 + 0x2c);
  fVar11 = *(float *)(param_1 + 0xc);
  local_28 = fVar12 + *(float *)(param_1 + 0x30);
  fStack_24 = fVar13 + *(float *)(param_1 + 0x34);
  fStack_20 = fVar14 + *(float *)(param_1 + 0x38);
  fStack_1c = fVar16 + *(float *)(param_1 + 0x3c);
  fVar10 = *(float *)(param_1 + 0x1c);
  fVar7 = (*(float *)param_2 - fVar11) * fVar10;
  fVar8 = (*(float *)(param_2 + 4) - fVar11) * fVar10;
  fVar9 = (*(float *)(param_2 + 8) - fVar11) * fVar10;
  fVar10 = (*(float *)(param_2 + 0xc) - fVar11) * fVar10;
  fVar11 = g_vectorfConstants._288_4_;
  fVar1 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar2 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar3 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar5 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar15 = fVar2 + fVar1;
  fVar1 = fVar1 + fVar2;
  fVar17 = fVar5 + fVar3;
  fVar3 = fVar3 + fVar5;
  fVar2 = 0.75 - fVar15 * (float)0x3e000000;
  fVar5 = 0.75 - fVar1 * (float)0x3e000000;
  fVar4 = 0.75 - fVar17 * (float)0x3e000000;
  fVar6 = 0.75 - fVar3 * (float)0x3e000000;
  local_28 = ((fVar11 + (float)0x3f800000) - fVar15 * fVar11 * fVar2 * fVar2) * fVar2 * local_28;
  fStack_24 = ((g_vectorfConstants._292_4_ + (float)0x3f800000) -
              fVar1 * g_vectorfConstants._292_4_ * fVar5 * fVar5) * fVar5 * fStack_24;
  fStack_20 = ((g_vectorfConstants._296_4_ + (float)0x3f800000) -
              fVar17 * g_vectorfConstants._296_4_ * fVar4 * fVar4) * fVar4 * fStack_20;
  fStack_1c = ((g_vectorfConstants._300_4_ + (float)0x3f800000) -
              fVar3 * g_vectorfConstants._300_4_ * fVar6 * fVar6) * fVar6 * fStack_1c;
  if (fVar7 < fVar11) {
    local_28 = (local_28 - fVar12) * (fVar7 + fVar7) + fVar12;
    fStack_24 = (fStack_24 - fVar13) * (fVar8 + fVar8) + fVar13;
    fStack_20 = (fStack_20 - fVar14) * (fVar9 + fVar9) + fVar14;
    fStack_1c = (fStack_1c - fVar16) * (fVar10 + fVar10) + fVar16;
  }
  else {
    local_28 = ((fVar7 + fVar7) - (float)0x3f800000) * (*(float *)(param_1 + 0x30) - local_28) +
               local_28;
    fStack_24 = ((fVar8 + fVar8) - (float)0x3f800000) * (*(float *)(param_1 + 0x34) - fStack_24) +
                fStack_24;
    fStack_20 = ((fVar9 + fVar9) - (float)0x3f800000) * (*(float *)(param_1 + 0x38) - fStack_20) +
                fStack_20;
    fStack_1c = ((fVar10 + fVar10) - (float)0x3f800000) * (*(float *)(param_1 + 0x3c) - fStack_1c) +
                fStack_1c;
  }
  fVar11 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar12 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar13 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar14 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar16 = fVar12 + fVar11;
  fVar11 = fVar11 + fVar12;
  fVar12 = fVar14 + fVar13;
  fVar13 = fVar13 + fVar14;
  auVar18._4_4_ = fVar11;
  auVar18._0_4_ = fVar16;
  auVar18._8_4_ = fVar12;
  auVar18._12_4_ = fVar13;
  auVar18 = rsqrtps((undefined1  [16])g_vectorfConstants._288_16_,auVar18);
  fVar14 = auVar18._0_4_;
  fVar1 = auVar18._4_4_;
  fVar2 = auVar18._8_4_;
  fVar5 = auVar18._12_4_;
  local_28 = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar14 * fVar14) * local_28;
  fStack_24 = fVar1 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar1 * fVar1) * fStack_24;
  fStack_20 = fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar2 * fVar2) * fStack_20;
  fStack_1c = fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar5 * fVar5) * fStack_1c;
  hkRotationf::set((hkRotationf *)param_3,(hkQuaternionf *)&local_28);
  fVar14 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * fVar7 + *(float *)param_1;
  fVar16 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * fVar8 + *(float *)(param_1 + 4);
  fVar1 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * fVar9 + *(float *)(param_1 + 8);
  fVar10 = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * fVar10 +
           *(float *)(param_1 + 0xc);
  *(float *)(param_3 + 0x30) = fVar14;
  *(float *)(param_3 + 0x34) = fVar16;
  *(float *)(param_3 + 0x38) = fVar1;
  *(float *)(param_3 + 0x3c) = fVar10;
  fVar11 = *(float *)(param_1 + 0x40);
  fVar12 = *(float *)(param_1 + 0x44);
  fVar13 = *(float *)(param_1 + 0x48);
  *(float *)(param_3 + 0x30) =
       fVar14 - (fVar11 * *(float *)param_3 + fVar12 * *(float *)(param_3 + 0x10) +
                fVar13 * *(float *)(param_3 + 0x20));
  *(float *)(param_3 + 0x34) =
       fVar16 - (fVar11 * *(float *)(param_3 + 4) + fVar12 * *(float *)(param_3 + 0x14) +
                fVar13 * *(float *)(param_3 + 0x24));
  *(float *)(param_3 + 0x38) =
       fVar1 - (fVar11 * *(float *)(param_3 + 8) + fVar12 * *(float *)(param_3 + 0x18) +
               fVar13 * *(float *)(param_3 + 0x28));
  *(float *)(param_3 + 0x3c) =
       fVar10 - (fVar11 * *(float *)(param_3 + 0xc) + fVar12 * *(float *)(param_3 + 0x1c) +
                fVar13 * *(float *)(param_3 + 0x2c));
  return;
}

