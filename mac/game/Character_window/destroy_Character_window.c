// Character_window::~Character_window()  macOS 0x100995b8e

void FUN_100995b8e(undefined8 *param_1)

{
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

