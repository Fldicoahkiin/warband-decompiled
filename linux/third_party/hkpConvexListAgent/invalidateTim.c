// hkpConvexListAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x1201eb0

/* hkpConvexListAgent::invalidateTim(hkpCollisionInput const&) */

void hkpConvexListAgent::invalidateTim(hkpCollisionInput *param_1)

{
  if (param_1[0x90] == (hkpCollisionInput)0x0) {
    hkAgent1nMachine_InvalidateTim(param_1 + 0x40);
    return;
  }
  hkpGskBaseAgent::invalidateTim(param_1);
  return;
}

