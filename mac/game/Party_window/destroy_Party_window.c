// Party_window::~Party_window()  macOS 0x1009bc270

void FUN_1009bc270(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dcfe98;
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = pvVar1;
    operator_delete(pvVar1);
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

