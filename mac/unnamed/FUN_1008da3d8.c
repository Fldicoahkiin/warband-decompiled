// FUN_1008da3d8  macOS 0x1008da3d8

void FUN_1008da3d8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

