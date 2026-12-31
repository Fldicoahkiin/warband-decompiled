// hkpTriangleShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x1222410

/* hkpTriangleShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpTriangleShape::getSupportingVertex
          (hkpTriangleShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  hkpTriangleShape *phVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 in_EAX;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  fVar11 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar9 = fVar11 * *(float *)(this + 0x20) + *(float *)(this + 0x24) * fVar3 +
          *(float *)(this + 0x28) * fVar4;
  fVar10 = fVar11 * *(float *)(this + 0x30) + *(float *)(this + 0x34) * fVar3 +
           *(float *)(this + 0x38) * fVar4;
  fVar11 = fVar11 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar3 +
           *(float *)(this + 0x48) * fVar4;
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
  iVar7 = movmskps(in_EAX,auVar13);
  bVar2 = hkVector4Comparison_maskToLastIndex[iVar7];
  uVar8 = (uint)bVar2;
  phVar1 = this + (ulong)bVar2 * 0x10 + 0x20;
  fVar11 = *(float *)phVar1;
  fVar3 = *(float *)(phVar1 + 4);
  fVar4 = *(float *)(phVar1 + 8);
  fVar9 = *(float *)(phVar1 + 0xc);
  *(float *)param_2 = fVar11;
  *(float *)(param_2 + 4) = fVar3;
  *(float *)(param_2 + 8) = fVar4;
  *(float *)(param_2 + 0xc) = fVar9;
  fVar10 = *(float *)(this + 0x54);
  fVar5 = *(float *)(this + 0x58);
  fVar6 = *(float *)(this + 0x5c);
  if (0.0 < *(float *)(param_1 + 8) * fVar5 +
            *(float *)(param_1 + 4) * fVar10 + *(float *)param_1 * *(float *)(this + 0x50)) {
    uVar8 = bVar2 + 3;
    *(float *)param_2 = *(float *)(this + 0x50) + fVar11;
    *(float *)(param_2 + 4) = fVar10 + fVar3;
    *(float *)(param_2 + 8) = fVar5 + fVar4;
    *(float *)(param_2 + 0xc) = fVar6 + fVar9;
  }
  *(uint *)(param_2 + 0xc) = uVar8 | 0x3f000000;
  return;
}

