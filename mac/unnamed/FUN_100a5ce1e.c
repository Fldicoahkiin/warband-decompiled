// FUN_100a5ce1e  macOS 0x100a5ce1e

void FUN_100a5ce1e(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

