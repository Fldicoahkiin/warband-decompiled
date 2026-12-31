// rglTable_string_cell::~rglTable_string_cell()  macOS 0x100955642

void FUN_100955642(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dd12f8;
  if ((undefined8 *)param_1[100] != param_1 + 0x66) {
    _free((undefined8 *)param_1[100]);
  }
  FUN_100a1ae7e(param_1);
  operator_delete(param_1);
  return;
}

