// Multiplayer_client_window::~Multiplayer_client_window()  macOS 0x10094a802

void FUN_10094a802(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd0a88;
  if ((undefined8 *)param_1[0x84] != param_1 + 0x86) {
    _free((undefined8 *)param_1[0x84]);
  }
  if ((undefined8 *)param_1[0x70] != param_1 + 0x72) {
    _free((undefined8 *)param_1[0x70]);
  }
  if ((undefined8 *)param_1[0x4e] != param_1 + 0x50) {
    _free((undefined8 *)param_1[0x4e]);
  }
  if ((undefined8 *)param_1[0x39] != param_1 + 0x3b) {
    _free((undefined8 *)param_1[0x39]);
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

