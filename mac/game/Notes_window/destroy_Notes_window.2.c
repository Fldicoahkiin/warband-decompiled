// Notes_window::~Notes_window()  macOS 0x1009607c0

void FUN_1009607c0(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dd0220;
  pvVar1 = (void *)param_1[0x42];
  if (pvVar1 != (void *)0x0) {
    param_1[0x43] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = pvVar1;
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

