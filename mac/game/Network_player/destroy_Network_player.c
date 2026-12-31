// Network_player::~Network_player()  macOS 0x100a0073c

void FUN_100a0073c(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = *(void **)(param_1 + 0xf4b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf4c0) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100a00946(param_1 + 0xf4a0);
  pvVar1 = *(void **)(param_1 + 0xf488);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf490) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf470);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf478) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_100a009ac(param_1 + 0xf440);
  pvVar1 = *(void **)(param_1 + 0xf420);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf428) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf408);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf410) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf3f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf3f8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf368);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf370) = pvVar1;
    operator_delete(pvVar1);
  }
  lVar2 = 0;
  do {
    FUN_100a00a2a(param_1 + 0xf348 + lVar2);
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x30);
  pvVar1 = *(void **)(param_1 + 0xf318);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf320) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0xf258) != (void *)(param_1 + 0xf268)) {
    _free(*(void **)(param_1 + 0xf258));
  }
  if (*(void **)(param_1 + 0xf1c0) != (void *)(param_1 + 0xf1d0)) {
    _free(*(void **)(param_1 + 0xf1c0));
  }
  lVar2 = 0xf188;
  do {
    if (*(void **)(param_1 + lVar2) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + lVar2));
      *(undefined8 *)(param_1 + lVar2) = 0;
    }
    lVar2 = lVar2 + -0x608;
  } while (lVar2 != 0x78e8);
  lVar2 = 0x78e0;
  do {
    if (*(void **)(param_1 + lVar2) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + lVar2));
      *(undefined8 *)(param_1 + lVar2) = 0;
    }
    lVar2 = lVar2 + -0x608;
  } while (lVar2 != 0x40);
  return;
}

