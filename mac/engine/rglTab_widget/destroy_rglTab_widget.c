// rglTab_widget::~rglTab_widget()  macOS 0x100a1c82e

void FUN_100a1c82e(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dd37f0;
  pvVar1 = (void *)param_1[0x7b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x7c] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100936370(param_1);
  operator_delete(param_1);
  return;
}

