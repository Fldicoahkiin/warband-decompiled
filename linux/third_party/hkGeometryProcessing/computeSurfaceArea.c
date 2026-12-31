// hkGeometryProcessing::computeSurfaceArea(hkGeometry const&)  Linux 0x13b0f50

/* hkGeometryProcessing::computeSurfaceArea(hkGeometry const&) */

undefined8 hkGeometryProcessing::computeSurfaceArea(hkGeometry *param_1)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 in_XMM5 [16];
  undefined1 auVar17 [16];
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x28) < 1) {
    fVar8 = 0.0;
    fVar9 = 0.0;
  }
  else {
    fVar8 = 0.0;
    fVar9 = 0.0;
    piVar1 = *(int **)(param_1 + 0x20) + 4;
    piVar6 = *(int **)(param_1 + 0x20);
    piVar7 = piVar1;
    while( true ) {
      pfVar2 = (float *)(lVar5 + (long)*piVar6 * 0x10);
      pfVar3 = (float *)(lVar5 + (long)piVar6[1] * 0x10);
      pfVar4 = (float *)(lVar5 + (long)piVar6[2] * 0x10);
      fVar14 = *pfVar3 - *pfVar2;
      fVar15 = pfVar3[1] - pfVar2[1];
      fVar16 = pfVar3[2] - pfVar2[2];
      fVar11 = *pfVar4 - *pfVar2;
      fVar12 = pfVar4[1] - pfVar2[1];
      fVar13 = pfVar4[2] - pfVar2[2];
      fVar10 = fVar12 * fVar14 - fVar15 * fVar11;
      fVar12 = fVar13 * fVar15 - fVar16 * fVar12;
      fVar13 = fVar11 * fVar16 - fVar14 * fVar13;
      fVar12 = fVar12 * fVar12;
      fVar13 = fVar13 * fVar13;
      fVar10 = fVar10 * fVar10;
      fVar11 = fVar10 + fVar13 + fVar12;
      fVar14 = fVar10 + fVar13 + fVar12;
      fVar15 = fVar10 + fVar13 + fVar12;
      fVar10 = fVar10 + fVar13 + fVar12;
      auVar17._4_4_ = fVar14;
      auVar17._0_4_ = fVar11;
      auVar17._8_4_ = fVar15;
      auVar17._12_4_ = fVar10;
      auVar17 = rsqrtps(in_XMM5,auVar17);
      fVar12 = auVar17._0_4_;
      fVar13 = auVar17._4_4_;
      in_XMM5._0_4_ = (float)0x40400000 - fVar11 * fVar12 * fVar12;
      in_XMM5._4_4_ = (float)0x40400000 - fVar14 * fVar13 * fVar13;
      in_XMM5._8_4_ = (float)0x40400000 - fVar15 * auVar17._8_4_ * auVar17._8_4_;
      in_XMM5._12_4_ = (float)0x40400000 - fVar10 * auVar17._12_4_ * auVar17._12_4_;
      fVar8 = fVar8 + (float)(~-(uint)(fVar11 <= 0.0) &
                             (uint)(fVar12 * (float)0x3f000000 * in_XMM5._0_4_ * fVar11));
      fVar9 = fVar9 + (float)(~-(uint)(fVar14 <= 0.0) &
                             (uint)(fVar13 * (float)0x3f000000 * in_XMM5._4_4_ * fVar14));
      if (piVar7 == piVar1 + (ulong)(*(int *)(param_1 + 0x28) - 1) * 4) break;
      piVar6 = piVar7;
      piVar7 = piVar7 + 4;
    }
  }
  return CONCAT44(fVar9,fVar8 * 0.5);
}

