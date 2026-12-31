// FUN_100a0009a  macOS 0x100a0009a

void FUN_100a0009a(long *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar4 = *(long *)(lVar2 + -8) * 0x150;
      do {
        lVar1 = lVar2 + -0xa8 + lVar4;
        FUN_1008db236(lVar1);
        pvVar3 = *(void **)(lVar1 + -0x98);
        if ((void *)(lVar2 + -0x130 + lVar4) != pvVar3) {
          _free(pvVar3);
        }
        lVar4 = lVar4 + -0x150;
      } while (lVar4 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *param_1 = 0;
  }
  return;
}

