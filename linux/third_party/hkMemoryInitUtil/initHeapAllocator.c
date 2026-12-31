// hkMemoryInitUtil::initHeapAllocator(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*, hkMemorySystem::FrameInfo const&)  Linux 0x10f93d0

/* hkMemoryInitUtil::initHeapAllocator(hkMemoryAllocator*, hkMemoryAllocator*,
   hkMemoryAllocator::ExtendedInterface*, hkMemorySystem::FrameInfo const&) */

void hkMemoryInitUtil::initHeapAllocator
               (hkMemoryAllocator *param_1,hkMemoryAllocator *param_2,ExtendedInterface *param_3,
               FrameInfo *param_4)

{
  hkFreeListMemorySystem::hkFreeListMemorySystem
            ((hkFreeListMemorySystem *)&DAT_044e2890,param_1,param_2,param_3,5);
  s_system = &DAT_044e2890;
  hkMemorySystem::replaceInstance((hkMemorySystem *)&DAT_044e2890);
  (**(code **)(DAT_044e2890 + 0x10))(&DAT_044e2890,param_4,3);
  return;
}

