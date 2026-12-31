// FUN_100a46386  macOS 0x100a46386

void FUN_100a46386(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar1 = *(long **)(param_2 + 0x20);
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  else {
    plVar4 = plVar1;
    do {
      plVar2 = (long *)plVar4[1];
      plVar3 = (long *)plVar2[1];
      if (plVar3 == (long *)0x0) {
        plVar3 = (long *)(*(long *)(*(long *)(param_1 + 0x28) + (long)(int)plVar4[2] * 8) + 0x48 +
                         (long)*(int *)((long)plVar4 + 0x14) * 0x50);
      }
      *plVar3 = *plVar2;
      if (*plVar2 != 0) {
        *(long *)(*plVar2 + 8) = plVar2[1];
      }
      *plVar2 = *(long *)(param_1 + 0x50);
      *(long **)(param_1 + 0x50) = plVar2;
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
    *(undefined8 *)(param_2 + 0x20) = 0;
    plVar4 = plVar1;
    do {
      plVar3 = plVar4;
      plVar4 = (long *)*plVar3;
    } while (plVar4 != (long *)0x0);
    *plVar3 = *(long *)(param_1 + 0x78);
    *(long **)(param_1 + 0x78) = plVar1;
  }
  return;
}

