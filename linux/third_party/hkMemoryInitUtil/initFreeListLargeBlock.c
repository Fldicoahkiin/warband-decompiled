// hkMemoryInitUtil::initFreeListLargeBlock(hkMemoryAllocator*, hkMemorySystem::FrameInfo const&, hkFreeListAllocator::Cinfo const*, hkFreeListMemorySystem::SetupFlags)  Linux 0x10f9240

/* hkMemoryInitUtil::initFreeListLargeBlock(hkMemoryAllocator*, hkMemorySystem::FrameInfo const&,
   hkFreeListAllocator::Cinfo const*, hkFreeListMemorySystem::SetupFlags) */

undefined8
hkMemoryInitUtil::initFreeListLargeBlock
          (hkMemoryAllocator *param_1,undefined8 param_2,Cinfo *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  hkLargeBlockAllocator::hkLargeBlockAllocator((hkLargeBlockAllocator *)&DAT_044e1160,param_1);
  hkFreeListAllocator::hkFreeListAllocator
            ((hkFreeListAllocator *)&DAT_044e1310,(hkMemoryAllocator *)&DAT_044e1160,
             (ExtendedInterface *)&DAT_044e1168,param_3);
  hkFreeListMemorySystem::hkFreeListMemorySystem
            ((hkFreeListMemorySystem *)&DAT_044e2890,param_1,&DAT_044e1310,&DAT_044e1318,param_4);
  DAT_044ea270 = &DAT_044e1310;
  s_system = &DAT_044e2890;
  DAT_044ea260 = &DAT_044e1160;
  hkMemorySystem::replaceInstance((hkMemorySystem *)&DAT_044e2890);
  s_onQuitFunc = FUN_010f91f0;
  uVar1 = (**(code **)(DAT_044e2890 + 0x10))(&DAT_044e2890,param_2,3);
  return uVar1;
}

