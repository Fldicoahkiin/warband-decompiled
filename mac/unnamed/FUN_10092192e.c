// FUN_10092192e  macOS 0x10092192e

void FUN_10092192e(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)param_1[4];
  if (plVar3 < (long *)param_1[5]) {
    do {
      lVar2 = *plVar3;
      if (lVar2 != 0) {
        if (*(long *)(lVar2 + -8) != 0) {
          lVar4 = *(long *)(lVar2 + -8) * 0x130;
          do {
            pvVar1 = (void *)(lVar2 + -0x100 + lVar4);
            *(undefined ***)((long)pvVar1 + -0x30) = &PTR_FUN_1012c2660;
            if (pvVar1 != *(void **)((long)pvVar1 + -0x10)) {
              _free(*(void **)((long)pvVar1 + -0x10));
            }
            lVar4 = lVar4 + -0x130;
          } while (lVar4 != 0);
        }
        operator_delete__((void *)(lVar2 + -8));
      }
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    } while (plVar3 < (long *)param_1[5]);
  }
  *param_1 = 0;
  param_1[7] = 0;
  return;
}

