// hkp6DofConstraintData::getAngularMotor(hkp6DofConstraintData::MotorIndex) const  Linux 0x12414c0

/* hkp6DofConstraintData::getAngularMotor(hkp6DofConstraintData::MotorIndex) const */

undefined8 __thiscall
hkp6DofConstraintData::getAngularMotor(hkp6DofConstraintData *this,int param_2)

{
  if (param_2 == 3) {
    return *(undefined8 *)(this + 0x110);
  }
  return *(undefined8 *)(this + (long)param_2 * 8 + 0x110);
}

