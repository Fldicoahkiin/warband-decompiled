// rglKeys::~rglKeys()  macOS 0x1009ff5ce

void FUN_1009ff5ce(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xc38);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0xc40) = pvVar1;
  operator_delete(pvVar1);
  return;
}

