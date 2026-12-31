// hkpCapsuleShape::getCentre(hkVector4f&) const  Linux 0x11f59f0

/* hkpCapsuleShape::getCentre(hkVector4f&) const */

void __thiscall hkpCapsuleShape::getCentre(hkpCapsuleShape *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *(float *)(this + 0x24);
  fVar2 = *(float *)(this + 0x28);
  fVar3 = *(float *)(this + 0x2c);
  fVar4 = *(float *)(this + 0x34);
  fVar5 = *(float *)(this + 0x38);
  fVar6 = *(float *)(this + 0x3c);
  *(float *)param_1 = (*(float *)(this + 0x20) + *(float *)(this + 0x30)) * (float)0x3f000000;
  *(float *)(param_1 + 4) = (fVar1 + fVar4) * (float)0x3f000000;
  *(float *)(param_1 + 8) = (fVar2 + fVar5) * (float)0x3f000000;
  *(float *)(param_1 + 0xc) = (fVar3 + fVar6) * (float)0x3f000000;
  return;
}

