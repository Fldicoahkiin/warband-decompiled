// Banner_selection_window::~Banner_selection_window()  macOS 0x100949b76

void FUN_100949b76(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dd0450;
  DAT_1018450d0 = 0;
  pvVar1 = (void *)param_1[0x2b];
  param_1[0x2c] = pvVar1;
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

