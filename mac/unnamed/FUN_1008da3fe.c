// FUN_1008da3fe  macOS 0x1008da3fe

void FUN_1008da3fe(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] != param_1 + 4) {
    _free((undefined8 *)param_1[2]);
  }
  operator_delete(param_1);
  return;
}

