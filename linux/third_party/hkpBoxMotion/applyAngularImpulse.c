// hkpBoxMotion::applyAngularImpulse(hkVector4f const&)  Linux 0x1280fd0

/* hkpBoxMotion::applyAngularImpulse(hkVector4f const&) */

void __thiscall hkpBoxMotion::applyAngularImpulse(hkpBoxMotion *this,hkVector4f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = (fVar5 * *(float *)(this + 0x20) + *(float *)(this + 0x24) * fVar1 +
          *(float *)(this + 0x28) * fVar2) * *(float *)(this + 0xd0);
  fVar4 = (fVar5 * *(float *)(this + 0x30) + *(float *)(this + 0x34) * fVar1 +
          *(float *)(this + 0x38) * fVar2) * *(float *)(this + 0xd4);
  fVar5 = (fVar5 * *(float *)(this + 0x40) + *(float *)(this + 0x44) * fVar1 +
          *(float *)(this + 0x48) * fVar2) * *(float *)(this + 0xd8);
  *(float *)(this + 0xf0) =
       fVar3 * *(float *)(this + 0x20) + fVar4 * *(float *)(this + 0x30) +
       fVar5 * *(float *)(this + 0x40) + *(float *)(this + 0xf0);
  *(float *)(this + 0xf4) =
       fVar3 * *(float *)(this + 0x24) + fVar4 * *(float *)(this + 0x34) +
       fVar5 * *(float *)(this + 0x44) + *(float *)(this + 0xf4);
  *(float *)(this + 0xf8) =
       fVar3 * *(float *)(this + 0x28) + fVar4 * *(float *)(this + 0x38) +
       fVar5 * *(float *)(this + 0x48) + *(float *)(this + 0xf8);
  *(float *)(this + 0xfc) =
       fVar3 * *(float *)(this + 0x2c) + fVar4 * *(float *)(this + 0x3c) +
       fVar5 * *(float *)(this + 0x4c) + *(float *)(this + 0xfc);
  return;
}

