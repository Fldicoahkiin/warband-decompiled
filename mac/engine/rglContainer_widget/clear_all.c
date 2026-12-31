// rglContainer_widget::clear_all()  macOS 0x100936dd2

void FUN_100936dd2(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x3b0);
  plVar1 = *(long **)(param_1 + 0x3b8);
  if (plVar2 != plVar1) {
    do {
      if ((long *)*plVar2 != (long *)0x0) {
        (**(code **)(*(long *)*plVar2 + 8))();
        plVar1 = *(long **)(param_1 + 0x3b8);
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
    plVar2 = *(long **)(param_1 + 0x3b0);
  }
  *(long **)(param_1 + 0x3b8) = plVar2;
  return;
}

