// FUN_100a5b166  macOS 0x100a5b166

void FUN_100a5b166(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd4648;
  FUN_100a5af92(param_1 + 0x1a);
  FUN_100a5afc0(param_1 + 0x16);
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

