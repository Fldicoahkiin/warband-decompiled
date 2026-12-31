// hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor(float, float, float)  Linux 0x1248a60

/* hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor(float, float, float) */

void __thiscall
hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor
          (hkpSpringDamperConstraintMotor *this,float param_1,float param_2,float param_3)

{
  this[0xc] = (hkpSpringDamperConstraintMotor)0x3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(float *)(this + 0x10) = -param_3;
  *(float *)(this + 0x14) = param_3;
  *(float *)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__hkpSpringDamperConstraintMotor_019c7bf0;
  *(float *)(this + 0x1c) = param_2;
  return;
}

