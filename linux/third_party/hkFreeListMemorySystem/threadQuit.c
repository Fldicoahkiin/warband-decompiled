// hkFreeListMemorySystem::threadQuit(hkMemoryRouter&, hkFlags<hkMemorySystem::FlagBits, int>)  Linux 0x110d120

/* hkFreeListMemorySystem::threadQuit(hkMemoryRouter&, hkFlags<hkMemorySystem::FlagBits, int>) */

void __thiscall
hkFreeListMemorySystem::threadQuit
          (hkFreeListMemorySystem *this,hkLifoAllocator *param_1,ulong param_3)

{
  hkThreadMemory *this_00;
  
  this_00 = (hkThreadMemory *)(this + (long)*(int *)(param_1 + 0x70) * 0x1d0 + 0x590);
  if ((param_3 & 2) != 0) {
    hkLifoAllocator::quit(param_1,(hkMemoryAllocator **)0x0);
    hkThreadMemory::releaseCachedMemory(this_00);
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  if ((param_3 & 1) == 0) {
    return;
  }
  hkThreadMemory::releaseCachedMemory(this_00);
  this_00[0x1c8] = (hkThreadMemory)0x0;
  *(undefined8 *)(this_00 + 0x1c0) = 0;
  hkMemUtil::memSet(param_1,0,0x80);
  return;
}

