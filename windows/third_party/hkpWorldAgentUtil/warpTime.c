// hkpWorldAgentUtil::warpTime(hkpSimulationIsland*, float, float, hkpCollisionInput const&)  Windows 0x6d2c10

void FUN_006d2c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(param_1 + 0x60)) {
        uVar3 = *(int *)(param_1 + 0x58) + uVar2;
      }
      else {
        uVar3 = uVar2 + 0x200;
      }
      for (; uVar2 < uVar3; uVar2 = uVar2 + *(byte *)(uVar2 + 3)) {
        FUN_00718870(uVar2,param_2,param_3,param_4);
      }
    } while (iVar1 < *(int *)(param_1 + 0x60));
  }
  return;
}

