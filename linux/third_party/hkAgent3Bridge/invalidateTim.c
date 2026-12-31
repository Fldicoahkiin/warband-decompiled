// hkAgent3Bridge::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&)  Linux 0x12279c0

/* hkAgent3Bridge::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&) */

void hkAgent3Bridge::invalidateTim(hkpAgentEntry *param_1,void *param_2,hkpCollisionInput *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x012279cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x58))(*(long **)param_2,param_3);
  return;
}

