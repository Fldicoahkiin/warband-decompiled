// hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorld*)  macOS 0x1007cdf90

void FUN_1007cdf90(long param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  
  lVar3 = FUN_1007bfe60();
  if ((lVar3 != 0) && (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0)) {
    iVar5 = 9;
    do {
      plVar4 = (long *)FUN_1007bfe60(param_1);
      (**(code **)(*plVar4 + 0x30))(plVar4,param_1);
      FUN_100816ef0(0);
      plVar4 = *(long **)(param_1 + 0x10);
      uVar2 = *(uint *)(plVar4 + 6);
      if ((uVar2 | 2) == 2) {
        (**(code **)(*plVar4 + 0x38))();
        plVar4 = *(long **)(param_1 + 0x10);
        uVar2 = *(uint *)(plVar4 + 6);
      }
      if ((uVar2 == 0) || (uVar2 == 3)) {
        (**(code **)(*plVar4 + 0x40))();
        plVar4 = *(long **)(param_1 + 0x10);
      }
    } while (((int)plVar4[6] != 0) && (bVar1 = 0 < iVar5, iVar5 = iVar5 + -1, bVar1));
  }
  return;
}

