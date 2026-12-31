// hkgpMesh::TriangleShape::getSupportingVertex(hkVector4f const&, hkVector4f&) const  Linux 0x13ea6e0

/* hkgpMesh::TriangleShape::getSupportingVertex(hkVector4f const&, hkVector4f&) const */

void __thiscall
hkgpMesh::TriangleShape::getSupportingVertex
          (TriangleShape *this,hkVector4f *param_1,hkVector4f *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float local_38 [4];
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  lVar1 = *(long *)(this + 8);
  fVar11 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  lVar2 = *(long *)(lVar1 + 0x10);
  lVar3 = *(long *)(lVar1 + 0x18);
  lVar1 = *(long *)(lVar1 + 0x20);
  local_38[0] = *(float *)(lVar2 + 0x20);
  local_38[1] = *(float *)(lVar2 + 0x24);
  local_38[2] = *(float *)(lVar2 + 0x28);
  local_38[3] = (float)*(undefined4 *)(lVar2 + 0x2c);
  local_28 = *(float *)(lVar3 + 0x20);
  fStack_24 = *(float *)(lVar3 + 0x24);
  fStack_20 = *(float *)(lVar3 + 0x28);
  uStack_1c = *(undefined4 *)(lVar3 + 0x2c);
  local_18 = *(float *)(lVar1 + 0x20);
  fStack_14 = *(float *)(lVar1 + 0x24);
  fStack_10 = *(float *)(lVar1 + 0x28);
  uStack_c = *(undefined4 *)(lVar1 + 0x2c);
  fVar9 = *(float *)(lVar2 + 0x24) * fVar4 + *(float *)(lVar2 + 0x20) * fVar11 +
          *(float *)(lVar2 + 0x28) * fVar5;
  fVar10 = *(float *)(lVar3 + 0x24) * fVar4 + *(float *)(lVar3 + 0x20) * fVar11 +
           *(float *)(lVar3 + 0x28) * fVar5;
  fVar11 = *(float *)(lVar1 + 0x24) * fVar4 + *(float *)(lVar1 + 0x20) * fVar11 +
           *(float *)(lVar1 + 0x28) * fVar5;
  auVar15._4_4_ = fVar9;
  auVar15._0_4_ = fVar9;
  auVar15._8_4_ = fVar9;
  auVar15._12_4_ = fVar9;
  auVar14._4_4_ = fVar10;
  auVar14._0_4_ = fVar10;
  auVar14._8_4_ = fVar10;
  auVar14._12_4_ = fVar10;
  auVar15 = maxps(auVar14,auVar15);
  auVar12._4_4_ = fVar11;
  auVar12._0_4_ = fVar11;
  auVar12._8_4_ = fVar11;
  auVar12._12_4_ = fVar11;
  auVar15 = maxps(auVar12,auVar15);
  auVar13._4_4_ = -(uint)(auVar15._4_4_ <= fVar10);
  auVar13._0_4_ = -(uint)(auVar15._0_4_ <= fVar9);
  auVar13._8_4_ = -(uint)(auVar15._8_4_ <= fVar11);
  auVar13._12_4_ = 0;
  iVar7 = movmskps((int)lVar1,auVar13);
  uVar8 = (uint)(byte)hkVector4Comparison_maskToLastIndex[iVar7];
  uVar6 = *(undefined8 *)(local_38 + (long)(int)uVar8 * 4 + 2);
  *(undefined8 *)param_2 = *(undefined8 *)(local_38 + (long)(int)uVar8 * 4);
  *(undefined8 *)(param_2 + 8) = uVar6;
  *(uint *)(param_2 + 0xc) = uVar8 | 0x3f000000;
  return;
}

