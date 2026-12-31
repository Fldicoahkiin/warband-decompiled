// hkpCapsuleShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x11f5a10

/* hkpCapsuleShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpCapsuleShape::getSupportingVertex(hkpCapsuleShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  fVar3 = *(float *)(this + 0x24);
  fVar4 = *(float *)(this + 0x28);
  fVar9 = (*(float *)(this + 0x30) - *(float *)(this + 0x20)) * *(float *)param_1;
  fVar10 = (fVar1 - fVar3) * *(float *)(param_1 + 4);
  fVar11 = (fVar2 - fVar4) * *(float *)(param_1 + 8);
  uVar5 = -(uint)(fVar11 + fVar10 + fVar9 < 0.0);
  uVar6 = -(uint)(fVar11 + fVar10 + fVar9 < 0.0);
  uVar7 = -(uint)(fVar11 + fVar10 + fVar9 < 0.0);
  uVar8 = -(uint)(fVar11 + fVar10 + fVar9 < 0.0);
  *(uint *)param_2 = uVar5 & (uint)*(float *)(this + 0x20) | ~uVar5 & (uint)*(float *)(this + 0x30);
  *(uint *)(param_2 + 4) = uVar6 & (uint)fVar3 | ~uVar6 & (uint)fVar1;
  *(uint *)(param_2 + 8) = uVar7 & (uint)fVar4 | ~uVar7 & (uint)fVar2;
  *(uint *)(param_2 + 0xc) = uVar8 & 0x3f000000 | ~uVar8 & 0x3f000010;
  return;
}

