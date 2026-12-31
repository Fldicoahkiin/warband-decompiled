// hkBvTreeAgent3::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&)  Linux 0x11f2460

/* hkBvTreeAgent3::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&) */

void hkBvTreeAgent3::warpTime
               (hkpAgentEntry *param_1,void *param_2,float param_3,float param_4,
               hkpCollisionInput *param_5)

{
  hkAgent1nMachine_WarpTime((long)param_2 + 8,param_5);
  return;
}

