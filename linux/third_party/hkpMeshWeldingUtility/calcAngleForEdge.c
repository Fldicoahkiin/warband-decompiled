// hkpMeshWeldingUtility::calcAngleForEdge(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1401d90

/* hkpMeshWeldingUtility::calcAngleForEdge(hkVector4f const&, hkVector4f const&, hkVector4f const&)
    */

float hkpMeshWeldingUtility::calcAngleForEdge
                (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar6;
  float fVar7;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  
  fVar8 = *(float *)param_2 * *(float *)param_3;
  fVar10 = *(float *)(param_2 + 4) * *(float *)(param_3 + 4);
  fVar11 = *(float *)(param_2 + 8) * *(float *)(param_3 + 8);
  fVar3 = *(float *)param_3 * *(float *)param_1;
  fVar6 = *(float *)(param_3 + 4) * *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_3 + 8) * *(float *)(param_1 + 8);
  fVar9 = fVar11 + fVar10 + fVar8;
  auVar4._0_4_ = fVar7 + fVar6 + fVar3;
  auVar4._4_4_ = fVar7 + fVar6 + fVar3;
  auVar4._8_4_ = fVar7 + fVar6 + fVar3;
  auVar4._12_4_ = fVar7 + fVar6 + fVar3;
  uVar1 = -(uint)(auVar4._0_4_ == 0.0);
  auVar5._4_4_ = fVar11 + fVar10 + fVar8;
  auVar5._0_4_ = fVar9;
  auVar5._8_4_ = fVar11 + fVar10 + fVar8;
  auVar5._12_4_ = fVar11 + fVar10 + fVar8;
  auVar12 = divps(auVar5,auVar4);
  auVar5 = rcpps(auVar4,auVar12);
  fVar3 = auVar12._0_4_;
  uVar2 = -(uint)((float)0x3f800000 < ABS(fVar3));
  fVar7 = (float)(~uVar2 & (uint)fVar3 |
                 (uint)-(((float)0x40000000 - fVar3 * auVar5._0_4_) * auVar5._0_4_) & uVar2);
  fVar6 = fVar7 * fVar7;
  return (float)(~-(uint)(fVar9 == 0.0) & ((uint)fVar9 & 0x80000000 ^ 0x3fc90fdb) & uVar1 |
                ~uVar1 & (-(uint)(auVar4._0_4_ < 0.0) & 0x40490fdb ^ (uint)fVar9 & 0x80000000)) +
         (float)(~(uVar1 | -(uint)(fVar9 == 0.0)) &
                (uint)(((fVar6 + -1.0048817) * fVar6 + 3.768408) *
                       ((fVar6 + -3.8319519) * fVar6 + 5.503148) *
                       fVar6 * fVar7 * (fVar6 * 0.0028662258 + -0.007186844) *
                       ((fVar6 + 1.7041799) * fVar6 + 2.2365003) +
                      (float)(((uint)fVar3 & 0x80000000 | 0x3fc90fdb) & uVar2) + fVar7));
}

