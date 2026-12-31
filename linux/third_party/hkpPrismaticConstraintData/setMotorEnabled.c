// hkpPrismaticConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool)  Linux 0x1247840

/* hkpPrismaticConstraintData::setMotorEnabled(hkpConstraintRuntime*, hkBool) */

void __thiscall
hkpPrismaticConstraintData::setMotorEnabled
          (hkpPrismaticConstraintData *this,undefined8 *param_1,hkpPrismaticConstraintData param_3)

{
  this[0xb2] = param_3;
  this[0xd2] = (hkpPrismaticConstraintData)(param_3 == (hkpPrismaticConstraintData)0x0);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}

