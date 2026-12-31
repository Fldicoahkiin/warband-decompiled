// FUN_10091a14c  macOS 0x10091a14c

void FUN_10091a14c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_1012c2660;
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    _free((undefined8 *)param_1[4]);
  }
  operator_delete(param_1);
  return;
}

