// hkpPlaneShape::hkpPlaneShape(hkVector4f const&, hkAabb const&)  Linux 0x12104f0

/* hkpPlaneShape::hkpPlaneShape(hkVector4f const&, hkAabb const&) */

void __thiscall
hkpPlaneShape::hkpPlaneShape(hkpPlaneShape *this,hkVector4f *param_1,hkAabb *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpPlaneShape)0x1f;
  this[0xd] = (hkpPlaneShape)0x4;
  this[0xe] = (hkpPlaneShape)0x0;
  this[0xf] = (hkpPlaneShape)0x0;
  *(undefined ***)this = &PTR__hkpPlaneShape_019c1690;
  *(undefined8 *)(this + 0x10) = 0;
  uVar7 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x28) = uVar7;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  *(float *)(this + 0x30) = (*(float *)param_2 + *(float *)(param_2 + 0x10)) * (float)0x3f000000;
  *(float *)(this + 0x34) = (fVar1 + fVar4) * (float)0x3f000000;
  *(float *)(this + 0x38) = (fVar2 + fVar5) * (float)0x3f000000;
  *(float *)(this + 0x3c) = (fVar3 + fVar6) * (float)0x3f000000;
  fVar1 = *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_2 + 0x1c);
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  *(float *)(this + 0x40) = (*(float *)(param_2 + 0x10) - *(float *)param_2) * (float)0x3f000000;
  *(float *)(this + 0x44) = (fVar1 - fVar4) * (float)0x3f000000;
  *(float *)(this + 0x48) = (fVar2 - fVar5) * (float)0x3f000000;
  *(float *)(this + 0x4c) = (fVar3 - fVar6) * (float)0x3f000000;
  return;
}

