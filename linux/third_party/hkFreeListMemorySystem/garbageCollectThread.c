// hkFreeListMemorySystem::garbageCollectThread(hkMemoryRouter&)  Linux 0x110c510

/* hkFreeListMemorySystem::garbageCollectThread(hkMemoryRouter&) */

void __thiscall
hkFreeListMemorySystem::garbageCollectThread(hkFreeListMemorySystem *this,hkMemoryRouter *param_1)

{
  if (((byte)this[0x79c0] & 4) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0110c52b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
  return;
}

