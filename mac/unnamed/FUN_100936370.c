// FUN_100936370  macOS 0x100936370

void FUN_100936370(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_100dd2b70;
  plVar2 = (long *)param_1[0x76];
  plVar1 = (long *)param_1[0x77];
  if (plVar2 != plVar1) {
    do {
      if ((long *)*plVar2 != (long *)0x0) {
        (**(code **)(*(long *)*plVar2 + 8))();
        plVar1 = (long *)param_1[0x77];
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
    plVar2 = (long *)param_1[0x76];
  }
  param_1[0x77] = plVar2;
  if (plVar2 != (long *)0x0) {
    param_1[0x77] = plVar2;
    operator_delete(plVar2);
  }
  if ((undefined8 *)param_1[100] != param_1 + 0x66) {
    _free((undefined8 *)param_1[100]);
  }
  FUN_100a1ae7e(param_1);
  return;
}

