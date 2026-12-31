// hkpCharacterMotion::applyAngularImpulse(hkVector4f const&)  Linux 0x1284300

/* hkpCharacterMotion::applyAngularImpulse(hkVector4f const&) */

void __thiscall
hkpCharacterMotion::applyAngularImpulse(hkpCharacterMotion *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0xf0) = *(float *)(this + 0xd0) * *(float *)param_1 + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) = *(float *)(this + 0xd4) * fVar1 + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) = *(float *)(this + 0xd8) * fVar2 + *(float *)(this + 0xf8);
  *(float *)(this + 0xfc) = *(float *)(this + 0xdc) * fVar3 + *(float *)(this + 0xfc);
  return;
}

