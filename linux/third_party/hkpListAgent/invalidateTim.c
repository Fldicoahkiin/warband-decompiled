// hkpListAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x1209440

/* hkpListAgent::invalidateTim(hkpCollisionInput const&) */

void hkpListAgent::invalidateTim(hkpCollisionInput *param_1)

{
  hkAgent1nMachine_InvalidateTim(param_1 + 0x20);
  return;
}

