// hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorld*)  Linux 0x1276260

/* hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorld*) */

void hkpWorldMemoryUtil::checkMemoryForIntegration(hkpWorld *param_1)

{
  undefined4 uVar1;
  int iVar2;
  hkpSimulationIsland *phVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  int local_38 [2];
  hkpSimulationIsland *local_30;
  
  iVar7 = 0;
  hkpWorld::lock(param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  hkpWorld::calcRequiredSolverBufferSize(param_1,(MemUsageInfo *)local_38);
  do {
    plVar6 = (long *)hkMemorySystem::getInstance();
    cVar4 = (**(code **)(*plVar6 + 0x40))(plVar6,local_38[0]);
    if (cVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x114) = uVar1;
      hkpWorld::unlock(param_1);
      return;
    }
    iVar7 = iVar7 + 1;
    while (phVar3 = local_30, iVar2 = local_38[0], ((byte)local_30[0x31] & 4) != 0) {
      uVar5 = *(uint *)(param_1 + 0x114);
      do {
        if (uVar5 == 0) goto LAB_012762d0;
        hkpWorldOperationUtil::splitSimulationIsland(param_1,phVar3);
        hkpWorld::calcRequiredSolverBufferSize(param_1,(MemUsageInfo *)local_38);
        uVar5 = *(uint *)(param_1 + 0x114);
        if ((local_30 != phVar3) || (local_38[0] != iVar2)) break;
        uVar5 = uVar5 >> 1;
        *(uint *)(param_1 + 0x114) = uVar5;
      } while (((byte)phVar3[0x31] & 4) != 0);
      if (uVar5 == 0) break;
    }
LAB_012762d0:
    plVar6 = (long *)hkMemorySystem::getInstance();
    cVar4 = (**(code **)(*plVar6 + 0x40))(plVar6,local_38[0]);
    phVar3 = local_30;
    if (cVar4 == '\0') {
      cVar4 = hkpSimulationIsland::isFullyConnected(local_30);
      if ((cVar4 == '\0') && (*(int *)(param_1 + 0x114) != 0)) {
        phVar3[0x31] = (hkpSimulationIsland)((byte)phVar3[0x31] & 0xf3 | 4);
      }
      else {
        plVar6 = (long *)hkpWorld::getMemoryWatchDog(param_1);
        (**(code **)(*plVar6 + 0x38))(plVar6,local_38,iVar7);
        hkpWorld::calcRequiredSolverBufferSize(param_1,(MemUsageInfo *)local_38);
      }
    }
  } while( true );
}

