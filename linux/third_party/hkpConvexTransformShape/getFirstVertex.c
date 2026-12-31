// hkpConvexTransformShape::getFirstVertex(hkVector4f&) const  Linux 0x122fb70

/* hkpConvexTransformShape::getFirstVertex(hkVector4f&) const */

void __thiscall
hkpConvexTransformShape::getFirstVertex(hkpConvexTransformShape *this,hkVector4f *param_1)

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
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  (**(code **)(**(long **)(this + 0x28) + 0x98))(*(long **)(this + 0x28),&local_28);
  fVar1 = *(float *)(this + 0x60);
  fVar2 = *(float *)(this + 100);
  fVar3 = *(float *)(this + 0x68);
  fVar6 = *(float *)(this + 0x6c);
  fVar4 = *(float *)(this + 0x7c);
  fVar5 = *(float *)(this + 0x4c);
  fVar13 = fVar6 * fStack_1c;
  *(float *)param_1 = fVar1 * local_28;
  *(float *)(param_1 + 4) = fVar2 * fStack_24;
  *(float *)(param_1 + 8) = fVar3 * fStack_20;
  *(float *)(param_1 + 0xc) = fVar13;
  fVar10 = (local_28 - fVar5) * *(float *)(this + 0x70) + fVar1 * local_28;
  fVar11 = (fStack_24 - fVar6) * *(float *)(this + 0x74) + fVar2 * fStack_24;
  fVar12 = (fStack_20 - fVar4) * *(float *)(this + 0x78) + fVar3 * fStack_20;
  fVar13 = (fStack_1c - (float)0) * *(float *)(this + 0x7c) + fVar13;
  *(float *)param_1 = fVar10;
  *(float *)(param_1 + 4) = fVar11;
  *(float *)(param_1 + 8) = fVar12;
  *(float *)(param_1 + 0xc) = fVar13;
  fVar1 = *(float *)(this + 0x50);
  fVar2 = *(float *)(this + 0x54);
  fVar3 = *(float *)(this + 0x58);
  fVar6 = *(float *)(this + 0x5c);
  fVar7 = fVar1 * fVar10;
  fVar8 = fVar2 * fVar11;
  fVar9 = fVar3 * fVar12;
  fVar4 = (fVar6 * fVar6 - (float)0x3f000000) * fVar10 + (fVar9 + fVar8 + fVar7) * fVar1 +
          (fVar12 * fVar2 - fVar3 * fVar11) * fVar6;
  fVar5 = (fVar6 * fVar6 - (float)0x3f000000) * fVar11 + (fVar9 + fVar8 + fVar7) * fVar2 +
          (fVar10 * fVar3 - fVar1 * fVar12) * fVar6;
  fVar10 = (fVar6 * fVar6 - (float)0x3f000000) * fVar12 + (fVar9 + fVar8 + fVar7) * fVar3 +
           (fVar11 * fVar1 - fVar2 * fVar10) * fVar6;
  fVar6 = (fVar6 * fVar6 - (float)0x3f000000) * fVar13 + (fVar9 + fVar8 + fVar7) * fVar6 +
          (fVar13 * fVar6 - fVar6 * fVar13) * fVar6;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar10 = fVar10 + fVar10;
  fVar6 = fVar6 + fVar6;
  *(float *)param_1 = fVar4;
  *(float *)(param_1 + 4) = fVar5;
  *(float *)(param_1 + 8) = fVar10;
  *(float *)(param_1 + 0xc) = fVar6;
  fVar1 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  fVar3 = *(float *)(this + 0x4c);
  *(float *)param_1 = fVar4 + *(float *)(this + 0x40);
  *(float *)(param_1 + 4) = fVar5 + fVar1;
  *(float *)(param_1 + 8) = fVar10 + fVar2;
  *(float *)(param_1 + 0xc) = fVar6 + fVar3;
  return;
}

