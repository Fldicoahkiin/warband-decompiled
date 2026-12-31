// Profile_window::~Profile_window()  macOS 0x10095bb68

void FUN_10095bb68(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd1710;
  if ((undefined8 *)param_1[0x37] != param_1 + 0x39) {
    _free((undefined8 *)param_1[0x37]);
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

