// Face_instance::~Face_instance()  macOS 0x1009ec126

void FUN_1009ec126(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x170);
  if (lVar5 != 0) {
    if (*(long *)(lVar5 + -8) != 0) {
      lVar3 = *(long *)(lVar5 + -8) * 0x148;
      do {
        FUN_1009ec356(lVar5 + -0x148 + lVar3);
        lVar3 = lVar3 + -0x148;
      } while (lVar3 != 0);
    }
    operator_delete__((void *)(lVar5 + -8));
  }
  lVar5 = *(long *)(param_1 + 0x178);
  if (lVar5 != 0) {
    if (*(long *)(lVar5 + -8) != 0) {
      lVar3 = *(long *)(lVar5 + -8) * 0xb0;
      do {
        pvVar1 = (void *)(lVar5 + -0x98 + lVar3);
        pvVar2 = *(void **)((long)pvVar1 + -0x10);
        if (pvVar1 != pvVar2) {
          _free(pvVar2);
        }
        lVar3 = lVar3 + -0xb0;
      } while (lVar3 != 0);
    }
    operator_delete__((void *)(lVar5 + -8));
  }
  lVar5 = *(long *)(param_1 + 0x180);
  if (*(long *)(param_1 + 0x188) != lVar5) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_1009ed312(lVar5 + lVar3);
      uVar4 = uVar4 + 1;
      lVar5 = *(long *)(param_1 + 0x180);
      lVar3 = lVar3 + 0xb0;
    } while (uVar4 < (ulong)((*(long *)(param_1 + 0x188) - lVar5 >> 4) * 0x2e8ba2e8ba2e8ba3));
  }
  lVar5 = *(long *)(param_1 + 0x198);
  if (*(long *)(param_1 + 0x1a0) != lVar5) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_1009ed312(lVar5 + lVar3);
      uVar4 = uVar4 + 1;
      lVar5 = *(long *)(param_1 + 0x198);
      lVar3 = lVar3 + 0xb0;
    } while (uVar4 < (ulong)((*(long *)(param_1 + 0x1a0) - lVar5 >> 4) * 0x2e8ba2e8ba2e8ba3));
  }
  lVar5 = *(long *)(param_1 + 0x1b0);
  if (*(long *)(param_1 + 0x1b8) != lVar5) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      FUN_1009ed312(lVar5 + lVar3);
      uVar4 = uVar4 + 1;
      lVar5 = *(long *)(param_1 + 0x1b0);
      lVar3 = lVar3 + 0xb0;
    } while (uVar4 < (ulong)((*(long *)(param_1 + 0x1b8) - lVar5 >> 4) * 0x2e8ba2e8ba2e8ba3));
  }
  FUN_1009ed292(param_1 + 0x428);
  FUN_1008eadc6(param_1 + 0x410);
  FUN_1008eadc6(param_1 + 0x3f8);
  pvVar1 = *(void **)(param_1 + 0x1c8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1d0) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_1009ed218(param_1 + 0x1b0);
  FUN_1009ed218(param_1 + 0x198);
  FUN_1009ed218(param_1 + 0x180);
  if (*(void **)(param_1 + 0xd0) != (void *)(param_1 + 0xe0)) {
    _free(*(void **)(param_1 + 0xd0));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

