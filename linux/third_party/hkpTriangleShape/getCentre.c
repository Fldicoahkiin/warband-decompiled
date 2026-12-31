// hkpTriangleShape::getCentre(hkVector4f&) const  Linux 0x1222290

/* hkpTriangleShape::getCentre(hkVector4f&) const */

void __thiscall hkpTriangleShape::getCentre(hkpTriangleShape *this,hkVector4f *param_1)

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
  
  fVar1 = *(float *)(this + 0x20);
  fVar2 = *(float *)(this + 0x24);
  fVar3 = *(float *)(this + 0x28);
  fVar4 = *(float *)(this + 0x2c);
  fVar5 = *(float *)(this + 0x30);
  fVar6 = *(float *)(this + 0x34);
  fVar7 = *(float *)(this + 0x38);
  fVar8 = *(float *)(this + 0x3c);
  *(float *)param_1 = fVar1 + fVar5;
  *(float *)(param_1 + 4) = fVar2 + fVar6;
  *(float *)(param_1 + 8) = fVar3 + fVar7;
  *(float *)(param_1 + 0xc) = fVar4 + fVar8;
  fVar9 = *(float *)(this + 0x44);
  fVar10 = *(float *)(this + 0x48);
  fVar11 = *(float *)(this + 0x4c);
  *(float *)param_1 = (fVar1 + fVar5 + *(float *)(this + 0x40)) * (float)0x3eaaaaab;
  *(float *)(param_1 + 4) = (fVar2 + fVar6 + fVar9) * (float)0x3eaaaaab;
  *(float *)(param_1 + 8) = (fVar3 + fVar7 + fVar10) * (float)0x3eaaaaab;
  *(float *)(param_1 + 0xc) = (fVar4 + fVar8 + fVar11) * (float)0x3eaaaaab;
  return;
}

