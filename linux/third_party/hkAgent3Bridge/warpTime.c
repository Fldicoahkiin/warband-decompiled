// hkAgent3Bridge::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&)  Linux 0x12279d0

/* hkAgent3Bridge::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&) */

void hkAgent3Bridge::warpTime
               (hkpAgentEntry *param_1,void *param_2,float param_3,float param_4,
               hkpCollisionInput *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x012279dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_2 + 0x60))(*(long **)param_2,param_5);
  return;
}

