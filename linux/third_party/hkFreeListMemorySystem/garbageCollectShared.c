// hkFreeListMemorySystem::garbageCollectShared()  Linux 0x110c310

/* hkFreeListMemorySystem::garbageCollectShared() */

void __thiscall hkFreeListMemorySystem::garbageCollectShared(hkFreeListMemorySystem *this)

{
  if (*(long **)(this + 0x20) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0110c320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x20) + 0x10))();
  return;
}

