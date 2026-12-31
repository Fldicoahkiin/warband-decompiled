// Flora_kind::~Flora_kind()  macOS 0x10091ff32

void FUN_10091ff32(long param_1)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0xb0);
  if (lVar1 != 0) {
    if (*(long *)(lVar1 + -8) != 0) {
      lVar5 = *(long *)(lVar1 + -8) * 0xd0;
      do {
        plVar2 = *(long **)(lVar1 + -0x28 + lVar5);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
          *(undefined8 *)(lVar1 + -0x28 + lVar5) = 0;
        }
        *(undefined8 *)(lVar1 + -0x30 + lVar5) = 0;
        pvVar3 = *(void **)(lVar1 + -0x38 + lVar5);
        if (pvVar3 != (void *)0x0) {
          FUN_10090b22e(pvVar3);
          operator_delete(pvVar3);
          *(undefined8 *)(lVar1 + -0x38 + lVar5) = 0;
        }
        pvVar3 = (void *)(lVar1 + -0xb8 + lVar5);
        pvVar4 = *(void **)((long)pvVar3 + -0x10);
        if (pvVar3 != pvVar4) {
          _free(pvVar4);
        }
        lVar5 = lVar5 + -0xd0;
      } while (lVar5 != 0);
    }
    operator_delete__((void *)(lVar1 + -8));
  }
  if (*(void **)(param_1 + 8) == (void *)(param_1 + 0x18)) {
    return;
  }
  _free(*(void **)(param_1 + 8));
  return;
}

