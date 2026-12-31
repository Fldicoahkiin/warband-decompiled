// hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate(hkpConstraintInstance*, hkBool)  Linux 0x1285e10

/* hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate(hkpConstraintInstance*,
   hkBool) */

void __thiscall
hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate
          (hkpConstraintCollisionFilter *this,undefined8 param_2,char param_3)

{
  if (param_3 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x01285e1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01285e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x68))();
  return;
}

