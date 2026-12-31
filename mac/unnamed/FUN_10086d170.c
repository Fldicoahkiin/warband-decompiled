// FUN_10086d170  macOS 0x10086d170

void FUN_10086d170(long param_1,int param_2,long param_3)

{
  int *piVar1;
  long *plVar2;
  
  if (param_3 != 0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + (long)param_2 * 8);
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(long *)(*(long *)(param_1 + 0x10) + (long)param_2 * 8) = param_3;
  return;
}

