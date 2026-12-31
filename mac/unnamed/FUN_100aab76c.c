// FUN_100aab76c  macOS 0x100aab76c

void FUN_100aab76c(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  
  *param_1 = &PTR_FUN_100dd6ba0;
  iVar2 = *(int *)(param_1 + 0xb);
  pvVar4 = (void *)param_1[10];
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      plVar1 = *(long **)((long)pvVar4 + lVar3 * 8);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1);
        iVar2 = *(int *)(param_1 + 0xb);
        pvVar4 = (void *)param_1[10];
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  if (pvVar4 == (void *)0x0) {
    return;
  }
  operator_delete__(pvVar4);
  return;
}

