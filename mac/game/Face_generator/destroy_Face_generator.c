// Face_generator::~Face_generator()  macOS 0x100a004b4

void FUN_100a004b4(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if (pvVar2 == pvVar1) {
    pvVar2 = pvVar1;
  }
  else {
    do {
      pvVar2 = (void *)((long)pvVar2 + -0x478);
      FUN_1009ec126(pvVar2);
    } while (pvVar1 != pvVar2);
    pvVar2 = *(void **)(param_1 + 0x18);
  }
  *(void **)(param_1 + 0x20) = pvVar1;
  operator_delete(pvVar2);
  return;
}

