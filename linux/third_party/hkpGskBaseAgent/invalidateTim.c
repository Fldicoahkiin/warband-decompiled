// hkpGskBaseAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x1204cd0

/* hkpGskBaseAgent::invalidateTim(hkpCollisionInput const&) */

void hkpGskBaseAgent::invalidateTim(hkpCollisionInput *param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

