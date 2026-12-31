// Basic_game::~Basic_game()  macOS 0x1009ffd3a

void FUN_1009ffd3a(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  FUN_1008eadc6(param_1 + 0x82a8);
  if (*(void **)(param_1 + 0x8140) != (void *)(param_1 + 0x8150)) {
    _free(*(void **)(param_1 + 0x8140));
  }
  if (*(void **)(param_1 + 0x80a8) != (void *)(param_1 + 0x80b8)) {
    _free(*(void **)(param_1 + 0x80a8));
  }
  if (*(void **)(param_1 + 0x8010) != (void *)(param_1 + 0x8020)) {
    _free(*(void **)(param_1 + 0x8010));
  }
  if (*(void **)(param_1 + 0x7f78) != (void *)(param_1 + 0x7f88)) {
    _free(*(void **)(param_1 + 0x7f78));
  }
  if (*(void **)(param_1 + 0x7ec0) != (void *)(param_1 + 0x7ed0)) {
    _free(*(void **)(param_1 + 0x7ec0));
  }
  FUN_100a00a94(param_1 + 0x7da8);
  FUN_100a00ac2(param_1 + 0x7d80);
  FUN_100a00af0(param_1 + 0x7d58);
  pvVar1 = *(void **)(param_1 + 0x7d40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7d48) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7d28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7d30) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7d10);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x7d18) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x7cf8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 32000) = pvVar1;
    operator_delete(pvVar1);
  }
  lVar3 = 0x4c00;
  do {
    pvVar1 = (void *)(param_1 + 0x2c40 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  pvVar1 = *(void **)(param_1 + 0x8a8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x8b0) = pvVar1;
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x818) != (void *)(param_1 + 0x828)) {
    _free(*(void **)(param_1 + 0x818));
  }
  lVar3 = 0x4c0;
  do {
    pvVar1 = (void *)(param_1 + 0x278 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  if (*(void **)(param_1 + 0x268) != (void *)(param_1 + 0x278)) {
    _free(*(void **)(param_1 + 0x268));
  }
  if (*(void **)(param_1 + 0x1d0) != (void *)(param_1 + 0x1e0)) {
    _free(*(void **)(param_1 + 0x1d0));
  }
  if (*(void **)(param_1 + 0x138) != (void *)(param_1 + 0x148)) {
    _free(*(void **)(param_1 + 0x138));
  }
  if (*(void **)(param_1 + 0xa0) != (void *)(param_1 + 0xb0)) {
    _free(*(void **)(param_1 + 0xa0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

