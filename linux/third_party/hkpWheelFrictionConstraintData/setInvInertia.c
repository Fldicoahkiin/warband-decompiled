// hkpWheelFrictionConstraintData::setInvInertia(float)  Linux 0x1249bd0

/* hkpWheelFrictionConstraintData::setInvInertia(float) */

void __thiscall
hkpWheelFrictionConstraintData::setInvInertia(hkpWheelFrictionConstraintData *this,float param_1)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(this + 0xc0);
  fVar2 = 0.0;
  *(float *)(lVar1 + 0x14) = param_1;
  if (param_1 != 0.0) {
    fVar2 = 1.0 / param_1;
  }
  *(float *)(lVar1 + 0x18) = fVar2;
  return;
}

