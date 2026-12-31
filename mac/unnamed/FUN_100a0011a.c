// FUN_100a0011a  macOS 0x100a0011a

void FUN_100a0011a(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  if (*(void **)(param_1 + 0xfdb6b8) != (void *)(param_1 + 0xfdb6c8)) {
    _free(*(void **)(param_1 + 0xfdb6b8));
  }
  if (*(void **)(param_1 + 0xfdb688) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xfdb688));
  }
  pvVar1 = *(void **)(param_1 + 0xfdb670);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfdb678) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xfdb658);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfdb660) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xfdb640);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xfdb648) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0xfdb530) != (void *)(param_1 + 0xfdb540)) {
    _free(*(void **)(param_1 + 0xfdb530));
  }
  if (*(void **)(param_1 + 0xfdb498) != (void *)(param_1 + 0xfdb4a8)) {
    _free(*(void **)(param_1 + 0xfdb498));
  }
  if (*(void **)(param_1 + 0xfdb400) != (void *)(param_1 + 0xfdb410)) {
    _free(*(void **)(param_1 + 0xfdb400));
  }
  if (*(void **)(param_1 + 0xfdb368) != (void *)(param_1 + 0xfdb378)) {
    _free(*(void **)(param_1 + 0xfdb368));
  }
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xfdb348 + lVar2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xfdb350 + lVar2) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x30);
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xfdb318 + lVar2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xfdb320 + lVar2) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x30);
  lVar2 = 0xfcaee0;
  do {
    FUN_100a0073c(param_1 + lVar2);
    lVar2 = lVar2 + -0x103c8;
  } while (lVar2 != -0x10270);
  if (*(void **)(param_1 + 0x60) != (void *)(param_1 + 0x70)) {
    _free(*(void **)(param_1 + 0x60));
  }
  FUN_10095e438(param_1 + 0x38);
  FUN_10095e438(param_1 + 0x20);
  FUN_100a008cc(param_1 + 8);
  return;
}

