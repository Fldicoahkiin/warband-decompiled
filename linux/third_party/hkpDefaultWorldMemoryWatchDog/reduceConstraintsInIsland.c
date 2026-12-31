// hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland(hkWorldMemoryAvailableWatchDog::MemUsageInfo const&, int)  Linux 0x128ceb0

/* hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland(hkWorldMemoryAvailableWatchDog::MemUsageInfo
   const&, int) */

void hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland(MemUsageInfo *param_1,int param_2)

{
  long lVar1;
  undefined4 in_register_00000034;
  
  lVar1 = *(long *)(CONCAT44(in_register_00000034,param_2) + 8);
  hkpWorld::removeEntity(*(hkpWorld **)(lVar1 + 0x20),(hkpEntity *)**(undefined8 **)(lVar1 + 0x60));
  return;
}

