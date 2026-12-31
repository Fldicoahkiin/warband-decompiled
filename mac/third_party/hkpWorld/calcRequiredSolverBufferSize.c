// hkpWorld::calcRequiredSolverBufferSize(hkWorldMemoryAvailableWatchDog::MemUsageInfo&)  macOS 0x1007c1c60

void FUN_1007c1c60(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  FUN_1007b0750();
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  uVar4 = (ulong)*(int *)(param_1 + 0x48);
  if (0 < (long)uVar4) {
    lVar5 = uVar4 * 8;
    iVar3 = 0;
    iVar8 = 0;
    do {
      lVar5 = lVar5 + -8;
      lVar2 = *(long *)(*(long *)(param_1 + 0x40) + lVar5);
      iVar1 = (*(int *)(lVar2 + 0x28) / 0x50) * 2 + 8;
      uVar7 = iVar1 * 0xc + 0x17 + *(int *)(lVar2 + 0x18) * 4 & 0xfffffff0;
      iVar6 = *(int *)(lVar2 + 0x68) * 0x80 + *(int *)(lVar2 + 0x10) + iVar1 * 0x20;
      iVar1 = uVar7 + 0xb0 + iVar6;
      iVar8 = iVar8 + 0xb0 + iVar6 + uVar7;
      param_2[1] = iVar8;
      if (iVar3 < iVar1) {
        *param_2 = iVar1;
        *(long *)(param_2 + 2) = lVar2;
        iVar3 = iVar1;
      }
      uVar7 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar7;
    } while (0 < (int)uVar7);
  }
  if ((*(uint *)(param_1 + 0x168) & 0xfffffffe) == 2) {
    iVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + 0x60) + 0x48))();
    if (iVar3 <= param_2[1]) {
      iVar3 = param_2[1];
    }
    param_2[1] = iVar3;
  }
  return;
}

