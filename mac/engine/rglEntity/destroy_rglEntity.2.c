// rglEntity::~rglEntity()  macOS 0x10090c64c

void FUN_10090c64c(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dcfb30;
  FUN_10090acc2();
  if ((long *)param_1[0x15] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x15] + 8))();
    param_1[0x15] = 0;
  }
  if ((long *)param_1[0x2c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2c] + 8))();
    param_1[0x2c] = 0;
  }
  if ((long *)param_1[0x2d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2d] + 8))();
    param_1[0x2d] = 0;
  }
  if ((param_1[0x2a] != 0) && (DAT_1014b3828 != 0)) {
    FUN_1007bc8d0();
    param_1[0x2a] = 0;
  }
  pvVar1 = (void *)param_1[0x27];
  if (pvVar1 != (void *)0x0) {
    param_1[0x28] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x24];
  if (pvVar1 != (void *)0x0) {
    param_1[0x25] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x21];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[0x22] = pvVar1;
  operator_delete(pvVar1);
  return;
}

