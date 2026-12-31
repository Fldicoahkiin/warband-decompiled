// Loading_window::~Loading_window()  macOS 0x1009d2408

void FUN_1009d2408(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd23b8;
  if ((undefined8 *)param_1[0x58] != param_1 + 0x5a) {
    _free((undefined8 *)param_1[0x58]);
  }
  if ((undefined8 *)param_1[0x45] != param_1 + 0x47) {
    _free((undefined8 *)param_1[0x45]);
  }
  if ((undefined8 *)param_1[0x32] != param_1 + 0x34) {
    _free((undefined8 *)param_1[0x32]);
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

