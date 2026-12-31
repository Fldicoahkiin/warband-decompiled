// FUN_100920e5a  macOS 0x100920e5a

void FUN_100920e5a(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_1012c26e0;
  pvVar1 = (void *)param_1[0x53];
  if (pvVar1 != (void *)0x0) {
    param_1[0x54] = pvVar1;
    operator_delete(pvVar1);
  }
  if ((undefined8 *)param_1[0x39] != param_1 + 0x3b) {
    _free((undefined8 *)param_1[0x39]);
  }
  operator_delete(param_1);
  return;
}

