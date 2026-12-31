// hkpGskBaseAgent::invalidateTim(hkpCollisionInput const&)  macOS 0x1008cd490

void FUN_1008cd490(long param_1)

{
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
  return;
}

