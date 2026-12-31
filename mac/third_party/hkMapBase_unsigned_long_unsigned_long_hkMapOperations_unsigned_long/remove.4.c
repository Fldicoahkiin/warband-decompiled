// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::remove(unsigned long)  macOS 0x10086dad0

void FUN_10086dad0(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  
  *param_1 = PTR_vtable_100c10250 + 0x10;
  FUN_100867f70();
  plVar2 = (long *)param_1[2];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  param_1[2] = 0;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

