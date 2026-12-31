// hkSweptTransformUtil::lerp2Ha(hkSweptTransformf const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkTransformf&)  Linux 0x138f7a0

/* hkSweptTransformUtil::lerp2Ha(hkSweptTransformf const&, hkSimdFloat32 const&, hkSimdFloat32
   const&, hkTransformf&) */

void hkSweptTransformUtil::lerp2Ha
               (hkSweptTransformf *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3,
               hkTransformf *param_4)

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
  fVar5 = *(float *)(param_1 + 0xc);
  local_28 = fVar12 + *(float *)(param_1 + 0x30);
  fStack_24 = fVar13 + *(float *)(param_1 + 0x34);
  fStack_20 = fVar14 + *(float *)(param_1 + 0x38);
  fStack_1c = fVar16 + *(float *)(param_1 + 0x3c);
  fVar4 = *(float *)(param_1 + 0x1c);
  fVar11 = g_vectorfConstants._288_4_;
  fVar1 = ((*(float *)param_2 - fVar5) + *(float *)param_3) * fVar4;
  fVar2 = ((*(float *)(param_2 + 4) - fVar5) + *(float *)(param_3 + 4)) * fVar4;
  fVar3 = ((*(float *)(param_2 + 8) - fVar5) + *(float *)(param_3 + 8)) * fVar4;
  fVar4 = ((*(float *)(param_2 + 0xc) - fVar5) + *(float *)(param_3 + 0xc)) * fVar4;
  fVar5 = fStack_20 * fStack_20 + local_28 * local_28;
  fVar6 = fStack_1c * fStack_1c + fStack_24 * fStack_24;
  fVar7 = local_28 * local_28 + fStack_20 * fStack_20;
  fVar9 = fStack_24 * fStack_24 + fStack_1c * fStack_1c;
  fVar15 = fVar6 + fVar5;
  fVar5 = fVar5 + fVar6;
  fVar17 = fVar9 + fVar7;
  fVar7 = fVar7 + fVar9;
  fVar6 = 0.75 - fVar15 * (float)0x3e000000;
  fVar9 = 0.75 - fVar5 * (float)0x3e000000;
  fVar8 = 0.75 - fVar17 * (float)0x3e000000;
  fVar10 = 0.75 - fVar7 * (float)0x3e000000;
  local_28 = ((fVar11 + (float)0x3f800000) - fVar15 * fVar11 * fVar6 * fVar6) * fVar6 * local_28;
  fStack_24 = ((g_vectorfConstants._292_4_ + (float)0x3f800000) -
              fVar5 * g_vectorfConstants._292_4_ * fVar9 * fVar9) * fVar9 * fStack_24;
  fStack_20 = ((g_vectorfConstants._296_4_ + (float)0x3f800000) -
              fVar17 * g_vectorfConstants._296_4_ * fVar8 * fVar8) * fVar8 * fStack_20;
  fStack_1c = ((g_vectorfConstants._300_4_ + (float)0x3f800000) -
              fVar7 * g_vectorfConstants._300_4_ * fVar10 * fVar10) * fVar10 * fStack_1c;
  if (fVar1 < fVar11) {
    local_28 = (local_28 - fVar12) * (fVar1 + fVar1) + fVar12;
    fStack_24 = (fStack_24 - fVar13) * (fVar2 + fVar2) + fVar13;
    fStack_20 = (fStack_20 - fVar14) * (fVar3 + fVar3) + fVar14;
    fStack_1c = (fStack_1c - fVar16) * (fVar4 + fVar4) + fVar16;
  }
  else {
    local_28 = ((fVar1 + fVar1) - (float)0x3f800000) * (*(float *)(param_1 + 0x30) - local_28) +
               local_28;
    fStack_24 = ((fVar2 + fVar2) - (float)0x3f800000) * (*(float *)(param_1 + 0x34) - fStack_24) +
                fStack_24;
    fStack_20 = ((fVar3 + fVar3) - (float)0x3f800000) * (*(float *)(param_1 + 0x38) - fStack_20) +
                fStack_20;
    fStack_1c = ((fVar4 + fVar4) - (float)0x3f800000) * (*(float *)(param_1 + 0x3c) - fStack_1c) +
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
  fVar5 = auVar18._4_4_;
  fVar6 = auVar18._8_4_;
  fVar9 = auVar18._12_4_;
  local_28 = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar14 * fVar14) * local_28;
  fStack_24 = fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar5 * fVar5) * fStack_24;
  fStack_20 = fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar6 * fVar6) * fStack_20;
  fStack_1c = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar9 * fVar9) * fStack_1c;
  hkRotationf::set((hkRotationf *)param_4,(hkQuaternionf *)&local_28);
  fVar14 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * fVar1 + *(float *)param_1;
  fVar16 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * fVar2 + *(float *)(param_1 + 4);
  fVar5 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * fVar3 + *(float *)(param_1 + 8);
  fVar4 = (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xc)) * fVar4 +
          *(float *)(param_1 + 0xc);
  *(float *)(param_4 + 0x30) = fVar14;
  *(float *)(param_4 + 0x34) = fVar16;
  *(float *)(param_4 + 0x38) = fVar5;
  *(float *)(param_4 + 0x3c) = fVar4;
  fVar11 = *(float *)(param_1 + 0x40);
  fVar12 = *(float *)(param_1 + 0x44);
  fVar13 = *(float *)(param_1 + 0x48);
  *(float *)(param_4 + 0x30) =
       fVar14 - (fVar11 * *(float *)param_4 + fVar12 * *(float *)(param_4 + 0x10) +
                fVar13 * *(float *)(param_4 + 0x20));
  *(float *)(param_4 + 0x34) =
       fVar16 - (fVar11 * *(float *)(param_4 + 4) + fVar12 * *(float *)(param_4 + 0x14) +
                fVar13 * *(float *)(param_4 + 0x24));
  *(float *)(param_4 + 0x38) =
       fVar5 - (fVar11 * *(float *)(param_4 + 8) + fVar12 * *(float *)(param_4 + 0x18) +
               fVar13 * *(float *)(param_4 + 0x28));
  *(float *)(param_4 + 0x3c) =
       fVar4 - (fVar11 * *(float *)(param_4 + 0xc) + fVar12 * *(float *)(param_4 + 0x1c) +
               fVar13 * *(float *)(param_4 + 0x2c));
  return;
}

