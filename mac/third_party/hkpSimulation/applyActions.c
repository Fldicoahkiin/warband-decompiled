// hkpSimulation::applyActions()  macOS 0x1007c9150

void FUN_1007c9150(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = *(long *)(param_1 + 0x10);
  iVar4 = *(int *)(lVar1 + 0x48);
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      lVar2 = *(long *)(*(long *)(lVar1 + 0x40) + lVar6 * 8);
      if (0 < *(int *)(lVar2 + 0x50)) {
        lVar5 = 0;
        do {
          plVar3 = *(long **)(*(long *)(lVar2 + 0x48) + lVar5 * 8);
          (**(code **)(*plVar3 + 0x28))(plVar3,*(long *)(param_1 + 0x10) + 0x2a0);
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < *(int *)(lVar2 + 0x50));
        iVar4 = *(int *)(lVar1 + 0x48);
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar4);
  }
  return;
}

