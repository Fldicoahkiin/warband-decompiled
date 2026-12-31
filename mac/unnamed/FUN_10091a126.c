// FUN_10091a126  macOS 0x10091a126

void FUN_10091a126(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c2660;
  if ((undefined8 *)param_1[4] == param_1 + 6) {
    return;
  }
  _free((undefined8 *)param_1[4]);
  return;
}

