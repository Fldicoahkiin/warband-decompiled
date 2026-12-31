// hkgpMesh::getTwiceArea(hkgpMeshBase::Triangle const*)  Linux 0x13eb180

/* hkgpMesh::getTwiceArea(hkgpMeshBase::Triangle const*) */

undefined8 hkgpMesh::getTwiceArea(Triangle *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_XMM3 [16];
  undefined1 auVar11 [16];
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x20);
  fVar8 = *(float *)(lVar2 + 0x20) - *(float *)(lVar1 + 0x20);
  fVar9 = *(float *)(lVar2 + 0x24) - *(float *)(lVar1 + 0x24);
  fVar10 = *(float *)(lVar2 + 0x28) - *(float *)(lVar1 + 0x28);
  fVar5 = *(float *)(lVar3 + 0x20) - *(float *)(lVar1 + 0x20);
  fVar6 = *(float *)(lVar3 + 0x24) - *(float *)(lVar1 + 0x24);
  fVar7 = *(float *)(lVar3 + 0x28) - *(float *)(lVar1 + 0x28);
  fVar4 = fVar6 * fVar8 - fVar9 * fVar5;
  fVar6 = fVar7 * fVar9 - fVar10 * fVar6;
  fVar5 = fVar5 * fVar10 - fVar8 * fVar7;
  fVar6 = fVar6 * fVar6;
  fVar5 = fVar5 * fVar5;
  fVar4 = fVar4 * fVar4;
  fVar7 = fVar4 + fVar5 + fVar6;
  fVar8 = fVar4 + fVar5 + fVar6;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar4 + fVar5 + fVar6;
  auVar11._12_4_ = fVar4 + fVar5 + fVar6;
  auVar11 = rsqrtps(in_XMM3,auVar11);
  fVar4 = auVar11._0_4_;
  fVar6 = auVar11._4_4_;
  return CONCAT44(~-(uint)(fVar8 <= 0.0) &
                  (uint)(fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar6 * fVar6) *
                        fVar8),
                  ~-(uint)(fVar7 <= 0.0) &
                  (uint)(fVar4 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar4 * fVar4) *
                        fVar7));
}

