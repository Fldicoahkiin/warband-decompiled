// FUN_10091f622  macOS 0x10091f622

void FUN_10091f622(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  
  *param_1 = &PTR_FUN_100dcfca0;
  pvVar1 = (void *)param_1[0x20];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0xa8008);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((long)pvVar1 + 0xa8010);
      pvVar5 = pvVar2;
      if (*(void **)((long)pvVar1 + 0xa8010) != pvVar2) {
        do {
          pvVar5 = (void *)((long)pvVar3 + -0xc0);
          if ((void *)((long)pvVar3 + -0x90) != *(void **)((long)pvVar3 + -0xa0)) {
            _free(*(void **)((long)pvVar3 + -0xa0));
          }
          pvVar3 = pvVar5;
        } while (pvVar2 != pvVar5);
        pvVar5 = *(void **)((long)pvVar1 + 0xa8008);
      }
      *(void **)((long)pvVar1 + 0xa8010) = pvVar2;
      operator_delete(pvVar5);
    }
    lVar4 = 0xa8000;
    do {
      pvVar2 = (void *)((long)pvVar1 + lVar4 + -0x88);
      pvVar5 = *(void **)((long)pvVar2 + -0x10);
      if (pvVar2 != pvVar5) {
        _free(pvVar5);
      }
      lVar4 = lVar4 + -0xa8;
    } while (lVar4 != 0);
    operator_delete(pvVar1);
    param_1[0x20] = 0;
  }
  return;
}

