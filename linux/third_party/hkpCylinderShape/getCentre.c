// hkpCylinderShape::getCentre(hkVector4f&) const  Linux 0x12320d0

/* hkpCylinderShape::getCentre(hkVector4f&) const */

void __thiscall hkpCylinderShape::getCentre(hkpCylinderShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(this + 0x34);
  fVar2 = *(float *)(this + 0x38);
  fVar3 = *(float *)(this + 0x3c);
  fVar4 = *(float *)(this + 0x44);
  fVar5 = *(float *)(this + 0x48);
  fVar6 = *(float *)(this + 0x4c);
  *(float *)param_1 = (*(float *)(this + 0x30) + *(float *)(this + 0x40)) * (float)0x3f000000;
  *(float *)(param_1 + 4) = (fVar1 + fVar4) * (float)0x3f000000;
  *(float *)(param_1 + 8) = (fVar2 + fVar5) * (float)0x3f000000;
  *(float *)(param_1 + 0xc) = (fVar3 + fVar6) * (float)0x3f000000;
  return;
}

