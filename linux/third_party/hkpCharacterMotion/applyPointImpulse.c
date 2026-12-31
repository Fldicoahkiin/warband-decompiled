// hkpCharacterMotion::applyPointImpulse(hkVector4f const&, hkVector4f const&)  Linux 0x12843d0

/* hkpCharacterMotion::applyPointImpulse(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpCharacterMotion::applyPointImpulse
          (hkpCharacterMotion *this,hkVector4f *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)(this + 0xdc);
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0xe0) = fVar1 * *(float *)param_1 + *(float *)(this + 0xe0);
  *(float *)(this + 0xe4) = fVar1 * fVar2 + *(float *)(this + 0xe4);
  *(float *)(this + 0xe8) = fVar1 * fVar3 + *(float *)(this + 0xe8);
  *(float *)(this + 0xec) = fVar1 * fVar4 + *(float *)(this + 0xec);
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar6 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar8 = *(float *)(param_1 + 8);
  fVar9 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0xf0) =
       (fVar8 * (fVar3 - *(float *)(this + 0x74)) - (fVar4 - *(float *)(this + 0x78)) * fVar7) *
       *(float *)(this + 0xd0) + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) =
       (fVar6 * (fVar4 - *(float *)(this + 0x78)) - (fVar2 - *(float *)(this + 0x70)) * fVar8) *
       *(float *)(this + 0xd4) + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) =
       (fVar7 * (fVar2 - *(float *)(this + 0x70)) - (fVar3 - *(float *)(this + 0x74)) * fVar6) *
       *(float *)(this + 0xd8) + *(float *)(this + 0xf8);
  *(float *)(this + 0xfc) =
       (fVar9 * (fVar5 - *(float *)(this + 0x7c)) - (fVar5 - *(float *)(this + 0x7c)) * fVar9) *
       fVar1 + *(float *)(this + 0xfc);
  return;
}

