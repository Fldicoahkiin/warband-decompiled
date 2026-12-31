// Multiplayer_server_window::~Multiplayer_server_window()  macOS 0x10094a022

void FUN_10094a022(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dd03e0;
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
  if ((undefined8 *)param_1[5] != param_1 + 7) {
    _free((undefined8 *)param_1[5]);
  }
  operator_delete(param_1);
  return;
}

