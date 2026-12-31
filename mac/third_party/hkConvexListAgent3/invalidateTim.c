// hkConvexListAgent3::invalidateTim(hkpAgentEntry*, void*, hkpCollisionInput const&)  macOS 0x1008a7590

void FUN_1008a7590(undefined8 param_1,long param_2,undefined8 param_3)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    FUN_1008be280(param_2 + 0x14,param_3);
    return;
  }
  return;
}

