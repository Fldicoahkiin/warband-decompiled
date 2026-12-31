// hkpLimitedHingeConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool)  Linux 0x1244550

/* hkpLimitedHingeConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool) */

void __thiscall
hkpLimitedHingeConstraintData::setMotorEnabled
          (hkpLimitedHingeConstraintData *this,undefined8 *param_1,
          hkpLimitedHingeConstraintData param_3)

{
  this[0xc2] = param_3;
  this[0xe2] = (hkpLimitedHingeConstraintData)(param_3 == (hkpLimitedHingeConstraintData)0x0);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

