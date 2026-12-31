// FUN_10091fd3a  macOS 0x10091fd3a

void FUN_10091fd3a(long param_1)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = *(long *)(param_1 + 0x280);
  if (lVar5 != 0) {
    pvVar1 = (void *)(lVar5 + -8);
    if (*(long *)(lVar5 + -8) != 0) {
      lVar6 = *(long *)(lVar5 + -8) * 0x318;
      lVar7 = 0;
      do {
        FUN_1008db236(lVar5 + -0xa8 + lVar6);
        lVar2 = lVar5 + -0x150 + lVar6;
        FUN_1008db236(lVar2);
        pvVar3 = *(void **)(lVar2 + -0x90);
        if ((void *)(lVar5 + -0x1d0 + lVar6) != pvVar3) {
          _free(pvVar3);
        }
        pvVar3 = (void *)(lVar5 + -0x268 + lVar6);
        pvVar4 = *(void **)((long)pvVar3 + -0x10);
        if (pvVar3 != pvVar4) {
          _free(pvVar4);
        }
        pvVar3 = (void *)(lVar5 + -0x300 + lVar6);
        pvVar4 = *(void **)((long)pvVar3 + -0x10);
        if (pvVar3 != pvVar4) {
          _free(pvVar4);
        }
        lVar5 = lVar5 + -0x318;
        lVar7 = lVar7 + 0x318;
      } while (lVar6 != lVar7);
    }
    operator_delete__(pvVar1);
  }
  FUN_1008db236(param_1 + 0x1d0);
  if (*(void **)(param_1 + 0x140) != (void *)(param_1 + 0x150)) {
    _free(*(void **)(param_1 + 0x140));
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

