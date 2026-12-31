// FUN_1008e0cf8  macOS 0x1008e0cf8

void FUN_1008e0cf8(long param_1,void *param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x1f0);
  if ((*(long **)(param_1 + 0x1f8) == plVar3) &&
     ((*(long **)(param_1 + 0x210) == *(long **)(param_1 + 0x208) ||
      (lVar1 = **(long **)(param_1 + 0x208), plVar3 = *(long **)(lVar1 + 0x48),
      *(long **)(lVar1 + 0x50) == plVar3)))) {
    if (param_2 != (void *)0x0) {
      operator_delete(param_2);
      return;
    }
  }
  else {
    lVar1 = *plVar3;
    pvVar2 = *(void **)(lVar1 + 0x250);
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(void **)(lVar1 + 0x250) = param_2;
  }
  return;
}

