// Load_save_window::~Load_save_window()  macOS 0x10097fbfc

void FUN_10097fbfc(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  *param_1 = &PTR_FUN_100dd19e0;
  if ((undefined8 *)param_1[0x1a4] != param_1 + 0x1a6) {
    _free((undefined8 *)param_1[0x1a4]);
  }
  lVar3 = 0xb40;
  do {
    pvVar1 = (void *)((long)param_1 + lVar3 + 0xc0);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    pvVar1 = (void *)((long)param_1 + lVar3 + 0x28);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x140;
  } while (lVar3 != 0);
  *param_1 = &PTR_FUN_100dd05a0;
  if ((undefined8 *)param_1[0x18] != param_1 + 0x1a) {
    _free((undefined8 *)param_1[0x18]);
  }
  if ((undefined8 *)param_1[5] != param_1 + 7) {
    _free((undefined8 *)param_1[5]);
  }
  operator_delete(param_1);
  return;
}

