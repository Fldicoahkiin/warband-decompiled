// hkpBoxMotion::getInertiaInvLocal(hkMatrix3f&) const  Linux 0x1280a30

/* hkpBoxMotion::getInertiaInvLocal(hkMatrix3f&) const */

void __thiscall hkpBoxMotion::getInertiaInvLocal(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(this + 0xd0);
  fVar2 = *(float *)(this + 0xd4);
  fVar3 = *(float *)(this + 0xd8);
  fVar4 = *(float *)(this + 0xdc);
  *(float *)param_1 = fVar1 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar2 * (float)0;
  *(float *)(param_1 + 8) = fVar3 * (float)0;
  *(float *)(param_1 + 0xc) = fVar4 * (float)0;
  *(float *)(param_1 + 0x10) = fVar1 * (float)0;
  *(float *)(param_1 + 0x14) = fVar2 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar3 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar4 * (float)0;
  *(float *)(param_1 + 0x20) = fVar1 * (float)0;
  *(float *)(param_1 + 0x24) = fVar2 * (float)0;
  *(float *)(param_1 + 0x28) = fVar3 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar4 * (float)0;
  return;
}

