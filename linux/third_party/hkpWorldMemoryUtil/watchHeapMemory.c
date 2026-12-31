// hkpWorldMemoryUtil::watchHeapMemory(hkpWorld*)  Linux 0x1276180

/* hkpWorldMemoryUtil::watchHeapMemory(hkpWorld*) */

void hkpWorldMemoryUtil::watchHeapMemory(hkpWorld *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  
  lVar5 = hkpWorld::getMemoryWatchDog(param_1);
  if (lVar5 != 0) {
    plVar6 = (long *)hkpWorld::getMemoryWatchDog(param_1);
    uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    plVar6 = (long *)hkMemorySystem::getInstance();
    cVar3 = (**(code **)(*plVar6 + 0x48))(plVar6,uVar4);
    if (cVar3 == '\0') {
      lVar5 = *(long *)*in_FS_OFFSET;
      puVar1 = *(undefined8 **)(lVar5 + 8);
      if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar1 = "TtWatchDog:FreeMem";
        uVar2 = rdtsc();
        *(int *)(puVar1 + 1) = (int)uVar2;
        *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
      }
      plVar6 = (long *)hkpWorld::getMemoryWatchDog(param_1);
      (**(code **)(*plVar6 + 0x30))(plVar6,param_1);
      lVar5 = *(long *)*in_FS_OFFSET;
      puVar1 = *(undefined8 **)(lVar5 + 8);
      if (puVar1 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar1 = &DAT_01448397;
        uVar2 = rdtsc();
        *(int *)(puVar1 + 1) = (int)uVar2;
        *(undefined8 **)(lVar5 + 8) = puVar1 + 2;
      }
    }
    if (hkOutOfMemoryState != 0) {
      hkSetOutOfMemoryState(0);
      return;
    }
  }
  return;
}

