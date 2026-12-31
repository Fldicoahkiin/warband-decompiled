// FUN_10091f99a  macOS 0x10091f99a

void FUN_10091f99a(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  FUN_100920482(param_1,1);
  FUN_10092074e(param_1 + 0x59d08);
  if (*(void **)(param_1 + 0x59be8) != (void *)(param_1 + 0x59bf8)) {
    _free(*(void **)(param_1 + 0x59be8));
  }
  FUN_1009207da(param_1 + 0xd9d0);
  FUN_100920814(param_1 + 0xd990);
  FUN_100920902(param_1 + 0xd950);
  pvVar1 = *(void **)(param_1 + 0xd938);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd940) = pvVar1;
    operator_delete(pvVar1);
  }
  lVar2 = 0;
  do {
    FUN_100920972(param_1 + 0xd6b8 + lVar2);
    lVar2 = lVar2 + -0xa8;
  } while (lVar2 != -0x888);
  pvVar1 = *(void **)(param_1 + 0xceb0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xceb8) = pvVar1;
    operator_delete(pvVar1);
  }
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xc830 + lVar2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xc838 + lVar2) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x40;
  } while (lVar2 != -0x200);
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xc630 + lVar2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0xc638 + lVar2) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0x1f60);
  pvVar1 = *(void **)(param_1 + 0xb8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xa8) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_1009209a8(param_1 + 0x60);
  FUN_100920a18(param_1 + 0x48);
  FUN_100920a74(param_1 + 8);
  return;
}

