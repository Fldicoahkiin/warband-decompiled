// rglScene_map::~rglScene_map()  macOS 0x100908282

void FUN_100908282(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  
  iVar3 = *(int *)(param_1 + 8);
  pvVar4 = *(void **)(param_1 + 0x28);
  if (0 < iVar3) {
    lVar5 = 0;
    do {
      lVar2 = *(long *)((long)pvVar4 + lVar5 * 8);
      if (lVar2 != 0) {
        if (*(long *)(lVar2 + -8) != 0) {
          lVar6 = *(long *)(lVar2 + -8) * 0x50;
          do {
            pvVar4 = *(void **)(lVar2 + -0x20 + lVar6);
            if (pvVar4 != (void *)0x0) {
              *(void **)(lVar2 + -0x18 + lVar6) = pvVar4;
              operator_delete(pvVar4);
            }
            lVar1 = lVar2 + -0x38 + lVar6;
            FUN_1009083d6(lVar1);
            pvVar4 = *(void **)(lVar1 + -0x18);
            if (pvVar4 != (void *)0x0) {
              *(void **)(lVar2 + -0x48 + lVar6) = pvVar4;
              operator_delete(pvVar4);
            }
            lVar6 = lVar6 + -0x50;
          } while (lVar6 != 0);
        }
        operator_delete__((void *)(lVar2 + -8));
        iVar3 = *(int *)(param_1 + 8);
        pvVar4 = *(void **)(param_1 + 0x28);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar3);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  FUN_100908424(param_1 + 0x30);
  FUN_100908460(param_1 + 0x58);
  pvVar4 = *(void **)(param_1 + 0x80);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x88) = pvVar4;
    operator_delete(pvVar4);
  }
  FUN_10090849c(param_1 + 0x58);
  FUN_1009084ca(param_1 + 0x30);
  return;
}

