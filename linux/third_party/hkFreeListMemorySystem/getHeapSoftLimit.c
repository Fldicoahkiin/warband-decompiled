// hkFreeListMemorySystem::getHeapSoftLimit() const  Linux 0x110c350

/* hkFreeListMemorySystem::getHeapSoftLimit() const */

undefined8 __thiscall hkFreeListMemorySystem::getHeapSoftLimit(hkFreeListMemorySystem *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(this + 0x20) + 0x28))();
  }
  return uVar1;
}

