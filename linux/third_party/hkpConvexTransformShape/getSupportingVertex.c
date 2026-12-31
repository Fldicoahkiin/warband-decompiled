// hkpConvexTransformShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x122f6e0

/* hkpConvexTransformShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpConvexTransformShape::getSupportingVertex
          (hkpConvexTransformShape *this,hkVector4f *param_1,hkcdVertex *param_2)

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
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar6 = *(float *)(this + 0x50);
  fVar8 = *(float *)(this + 0x54);
  fVar7 = *(float *)(this + 0x58);
  fVar1 = *(float *)(this + 0x5c);
  fVar3 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar12 = *(float *)(param_1 + 0xc);
  fVar9 = fVar6 * fVar3;
  fVar11 = fVar8 * fVar5;
  fVar13 = fVar7 * fVar10;
  fVar2 = (fVar1 * fVar1 - (float)0x3f000000) * fVar3 + (fVar13 + fVar11 + fVar9) * fVar6 +
          (fVar7 * fVar5 - fVar10 * fVar8) * fVar1;
  fVar4 = (fVar1 * fVar1 - (float)0x3f000000) * fVar5 + (fVar13 + fVar11 + fVar9) * fVar8 +
          (fVar6 * fVar10 - fVar3 * fVar7) * fVar1;
  fVar6 = (fVar1 * fVar1 - (float)0x3f000000) * fVar10 + (fVar13 + fVar11 + fVar9) * fVar7 +
          (fVar8 * fVar3 - fVar5 * fVar6) * fVar1;
  fVar8 = (fVar1 * fVar1 - (float)0x3f000000) * fVar12 + (fVar13 + fVar11 + fVar9) * fVar1 +
          (fVar1 * fVar12 - fVar12 * fVar1) * fVar1;
  local_38 = (fVar2 + fVar2) * *(float *)(this + 0x60);
  fStack_34 = (fVar4 + fVar4) * *(float *)(this + 100);
  fStack_30 = (fVar6 + fVar6) * *(float *)(this + 0x68);
  fStack_2c = (fVar8 + fVar8) * *(float *)(this + 0x6c);
  (**(code **)(**(long **)(this + 0x28) + 0x50))(*(long **)(this + 0x28),&local_38,&local_28);
  fVar6 = *(float *)(this + 0x60);
  fVar8 = *(float *)(this + 100);
  fVar7 = *(float *)(this + 0x68);
  fVar1 = *(float *)(this + 0x6c);
  fVar3 = *(float *)(this + 0x7c);
  fVar5 = *(float *)(this + 0x4c);
  fVar13 = fVar1 * fStack_1c;
  *(float *)param_2 = fVar6 * local_28;
  *(float *)(param_2 + 4) = fVar8 * fStack_24;
  *(float *)(param_2 + 8) = fVar7 * fStack_20;
  *(float *)(param_2 + 0xc) = fVar13;
  fVar4 = (local_28 - fVar5) * *(float *)(this + 0x70) + fVar6 * local_28;
  fVar9 = (fStack_24 - fVar1) * *(float *)(this + 0x74) + fVar8 * fStack_24;
  fVar11 = (fStack_20 - fVar3) * *(float *)(this + 0x78) + fVar7 * fStack_20;
  fVar13 = (fStack_1c - (float)0) * *(float *)(this + 0x7c) + fVar13;
  *(float *)param_2 = fVar4;
  *(float *)(param_2 + 4) = fVar9;
  *(float *)(param_2 + 8) = fVar11;
  *(float *)(param_2 + 0xc) = fVar13;
  fVar6 = *(float *)(this + 0x50);
  fVar8 = *(float *)(this + 0x54);
  fVar7 = *(float *)(this + 0x58);
  fVar1 = *(float *)(this + 0x5c);
  fVar10 = fVar6 * fVar4;
  fVar12 = fVar8 * fVar9;
  fVar2 = fVar7 * fVar11;
  fVar3 = (fVar1 * fVar1 - (float)0x3f000000) * fVar4 + (fVar2 + fVar12 + fVar10) * fVar6 +
          (fVar11 * fVar8 - fVar7 * fVar9) * fVar1;
  fVar5 = (fVar1 * fVar1 - (float)0x3f000000) * fVar9 + (fVar2 + fVar12 + fVar10) * fVar8 +
          (fVar4 * fVar7 - fVar6 * fVar11) * fVar1;
  fVar7 = (fVar1 * fVar1 - (float)0x3f000000) * fVar11 + (fVar2 + fVar12 + fVar10) * fVar7 +
          (fVar9 * fVar6 - fVar8 * fVar4) * fVar1;
  fVar6 = (fVar1 * fVar1 - (float)0x3f000000) * fVar13 + (fVar2 + fVar12 + fVar10) * fVar1 +
          (fVar13 * fVar1 - fVar1 * fVar13) * fVar1;
  fVar3 = fVar3 + fVar3;
  fVar5 = fVar5 + fVar5;
  fVar7 = fVar7 + fVar7;
  *(float *)param_2 = fVar3;
  *(float *)(param_2 + 4) = fVar5;
  *(float *)(param_2 + 8) = fVar7;
  *(float *)(param_2 + 0xc) = fVar6 + fVar6;
  fVar6 = *(float *)(this + 0x44);
  fVar8 = *(float *)(this + 0x48);
  *(float *)param_2 = fVar3 + *(float *)(this + 0x40);
  *(float *)(param_2 + 4) = fVar5 + fVar6;
  *(float *)(param_2 + 8) = fVar7 + fVar8;
  *(float *)(param_2 + 0xc) = fStack_1c;
  return;
}

