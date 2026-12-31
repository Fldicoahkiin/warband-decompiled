// rglOpenGL_effect::Release()  macOS 0x100a53694

void FUN_100a53694(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x38);
  while (plVar2 = plVar3, plVar2 != (long *)(param_1 + 0x40)) {
    FUN_100905550((int)plVar2[7]);
    plVar1 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = (long *)plVar2[2];
      if (*(long **)plVar2[2] != plVar2) {
        do {
          plVar2 = (long *)plVar2[2];
          plVar3 = (long *)plVar2[2];
        } while (*(long **)plVar2[2] != plVar2);
      }
    }
    else {
      do {
        plVar3 = plVar1;
        plVar1 = (long *)*plVar3;
      } while (plVar1 != (long *)0x0);
    }
  }
  FUN_100a53142(*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(long **)(param_1 + 0x38) = (long *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  plVar3 = *(long **)(param_1 + 8);
  while (plVar2 = plVar3, plVar2 != (long *)(param_1 + 0x10)) {
    FUN_100905408((int)plVar2[7]);
    plVar1 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = (long *)plVar2[2];
      if (*(long **)plVar2[2] != plVar2) {
        do {
          plVar2 = (long *)plVar2[2];
          plVar3 = (long *)plVar2[2];
        } while (*(long **)plVar2[2] != plVar2);
      }
    }
    else {
      do {
        plVar3 = plVar1;
        plVar1 = (long *)*plVar3;
      } while (plVar1 != (long *)0x0);
    }
  }
  FUN_100a53142(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(long **)(param_1 + 8) = (long *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  plVar3 = *(long **)(param_1 + 0x20);
  while (plVar2 = plVar3, plVar2 != (long *)(param_1 + 0x28)) {
    FUN_100905408((int)plVar2[7]);
    plVar1 = (long *)plVar2[1];
    if ((long *)plVar2[1] == (long *)0x0) {
      plVar3 = (long *)plVar2[2];
      if (*(long **)plVar2[2] != plVar2) {
        do {
          plVar2 = (long *)plVar2[2];
          plVar3 = (long *)plVar2[2];
        } while (*(long **)plVar2[2] != plVar2);
      }
    }
    else {
      do {
        plVar3 = plVar1;
        plVar1 = (long *)*plVar3;
      } while (plVar1 != (long *)0x0);
    }
  }
  FUN_100a53142(*(undefined8 *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(long **)(param_1 + 0x20) = (long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  FUN_100a530ec(*(undefined8 *)(param_1 + 0x2f8));
  FUN_100a530ec(*(undefined8 *)(param_1 + 0x2e0));
  FUN_100a530ec(*(undefined8 *)(param_1 + 0x2c8));
  FUN_100a530ec(*(undefined8 *)(param_1 + 0x2b0));
  FUN_100a53142(*(undefined8 *)(param_1 + 0x40));
  FUN_100a53142(*(undefined8 *)(param_1 + 0x28));
  FUN_100a53142(*(undefined8 *)(param_1 + 0x10));
  return;
}

