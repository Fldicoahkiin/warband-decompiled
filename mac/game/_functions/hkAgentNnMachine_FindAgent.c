// _hkAgentNnMachine_FindAgent  macOS 0x1008bd930

long FUN_1008bd930(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = param_2;
  if (*(int *)(param_2 + 0x78) < *(int *)(param_1 + 0x78)) {
    lVar2 = param_1;
    param_1 = param_2;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    plVar3 = (long *)(*(long *)(param_1 + 0x70) + 8);
    do {
      if (*plVar3 == lVar2) {
        return plVar3[-1];
      }
      plVar3 = plVar3 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x78));
  }
  return 0;
}

