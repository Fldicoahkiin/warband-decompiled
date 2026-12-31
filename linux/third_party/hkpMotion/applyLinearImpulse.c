// hkpMotion::applyLinearImpulse(hkVector4f const&)  Linux 0x12573a0

/* hkpMotion::applyLinearImpulse(hkVector4f const&) */

void __thiscall hkpMotion::applyLinearImpulse(hkpMotion *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + 0xdc);
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0xe0) = fVar1 * *(float *)param_1 + *(float *)(this + 0xe0);
  *(float *)(this + 0xe4) = fVar1 * fVar2 + *(float *)(this + 0xe4);
  *(float *)(this + 0xe8) = fVar1 * fVar3 + *(float *)(this + 0xe8);
  *(float *)(this + 0xec) = fVar1 * fVar4 + *(float *)(this + 0xec);
  return;
}

