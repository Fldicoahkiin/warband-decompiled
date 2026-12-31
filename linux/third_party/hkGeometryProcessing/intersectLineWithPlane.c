// hkGeometryProcessing::intersectLineWithPlane(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32&)  Linux 0x13afb70

/* hkGeometryProcessing::intersectLineWithPlane(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkSimdFloat32&) */

bool hkGeometryProcessing::intersectLineWithPlane
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkSimdFloat32 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar1 = *(float *)(param_3 + 0xc);
  fVar2 = (*(float *)param_2 - *(float *)param_1) * *(float *)param_3;
  fVar4 = (*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * *(float *)(param_3 + 4);
  fVar6 = (*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * *(float *)(param_3 + 8);
  fVar3 = fVar6 + fVar4 + fVar2;
  fVar5 = fVar6 + fVar4 + fVar2;
  fVar7 = fVar6 + fVar4 + fVar2;
  fVar6 = fVar6 + fVar4 + fVar2;
  if (1.1920929e-07 < fVar3 * fVar3) {
    fVar2 = *(float *)param_3 * *(float *)param_1;
    fVar4 = *(float *)(param_3 + 4) * *(float *)(param_1 + 4);
    fVar8 = *(float *)(param_3 + 8) * *(float *)(param_1 + 8);
    auVar9._4_4_ = fVar2;
    auVar9._0_4_ = fVar2;
    auVar9._8_4_ = fVar2;
    auVar9._12_4_ = fVar2;
    auVar10._4_4_ = fVar5;
    auVar10._0_4_ = fVar3;
    auVar10._8_4_ = fVar7;
    auVar10._12_4_ = fVar6;
    auVar10 = rcpps(auVar9,auVar10);
    *(float *)param_4 =
         (0.0 - (fVar8 + fVar4 + fVar2 + fVar1)) *
         ((float)0x40000000 - fVar3 * auVar10._0_4_) * auVar10._0_4_;
    *(float *)(param_4 + 4) =
         (0.0 - (fVar8 + fVar4 + fVar2 + fVar1)) *
         ((float)0x40000000 - fVar5 * auVar10._4_4_) * auVar10._4_4_;
    *(float *)(param_4 + 8) =
         (0.0 - (fVar8 + fVar4 + fVar2 + fVar1)) *
         ((float)0x40000000 - fVar7 * auVar10._8_4_) * auVar10._8_4_;
    *(float *)(param_4 + 0xc) =
         (0.0 - (fVar8 + fVar4 + fVar2 + fVar1)) *
         ((float)0x40000000 - fVar6 * auVar10._12_4_) * auVar10._12_4_;
  }
  return 1.1920929e-07 < fVar3 * fVar3;
}

