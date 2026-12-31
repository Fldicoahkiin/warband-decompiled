// FUN_10086be80  macOS 0x10086be80

void FUN_10086be80(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  
  *param_1 = PTR_vtable_100c104d0 + 0x10;
  plVar2 = (long *)param_1[3];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  plVar2 = (long *)param_1[5];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

