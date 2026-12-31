// hkgpMesh::setPlane(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&, bool)  Linux 0x13d9620

/* hkgpMesh::setPlane(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&, bool) */

bool __thiscall
hkgpMesh::setPlane(hkgpMesh *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
                  hkVector4f *param_4,bool param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  
  fVar12 = *(float *)param_1;
  fVar13 = *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(this + 0x8c);
  auVar15 = ZEXT416((uint)fVar6);
  fVar8 = *(float *)param_2 - fVar12;
  fVar10 = *(float *)(param_2 + 4) - fVar13;
  fVar11 = *(float *)(param_2 + 8) - fVar14;
  if (param_5) {
    auVar15._4_4_ = fVar6;
    auVar15._0_4_ = fVar6;
    auVar15._8_4_ = fVar6;
    auVar15._12_4_ = fVar6;
    bVar3 = fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8 <= fVar6;
    if (bVar3) {
      reportBadEdgeLength((hkVector4f *)this,param_1);
      fVar12 = *(float *)param_1;
      fVar13 = *(float *)(param_1 + 4);
      fVar14 = *(float *)(param_1 + 8);
    }
    fVar4 = *(float *)param_3;
    fVar5 = *(float *)(param_3 + 4);
    fVar7 = *(float *)(param_3 + 8);
    fVar12 = fVar4 - fVar12;
    fVar13 = fVar5 - fVar13;
    fVar14 = fVar7 - fVar14;
    bVar2 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12 <= fVar6;
    if (bVar2) {
      reportBadEdgeLength((hkVector4f *)this,param_1);
      fVar4 = *(float *)param_3;
      fVar5 = *(float *)(param_3 + 4);
      fVar7 = *(float *)(param_3 + 8);
    }
    bVar3 = !bVar2 && !bVar3;
    if ((fVar7 - *(float *)(param_2 + 8)) * (fVar7 - *(float *)(param_2 + 8)) +
        (fVar5 - *(float *)(param_2 + 4)) * (fVar5 - *(float *)(param_2 + 4)) +
        (fVar4 - *(float *)param_2) * (fVar4 - *(float *)param_2) <= fVar6) {
      reportBadEdgeLength((hkVector4f *)this,param_3);
      bVar3 = false;
    }
  }
  else {
    bVar3 = true;
    fVar12 = *(float *)param_3 - fVar12;
    fVar13 = *(float *)(param_3 + 4) - fVar13;
    fVar14 = *(float *)(param_3 + 8) - fVar14;
  }
  fVar4 = fVar13 * fVar8 - fVar10 * fVar12;
  fVar6 = fVar14 * fVar10 - fVar11 * fVar13;
  fVar12 = fVar12 * fVar11 - fVar8 * fVar14;
  fVar13 = fVar6 * fVar6;
  fVar14 = fVar12 * fVar12;
  fVar8 = fVar4 * fVar4;
  auVar9._0_4_ = fVar8 + fVar14 + fVar13;
  auVar9._4_4_ = fVar8 + fVar14 + fVar13;
  auVar9._8_4_ = fVar8 + fVar14 + fVar13;
  auVar9._12_4_ = fVar8 + fVar14 + fVar13;
  auVar15 = rsqrtps(auVar15,auVar9);
  fVar13 = auVar15._12_4_;
  fVar13 = (float)(~-(uint)(auVar9._12_4_ <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar9._12_4_ * fVar13 * fVar13) * auVar9._12_4_));
  *(float *)param_4 = fVar6;
  *(float *)(param_4 + 4) = fVar12;
  *(float *)(param_4 + 8) = fVar4;
  *(float *)(param_4 + 0xc) = fVar13;
  if ((param_5) && (fVar13 < *(float *)(this + 0x90))) {
    reportBadAreaTriangle((hkVector4f *)this,param_1,param_2);
    fVar6 = *(float *)param_4;
    fVar12 = *(float *)(param_4 + 4);
    fVar4 = *(float *)(param_4 + 8);
    fVar13 = *(float *)(param_4 + 0xc);
    bVar3 = false;
  }
  auVar1._4_4_ = fVar13;
  auVar1._0_4_ = fVar13;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar13;
  auVar15 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar1);
  fVar6 = auVar15._0_4_ * fVar6;
  fVar12 = auVar15._4_4_ * fVar12;
  fVar4 = auVar15._8_4_ * fVar4;
  *(float *)param_4 = fVar6;
  *(float *)(param_4 + 4) = fVar12;
  *(float *)(param_4 + 8) = fVar4;
  *(float *)(param_4 + 0xc) = auVar15._12_4_ * fVar13;
  fVar13 = *(float *)param_1;
  fVar14 = *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 8);
  *(float *)param_4 = fVar6;
  *(float *)(param_4 + 4) = fVar12;
  *(float *)(param_4 + 8) = fVar4;
  *(float *)(param_4 + 0xc) = 0.0 - (fVar8 * fVar4 + fVar14 * fVar12 + fVar13 * fVar6);
  return bVar3;
}

