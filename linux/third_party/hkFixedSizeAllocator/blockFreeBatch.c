// hkFixedSizeAllocator::blockFreeBatch(void**, int, int)  Linux 0x11228a0

/* hkFixedSizeAllocator::blockFreeBatch(void**, int, int) */

void hkFixedSizeAllocator::blockFreeBatch(void **param_1,int param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  undefined4 in_register_00000034;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)CONCAT44(in_register_00000034,param_2);
  param_1[0xe] = (void *)((long)param_1[0xe] + (long)param_3);
  plVar2 = param_1[1];
  while (param_3 = param_3 + -1, plVar1 = plVar2, -1 < param_3) {
    while( true ) {
      plVar2 = (long *)*puVar3;
      puVar3 = puVar3 + 1;
      if (plVar2 == (long *)0x0) break;
      param_3 = param_3 + -1;
      *plVar2 = (long)plVar1;
      plVar1 = plVar2;
      if (param_3 < 0) goto LAB_011228c7;
    }
    param_1[0xe] = (void *)((long)param_1[0xe] + -1);
    plVar2 = plVar1;
  }
LAB_011228c7:
  param_1[1] = plVar2;
  return;
}

