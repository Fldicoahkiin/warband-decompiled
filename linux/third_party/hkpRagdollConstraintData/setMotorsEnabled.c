// hkpRagdollConstraintData::setMotorsEnabled(hkpConstraintRuntime*, hkBool)  Linux 0x123dbd0

/* hkpRagdollConstraintData::setMotorsEnabled(hkpConstraintRuntime*, hkBool) */

void __thiscall
hkpRagdollConstraintData::setMotorsEnabled
          (hkpRagdollConstraintData *this,undefined8 *param_1,hkpRagdollConstraintData param_3)

{
  this[0xc2] = param_3;
  this[0x122] = (hkpRagdollConstraintData)(param_3 == (hkpRagdollConstraintData)0x0);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  return;
}

