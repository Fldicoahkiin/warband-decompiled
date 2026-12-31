// hkpPlaneShape::hkpPlaneShape(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1210550

/* hkpPlaneShape::hkpPlaneShape(hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpPlaneShape::hkpPlaneShape
          (hkpPlaneShape *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3)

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
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpPlaneShape_019c1690;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  *(float *)(this + 0x20) = fVar1;
  *(float *)(this + 0x24) = fVar2;
  *(float *)(this + 0x28) = fVar3;
  *(float *)(this + 0x2c) = 0.0 - (fVar6 * fVar3 + fVar5 * fVar2 + fVar4 * fVar1);
  uVar7 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x38) = uVar7;
  uVar7 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x48) = uVar7;
  return;
}

