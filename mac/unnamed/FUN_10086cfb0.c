// FUN_10086cfb0  macOS 0x10086cfb0

void FUN_10086cfb0(long param_1)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar3 = 0;
    do {
      plVar2 = *(long **)(*(long *)(param_1 + 0x10) + lVar3 * 8);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_1 + 0x18));
  }
  return;
}

