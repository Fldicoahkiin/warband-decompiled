// rglHash_vector<Party>::~rglHash_vector()  macOS 0x10092182c

void FUN_10092182c(long param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x138d8);
  if (plVar4 < *(long **)(param_1 + 0x138e0)) {
    do {
      lVar1 = *plVar4;
      if (lVar1 != 0) {
        if (*(long *)(lVar1 + -8) != 0) {
          lVar3 = *(long *)(lVar1 + -8) * 0x5e10;
          do {
            FUN_100912714(lVar1 + -0x5e10 + lVar3);
            lVar3 = lVar3 + -0x5e10;
          } while (lVar3 != 0);
        }
        operator_delete__((void *)(lVar1 + -8));
      }
      *plVar4 = 0;
      plVar4 = plVar4 + 1;
    } while (plVar4 < *(long **)(param_1 + 0x138e0));
    plVar4 = *(long **)(param_1 + 0x138d8);
  }
  if (plVar4 != (long *)0x0) {
    *(long **)(param_1 + 0x138e0) = plVar4;
    operator_delete(plVar4);
  }
  pvVar2 = *(void **)(param_1 + 0x138c0);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x138c8) = pvVar2;
  operator_delete(pvVar2);
  return;
}

