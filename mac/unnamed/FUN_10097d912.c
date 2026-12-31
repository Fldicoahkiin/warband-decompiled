// FUN_10097d912  macOS 0x10097d912

void FUN_10097d912(long *param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  iVar2 = (int)param_1[3];
  if (-1 < iVar2) {
    lVar3 = -1;
    do {
      pvVar1 = *(void **)((long)pvVar4 + lVar3 * 8 + 8);
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1);
        pvVar4 = (void *)*param_1;
        iVar2 = (int)param_1[3];
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
    if (pvVar4 == (void *)0x0) {
      return;
    }
  }
  operator_delete__(pvVar4);
  return;
}

