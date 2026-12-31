// FUN_100920b2a  macOS 0x100920b2a

void FUN_100920b2a(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_1012c26b0;
  FUN_100920c74(param_1 + 0x1181);
  param_1[0xb8] = &PTR_FUN_100dc97d0;
  *(undefined4 *)(param_1 + 0xbb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5dc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xba],*(int *)((long)param_1 + 0x5dc) << 6);
  }
  param_1[0xba] = 0;
  *(undefined4 *)((long)param_1 + 0x5dc) = 0x80000000;
  param_1[0x72] = &PTR_FUN_100dc97d0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3ac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x74],*(int *)((long)param_1 + 0x3ac) << 6);
  }
  param_1[0x74] = 0;
  *(undefined4 *)((long)param_1 + 0x3ac) = 0x80000000;
  pvVar1 = (void *)param_1[0x35];
  if (pvVar1 != (void *)0x0) {
    param_1[0x36] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x32];
  if (pvVar1 != (void *)0x0) {
    param_1[0x33] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2f] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = pvVar1;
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

