// FUN_100a5ad76  macOS 0x100a5ad76

void FUN_100a5ad76(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd46f8;
  FUN_1009061d4();
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] == param_1 + 4) {
    return;
  }
  _free((undefined8 *)param_1[2]);
  return;
}

