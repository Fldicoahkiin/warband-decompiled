// hkFreeListMemorySystem::setHeapSoftLimit(int)  Linux 0x110c330

/* hkFreeListMemorySystem::setHeapSoftLimit(int) */

undefined8 __thiscall
hkFreeListMemorySystem::setHeapSoftLimit(hkFreeListMemorySystem *this,int param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(long **)(this + 0x20);
  uVar2 = 0;
  if (plVar1 != (long *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,(long)param_1);
  }
  return uVar2;
}

