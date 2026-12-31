// hkpGskBaseAgent::cleanup(hkpConstraintOwner&)  Linux 0x1204ce0

/* hkpGskBaseAgent::cleanup(hkpConstraintOwner&) */

void hkpGskBaseAgent::cleanup(hkpConstraintOwner *param_1)

{
  if (param_1 == (hkpConstraintOwner *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01204cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 8))();
  return;
}

