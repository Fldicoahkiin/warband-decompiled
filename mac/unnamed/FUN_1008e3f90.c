// FUN_1008e3f90  macOS 0x1008e3f90

void FUN_1008e3f90(long param_1)

{
  void *pvVar1;
  
  if (*(void **)(param_1 + 0x358) != (void *)(param_1 + 0x368)) {
    _free(*(void **)(param_1 + 0x358));
  }
  pvVar1 = *(void **)(param_1 + 0x310);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x318) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2f8) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x260) != (void *)(param_1 + 0x270)) {
    _free(*(void **)(param_1 + 0x260));
  }
  if (*(void **)(param_1 + 0x1c8) != (void *)(param_1 + 0x1d8)) {
    _free(*(void **)(param_1 + 0x1c8));
  }
  pvVar1 = *(void **)(param_1 + 0x168);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x170) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x150);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x158) = pvVar1;
    operator_delete(pvVar1);
  }
  _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc0));
  _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x68));
  return;
}

