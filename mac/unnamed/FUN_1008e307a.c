// FUN_1008e307a  macOS 0x1008e307a

void FUN_1008e307a(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_1012c23e0;
  if ((*(int *)((long)param_1 + 0x224) != 0) && ((void *)param_1[0x45] != (void *)0x0)) {
    operator_delete__((void *)param_1[0x45]);
  }
  pvVar1 = (void *)param_1[0x41];
  if (pvVar1 != (void *)0x0) {
    param_1[0x42] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3e];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[0x3f] = pvVar1;
  operator_delete(pvVar1);
  return;
}

