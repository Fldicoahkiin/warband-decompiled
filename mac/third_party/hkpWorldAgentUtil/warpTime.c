// hkpWorldAgentUtil::warpTime(hkpSimulationIsland*, float, float, hkpCollisionInput const&)  macOS 0x1007a99b0

void FUN_1007a99b0(undefined4 param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  iVar1 = *(int *)(param_3 + 0xa8);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      uVar2 = *(ulong *)(*(long *)(param_3 + 0xa0) + lVar3 * 8);
      lVar3 = lVar3 + 1;
      if ((int)lVar3 == iVar1) {
        uVar4 = *(ushort *)(param_3 + 0x98) + uVar2;
      }
      else {
        uVar4 = uVar2 + 0x3c0;
      }
      if (uVar2 < uVar4) {
        do {
          FUN_1008bcc80(param_1,param_2,uVar2,param_4);
          uVar2 = uVar2 + *(byte *)(uVar2 + 3);
        } while (uVar2 < uVar4);
        iVar1 = *(int *)(param_3 + 0xa8);
      }
    } while ((int)lVar3 < iVar1);
  }
  iVar1 = *(int *)(param_3 + 0x88);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      uVar2 = *(ulong *)(*(long *)(param_3 + 0x80) + lVar3 * 8);
      lVar3 = lVar3 + 1;
      if ((int)lVar3 == iVar1) {
        uVar4 = *(ushort *)(param_3 + 0x78) + uVar2;
      }
      else {
        uVar4 = uVar2 + 0x3c0;
      }
      if (uVar2 < uVar4) {
        do {
          FUN_1008bcc80(param_1,param_2,uVar2,param_4);
          uVar2 = uVar2 + *(byte *)(uVar2 + 3);
        } while (uVar2 < uVar4);
        iVar1 = *(int *)(param_3 + 0x88);
      }
    } while ((int)lVar3 < iVar1);
  }
  return;
}

