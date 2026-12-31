// hkpCharacterMotion::getInertiaInvWorld(hkMatrix3f&) const  Linux 0x1284220

/* hkpCharacterMotion::getInertiaInvWorld(hkMatrix3f&) const */

void __thiscall hkpCharacterMotion::getInertiaInvWorld(hkpCharacterMotion *this,hkMatrix3f *param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0xd0);
  *(float *)param_1 = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar1 * (float)0;
  *(float *)(param_1 + 8) = fVar1 * (float)0;
  *(float *)(param_1 + 0xc) = fVar1 * (float)0;
  *(float *)(param_1 + 0x10) = fVar1 * (float)0;
  *(float *)(param_1 + 0x14) = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar1 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar1 * (float)0;
  *(float *)(param_1 + 0x20) = fVar1 * (float)0;
  *(float *)(param_1 + 0x24) = fVar1 * (float)0;
  *(float *)(param_1 + 0x28) = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar1 * (float)0;
  return;
}

