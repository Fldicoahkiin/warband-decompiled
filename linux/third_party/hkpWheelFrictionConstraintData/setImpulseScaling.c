// hkpWheelFrictionConstraintData::setImpulseScaling(float, float)  Linux 0x1249c00

/* hkpWheelFrictionConstraintData::setImpulseScaling(float, float) */

void __thiscall
hkpWheelFrictionConstraintData::setImpulseScaling
          (hkpWheelFrictionConstraintData *this,float param_1,float param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0xc0);
  *(float *)(lVar1 + 0x1c) = param_1;
  *(float *)(lVar1 + 0x20) = param_2;
  return;
}

