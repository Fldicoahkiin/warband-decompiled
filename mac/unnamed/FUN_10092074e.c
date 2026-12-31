// FUN_10092074e  macOS 0x10092074e

void FUN_10092074e(long param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  
  iVar2 = *(int *)(param_1 + 8);
  pvVar5 = *(void **)(param_1 + 0x20);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      pvVar1 = *(void **)((long)pvVar5 + lVar3 * 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
        iVar2 = *(int *)(param_1 + 8);
        pvVar5 = *(void **)(param_1 + 0x20);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  lVar3 = param_1 + 0x30;
  for (lVar4 = *(long *)(param_1 + 0x38); lVar3 != lVar4; lVar4 = *(long *)(lVar4 + 8)) {
    if (*(void **)(lVar4 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)(lVar4 + 0x10));
    }
  }
  FUN_100920eb2(lVar3);
  *(undefined8 *)(param_1 + 0x50) = 0;
  FUN_100920eb2(lVar3);
  return;
}

