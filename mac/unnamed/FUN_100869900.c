// FUN_100869900  macOS 0x100869900

undefined8 FUN_100869900(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  lVar2 = (**(code **)(*param_1 + 0x100))();
  iVar1 = *(int *)(param_1[2] + 0x18);
  if (0 < iVar1) {
    plVar3 = *(long **)(param_1[2] + 0x10);
    iVar4 = 0;
    do {
      if (lVar2 == *plVar3) {
        return 1;
      }
      plVar3 = plVar3 + 2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}

