// hkConvexListAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&)  Linux 0x1202c70

/* hkConvexListAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&) */

void hkConvexListAgent3::invalidateTim
               (hkpAgentEntry *param_1,void *param_2,hkpCollisionInput *param_3)

{
  if ((*(byte *)((long)param_2 + 0xb) & 0x20) == 0) {
    hkAgent1nMachine_InvalidateTim((long)param_2 + 0x14,param_3);
    return;
  }
  return;
}

