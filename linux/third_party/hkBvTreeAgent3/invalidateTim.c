// hkBvTreeAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&)  Linux 0x11f2470

/* hkBvTreeAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&) */

void hkBvTreeAgent3::invalidateTim(hkpAgentEntry *param_1,void *param_2,hkpCollisionInput *param_3)

{
  hkAgent1nMachine_InvalidateTim((long)param_2 + 8,param_3);
  return;
}

