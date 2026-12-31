// FUN_100921ca2  macOS 0x100921ca2

void FUN_100921ca2(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  
  lVar3 = 0x980;
  do {
    pvVar1 = (void *)(param_1 + 0x188 + lVar3);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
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

