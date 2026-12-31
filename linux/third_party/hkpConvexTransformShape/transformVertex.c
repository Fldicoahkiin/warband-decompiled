// hkpConvexTransformShape::transformVertex(hkVector4f const&, hkVector4f*) const  Linux 0x12a6000

/* hkpConvexTransformShape::transformVertex(hkVector4f const&, hkVector4f*) const */

void __thiscall
hkpConvexTransformShape::transformVertex
          (hkpConvexTransformShape *this,hkVector4f *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)(this + 0x6c);
  fVar2 = *(float *)(this + 0x7c);
  fVar3 = *(float *)(this + 0x4c);
  fVar7 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  fVar11 = *(float *)(this + 0x60) * fVar7;
  fVar12 = *(float *)(this + 100) * fVar4;
  fVar13 = *(float *)(this + 0x68) * fVar5;
  fVar14 = fVar1 * fVar6;
  *(float *)param_2 = fVar11;
  *(float *)(param_2 + 4) = fVar12;
  *(float *)(param_2 + 8) = fVar13;
  *(float *)(param_2 + 0xc) = fVar14;
  fVar11 = (fVar7 - fVar3) * *(float *)(this + 0x70) + fVar11;
  fVar12 = (fVar4 - fVar1) * *(float *)(this + 0x74) + fVar12;
  fVar13 = (fVar5 - fVar2) * *(float *)(this + 0x78) + fVar13;
  fVar14 = (fVar6 - (float)0) * *(float *)(this + 0x7c) + fVar14;
  *(float *)param_2 = fVar11;
  *(float *)(param_2 + 4) = fVar12;
  *(float *)(param_2 + 8) = fVar13;
  *(float *)(param_2 + 0xc) = fVar14;
  fVar1 = *(float *)(this + 0x50);
  fVar2 = *(float *)(this + 0x54);
  fVar3 = *(float *)(this + 0x58);
  fVar7 = *(float *)(this + 0x5c);
  fVar8 = fVar1 * fVar11;
  fVar9 = fVar2 * fVar12;
  fVar10 = fVar3 * fVar13;
  fVar4 = (fVar7 * fVar7 - (float)0x3f000000) * fVar11 + (fVar10 + fVar9 + fVar8) * fVar1 +
          (fVar13 * fVar2 - fVar3 * fVar12) * fVar7;
  fVar5 = (fVar7 * fVar7 - (float)0x3f000000) * fVar12 + (fVar10 + fVar9 + fVar8) * fVar2 +
          (fVar11 * fVar3 - fVar1 * fVar13) * fVar7;
  fVar6 = (fVar7 * fVar7 - (float)0x3f000000) * fVar13 + (fVar10 + fVar9 + fVar8) * fVar3 +
          (fVar12 * fVar1 - fVar2 * fVar11) * fVar7;
  fVar7 = (fVar7 * fVar7 - (float)0x3f000000) * fVar14 + (fVar10 + fVar9 + fVar8) * fVar7 +
          (fVar14 * fVar7 - fVar7 * fVar14) * fVar7;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar6 = fVar6 + fVar6;
  fVar7 = fVar7 + fVar7;
  *(float *)param_2 = fVar4;
  *(float *)(param_2 + 4) = fVar5;
  *(float *)(param_2 + 8) = fVar6;
  *(float *)(param_2 + 0xc) = fVar7;
  fVar1 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  fVar3 = *(float *)(this + 0x4c);
  *(float *)param_2 = fVar4 + *(float *)(this + 0x40);
  *(float *)(param_2 + 4) = fVar5 + fVar1;
  *(float *)(param_2 + 8) = fVar6 + fVar2;
  *(float *)(param_2 + 0xc) = fVar7 + fVar3;
  return;
}

