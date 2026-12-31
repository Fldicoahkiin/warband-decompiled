// Map_window::~Map_window()  macOS 0x1009f33d2

void FUN_1009f33d2(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd2808;
  if ((undefined8 *)param_1[0x4f] != param_1 + 0x51) {
    _free((undefined8 *)param_1[0x4f]);
  }
  if ((undefined8 *)param_1[0x3c] != param_1 + 0x3e) {
    _free((undefined8 *)param_1[0x3c]);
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

