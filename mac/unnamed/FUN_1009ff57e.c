// FUN_1009ff57e  macOS 0x1009ff57e

void FUN_1009ff57e(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c2740;
  if ((undefined8 *)param_1[0x17] != param_1 + 0x19) {
    _free((undefined8 *)param_1[0x17]);
  }
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

