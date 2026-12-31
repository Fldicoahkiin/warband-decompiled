// FUN_100a4515a  macOS 0x100a4515a

void FUN_100a4515a(long param_1)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + -8) != 0) {
      lVar4 = *(long *)(lVar2 + -8) * 0x1a0;
      do {
        pvVar1 = (void *)(lVar2 + -0x188 + lVar4);
        pvVar3 = *(void **)((long)pvVar1 + -0x10);
        if (pvVar1 != pvVar3) {
          _free(pvVar3);
        }
        lVar4 = lVar4 + -0x1a0;
      } while (lVar4 != 0);
    }
    operator_delete__((void *)(lVar2 + -8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}

