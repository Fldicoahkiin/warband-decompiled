// FUN_1007fb5c0  macOS 0x1007fb5c0

void FUN_1007fb5c0(long param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + (long)param_3;
  plVar2 = *(long **)(param_1 + 8);
  while( true ) {
    puVar3 = param_2;
    plVar1 = plVar2;
    if (param_3 < 1) break;
    while( true ) {
      param_2 = puVar3 + 1;
      plVar2 = (long *)*puVar3;
      if (plVar2 == (long *)0x0) break;
      *plVar2 = (long)plVar1;
      param_3 = param_3 + -1;
      puVar3 = param_2;
      plVar1 = plVar2;
      if (param_3 < 1) goto LAB_1007fb611;
    }
    *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + -1;
    param_3 = param_3 + -1;
    plVar2 = plVar1;
  }
LAB_1007fb611:
  *(long **)(param_1 + 8) = plVar2;
  return;
}

