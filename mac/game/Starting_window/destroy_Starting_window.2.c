// Starting_window::~Starting_window()  macOS 0x1009e10ee

void FUN_1009e10ee(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd2428;
  if ((undefined8 *)param_1[0x6c] != param_1 + 0x6e) {
    _free((undefined8 *)param_1[0x6c]);
  }
  if ((undefined8 *)param_1[0x59] != param_1 + 0x5b) {
    _free((undefined8 *)param_1[0x59]);
  }
  if ((undefined8 *)param_1[0x46] != param_1 + 0x48) {
    _free((undefined8 *)param_1[0x46]);
  }
  if ((undefined8 *)param_1[0x2f] != param_1 + 0x31) {
    _free((undefined8 *)param_1[0x2f]);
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

