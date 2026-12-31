// Terrain_gen_window::~Terrain_gen_window()  macOS 0x10096f3c0

void FUN_10096f3c0(undefined8 *param_1)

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

