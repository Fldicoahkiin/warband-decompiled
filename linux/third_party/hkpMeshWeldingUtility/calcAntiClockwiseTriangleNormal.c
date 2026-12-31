// hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x1401f00

/* hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f&) */

void hkpMeshWeldingUtility::calcAntiClockwiseTriangleNormal
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4)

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
  float fVar13;
  undefined1 in_XMM4 [16];
  undefined1 auVar12 [16];
  float fVar14;
  
  fVar2 = *(float *)param_3 - *(float *)param_2;
  fVar3 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_3 + 0xc) - *(float *)(param_2 + 0xc);
  fVar8 = *(float *)param_2 - *(float *)param_1;
  fVar9 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar11 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc);
  fVar1 = fVar3 * fVar8 - fVar9 * fVar2;
  fVar3 = fVar4 * fVar9 - fVar10 * fVar3;
  fVar2 = fVar2 * fVar10 - fVar8 * fVar4;
  fVar4 = fVar3 * fVar3;
  fVar9 = fVar2 * fVar2;
  fVar5 = fVar1 * fVar1;
  fVar8 = fVar5 + fVar9 + fVar4;
  fVar10 = fVar5 + fVar9 + fVar4;
  fVar6 = fVar5 + fVar9 + fVar4;
  fVar5 = fVar5 + fVar9 + fVar4;
  auVar12._4_4_ = fVar10;
  auVar12._0_4_ = fVar8;
  auVar12._8_4_ = fVar6;
  auVar12._12_4_ = fVar5;
  auVar12 = rsqrtps(in_XMM4,auVar12);
  fVar4 = auVar12._0_4_;
  fVar9 = auVar12._4_4_;
  fVar13 = auVar12._8_4_;
  fVar14 = auVar12._12_4_;
  *(float *)param_4 =
       (float)(~-(uint)(fVar8 <= 0.0) &
              (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar4 * fVar4))) *
       fVar3;
  *(float *)(param_4 + 4) =
       (float)(~-(uint)(fVar10 <= 0.0) &
              (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar9 * fVar9))) *
       fVar2;
  *(float *)(param_4 + 8) =
       (float)(~-(uint)(fVar6 <= 0.0) &
              (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar13 * fVar13))) *
       fVar1;
  *(float *)(param_4 + 0xc) =
       (float)(~-(uint)(fVar5 <= 0.0) &
              (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar14 * fVar14))) *
       (fVar7 * fVar11 - fVar11 * fVar7);
  return;
}

