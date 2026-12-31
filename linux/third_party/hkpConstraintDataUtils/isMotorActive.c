// hkpConstraintDataUtils::isMotorActive(hkpConstraintMotor const*)  Linux 0x140a750

/* hkpConstraintDataUtils::isMotorActive(hkpConstraintMotor const*) */

bool hkpConstraintDataUtils::isMotorActive(hkpConstraintMotor *param_1)

{
  hkpConstraintMotor hVar1;
  
  if (param_1 == (hkpConstraintMotor *)0x0) {
    return false;
  }
  hVar1 = param_1[0xc];
  if (hVar1 == (hkpConstraintMotor)0x2) {
    if (*(float *)(param_1 + 0x18) == 0.0) {
      return false;
    }
  }
  else {
    if (hVar1 != (hkpConstraintMotor)0x3) {
      if (hVar1 != (hkpConstraintMotor)0x1) {
        return false;
      }
      if (*(float *)(param_1 + 0x18) == 0.0) {
        return false;
      }
      return *(float *)(param_1 + 0x14) != 0.0;
    }
    if (*(float *)(param_1 + 0x18) == 0.0) {
      return false;
    }
  }
  return *(float *)(param_1 + 0x14) != 0.0;
}

