// Basic_game::fill_character_filename_old(char*, int const&)  macOS 0x10096c12c

void FUN_10096c12c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c3f68;
  if (*(char *)((long)param_1 + 0x151) != '\0') {
    FUN_10096c0e6(param_1);
  }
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

