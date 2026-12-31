// hkpWorld::calcRequiredSolverBufferSize(hkWorldMemoryAvailableWatchDog::MemUsageInfo&)  Linux 0x126ec80

/* hkpWorld::calcRequiredSolverBufferSize(hkWorldMemoryAvailableWatchDog::MemUsageInfo&) */

void __thiscall hkpWorld::calcRequiredSolverBufferSize(hkpWorld *this,MemUsageInfo *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  hkpWorldOperationUtil::cleanupDirtyIslands(this);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar2 = *(int *)(this + 0x48) - 1;
  if (-1 < (int)uVar2) {
    iVar6 = 0;
    lVar5 = (long)(int)uVar2 * 8;
    iVar4 = 0;
    while( true ) {
      lVar1 = *(long *)(*(long *)(this + 0x40) + lVar5);
      iVar3 = *(int *)(lVar1 + 0x28) / 0x50 + 4;
      iVar3 = ((iVar3 * 6 + *(int *)(lVar1 + 0x18)) * 4 + 0x17U & 0xfffffff0) +
              *(int *)(lVar1 + 0x68) * 0x80 + *(int *)(lVar1 + 0x10) + 0xb0 + iVar3 * 0x40;
      iVar4 = iVar4 + iVar3;
      *(int *)(param_1 + 4) = iVar4;
      if (iVar6 < iVar3) {
        *(int *)param_1 = iVar3;
        *(long *)(param_1 + 8) = lVar1;
      }
      if (lVar5 == ((long)(int)uVar2 - (ulong)uVar2) * 8) break;
      iVar6 = *(int *)param_1;
      lVar5 = lVar5 + -8;
    }
  }
  if ((*(int *)(this + 0x168) == 2) || (*(int *)(this + 0x168) == 3)) {
    iVar4 = (**(code **)(**(long **)(*(long *)(this + 0x10) + 0x60) + 0x48))();
    iVar6 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 4) <= iVar4) {
      iVar6 = iVar4;
    }
    *(int *)(param_1 + 4) = iVar6;
  }
  return;
}

