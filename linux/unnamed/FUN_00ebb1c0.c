// FUN_00ebb1c0  Linux 0xebb1c0

void FUN_00ebb1c0(long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = *(long **)(param_1 + 0x38);
  if (plVar1 != (long *)0x0) {
    if (*(code **)(*plVar1 + 0x1e0) != rglContainer_widget::clear_all) {
                    /* WARNING: Could not recover jumptable at 0x00ebb239. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x1e0))(plVar1);
      return;
    }
    plVar3 = (long *)plVar1[0x76];
    plVar2 = (long *)plVar1[0x77];
    if (plVar3 != plVar2) {
      do {
        if ((long *)*plVar3 != (long *)0x0) {
          (**(code **)(*(long *)*plVar3 + 8))();
        }
        plVar3 = plVar3 + 1;
      } while ((long *)plVar1[0x77] != plVar3);
      plVar2 = (long *)plVar1[0x76];
    }
    plVar1[0x77] = (long)plVar2;
  }
  return;
}

