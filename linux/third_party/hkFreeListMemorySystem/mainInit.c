// hkFreeListMemorySystem::mainInit(hkMemorySystem::FrameInfo const&, hkFlags<hkMemorySystem::FlagBits, int>)  Linux 0x110c470

/* hkFreeListMemorySystem::mainInit(hkMemorySystem::FrameInfo const&,
   hkFlags<hkMemorySystem::FlagBits, int>) */

hkFreeListMemorySystem * __thiscall
hkFreeListMemorySystem::mainInit(hkFreeListMemorySystem *this,int *param_1,uint param_3)

{
  void *pvVar1;
  
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  if ((param_3 & 1) != 0) {
    (**(code **)(*(long *)this + 0x20))(this,this + 0xa0,"main",param_3);
  }
  if (((param_3 & 2) != 0) && (*param_1 != 0)) {
    pvVar1 = (void *)(**(code **)(**(long **)(this + 8) + 0x10))();
    hkSolverAllocator::setBuffer((hkSolverAllocator *)(this + 0x120),pvVar1,*param_1);
  }
  return this + 0xa0;
}

