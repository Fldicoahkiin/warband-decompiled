// FUN_100a00592  macOS 0x100a00592

void FUN_100a00592(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    pvVar1 = (void *)(lVar5 + -8);
    if (*(long *)(lVar5 + -8) != 0) {
      lVar6 = *(long *)(lVar5 + -8) * 0x328;
      lVar7 = 0;
      do {
        pvVar2 = (void *)(lVar5 + -0x88 + lVar6);
        pvVar4 = *(void **)((long)pvVar2 + -0x10);
        if (pvVar2 != pvVar4) {
          _free(pvVar4);
        }
        FUN_1008db236(lVar5 + -0x148 + lVar6);
        lVar3 = lVar5 + -0x1f0 + lVar6;
        FUN_1008db236(lVar3);
        pvVar2 = *(void **)(lVar3 + -0x98);
        if ((void *)(lVar5 + -0x278 + lVar6) != pvVar2) {
          _free(pvVar2);
        }
        pvVar2 = (void *)(lVar5 + -0x310 + lVar6);
        pvVar4 = *(void **)((long)pvVar2 + -0x10);
        if (pvVar2 != pvVar4) {
          _free(pvVar4);
        }
        lVar5 = lVar5 + -0x328;
        lVar7 = lVar7 + 0x328;
      } while (lVar6 != lVar7);
    }
    operator_delete__(pvVar1);
  }
  if (*(void **)(param_1 + 0x54040) != (void *)(param_1 + 0x54050)) {
    _free(*(void **)(param_1 + 0x54040));
  }
  lVar5 = 0x2a000;
  do {
    pvVar1 = (void *)(param_1 + 0x29fb0 + lVar5);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar5 = lVar5 + -0xa8;
  } while (lVar5 != 0);
  lVar5 = 0x2a000;
  do {
    pvVar1 = (void *)(param_1 + -0x50 + lVar5);
    pvVar2 = *(void **)((long)pvVar1 + -0x10);
    if (pvVar1 != pvVar2) {
      _free(pvVar2);
    }
    lVar5 = lVar5 + -0xa8;
  } while (lVar5 != 0);
  return;
}

