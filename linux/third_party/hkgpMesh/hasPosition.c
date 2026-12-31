// hkgpMesh::hasPosition(hkgpMeshBase::Triangle const*, hkVector4f const&)  Linux 0x13d9410

/* hkgpMesh::hasPosition(hkgpMeshBase::Triangle const*, hkVector4f const&) */

bool hkgpMesh::hasPosition(Triangle *param_1,hkVector4f *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  
  lVar1 = *(long *)(param_1 + 0x10);
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  auVar3._4_4_ = -(uint)(fVar6 == *(float *)(lVar1 + 0x24));
  auVar3._0_4_ = -(uint)(fVar5 == *(float *)(lVar1 + 0x20));
  auVar3._8_4_ = -(uint)(fVar7 == *(float *)(lVar1 + 0x28));
  auVar3._12_4_ = -(uint)(fVar8 == *(float *)(lVar1 + 0x2c));
  uVar9 = movmskps((int)lVar1,auVar3);
  if ((uVar9 & 7) != 7) {
    lVar1 = *(long *)(param_1 + 0x18);
    auVar4._4_4_ = -(uint)(fVar6 == *(float *)(lVar1 + 0x24));
    auVar4._0_4_ = -(uint)(fVar5 == *(float *)(lVar1 + 0x20));
    auVar4._8_4_ = -(uint)(fVar7 == *(float *)(lVar1 + 0x28));
    auVar4._12_4_ = -(uint)(fVar8 == *(float *)(lVar1 + 0x2c));
    uVar9 = movmskps((int)lVar1,auVar4);
    if ((uVar9 & 7) != 7) {
      lVar1 = *(long *)(param_1 + 0x20);
      auVar2._4_4_ = -(uint)(fVar6 == *(float *)(lVar1 + 0x24));
      auVar2._0_4_ = -(uint)(fVar5 == *(float *)(lVar1 + 0x20));
      auVar2._8_4_ = -(uint)(fVar7 == *(float *)(lVar1 + 0x28));
      auVar2._12_4_ = -(uint)(fVar8 == *(float *)(lVar1 + 0x2c));
      uVar9 = movmskps((int)lVar1,auVar2);
      return (uVar9 & 7) == 7;
    }
  }
  return true;
}

