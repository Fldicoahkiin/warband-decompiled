// FUN_100a5adc8  macOS 0x100a5adc8

void FUN_100a5adc8(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  *param_1 = &PTR_FUN_100dd46c0;
  if ((undefined8 *)param_1[0x52] != param_1 + 0x54) {
    _free((undefined8 *)param_1[0x52]);
  }
  lVar3 = 0x1c8;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0x40);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

