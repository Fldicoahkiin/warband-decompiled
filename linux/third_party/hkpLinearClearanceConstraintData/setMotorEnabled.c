// hkpLinearClearanceConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool)  Linux 0x1244e90

/* hkpLinearClearanceConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool) */

void __thiscall
hkpLinearClearanceConstraintData::setMotorEnabled
          (hkpLinearClearanceConstraintData *this,undefined8 *param_1,
          hkpLinearClearanceConstraintData param_3)

{
  this[0xb2] = param_3;
  this[0xd2] = (hkpLinearClearanceConstraintData)(param_3 == (hkpLinearClearanceConstraintData)0x0);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

