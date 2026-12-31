// FUN_10092d276  macOS 0x10092d276

void FUN_10092d276(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  *param_1 = &PTR_FUN_100dd0530;
  lVar3 = 0x390;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0x288);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  if ((undefined8 *)param_1[0x4f] != param_1 + 0x51) {
    _free((undefined8 *)param_1[0x4f]);
  }
  if ((undefined8 *)param_1[0x3b] != param_1 + 0x3d) {
    _free((undefined8 *)param_1[0x3b]);
  }
  *param_1 = &PTR_FUN_100dd05a0;
  if ((undefined8 *)param_1[0x18] != param_1 + 0x1a) {
    _free((undefined8 *)param_1[0x18]);
  }
  if ((undefined8 *)param_1[5] == param_1 + 7) {
    return;
  }
  _free((undefined8 *)param_1[5]);
  return;
}

