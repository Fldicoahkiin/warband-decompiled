// hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland(hkpSimulationIsland*, int, int, int&)  Linux 0x128cef0

/* hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland(hkpSimulationIsland*, int, int, int&) */

void hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland
               (hkpSimulationIsland *param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  
  uVar2 = *(int *)(param_1 + 0x68) - 1;
  if (-1 < (int)uVar2) {
    lVar5 = (long)(int)uVar2 * 8;
    do {
      iVar3 = (int)(char)(*(hkpEntity **)(*(long *)(param_1 + 0x60) + lVar5))[0x130];
      if (iVar3 < param_2) {
        if (iVar3 <= *param_4) {
          iVar3 = *param_4;
        }
        *param_4 = iVar3;
      }
      else {
        hkpWorld::removeEntity
                  (*(hkpWorld **)(param_1 + 0x20),*(hkpEntity **)(*(long *)(param_1 + 0x60) + lVar5)
                  );
        plVar4 = (long *)hkMemorySystem::getInstance();
        cVar1 = (**(code **)(*plVar4 + 0x48))(plVar4,param_3);
        if (cVar1 == '\0') {
          return;
        }
      }
      lVar5 = lVar5 + -8;
    } while (lVar5 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}

