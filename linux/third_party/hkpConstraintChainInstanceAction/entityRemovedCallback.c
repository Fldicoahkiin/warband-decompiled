// hkpConstraintChainInstanceAction::entityRemovedCallback(hkpEntity*)  Linux 0x1285920

/* hkpConstraintChainInstanceAction::entityRemovedCallback(hkpEntity*) */

void hkpConstraintChainInstanceAction::entityRemovedCallback(hkpEntity *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0128592b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x30) + 0x30))();
  return;
}

