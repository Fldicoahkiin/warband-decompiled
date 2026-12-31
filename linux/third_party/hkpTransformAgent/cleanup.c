// hkpTransformAgent::cleanup(hkpConstraintOwner&)  Linux 0x121f7f0

/* hkpTransformAgent::cleanup(hkpConstraintOwner&) */

void hkpTransformAgent::cleanup(hkpConstraintOwner *param_1)

{
  (**(code **)(**(long **)(param_1 + 0x18) + 0x48))();
                    /* WARNING: Could not recover jumptable at 0x0121f809. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 8))(param_1);
  return;
}

