// hkConvexListAgent3::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&)  Linux 0x1202c50

/* hkConvexListAgent3::warpTime(hkpAgentEntry*, void*, float, float, hkpCollisionInput const&) */

void hkConvexListAgent3::warpTime
               (hkpAgentEntry *param_1,void *param_2,float param_3,float param_4,
               hkpCollisionInput *param_5)

{
  if ((*(byte *)((long)param_2 + 0xb) & 0x20) == 0) {
    hkAgent1nMachine_WarpTime((long)param_2 + 0x14,param_5);
    return;
  }
  return;
}

