// rglAI_mesh::~rglAI_mesh()  macOS 0x1009207da

void FUN_1009207da(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar1;
  operator_delete(pvVar1);
  return;
}

