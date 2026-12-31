// hkpCharacterMotion::applyForce(float, hkVector4f const&)  Linux 0x12843a0

/* hkpCharacterMotion::applyForce(float, hkVector4f const&) */

void __thiscall
hkpCharacterMotion::applyForce(hkpCharacterMotion *this,float param_1,hkVector4f *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar4 = *(float *)(this + 0xdc);
  *(float *)(this + 0xe0) = fVar4 * param_1 * *(float *)param_2 + *(float *)(this + 0xe0);
  *(float *)(this + 0xe4) = fVar4 * param_1 * fVar1 + *(float *)(this + 0xe4);
  *(float *)(this + 0xe8) = fVar4 * param_1 * fVar2 + *(float *)(this + 0xe8);
  *(float *)(this + 0xec) = fVar4 * param_1 * fVar3 + *(float *)(this + 0xec);
  return;
}

