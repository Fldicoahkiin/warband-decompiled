// hkFreeListMemorySystem::mainQuit(hkFlags<hkMemorySystem::FlagBits, int>)  Linux 0x110c3d0

/* hkFreeListMemorySystem::mainQuit(hkFlags<hkMemorySystem::FlagBits, int>) */

undefined8 __thiscall hkFreeListMemorySystem::mainQuit(hkFreeListMemorySystem *this,uint param_2)

{
  if ((param_2 & 2) != 0) {
    if ((int)*(undefined8 *)(this + 0x130) != (int)*(undefined8 *)(this + 0x128)) {
      (**(code **)(**(long **)(this + 8) + 0x18))();
    }
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*(long *)this + 0x28))(this,this + 0xa0,param_2);
    hkSolverAllocator::setBuffer((hkSolverAllocator *)(this + 0x120),(void *)0x0,0);
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 0x10))();
    }
  }
  *(undefined8 *)(this + 8) = 0;
  return 0;
}

