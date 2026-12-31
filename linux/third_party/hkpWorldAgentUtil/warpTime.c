// hkpWorldAgentUtil::warpTime(hkpSimulationIsland*, float, float, hkpCollisionInput const&)  Linux 0x1271f20

/* hkpWorldAgentUtil::warpTime(hkpSimulationIsland*, float, float, hkpCollisionInput const&) */

void hkpWorldAgentUtil::warpTime
               (hkpSimulationIsland *param_1,float param_2,float param_3,hkpCollisionInput *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = 0;
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0xa8);
  while (iVar2 < iVar1) {
    iVar2 = iVar2 + 1;
    uVar3 = *(ulong *)(*(long *)(param_1 + 0xa0) + lVar4);
    uVar5 = uVar3 + 0x3c0;
    if (iVar2 == iVar1) {
      uVar5 = *(ushort *)(param_1 + 0x98) + uVar3;
    }
    if (uVar3 < uVar5) {
      do {
        hkAgentNnMachine_WarpTimeInAgent(param_2,param_3,uVar3,param_4);
        uVar3 = uVar3 + *(byte *)(uVar3 + 3);
      } while (uVar3 < uVar5);
      iVar1 = *(int *)(param_1 + 0xa8);
    }
    lVar4 = lVar4 + 8;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  lVar4 = 0;
  iVar2 = 0;
  while (iVar2 < iVar1) {
    iVar2 = iVar2 + 1;
    uVar3 = *(ulong *)(*(long *)(param_1 + 0x80) + lVar4);
    uVar5 = uVar3 + 0x3c0;
    if (iVar2 == iVar1) {
      uVar5 = *(ushort *)(param_1 + 0x78) + uVar3;
    }
    if (uVar3 < uVar5) {
      do {
        hkAgentNnMachine_WarpTimeInAgent(param_2,param_3,uVar3,param_4);
        uVar3 = uVar3 + *(byte *)(uVar3 + 3);
      } while (uVar3 < uVar5);
      iVar1 = *(int *)(param_1 + 0x88);
    }
    lVar4 = lVar4 + 8;
  }
  return;
}

