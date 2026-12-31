// FUN_100a5ca36  macOS 0x100a5ca36

void FUN_100a5ca36(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  *param_1 = &PTR_FUN_1012c23b8;
  if ((undefined8 *)param_1[2] != param_1 + 4) {
    _free((undefined8 *)param_1[2]);
  }
  operator_delete(param_1);
  return;
}

