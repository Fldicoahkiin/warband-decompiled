// hkDataWorldCloner::clone()  macOS 0x10084ab20

undefined8 FUN_10084ab20(long param_1)

{
  int *piVar1;
  long *local_20;
  long *local_18;
  
  (**(code **)(**(long **)(param_1 + 8) + 0x48))(&local_20);
  FUN_10084a020(&local_18,param_1,&local_20);
  if (local_18 != (long *)0x0) {
    *(short *)(local_18 + 1) = (short)local_18[1] + -1;
    piVar1 = (int *)((long)local_18 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*local_18 + 8))();
    }
  }
  if (local_20 != (long *)0x0) {
    *(short *)(local_20 + 1) = (short)local_20[1] + -1;
    piVar1 = (int *)((long)local_20 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*local_20 + 8))();
    }
  }
  return 0;
}

