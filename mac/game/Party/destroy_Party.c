// Party::~Party()  macOS 0x100912714

void FUN_100912714(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  *param_1 = &PTR_FUN_1012c2630;
  lVar3 = 0;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0x5d70);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != -0x980);
  pvVar1 = (void *)param_1[0xa82];
  if (pvVar1 != (void *)0x0) {
    param_1[0xa83] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0xa7b];
  if (pvVar1 != (void *)0x0) {
    param_1[0xa7c] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x52];
  if (pvVar1 != (void *)0x0) {
    param_1[0x53] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4d] = pvVar1;
    operator_delete(pvVar1);
  }
  if ((undefined8 *)param_1[0x2f] != param_1 + 0x31) {
    _free((undefined8 *)param_1[0x2f]);
  }
  if ((undefined8 *)param_1[0x17] != param_1 + 0x19) {
    _free((undefined8 *)param_1[0x17]);
  }
  if ((undefined8 *)param_1[3] == param_1 + 5) {
    return;
  }
  _free((undefined8 *)param_1[3]);
  return;
}

