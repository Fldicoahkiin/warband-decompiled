// hkpBoxMotion::applyPointImpulse(hkVector4f const&, hkVector4f const&)  Linux 0x1280e00

/* hkpBoxMotion::applyPointImpulse(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpBoxMotion::applyPointImpulse(hkpBoxMotion *this,hkVector4f *param_1,hkVector4f *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(this + 0xdc);
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0xe0) = fVar1 * *(float *)param_1 + *(float *)(this + 0xe0);
  *(float *)(this + 0xe4) = fVar1 * fVar2 + *(float *)(this + 0xe4);
  *(float *)(this + 0xe8) = fVar1 * fVar3 + *(float *)(this + 0xe8);
  *(float *)(this + 0xec) = fVar1 * fVar4 + *(float *)(this + 0xec);
  fVar3 = *(float *)(param_1 + 4) * (*(float *)param_2 - *(float *)(this + 0x70)) -
          (*(float *)(param_2 + 4) - *(float *)(this + 0x74)) * *(float *)param_1;
  fVar4 = *(float *)(param_1 + 8) * (*(float *)(param_2 + 4) - *(float *)(this + 0x74)) -
          (*(float *)(param_2 + 8) - *(float *)(this + 0x78)) * *(float *)(param_1 + 4);
  fVar5 = *(float *)param_1 * (*(float *)(param_2 + 8) - *(float *)(this + 0x78)) -
          (*(float *)param_2 - *(float *)(this + 0x70)) * *(float *)(param_1 + 8);
  fVar1 = (fVar4 * *(float *)(this + 0x20) + *(float *)(this + 0x24) * fVar5 +
          *(float *)(this + 0x28) * fVar3) * *(float *)(this + 0xd0);
  fVar2 = (fVar4 * *(float *)(this + 0x30) + *(float *)(this + 0x34) * fVar5 +
          *(float *)(this + 0x38) * fVar3) * *(float *)(this + 0xd4);
  fVar3 = (fVar4 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar5 +
          *(float *)(this + 0x48) * fVar3) * *(float *)(this + 0xd8);
  *(float *)(this + 0xf0) =
       fVar1 * *(float *)(this + 0x20) + fVar2 * *(float *)(this + 0x30) +
       fVar3 * *(float *)(this + 0x40) + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) =
       fVar1 * *(float *)(this + 0x24) + fVar2 * *(float *)(this + 0x34) +
       fVar3 * *(float *)(this + 0x44) + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) =
       fVar1 * *(float *)(this + 0x28) + fVar2 * *(float *)(this + 0x38) +
       fVar3 * *(float *)(this + 0x48) + *(float *)(this + 0xf8);
  *(float *)(this + 0xfc) =
       fVar1 * *(float *)(this + 0x2c) + fVar2 * *(float *)(this + 0x3c) +
       fVar3 * *(float *)(this + 0x4c) + *(float *)(this + 0xfc);
  return;
}

