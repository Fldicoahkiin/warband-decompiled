// FUN_100a1ecdc  macOS 0x100a1ecdc

void FUN_100a1ecdc(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_100dd3a10;
  if ((param_1[0x7a] == 0) || (plVar5 = *(long **)(param_1[0x7a] + 0x830), plVar5 == (long *)0x0)) {
    plVar3 = (long *)param_1[0x2ef];
    for (plVar5 = (long *)param_1[0x2ee]; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      if ((long *)*plVar5 != (long *)0x0) {
        (**(code **)(*(long *)*plVar5 + 8))();
        plVar3 = (long *)param_1[0x2ef];
      }
    }
  }
  else {
    (**(code **)(*plVar5 + 0x1e0))();
  }
  pvVar1 = (void *)param_1[0x2ee];
  param_1[0x2ef] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    param_1[0x2ef] = pvVar1;
    operator_delete(pvVar1);
  }
  lVar4 = 0;
  do {
    pvVar1 = (void *)((long)param_1 + lVar4 + 0x1660);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar4 = lVar4 + -0x98;
  } while (lVar4 != -0x980);
  lVar4 = 0x980;
  do {
    pvVar1 = (void *)((long)param_1 + lVar4 + 0x360);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar4 = lVar4 + -0x98;
  } while (lVar4 != 0);
  FUN_100936370(param_1);
  return;
}

