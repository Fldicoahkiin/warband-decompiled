// hkpConvexListAgent::invalidateTim(hkpCollisionInput const&)  macOS 0x1008b8550

void FUN_1008b8550(long param_1)

{
  if (*(char *)(param_1 + 0x90) == '\0') {
    FUN_1008be280(param_1 + 0x40);
    return;
  }
  FUN_1008cd490();
  return;
}

