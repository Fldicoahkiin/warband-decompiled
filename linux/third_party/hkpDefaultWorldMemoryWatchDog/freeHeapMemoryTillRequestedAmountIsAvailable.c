// hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld*)  Linux 0x128cf90

/* hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable(hkpWorld*) */

void __thiscall
hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable
          (hkpDefaultWorldMemoryWatchDog *this,hkpWorld *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  hkpSimulationIsland *phVar8;
  int iVar9;
  int local_38 [6];
  
  iVar1 = *(int *)(this + 0xc);
  iVar5 = *(int *)(param_1 + 0x58);
  iVar9 = 0x7f;
  do {
    iVar3 = *(int *)(param_1 + 0x48);
    local_38[0] = 0;
    iVar6 = -iVar5;
    uVar7 = iVar3 - 1;
    if ((int)uVar7 < iVar6) {
      return;
    }
    while( true ) {
      if ((iVar3 <= (int)uVar7) && (uVar7 = iVar3 - 1, (int)uVar7 < iVar6)) {
        return;
      }
      if ((int)uVar7 < 0) {
        phVar8 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x50) + (long)(int)~uVar7 * 8);
      }
      else {
        phVar8 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x40) + (long)(int)uVar7 * 8);
      }
      removeObjectsFromIsland(phVar8,iVar9,iVar1,local_38);
      plVar4 = (long *)hkMemorySystem::getInstance();
      cVar2 = (**(code **)(*plVar4 + 0x48))(plVar4,iVar1);
      if (cVar2 != '\0') {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x58);
      uVar7 = uVar7 - 1;
      iVar6 = -iVar5;
      if ((int)uVar7 < iVar6) break;
      iVar3 = *(int *)(param_1 + 0x48);
    }
    iVar9 = local_38[0];
    if (local_38[0] < 1) {
      return;
    }
  } while( true );
}

