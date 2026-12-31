// hkMemoryInitUtil::initFreeList(hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*, hkMemorySystem::FrameInfo const&, hkFreeListAllocator::Cinfo const*, hkFreeListMemorySystem::SetupFlags)  Linux 0x10f9330

/* hkMemoryInitUtil::initFreeList(hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*,
   hkMemorySystem::FrameInfo const&, hkFreeListAllocator::Cinfo const*,
   hkFreeListMemorySystem::SetupFlags) */

void hkMemoryInitUtil::initFreeList
               (hkMemoryAllocator *param_1,ExtendedInterface *param_2,undefined8 param_3,
               Cinfo *param_4,undefined4 param_5)

{
  hkFreeListAllocator::hkFreeListAllocator
            ((hkFreeListAllocator *)&DAT_044e1310,param_1,param_2,param_4);
  hkFreeListMemorySystem::hkFreeListMemorySystem
            ((hkFreeListMemorySystem *)&DAT_044e2890,param_1,&DAT_044e1310,&DAT_044e1318,param_5);
  s_system = &DAT_044e2890;
  DAT_044ea270 = &DAT_044e1310;
  hkMemorySystem::replaceInstance((hkMemorySystem *)&DAT_044e2890);
  s_onQuitFunc = FUN_010f91f0;
  (**(code **)(DAT_044e2890 + 0x10))(&DAT_044e2890,param_3,3);
  return;
}

