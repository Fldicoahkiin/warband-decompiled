// FUN_1009f330a  macOS 0x1009f330a

void FUN_1009f330a(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd2798;
  if ((undefined8 *)param_1[0x8a] != param_1 + 0x8c) {
    _free((undefined8 *)param_1[0x8a]);
  }
  if ((undefined8 *)param_1[0x77] != param_1 + 0x79) {
    _free((undefined8 *)param_1[0x77]);
  }
  if ((undefined8 *)param_1[100] != param_1 + 0x66) {
    _free((undefined8 *)param_1[100]);
  }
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

